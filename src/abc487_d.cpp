// #pragma GCC target("avx2")
// #pragma GCC optimize("O3")
// #pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
#include <atcoder/all>
// #include <boost/multiprecision/cpp_int.hpp>
using namespace std;
using namespace atcoder;
// using namespace boost::multiprecision;

// using mint = modint;
using mint = modint998244353;
// using mint = modint1000000007;

using uint = unsigned int;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using T3 = tuple<int, int, int>;

#define rep(i, n) for (ll i = 0; i < (ll)(n); ++i)
#define rep2(i, a, b) for (ll i = (ll)(a); i < (ll)(b); ++i)
#define rrep(i, n) for (ll i = (ll)(n) - 1; i >= 0; --i)
#define rrep2(i, a, b) for (ll i = (ll)(a) - 1; i >= (ll)(b); --i)
#define rep3(i, a, b, c) for (ll i = (ll)(a); i < (ll)(b); i += (ll)(c))
#define rng(a) (a).begin(), (a).end()
#define rrng(a) (a).rbegin(), (a).rend()
#define popcount __builtin_popcount
#define popcount_ll __builtin_popcountll
#define fi first
#define se second
#define UNIQUE(v) sort(rng(v)), (v).erase(unique(rng(v)), (v).end())
#define MIN(v) *min_element(rng(v))
#define MAX(v) *max_element(rng(v))
#define SUM(v) accumulate(rng(v), 0LL)
#define IN(v, x) (find(rng(v), (x)) != (v).end())

template<class T> bool chmin(T& a, const T& b){if(a>b){a=b;return true;}return false;}
template<class T> bool chmax(T& a, const T& b){if(a<b){a=b;return true;}return false;}
template<class T> void printv(const vector<T>& v){rep(i,v.size()) cout<<v[i]<<" \n"[i==(ll)v.size()-1];}
template<class T> void printvv(const vector<vector<T>>& v){for(const auto& row:v) printv(row);}

constexpr ll dx[] = {-1, 0, 1, 0};
constexpr ll dy[] = {0, 1, 0, -1};
constexpr ll dxx[] = {-1, -1, 0, 1, 1, 1, 0, -1};
constexpr ll dyy[] = {0, 1, 1, 1, 0, -1, -1, -1};
constexpr ll LINF = 3001002003004005006LL;
constexpr int INF = 1001001001;

void solve()
{
    int n, m; cin >> n >> m;
    if (n > m || m > 2*n)
    {
        cout << -1 << '\n';
        return;
    }
    vector<pii> sv, tv;
    rep(i, n)
    {
        int x, y; cin >> x >> y;
        sv.emplace_back(x, y);
    }
    rep(i, m)
    {
        int x, y; cin >> x >> y;
        tv.emplace_back(x, y);
    }
    sort(rng(sv));
    sort(rng(tv));
    vector<pii> ans;
    vector<bool> used(m);
    set<pii> st;
    { // 0
        int dx = tv[0].fi-sv[0].fi;
        int dy = tv[0].se-sv[0].se;
        rep(i, n)
        {
            auto [x, y] = sv[i];
            auto [nx, ny] = tv[i];
            st.emplace(x+dx, y+dy);
            // if (x+dx == nx && y+dy == ny)
            // {
            //     used[i] = true;
            //     continue;
            // }
            // cout << -1 << '\n';
            // return;
        }
        ans.emplace_back(dx, dy);
    }
    // cout << "!!" << endl;
    // if (!used[m-1])
    {
        int dx = tv[m-1].fi-sv[n-1].fi;
        int dy = tv[m-1].se-sv[n-1].se;
        const int D = 2000100;
        vector<set<int>> g(D);
        rep(i, n)
        {
            auto [x, y] = tv[i];
            g[x].emplace(y);
        }
        rep(i, n)
        {
            auto [x, y] = sv[i];
            auto [nx, ny] = tv[i+m-n];
            st.emplace(x+dx, y+dy);
            // if (!used[i+m-n])
            // {
            //     if (x+dx == nx && y+dy == ny)
            //     {
            //         continue;
            //     }
            //     else
            //     {
            //         cout << -1 << '\n';
            //         return;
            //     }
            // }
            // else
            // {
            //     if (g[x+dx].count(y+dy))
            //     {
            //         g[x+dx].erase(y+dy);
            //         continue;
            //     }
            //     else
            //     {
            //         cout << -1 << '\n';
            //         return;
            //     }
            // }
            // cout << i << endl;
        }
        ans.emplace_back(dx, dy);
    }

    if (st.size() != m)
    {
        cout << -1 << '\n';
        return;
    }
    rep(i, m)
    {
        st.erase(tv[i]);
    }
    if (st.size())
    {
        cout << -1 << '\n';
        return;
    }
    cout << ans.size() << '\n';
    for (auto [x, y]: ans)
    {
        cout << x << " " << y << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}