#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using lb = long double;

const ll MAX = 10000005;

bool isPrime[MAX];
ll countDiv[MAX];

void init(){
    memset(isPrime, true, sizeof isPrime);
    isPrime[0] = isPrime[1] = false;
    for (ll i = 2; i * i < MAX; i++){
        if (isPrime[i]){
            for (ll j = i * i; j < MAX; j += i) isPrime[j] = false;
        }
    }
}

void solve() {
    init();
    vector<ll> prime;
    for (ll i = 1; i*i <= 1000000; i++){
        if (isPrime[i]) prime.push_back(i);
    }
    ll q; cin >> q;
    while (q--){
        ll cnt = 1;
        ll k; cin >> k;
        vector<int> ans;
        for (ll u : prime){
            int tmp = 0; 
            if ((ll)u * u > k) break;
            while (k % u == 0) {
                k /= u;
                tmp++;
            }
            tmp++;
            ans.push_back(tmp);
        }
        if (k > 1) ans.push_back(2);
        for (int v : ans) cnt *= v;
        cout << cnt << "\n";
    }

}

signed main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    if (fopen("input.txt", "r")) {
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }

    ll test = 1;
    // cin >> test;
    while (test--) {
        solve();
    }
    return 0;
}