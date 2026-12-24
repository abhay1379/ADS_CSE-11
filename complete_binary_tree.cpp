// program to find if the given binary tree is complete 
#include<iostream>
#include<queue>
using namespace std;

class Tree{
    public:
    int data;
    Tree *left;
    Tree* right;
    Tree(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
bool complete_tree(Tree *root){
    if (root == nullptr)
        return true;

    queue<Tree*> q;
    q.push(root);

    bool flag = false;

    while (!q.empty()) {
        Tree* curr = q.front();
        q.pop();

        if (curr->left == nullptr) {
            flag = true;
        } else {
            if (flag)
                return false;

            q.push(curr->left);
        }
        if (curr->right == nullptr) {
            flag = true;
        } else {
            if (flag)
                return false;

            q.push(curr->right);
        }
    }

    return true;
}
int main(){
    Tree* root = new Tree(10);
    root->left= new Tree(6);
    root->right = new Tree(20);
    root->left->left = new Tree(5);
    root->left->right = new Tree(9);

    if (complete_tree(root)){
        cout << "The binary tree is complete";
    }
    else{
        cout << "The binary tree is not complete";
    }
    return 0;

}