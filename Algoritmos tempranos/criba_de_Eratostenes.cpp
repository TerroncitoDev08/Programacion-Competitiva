#include <bits/stdc++.h>
using namespace std;

bool is_prime[10000002] = {true};
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;

    is_prime[0] = is_prime[1] = false;
    for(int i = 2; i <= 100000; i++){
        is_prime[i] = true;
    }

    for(int i = 2; i*i <= n; i++){
        if(is_prime[i]){
            for(int j = i*i; j <= n; j += i){
                is_prime[j] = false;
            }
        }
    }

    for(int i = 1; i <= n; i++){
        if(is_prime[i]) cout << i << " ";
    }

    cout << "\n\n";
    return 0;
}