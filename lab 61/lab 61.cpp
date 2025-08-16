#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
	vector<string>vec{ "heba","hana","yara","haneen","shahd","aya","asmaa" };
	string  itemToRemove;
	int index=0;
	bool isfound = 0;
	

	cout << "enter a item that you want remove:";
	getline(cin >> ws, itemToRemove);

	for (string& element : vec) {

		if (itemToRemove == element); {
			vec.erase(vec.begin() + index);
			isfound = 1;
			break;
		}

		index++;
	}
	
	if (isfound) {
		for (string& element : vec) {
			cout << element << endl;
		}
	}
	else
		cout << "not found";

}
