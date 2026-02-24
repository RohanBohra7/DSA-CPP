#include<bits/stdc++.h>
using namespace std;


int main()
{
    vector<pair<string,int>> record;
    cout<<"Enter record of student"<<endl;
    string name;
    int marks;
    for (int i=0; i<2; i++)
    {
        cin>>name>>marks;
        record.push_back({name,marks});
    }

    for(auto x: record)
    {
        cout<<x.first<<":"<<x.second<<endl;
    }

     sort(record.begin(), record.end(), [](pair<string,int> a, pair<string,int> b){
        return a.second < b.second;
    });

    cout<<"After sorting"<<endl;

    for(auto x: record)
    {
        cout<<x.first<<":"<<x.second<<endl;
    }

 
}