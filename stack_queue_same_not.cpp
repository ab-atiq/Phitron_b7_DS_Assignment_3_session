#include <bits/stdc++.h>
using namespace std;

class Mystack
{
public:
    list<int> l;
    void push(int val)
    {
        l.push_back(val);
    }
    void pop()
    {
        l.pop_back();
    }
    int size()
    {
        return l.size();
    }
    int top()
    {
        return l.back();
    }
    bool empty()
    {
        return l.empty();
    }
};

class myQueue
{
public:
    list<int> l;
    // push
    void push(int n)
    {
        l.push_back(n);
    }
    // pop
    void pop()
    {
        l.pop_front();
    }
    // front
    int front()
    {
        return l.front();
    }
    // size
    int size()
    {
        return l.size();
    }
    // empty
    bool empty()
    {
        return l.empty();
    }
};

int main()
{
    // stack<int> st; // stl stack
    Mystack st1;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int value;
        cin >> value;
        st1.push(value);
    }

    // queue<int> q; // stl queue
    myQueue qu;
    int m;
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int value;
        cin >> value;
        qu.push(value);
    }

    // print st1
    // while (!st1.empty())
    // {
    //     cout << st1.top() << " ";
    //     st1.pop();
    // }
    // cout << endl;
    // print queue
    // while (!qu.empty())
    // {
    //     cout << qu.front() << " ";
    //     qu.pop();
    // }

    if (st1.size() != qu.size())
    {
        cout << "Stack and Queue Not same" << endl;
    }
    else
    {
        bool flag = true;
        while (!st1.empty() && !qu.empty())
        {
            if (st1.top() != qu.front())
            {
                flag = false;
                break;
            }
            st1.pop();
            qu.pop();
        }
        if (flag == true)
        {
            cout << "stack and queue Same" << endl;
        }
        else
        {
            cout << "stack and queue Not same" << endl;
        }
    }

    return 0;
}