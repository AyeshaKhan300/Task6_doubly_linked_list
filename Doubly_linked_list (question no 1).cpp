#include<iostream>
using namespace std;

struct Student{
	int id;
	string name;
    int semester;
    float gpa;
	Student*next;
	Student*prev;
};
class studentlist{
	Student* head;
	Student* tail;
	int size;
	public:
		studentlist(){
			head==NULL;
			tail==NULL;
			size=0;
				cout<<"Linked list is empty \n";
		}
		Student* createStudent(){
        Student* s=new Student;
        cout<<"Enter Student ID: ";
        cin>>s->id;
        cout<<"Enter Name: ";
        cin>>s->name;
        cout<<"Enter Semester: ";
        cin>>s->semester;
        cout<<"Enter GPA: ";
        cin>>s->gpa;
        s->next=NULL;
        s->prev=NULL;
        return s;
    }
		void insert_at_start(){
			Student* s=createStudent();
			if(head==NULL){
				head=tail=s;
			}
			else{
				s->next=head;
				head->prev=s;
				head=s;
			}
			size++;
			cout<<"Student inserted at the start \n";
		}
		void insert_at_end(){
			Student* s=createStudent();
			if(head==NULL){
			head=tail=s;
		    }
		   else{
				tail->next=s;
				s->prev=tail;
				tail=s;
			}
			size++;
			cout<<"Student iserted at the end \n";
		}
		void insert_at_position(int position){
        if(position<1 || position>size+1){
            cout<<"Invalid position!\n";
            return;
        }
        if(position==1){
            insertAtStart();
            return;
        }
        if(pos==size+1){
            insertAtEnd();
            return;
        }
        Student* s=createStudent();
        Student* cur=head;
        for(int i=1;i<position-1;i++){
            cur=cur->next;
        }
        s->next=cur->next;
        s->prev=cur;
        cur->next->prev=s;
        cur->next=s;
        size++;
        cout<<"Student insert at position "<<position<<".\n";
    }
    void delete_at_start(){
			if(head==NULL){
				cout<<"List is empty \n";
				return;
			}
			Student* temp=head;
			if(head==tail){
				head=tail=NULL;
			}
			else{
				head=head->next;
				head->prev=NULL;
			}
			delete temp;
			size--;
			cout<<"Student deleted from start \n";
		}
		void delete_at_end(){
			if(tail==NULL){
				cout<<"List is empty \n";
				return;
			}
			Student* temp=tail;
			if(head==tail){
				head=tail=NULL;
			}
			else{
				tail=head->prev;
				tail->next=NULL;
			}
			delete temp;
			size--;
			cout<<"Student deleted at end \n";
		}
		void delete_at_position(int position) {
        if(position<1 ||position>size){
            cout<<"Invalid position!\n";
            return;
        }
        if(position==1){
            deleteFromStart();
            return;
        }
        if(position==size){
            deleteFromEnd();
            return;
        }
        Student* cur=head;
        for(int i=1;i<position-1;i++){
            cur=cur->next;
        }
        cur->prev->next=cur->next;
        cur->next->prev=cur->prev;
        delete cur;
        size--;
        cout<<"Deleted from position "<<position<<".\n";
    }
		void display_forward(){
			if(head==NULL){
				cout<<"List is empty \n";
				return;
			}
			cout<<"Student Record (forward): \n";
			Student* cur=head;
			while(cur!=NULL){
				cout<<"Name:      "<<cur->name<<"\n";
				cout<<"ID:        "<<cur->id<<"\n";
				cout<<"Semester:  "<<cur->semester<<"\n";
				cout<<"GPA:       "<<cur->gpa<<"\n";
				cur=cur->next;
			}	
		}
		void display_backward(){
			if(tail==NULL){
				cout<<"List is empty \n";
				return;
			}
			cout<<"Student Record (forward): \n";
			Student* cur=tail;
			while(cur!=NULL){
				cout<<"Name:      "<<cur->name<<"\n";
				cout<<"ID:        "<<cur->id<<"\n";
				cout<<"Semester:  "<<cur->semester<<"\n";
				cout<<"GPA:       "<<cur->gpa<<"\n";
				cur=cur->prev;
			}
		}
};
int main()
{
	studentlist List;
	int choice;
	cout<<"\n************ Student Enrollment Management System ************\n";
	do{
		cout<<"\n1. Insert at start \n";
		cout<<"2. Insert at end \n";
		cout<<"3. Insert at position \n";
		cout<<"4. Delete at start \n";
		cout<<"5. Delete at end \n";
		cout<<"6. Delete at position \n";
		cout<<"7. Display forward \n";
		cout<<"8. Display backward \n";
		cout<<"9. Exit \n";
		cout<<"Enter your choice: ";
		cin>>choice;
		switch(choice){
		case 1:
			List.insert_at_start();
			break;
		case 2:
			List.insert_at_end();
			break;
		case 3:
			cout<<"Enter position: ";
            cin>>position;
			List.insert_at_position(position);
			break;
		case 4:
			List.delete_at_start();
			break;
		case 5:
			List.delete_at_end();
			break;
		case 6:
			cout<<"Enter position: ";
            cin>>position;
			List.delete_at_position(position);
			break;
		case 7:
			List.display_forward();
			break;
		case 8:
			List.display_backward();
			break;
		case 9:
			cout<<"Exiting program\n";
			break;
		default:
		    cout<<"Invalid!    try again\n";
		}
	}while(choice!=9);
	return 0;
}


