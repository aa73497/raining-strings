#include <string>
#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>

void listout() {
    vector<string> list;
    string c = "yes";
    cout << "Welcome to the Business Sorting Program. " << endl;
    cout << "Please enter the name of a business: ";

    while (tolower(c[0]) =='y') {
        string temp_name;

        getline(cin, temp_name);

        list.push_back(temp_name);

        if (list.size() != 1) {
            sort(list.begin(), list.end());
            cout <<"Your businesses are: " << endl;
            for (int i = 0; i < list.size(); i++) {
                cout << list[i] << endl;
            }
            cout << "Another business? ";
            cin >> c;
            cout << endl;
        }
        else {
        cout << "Your business is: " << endl << temp_name << endl;
            cout << "Another business? " ;
            cin >> c;
        }
        if (tolower(c[0])=='y') {
            cout << "Please enter the name of a business: ";
            getline(cin, temp_name);
        }
    }
    cout<< endl << "Thanks for using the Business Sorting Program." << endl;
}
