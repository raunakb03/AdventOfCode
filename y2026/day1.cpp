#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

template<class T> void _print(const T& x);
template<class A, class B> void _print(const pair<A, B>& p);
template<class... A> void _print(const tuple<A...>& t);
template<class T> void _print(queue<T> q);
template<class T> void _print(stack<T> s);
template<class T, class C, class Cmp> void _print(priority_queue<T, C, Cmp> pq);
void _print(const string& s) { cout << '"' << s << '"'; }
void _print(const char* s) { cout << s; }
void _print(char c) { cout << '\'' << c << '\''; }
void _print(bool b) { cout << (b ? "true" : "false"); }
void _print(__int128 x) { if (x < 0) cout << '-', x = -x; string s; do s += char('0' + x % 10); while (x /= 10); reverse(s.begin(), s.end()); cout << s; }

template<class A, class B> void _print(const pair<A, B>& p) { cout << '{'; _print(p.first); cout << ", "; _print(p.second); cout << '}'; }
template<class... A> void _print(const tuple<A...>& t) { cout << '('; apply([](const auto&... a) { int f = 0; ((cout << (f++ ? ", " : ""), _print(a)), ...); }, t); cout << ')'; }
template<class T> void _print(queue<T> q) { cout << '['; for (int f = 0; !q.empty(); q.pop()) cout << (f++ ? ", " : ""), _print(q.front()); cout << ']'; }
template<class T> void _print(stack<T> s) { cout << '['; for (int f = 0; !s.empty(); s.pop()) cout << (f++ ? ", " : ""), _print(s.top()); cout << ']'; }
template<class T, class C, class Cmp> void _print(priority_queue<T, C, Cmp> pq) { cout << '['; for (int f = 0; !pq.empty(); pq.pop()) cout << (f++ ? ", " : ""), _print(pq.top()); cout << ']'; }
// numbers print directly; anything else iterable (vector, set, map, deque, unordered_*, arrays...) prints as [a, b, c]
template<class T> void _print(const T& x) {
    if constexpr (is_arithmetic_v<T>) cout << x;
    else { cout << '['; int f = 0; for (const auto& e : x) cout << (f++ ? ", " : ""), _print(e); cout << ']'; }
}
template<class... T> void _dbg(int line, const char* names, const T&... vals) {
    cout << "L" << line << ": [" << names << "] = [";
    int f = 0; ((cout << (f++ ? ", " : ""), _print(vals)), ...);
    cout << "]\n";
}
#define debug(...) _dbg(__LINE__, #__VA_ARGS__, __VA_ARGS__)

ll get_max(unordered_map<ll, ll> &mp) {
    ll ans = 1;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    for(auto [x, y] : mp) {
        pq.push({y, x});
        if(pq.size() > 3) pq.pop();
    }
    while(pq.size()) {
        auto top = pq.top();
        pq.pop();
        ans *= top.second;
    }
    return ans;
}

ll get_min(unordered_map<ll, ll> &mp) {
    ll ans = 1;
    priority_queue<pair<ll, ll>> pq;
    for(auto [x, y] : mp) {
        pq.push({y, x});
        if(pq.size() > 3) pq.pop();
    }
    while(pq.size()) {
        auto top = pq.top();
        pq.pop();
        ans *= top.second;
    }
    return ans;
}

void solve() {
    ifstream file("input.txt");
    if(!file.is_open()) {
        cout<<"Error reading the file"<<endl;
        return;
    }
    unordered_map<ll, ll> mp;
    string line;
    while(getline(file, line)) {
        if(line.size())
            mp[stoll(line)]++;
    }
    file.close();

    cout<<get_min(mp)<<endl;
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
    return 0;
}
