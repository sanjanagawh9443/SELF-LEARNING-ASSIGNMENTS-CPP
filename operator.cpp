#include <iostream>
using namespace std;
int main() 
{
    int a = 10, b = 5;
    int z=5;
    int x= 10, y = 20;
    int p;
     
    if (a > 5 && b < 10)
        cout << "AND condition is True\n";
    if (a < 5 || b < 10)
        cout << "OR condition is True\n";
    if (!(a == b))
        cout << "NOT condition is True\n"<<endl;


    cout << "Original value: " << z<< endl;
    ++z;   // increment
    cout << "After increment: " << z<< endl;
    --z;   // decrement
    cout << "After decrement: " << z<< endl;



    int max = (x > y) ? x : y;
    cout << "Maximum value is: " << max;
   

    p = 10;   // assigning value 10 to variable a
    cout << "Value of p: " << p << endl;

    return 0;
}