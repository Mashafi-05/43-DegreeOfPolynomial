#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        int d = 0;
        for (int i = 0; i < n; i++) {
            int c;
            cin >> c;
            if (c != 0) {
                d = i;
            }
        }
        
        cout << d << "\n";
    }
    
    return 0;
}
