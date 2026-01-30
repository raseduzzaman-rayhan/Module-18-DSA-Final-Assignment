#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;

    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *input_tree()
{
    int val;
    cin >> val;
    if (val == -1)
        return NULL;

    Node *root = new Node(val);
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;
        Node *myleft, *myright;
        if (l == -1)
            myleft = NULL;
        else
            myleft = new Node(l);
        if (r == -1)
            myright = NULL;
        else
            myright = new Node(r);

        p->left = myleft;
        p->right = myright;

        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

void print_level_x(Node *root, int X)
{
    if (root == NULL)
    {
        cout << "Invalid";
        return;
    }

    queue<Node *> q;
    q.push(root);
    int level = 0;

    while (!q.empty())
    {
        int sz = q.size();

        if (level == X)
        {
            for (int i = 0; i < sz; i++)
            {
                Node *p = q.front();
                q.pop();
                cout << p->val << " ";
            }
            return;
        }

        for (int i = 0; i < sz; i++)
        {
            Node *p = q.front();
            q.pop();

            if (p->left)
                q.push(p->left);
            if (p->right)
                q.push(p->right);
        }
        level++;
    }

    cout << "Invalid";
}

int main()
{
    Node *root = input_tree();
    int X;
    cin >> X;

    print_level_x(root, X);

    return 0;
}