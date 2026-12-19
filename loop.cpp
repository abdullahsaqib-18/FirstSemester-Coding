#include <iostream>
#include <string>
using namespace std;
int main()
{
   int n;
    cout<<"Enter a number::";
    cin>>n;
        int c=0;
    for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i+c;j++)
                {
                    cout<<i;
                }
            cout<<endl;
            c++;
        }
    int d=2;
    for(int i=n-1;i>=1;i--)
        {
            for(int j=1;j<=i+d;j++)
                {
                    cout<<i;
 
                }
            cout<<endl;
            d--;
        }
}