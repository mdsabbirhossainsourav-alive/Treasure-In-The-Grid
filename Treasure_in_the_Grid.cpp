#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n,m,q;
    cin >> n >> m >> q;
    int a[100][100]; 
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++) 
        {
            cin >> a[i][j];
        }
    }

    for (int k=0; k<q; k++)
    {
        int r1,c1,r2,c2;
        cin >> r1 >> c1 >> r2 >> c2;
        int sum = 0;
        for (int i=r1; i<=r2; i++)
        {
            for (int j=c1; j<=c2; j++)
            {
                sum += a[i][j];
            }
        }       
        cout << sum << endl;
    }
    return 0;
}
