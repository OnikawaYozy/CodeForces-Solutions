#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef string str;
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n;
    cin >> n;
    vector<string> s(n);
    vector<ll> cnt(n, 0);
    for (ll i = 0; i < n; i++) cin >> s[i];
    for (ll i = 0; i < n; i++)
    {
        if (cnt[i] == 1) continue;
        string temp = s[i];
        s[i] = "OK";
        cnt[i]++;
        for (ll j = i + 1; j < n; j++)
        {
            if (temp == s[j])
            {
                s[j] += to_string(cnt[i]);
                cnt[i]++;
                cnt[j]++;
            }
        }
    }
    for (auto& i : s) cout << i << "
";
    return 0;
}