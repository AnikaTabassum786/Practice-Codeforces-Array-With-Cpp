#include <bits/stdc++.h>
#include <cmath>
using namespace std;

int main(){

    int n;
    cin >>n;

    int r,c;
    r=n,c=n;
    int a[r][c];

    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
         cin >> a[i][j];
       }
    }

    int primarySum=0;
    int secondarySum=0;

    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
         if(i==j){
             primarySum = primarySum+a[i][j];
         }
         if(i+j==r-1){
            secondarySum= secondarySum+a[i][j];
         }
       }
    }

    
    cout << abs(primarySum - secondarySum);

    return 0;
}