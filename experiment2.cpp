#include<iostream>
#include<sstream>
using namespace std;

void identify(string input)
{
    string keyword[] = {"cout"};
    string oper[] = {"<<", "+", "%", "*"};
    string constant[] = {"0","1","2","3","4","5","6","7","8","9"};
    string token;

    stringstream ss(input);


    while (ss >> token)
    {
        if (token == "cout")
        {
            cout<< token << " - Keyword" <<endl;
        }
        else if (token == "<<" || token == "+" || token == "%" || token == "*")
        {
            cout << token << " - Operator" << endl;
        }
        else if (isdigit(token[0]) )
        {
            cout <<token << " - Constant"<< endl;

        }
        else
        {
           cout << token << " - Identifer"<< endl;
        }
    }
}

int main()
{
  string input = "cout<< a + b % 60 * 2.75;";
  identify(input);

  return 0;
}
