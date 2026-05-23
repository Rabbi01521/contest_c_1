#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>> n;
    int a[n], b[n];

    for(int i = 0; i<n;i++){
        cin >> a[i];
    }

    for(int i = 0; i<n;i++){
        cin >> b[i];
    }

    for (int i = 0, j=n-1; i < j; i++,j--) {
        int temp = b[i];
        b[i] = b[j];
        b[j] = temp;
    }

    int c[n];

    for (int i = 0; i < n; i++) {
        c[i] = 0;
    }

    for(int i=0; i<n;i++){
        c[i] = a[i] + b[i];
    }

    for (int i = 0; i < n; i++) {
        cout<< c[i] << " ";
    }
}