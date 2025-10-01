#include<iostream>
#include<vector>
using namespace std;
void f1()
{
    vector<int> v1={1,2,3,4,-5,6,3,4,5};
    for(auto x:v1)
        cout<<x<<" ";
    cout<<"\n";
    int indexOfFirstNegative(vector<int>);
    int i=indexOfFirstNegative(v1);
    vector<int>::iterator it;
    v1.erase(v1.begin()+i,v1.end());
    for(auto x:v1)
        cout<<x<<" ";
}
int indexOfFirstNegative(vector<int> v)
{
    for(int i=0;i<v.size();i++)
    {
        if(v.at(i)<0)
            return i;
    }
}
void f2()
{
    vector<int>v={1,2,3};
    v.insert(v.end()-1,3,25);
    for(auto x:v)
        cout<<x<<" ";
}
void f3()
{
    vector<int>given_vector={2,4,10,5,7,6,20,3,9};
    vector<vector<int>>v1;
    vector<int>*ptr;
    int i=0,s,e,j=0;
    while(i<given_vector.size()-1)
    {
        s=i;
        while(i<given_vector.size()-1 && given_vector.at(i)<given_vector.at(i+1))
            i++;
        e=++i;
        ptr=new vector<int>();
        ptr->insert(ptr->begin(),given_vector.begin()+s,given_vector.begin()+e);
        v1.insert(v1.begin()+j,*ptr);
        j++;

    }
    for(auto x:v1)
        {
            for(auto y:x)
                cout<<y<<" ";
            cout<<endl;
        }

}
bool checkPrime(int a)
{
    cout<<"check9";
    int count=0;
    int i=1;
    while(i<=a)
    {
        if(a%i==0)
            count++;
        i++;
    }
    if(count==2)
        return true;
    else 
    return false;
        
    
}
void f4()
{
    bool checkPrime(int);
    vector<int>v={1,2,3,4,54,5,6,7,7,8,9,0};
    for(auto x:v)
        cout<<x<<" ";
    for(int i=0;i<v.size();i++)
    {
        cout<<"Check"<<endl;
        if(checkPrime(v.at(i)))
            {
                v.erase(v.begin()+i);
                i--;
            }
        cout<<"check"<<endl;
    }
    for(auto x:v)
        cout<<x<<" ";
}

void f5()
{
    vector<vector<int>>vec={
        {1,2,3,4,5},{10,20,30,40,50},{100,200,300,400,500}
    };
    vector<int>v1;
    v1.insert(v1.end(),vec.at(0).begin(),vec.at(0).begin()+3);
    v1.insert(v1.end(),vec.at(1).end()-2,vec.at(1).end());
    v1.insert(v1.end(),vec.at(2).begin(),vec.at(2).end());
    for(auto x:v1)
        cout<<x<<" ";
}
int main()
{

    f5();

}