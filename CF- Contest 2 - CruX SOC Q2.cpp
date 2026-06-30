#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() 
{
    int n;
    long long count = 0;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; i++)
    {
        cin >> x[i];
    }

    for (int i = 0; i < n-1; i++)
    {
        if (x[i+1]<x[i])
        {
            count = count + (x[i] - x[i+1]);
            x[i+1] = x[i];
        }
    }

    cout << count << endl;
    return 0;
}