#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin >> str;
    stack<char> st;
    for (int i = 0; i < str.length(); i++)
    {
        // str[i] = character
        if (st.empty())
        {
            st.push(str[i]);
        }
        else if (st.top() == '1' && str[i] == '2')
        {
            st.pop();
        }
        else if (st.top() == '2' && str[i] == '1')
        {
            st.pop();
        }
        else
        {
            st.push(str[i]);
        }
    }

    if (st.empty())
    {
        cout << "Empty" << endl;
    }
    else
    {
        cout << "Not empty" << endl;
        // string print
    }

    return 0;
}