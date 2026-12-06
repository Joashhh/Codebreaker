#include <bits/stdc++.h>
using namespace std;
int main(){
	long long n,d;
	cin >> n >> d;
	if(n != d*(n/d)){
		cout << n/d+1;
	}else{
		cout << n/d;
	}
}
