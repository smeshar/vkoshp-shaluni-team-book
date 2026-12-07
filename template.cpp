#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define rall(x) x.rbegin(),x.rend()
#define eb emplace_back

#ifndef MATVEYPRO
#pragma GCC optimize("O3,unroll-loops")
#endif

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using _type = ll;
using vi = vector<_type>;
using ii = pair<_type, _type>;
using vvi = vector<vi>;
using vii = vector<ii>;
using vb = vector<bool>;
using vs = vector<string>;

istream& operator>>(istream& in, ii& a) {
    in >> a.first >> a.second;
    return in;
}

ostream& operator<<(ostream& out, const ii& a) {
    out << a.first << ' ' << a.second << '\n';
    return out;
}

template <typename T>
istream& operator>>(istream& in, vector<T>& v) {
    for (auto& i : v) in >> i;
    return in;
}

template <typename T>
ostream& operator<<(ostream& out, const vector<T>& v) {
    for (const auto& i : v) out << i << ' ';
    return out;
}

template <typename T, typename T2>
ostream& operator<<(ostream& out, const unordered_map<T, T2> m) {
    for (auto& [a, b] : m) out << a << ' ' << b << '\n';
    return out;
}

void solve() {
    
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
#ifdef MATVEYPRO
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    auto start = chrono::high_resolution_clock::now();
#endif
    ll t = 1;
    // cin >> t;
    while (t--) solve();

#ifdef MATVEYPRO
    auto end = chrono::high_resolution_clock::now();
    cout << "code time = " << fixed << setprecision(6)
         << chrono::duration<double, ratio<1>>(end - start).count() << "sec\n";
#endif
}
