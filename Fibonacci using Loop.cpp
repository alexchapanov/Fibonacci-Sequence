#include <iostream>
using namespace std;

int Fibonacci(int n)
{
	if (n == 1 || n == 2)
       return 1;
   
   int first = 1, second = 1, current = 0;

   for (int i = 3; i<= n; i++)
   {
      current = first + second;
      first = second;
	  second = current;
 }

   return current;
}

int main()
{
    cout << "Fibonacci(10) = " << Fibonacci(10) << endl;
    return 0;
}