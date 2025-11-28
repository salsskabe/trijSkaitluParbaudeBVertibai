#include<iostream>
#include<vector>
using namespace std;


bool parbaude(int i, int j, int k){
    if(i+k==2*j){
        return true;
    }
    else return false;
}

int main()
{
    int n = 10;
    vector<int> a;
    vector<int> b;
    vector<int> c;
 for(int i = 1;i<=n;i++){
     for(int j = i;j<=n;j++){
         for(int k = j;k<=n;k++){
             if(parbaude(i,j,k) == true){
                 a.push_back(i);
                 b.push_back(j);
                 c.push_back(k);
             }
         }
     }
 } 
 for(int o = 0; o<=a.size() -1; o++){
     cout<<"("<<a[o]<<","<<b[o]<<","<<c[o]<<")\n";
 }
}
