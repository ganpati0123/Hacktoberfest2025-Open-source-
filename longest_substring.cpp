#include <bits/stdc++.h>
using namespace std;

int lengthOfLongest(string s){
    vector<int> idx(256,-1);
    int st=0,ans=0;
    for(int i=0;i<s.size();i++){
        if(idx[s[i]]>=st) st=idx[s[i]]+1;
        idx[s[i]]=i;
        ans=max(ans,i-st+1);
    }
    return ans;
}

int main(){
    cout<<lengthOfLongest("abcabcbb");
}
