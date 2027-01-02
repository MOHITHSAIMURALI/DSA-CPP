#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* prev;
    Node* next;

    Node(int data){
        val = data;
        prev = NULL;
        next = NULL;
    }
};

class Doublelinkedlist{
public:
    Node* head;
    Node* tail;

    Doublelinkedlist(){
        head = NULL;
        tail = NULL;
    }

    void insertAtHead(int val){
        Node* new_node = new Node(val);

        if(head == NULL){
            head = new_node;
            tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
        return;
    }

    void display(){

        Node* temp = head;
        while(temp){
            cout<<temp->val<<"<->";
            temp = temp->next;
        }
        cout<<"NULL";
        cout<<endl;
    }

};

int main(){
    Doublelinkedlist dll;
    dll.insertAtHead(4);
    dll.insertAtHead(2);
    dll.insertAtHead(1);

    dll.display();
    return 0;
}

