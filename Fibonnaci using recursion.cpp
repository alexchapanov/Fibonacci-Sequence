#include <iostream>
using namespace std;

int Fibonacci(int n)
{
    static int calls = 0; //tracks static calls
    calls++;

    if (n == 1 || n == 2)
    {
        cout << "Current call count: " << calls << endl; // prints the current call count since it cannot be printed outside of function
        return 1;
    }

    return Fibonacci(n - 1) + Fibonacci(n - 2);
}

int main()
{
    cout << "Fibonacci(10) = " << Fibonacci(10) << endl;
    return 0;
}