#include<iostream>
using namespace std;
int main()
{
	int n,i,j,temp;
	cout<<" enter size ";
	cin>>n;
	int a[20];
	for(i=0;i<n;i++)
	{
		cout<<"enter element"<<i+1;
		cin>>a[i];
	}
	for(i=0;i<n;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]<a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	cout<<"sorted order is \n";
		for(i=0;i<n;i++)
		{
			cout<<a[i]<<" ";
		}
}
