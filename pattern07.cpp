#include<iostream>
using namespace std;
int main()
{
    int i,j=1,sum=0;
    for(i=1; i<=5; i++)
    {
        
        for(j=1; j<=5; j++)
        {
            sum++;
            cout<<sum<<" ";
        }
        cout<<endl;
    }

    return 0;
}