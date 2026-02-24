#include<bits/stdc++.h>
//ways to represent a graph
//1. Adjacency matrix
//2. Adjacency list 
//3. incidence matrix
using namespace std;
int main()
{
    cout<<"Enter the number of vertices in graph"<<endl;
    int v;
    cin>>v;
    vector<int> arr[v];
    for(int i=0;i<v;i++)
    {
        cout<<"Enter the edge"<<endl;
        int a,b;
        cin>>a>>b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }
    cout<<"The graph is represented as adjacency list"<<endl;

    for(int i=0;i<v;i++)
    {
     cout<<"Vertex "<<i<<" is connected to: ";
        cout<<i<<"->";
        for(auto x: arr[i])
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }

    //breadth first search
    vector<bool> visited(v, false);
    queue<int> q;
    int start_vertex = 0;
    visited[start_vertex] = true;
    q.push(start_vertex);
    cout<<"BFS traversal: ";
    while(!q.empty())
    {
        int current = q.front();
        q.pop();
        cout<<current<<" ";
        for(auto x: arr[current])
        {
            if(!visited[x])
            {
                visited[x] = true;
                q.push(x);
            }
        }
    }
    cout<<endl;

}