#include<iostream>
using namespace std;

void numbercheck()
{
     string s;
    cout << "Enter an Input: " <<endl;
    getline(cin,s);


    bool isNumeric = true;

    for(int i=0; i<s.length(); i++)
    {
        if(s[i]<48 || s[i]>57)
        {
            isNumeric = false;

        }
    }

    if(isNumeric)
    {
        cout << "Numeric constant" <<endl;
    }
    else
    {
     cout <<"Not Numeric" <<endl;
    }

}
void operatorcheck ()
{
    string s;
    cout << "Enter an Expression" <<endl;
    getline(cin,s);

    bool isOperator = false;

    for(int i =0; i< s.length(); i++)
    {
        if(s[i]== '+' || s[i] == '-'|| s[i] == '*' || s[i] == '/' || s[i]== '%' || s[i]== '=' )
        {
            isOperator = true;
        }
    }

    if(isOperator)
    {
        cout << "operator found" <<endl;
    }
    else{
        cout << "No operator found"<<endl;
    }

}
void commentLineCheck()
{
    string s;
    cout << "Enter a line: "<<endl;
    getline(cin,s);

    if( s[0]=='/' && s[1] == '/' )
    {
        cout << "Single line comment " <<endl;
    }
    else if(s[0] == '/' && s[1]== '*')
    {
        cout << "Multiple line comment " <<endl;
    }
    else
    {
       cout << "No comment " <<endl;
    }


}
void identifierCheck()
{
    string s;


    cout << "Enter a string: ";
    getline(cin,s);

    bool valid = true;

    if (!isalpha(s[0]) && s[0] != '_')
        valid = false;

    for (int i = 1; i < s.length(); i++) {
        if (!isalnum(s[i]) && s[i] != '_')
            valid = false;
    }

    if (valid)
        cout << s << " is a Valid Identifier." << endl;
    else
        cout << s << " is NOT a Valid Identifier." << endl;
}

void averageValue()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    float sum = 0;

    cout << "Enter elements: "<<endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Average = " << sum / n << endl;
}
void MaximumMinimum()
{
  int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int min = arr[0], max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;


}

void ConcateString()
{
    string first, last;

    cout << "Enter First Name: ";
    cin >> first;

    cout << "Enter Last Name: ";
    cin >> last;

    string fullname = first + " " + last;

    cout << "Full Name = " << fullname << endl;
}



int main()
{
    numbercheck();
    operatorcheck();
    commentLineCheck();
    identifierCheck();
    averageValue();
    MaximumMinimum();
    ConcateString();




    return 0;

}



