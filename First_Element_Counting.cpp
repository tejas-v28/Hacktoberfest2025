#include <bits/stdc++.h>
using namespace std;

struct Ele{
    long long value;
    int index;
};

bool cmp (const Ele &a, const Ele &b) {
    return a.value<b.value;
}

void solve() {
    int n;
    cin>>n;
    vector<Ele> a(n);
    for (int i=0;i<n;++i) {
        cin>>a[i].value,a[i].index=i;
    }
    sort(a.begin(), a.end(), cmp);
    vector <long long> res(n);
    res[a[0].index] = res[a[n-1].index] = -1;
    for (int i=1;i<n-1;++i) {
        long long s = (a[i-1].value + a[i].value)/2 +1;
        long long e = (a[i].value + a[i+1].value)/2;
        res[a[i].index] = max(0LL, e-s+1);
    }
    for (int i=0;i<n;++i) cout<<res[i] << (i==n-1 ? '\n' : ' ');
}

int main() {
	// your code goes here
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
}
