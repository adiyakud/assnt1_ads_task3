// assnt1_ads_task3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
// Task 3

#include <iostream>
using namespace std;

int calls = 0;

long long power1(long long a, int n, long long mod)
{
	calls++;
    if (n == 0)
    {
        return 1 % mod;
    }
		return (a % mod) * power1(a, n - 1, mod) % mod;
		
}

long long power2(long long a, int n, long long mod)
{
	calls++;
	if (n == 0)
	{
		return 1 % mod;
	}
	
	long long half = power2(a, n / 2, mod);
	long long result = (half * half) % mod;
	
	if (n % 2 == 1)
	{
		result = (result * (a % mod)) % mod;
	}

	return result;
}


int main()
{
    long long a, n, mod;
    cout << "Enter the number: ";
    cin >> a;
    cout << "Enter the power of a number: ";
    cin >> n;
    cout << "Enter the number from which you want to find the mod: ";
    cin >> mod;

	calls = 0;
	cout << "Result of power1: " << power1(a, n, mod) << endl;
	cout << "Number of calls for power1: " << calls << endl;

	calls = 0;
	cout << "Result of power2: " << power2(a, n, mod) << endl;
	cout << "Number of calls for power2: " << calls << endl;

    return 0;
}
