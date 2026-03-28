#include <iostream>
using namespace std;


int MyFunc(int a)
{
    cout << a << endl;
    return a;
}

int MyFunc(int a, int b)
{
    cout << a + b << endl;
    return a+b;
}

int main(void) {
    
    MyFunc(1);
    MyFunc(2,3);

    return 0;
}
