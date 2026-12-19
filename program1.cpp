#include<iostream>
using namespace std;

int main()
{
    int a = 0, b = 1, next;
    int n;
    cout << "Enter numbers of turns:" << endl;
    cin >> n;

    cout << a << " "; // Pehla number 0 print kiya

    for(int i = 1; i <= n; i++)
    {
        cout << b << " "; 
        next = a + b;    
        a = b;            
        b = next;         
    }
    return 0;
}