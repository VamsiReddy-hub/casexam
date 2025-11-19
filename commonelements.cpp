#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;
vector<int> findcommonelements(vector<int>&list1,vector<int>&list2){
    unordered_set<int> set1(list1.begin(),list1.end());
    vector<int>result;
    for(int num : list2){
        if(set1.count(num)){
            result.push_back(num);
            set1.erase(num);
        }
    }

    return result;



} 
int main(){
    vector<int> list1 = {1,2,3,4};
    vector<int> list2 = {3,4,5,1};

    vector<int> common = findcommonelements(list1,list2);
    cout<<"output : {";
    for(int ans : common){
        cout<<ans<<" ";
    }
    cout<<"}";



}