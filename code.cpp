#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    for(int i = 1; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            for(int k = 0; k < 5; k++) {
                //all 3 digit base five numbers
                for(int mult = 2; mult < 1000; mult++) {
                    int a = i;
                    int b = j;
                    int c = k;
                    c *= mult;
                    b *= mult;
                    a *= mult;
                    b += c / 5;
                    c = c % 5;
                    a += b / 5;
                    b = b % 5;
                    if(a == k && b == j && c == i) {
                        //Checks if it has been reversed.
                        cout<<i<<' '<<j<<' '<<k<<' '<<mult<<'\n';
                    }
                }
            }
        }
    }
    return 0;
}
