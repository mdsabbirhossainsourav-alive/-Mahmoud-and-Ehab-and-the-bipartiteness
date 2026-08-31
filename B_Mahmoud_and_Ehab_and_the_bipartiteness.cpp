#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> aj(n+1);
    for(int i=0; i<n-1; i++) 
    {
        int u,v;
        cin >> u >> v;
        aj[u].push_back(v);
        aj[v].push_back(u);
    }
    vector<int> clr(n+1,-1);
    queue<int> q;
    clr[1] = 0,q.push(1);
    long long cnt = 0, cl = 0;
    while(!q.empty()) 
    {
        int u = q.front();
        q.pop();
        if(clr[u] == 0)
        {
            cnt++;
        }
        else
        {
            cl++;
        }
        for(int v : aj[u]) 
        {
            if(clr[v] == -1) 
            {
                clr[v] = clr[u]^1;
                q.push(v);
            }
        }
    }
    long long ans = cnt * cl;
    ans -= n-1;
    cout << ans << endl;
    return 0;
}