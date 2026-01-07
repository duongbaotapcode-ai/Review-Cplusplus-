#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int cnt[10000001];
int giao[10000001];
int hop[10000001];

// bool nt( ll n){
//     if( n < 2) return false;
//     for( int i = 2; i <= sqrt(n); i++){
//         if( n % i == 0 )  return false;
//     }
//     return n > 1;
// }

int main(){
    //                  ***** Bai 1: Day tang chat
    // ll n; cin >> n;
    // ll a[n];
    // for( int i = 0 ; i < n; i++) cin >> a[i];
    // int tmp = 0;
    // for( int i = 1; i < n; i++){
    //     if( a[i] <= a[i - 1] ){
    //         ll d = a[i-1] + 1 - a[i];
    //         tmp += d;
    //         a[i] = a[i-1] + 1;
    //     }
    // }
    // cout << tmp;

    //                ***** Bai 2: Tim giao va hop cua 2 mang so tum lum
    // int cnt[10000001];
    // int main(){
    // int n; cin >> n;
    // int a[n];
    // int min_val = 1e9, max_val = -1e9;
    // for( int i = 0; i < n; i++){
    //     cin >> a[i];
    //     cnt[a[i]]++;
    //     min_val = min(min_val, a[i]);
    //     max_val = max(max_val, a[i]);
    // }
    // for( int i = min_val; i <= max_val ; i++){
    //     if(cnt[i] != 0){
    //         cout << i << " " << cnt[i] << endl;
    //     }
    // }
    // cout << endl;
    // for( int i = 0; i < n; i++){
    //     if( cnt[a[i]] != 0){
    //         cout << a[i] << " " << cnt[a[i]] << endl;
    //         cnt[a[i]] = 0;
    //     }
    // }
    // }
    
    //               **** Bai 3: Tim giao va hop cua 2 mang lon dan doi voi 2 mang sap xep lon xon
    // int n, m; cin >> n >> m;
    // for( int i = 0; i < n; i++){
    //     int x; cin >> x;
    //     hop[x] = 1;
    //     giao[x] = 1;
    // }
    // for( int i = 0 ; i < m; i++){
    //     int x; cin >> x;
    //     hop[x] = 1;
    //     if( giao[x] == 1) giao[x] = 2;
    // }
    // for( int i = 0; i < 10000000; i++){
    //     if( giao[i] == 2) cout << i << " ";
    // }
    // cout << endl;
    // for( int i = 0 ; i < 1e7 ; i++){
    //     if( hop[i] == 1) cout << i << " ";
    // }

    //              **** Bai 4: Tim giao va hop cua 2 mang lon dan doi voi 2 mang da sap xep

    // C1 : dung mang
    // int n,m; cin >> n >> m;
    // for( int i = 0; i < n ; i++){
    //     int x; cin >> x;
    //     hop[x] = 1;
    //     giao[x] = 1;
    // }
    // for( int i = 0 ; i < m; i++){
    //     int x; cin >> x;
    //     hop[x] = 1;
    //     if( giao[x] == 1) giao[x] = 2;
    // }
    // for( int i = 0; i < 1e7; i++){
    //     if( hop[i] == 1) cout << i << " ";
    // }
    // cout << endl;
    // for( int i = 0; i < 1e7; i++){
    //     if( giao[i] == 2) cout << i << " ";
    // }

    // C2: dung vector
    // int n,m; cin >> n >> m;
    // int a[n], b[m];
    // for( int i = 0; i < n; i++) cin >> a[i];
    // for( int i = 0; i < m; i++) cin >> b[i];
    // vector<int> giao,hop;
    // int i = 0, j = 0;
    // while( i < n && j < m){
    //     if( a[i] == b[j]){
    //         giao.push_back(a[i]);
    //         hop.push_back(a[i]);
    //         i++; j++;
    //     }
    //     else if( a[i] < b[j]){
    //         hop.push_back(a[i]); ++i;
    //     }
    //     else{
    //         hop.push_back(b[j]); ++j;
    //     } 
    // }
    // while( i < n){
    //     hop.push_back(a[i++]);
    // }
    // while( j < m){
    //     hop.push_back(b[j++]); 
    // }
    // for( int x : hop) cout << x << " ";
    // cout << endl;
    // for( int x : giao) cout << x << " ";

    //             *** Bai 5: Dem tan so so nguyen to
    //     int main(){
    //     vector<int> v;
    //     int x;
    //     while(cin >> x){
    //         if(nt(x)){
    //             v.push_back(x);
    //         }
    //     }
    //     int b[v.size()] = {0};
    //     for(int i = 0; i < v.size(); i++){
    //         if(b[i] == 0){
    //             int dem = 1;
    //             for(int j = i + 1; j < v.size(); j++){
    //                 if(v[i] == v[j]){
    //                     ++dem;
    //                     b[j] = 1;
    //                 }
    //             }
    //             cout << v[i] << ' ' << dem << endl;
    //         }
    //     }
    // }

    //               *** Bai 6: BRT khoang cach ngan nhat cua 2 thi tran

    // C1: co ban
    // int n; cin >> n;
    // int a[n];
    // for( int i = 0; i < n; i++){
    //     cin >> a[i];
    // }
    // int min_val = 1e7;
    // int dem = 0;
    // for( int i = 0; i < n ; i++){
    //     for( int j = i + 1; j < n; j++){
    //         int kc = 0;
    //         kc = ( abs(a[j] - a[i]));
    //         if( kc < min_val ){
    //             min_val = kc;
    //             dem = 1;
    //         }
    //         else if( kc == min_val){
    //             ++dem;
    //         }

    //     }
    // }
    // cout << min_val << " " << dem << " ";

    // C2: nang cao
    // int n; cin >> n;
    // int a[n];
    // for( int i = 0; i < n; i++){
    //     cin >> a[i];
    // }
    // sort(a, a+n); // sort giup sap xep theo thu tu tang dan
    // int ans = 2e9 + 5; // an toan nhat 
    // int dem = 0;
    // for( int i = 1; i < n; i++){
    //     int kc = a[i] - a[i - 1];
    //     if( kc < ans){
    //         ans = kc;
    //         dem = 1;
    //     }
    //     else if( kc == ans){
    //         ++dem;
    //     }
    // }
    // cout << ans << " " << dem;
}
