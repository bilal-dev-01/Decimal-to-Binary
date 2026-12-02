#include<iostream>
using namespace std;
int main()
{
    int n,rem;
    int binary=0,order=1;
    cout << "Enter a Number: ";
    cin >> n ;
    while (n>0)
    {
        /* code */
        rem = n%2;
        binary = rem * order + binary;
        n = n/2;
        order = order*10;
    }
    cout << "Binary = " <<  binary << endl;
    return 0;
}