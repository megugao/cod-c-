#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

ifstream f("strazi.in");
ofstream g("strazi.out");

double n,i,m,j,k,maxim,a,x,p,maxim1;

int main()
{
    f>>n;
    for(i=1; i<=n; i++)
    {
        f>>m;
        maxim=0;
        k=0;
        for(j=1; j<=m; j++)
        {
            f>>a;
            if(a>maxim)
            {
                maxim=a;
                k++;
            }
        }
        x=k/m;
        if(x>maxim1)
        {
            maxim1=x;
            p=i;
        }
        g<<fixed<<setprecision(3)<<k/m<<endl;
    }
    g<<fixed<<setprecision(0)<<p;
    return 0;
}
