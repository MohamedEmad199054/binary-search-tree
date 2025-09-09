
#include <iostream>
using namespace std;

class node {

public:

    int data;
    node* right;
    node* left;
    node(int value) {
        data = value;


        right = NULL;
        left = NULL;
    }
};
    class bst {

    public:
        node* root;
        bst() {
            root = NULL;

        }
        node* insert(node* r, int item) {

            if (r == NULL) {
                node* newnode = new node(item);
                newnode->data = item;
                r = newnode;

            }
            else if (item < r->data) {

                r->left = insert(r->left, item);


            }
            else {
                r->right = insert(r->right, item);
            }

            return r;

        }


        void insert(int item) {
            root = insert(root, item);




        }

        void preorder(node* r)// root left right
        {
            if (r == NULL) {
                cout << "tree is empty " << endl;
            }
            cout << r->data << "\t";
            preorder(r->left);

            preorder(r->right);
        }
        void inorder(node* r)//left root  right
        {
            if (r == NULL) {
                cout << "tree is empty " << endl;
            }
            inorder(r->left);
            cout << r->data << "\t";


            inorder(r->right);
        }
        void postorder(node* r)//left  right  root
        {
            if (r == NULL) {
                cout << "tree is empty " << endl;
            }
            postorder(r->left);

            postorder(r->right);
            cout << r->data << "\t";
        }
    };






    int main() {

        bst bt;
        bt.insert(45);
        bt.insert(15);
        bt.insert(79);
        bt.insert(90);
        bt.insert(10);
        bt.insert(55);
        bt.insert(12);
        bt.insert(20);
        bt.insert(50);
        bt.preorder(bt.root);
        cout << "------------------------" << endl;

    }

    

