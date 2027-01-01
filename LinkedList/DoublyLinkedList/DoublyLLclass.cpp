#include<iostream>
using namespace std;
class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class DLL{
public:
    Node* head;
    Node* tail;
    int size;
    DLL() {
        head = tail = NULL;
        size = 0;
    }
    void insertAtTail(int val) {
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail; //extra
            tail = temp;
        }
        size++;
    }
    void insertAthead(int val) {
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++; 
    }
    void insertAtidx(int idx, int val) {
        if(idx<0 || idx>size) cout<<"Invalid Index" << endl;
        else if(idx==0) insertAthead(val);
        else if(idx==size) insertAtTail(val);
        else{
            Node* t = new Node(val);
            Node* temp = head;
            for(int i=1;i<=idx-1;i++) {
                temp = temp->next;

            }
            t->next = temp->next;
            temp->next = t;
            t->prev = temp;
            t->next->prev = t;
             size++;

        }
    }
    void deleteAthead() {
        if(size==0) {
            cout<<"List is empty";
            return;
        }
        head = head->next;
        if(head !=NULL) head->prev = NULL;
        if(head==NULL) tail = NULL;

        size--;
    } 
    

    void deleteAtTail(){
        if(size==0) {
            cout<<"List id Empty!";
            return;
        }
        else if(size==1) {
            deleteAthead();
            return;
        }
        Node* temp = tail->prev;
        temp->next = NULL;
        tail = temp;
        size--;
    }
    void deleteAtIdx(int idx) {
        if(size==0){
            cout<<"List is empty!";
            return;

        }else if(idx<0 || idx>=size){
            cout<<"Invalid Index";
            return;
        }
        else if(idx==0) return deleteAthead();
        else if (idx==size-1) return deleteAtTail();
        else{
            Node* temp = head;
            for(int i=1;i<=idx-1; i++) {
                temp = temp->next;
            }
            temp->next = temp->next->next;
            temp->next->prev = temp;
            size--;
        }

    }

    int getAtIdx(int idx) {
        if(idx<0 || idx>=size){
            cout<<"Invalid Index";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            if(idx<size/2) {
                Node* temp = head;
                for(int i=1; i<=idx; i++) {
                temp = temp->next;
                }
                return temp->val;
            }
            else{ //idx > size/2
                Node* temp = tail;
                for(int i =1; i<size-idx;i++) {
                    temp = temp->prev;

                }
                return temp->val;

                     
            }
        }
    }
    void display() {
        Node* temp = head;
        while(temp != NULL) {
            cout<< temp->val <<" ";
            temp = temp->next;
        }
        cout<<endl;
    }   
};
int main() {
    DLL list;
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.display();
    list.insertAtTail(40);
    list.display();
    list.insertAthead(50);
    list.display();
    list.insertAtidx(2,89);
    list.display();
    list.deleteAtTail();
    list.display();
    cout<<list.getAtIdx(2);


    

}
