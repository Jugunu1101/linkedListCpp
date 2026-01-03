// #include<iostream>
// using namespace std;
// class node {
//     public:
//     int data;
//     node *next;
//     node (int d){
//         data=d;
//         next=NULL;
//     }
// };
// node *head=NULL;
// void insert_f(node *&head){
//     int d;
//     cout<<"enter a data :";
//     cin>>d;
//     node *n1=new node(d);
//     if(head == NULL){
//         head=n1;
//     }
//     else {
//         n1->next=head;
//         head=n1;
//     }
// };
// void insert_end(node *&head){
//     int d;
//     cout<<"enter data :";
//     cin>>d;
//     node *n1=new node (d);
//     if(head==NULL){
//         head=n1;
//     }
//     else {
//         head->next=n1;
//         head=n1;
//     }
// };
// void traverse(node *&head){
//     node *temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }cout<<"\n";
// };
// void insert_pos(){
//     int d,p;
//     cout<<"enter data:";
//     cin>>d;
//     cout<<"enter posi:";
//     cin>>p;
//     node *n1=new node(d);
//     if(p==1){
//         insert_f(head);
//     }
//     if(head->next==NULL){
//         insert_end(head);
//     }
//     if(head==NULL){
//         head=n1;
//     }
//     else {
//         node *temp=head;
//         int count=1;
//         while(count <p-1){
//             temp=temp->next;
//             count++;
//         }
//         n1->next=temp->next;
//         temp->next=n1;
//     }
// };
// void delete_pos(node *&head){
//     int p;
//     cout<<"enter which pos is to be deleted: ";
//     cin>>p;
//     //1st pos
//     if(p==1){
//         node *temp=head;
//         head=head->next;
//         delete temp;
//     }
//     else{
//         node *curr=head;
//         node *prev=NULL;
//         int count=1;
//         while(count < p){
//            prev=curr;
//            curr=curr->next;
//            count++;
//         }
//         prev->next=curr->next;
//         delete curr;
//     }
// }
// int main(){
// insert_f(head);
// insert_f(head);
// insert_f(head);
// traverse(head);
// // insert_end(head);
// // insert_pos();
// delete_pos(head);
// traverse(head);
//     return 0;
// } 



// d LL 
// #include<iostream>
// using namespace std;
// class node {
//     public:
//     int data;
//     node *prev;
//     node *next;
//     node (int d){
//     data=d;
//     prev=NULL;
//     next=NULL;
//     }
// };
// node *head=NULL;
// void traverse(node *&head){
//     node *temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }cout<<"\n";
// };
// void insert_f(){
//     int d;
//     cout<<"enter data";
//     cin>>d;
//     node *n1=new node(d);
//     if(head==NULL){
//         head=n1;
//     }
//     else {
//         n1->next=head;
//         n1->prev=NULL;
//         head=n1;
//     }
// };
// void insert_end(){
//     int d;
//     cout<<"enter data";
//     cin>>d;
//     node *n1=new node(d);
//     if(head==NULL){
//         head=n1;
//     }
//     else {
//         node *temp=head;
//         while(temp->next!=NULL){
//             temp=temp->next;
//         }
//         temp->next=n1;
//         n1->prev=temp;
//     }
// };
// void insert_pos(){
//     int d,p;
//     cout<<"enter pos of data";
//     cin>>p;
//     cout<<"enter data";
//     cin>>d;
//     node *n1=new node(d);
//     if(head==NULL){
//         insert_f();
//     }
//     else {
//         node *temp=head;
//         int count=1;
//         while(count < p-1){
//             count++;
//             temp=temp->next;
//         }
//         if(temp->next==NULL){
//             insert_end();
//         }
//         n1->next=temp->next;
//         temp->next->prev=n1;
//         temp->next=n1;
//         n1->prev=temp;
//     }
// };
// void delete_pos(){
//     int p;
//     cout<<"enter which pos is to be deleted: ";
//     cin>>p;
//     //1st pos
//     if(p==1){
//         node *temp=head;
//         head=head->next;
//         head->prev=NULL;
//         delete temp;
//     }
//     else{
//        node *curr=head;
//        node *prev=NULL;
//        int cnt=1;
//        while(cnt< p){
//         prev=curr;
//         curr=curr->next;
//         cnt++;
//        }
//        curr->prev=NULL;
//        prev->next=curr->next;
//        delete curr; 
       
//     }
// }
// int main(){
// insert_f();
// insert_f();
// insert_f();
// traverse(head);
// insert_end();
// insert_end();
// insert_end();
// traverse(head);
// delete_pos();
// traverse(head);
//     return 0;
// }


// circular ll 
#include<iostream>
using namespace std;
class node {
    public :
    int data;
    node *next;
    node (int d){
        data=d;
        next=NULL;
    }
};
node *head=NULL;
void insert_f(){
     int d;
     cout<<"enter data";
     cin>>d;
     node *n1=new node(d);
     if(head==NULL){
        head=n1;
        n1->next=head;
     }
     else {
        node *temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
        n1->next=head;
        temp->next=n1;
        head=n1;
     }
};
void print_ll(node *&head){
    node *temp=head;
    while(temp->next!=head){
        cout<<temp->data<<" ";
        temp=temp->next;
    }cout<<"\n";
}
int main (){
insert_f();
insert_f();
insert_f();
insert_f();
insert_f();
print_ll(head);
    return 0;
}