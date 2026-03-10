#include <iostream>
using namespace std;

void show(int *num) 
{
    cout<<"value of num:"<<*num;
}
int main()
{
    int x=10;
    show(&x);
    return 0;
}


