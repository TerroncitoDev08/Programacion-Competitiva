#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll z,p;
    int t;
    bool divisible;

    cin >> t; //Cantidad de numeros a factorizar

    while(t--){
    
        cin >> z; //Numero a factotizar

        cout << z << "  Factores primos:\n\n";
        if(z < 0) z *= -1;
        if(z < 2){
            cout << "-1\n";
            continue;
        }

        p = 2;

        while(z != 1){
            divisible = false;
            while( z%p == 0){
                cout << p << " ";
                z /= p;
                divisible = true;
            }
            if(divisible) cout << "\n";
            p++;
        }
        cout << "\n\n";
    }
    return 0;
}