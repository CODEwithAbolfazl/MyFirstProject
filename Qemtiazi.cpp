#include <iostream>
using namespace std;

struct contact {
    char name[60];
    char number[40];
    contact* next;
};
contact* first; 

int length(char* s) {
int index = 0;
while (s[index] != '\0')
index++;
return index;
}


bool compare(char* s, char* t) {
int len1 = length(s);
int len2 = length(t);
if (len1 != len2)
return false;
for (int i = 0; i < len1; ++i)
if (s[i] != t[i])
return false;
return true;
}

char* substring(char* s, int begin, int size) {
char* news = new char[size+1];
for (int i=0, j = begin; i < size; ++i, j++)
news[i] = s[j];
news[size] = '\0';
return news;
}

bool contains(char* main, char* sub) {
    int len_main = length(main);
    int len_sub = length(sub);
    
    for(int i = 0; i <= len_main - len_sub; i++){
        char* temp = substring(main, i, len_sub);
        bool result = compare(sub, temp);
        delete[] temp;  
        if(result)
            return true;
    }
    return false;
}





void add(char input[],contact *& first){
contact * new_contact=new contact();
new_contact->next=NULL;
int spaces=0;
int j=2,i=0;//name
for(i,j; input[j]!='\0';i++,j++){
    if(input[j]==' '){
        spaces++;
    }
     if(spaces==2){
        break;
     }
    new_contact->name[i]=input[j];

}
new_contact->name[i]='\0';
i=0;//number
while (input[j] == ' ') j++; 

    while (input[j] != '\0') {
        new_contact->number[i] = input[j];
        i++;
        j++;
    }
    new_contact->number[i] = '\0';

if(first==NULL){
first=new_contact;
}else{
contact * temp=first;
while(temp->next!=NULL){
    temp=temp->next;
}
temp->next=new_contact;
}

}

int number(char input[]){
    int spaces=0;
    int j=2;
   for(j;spaces!=2;j++){
    if(input[j]==' '){
        spaces++;
    }
   }
    return j;
   
}

void edit(char input[]){
contact * temp=first;
while(temp!=NULL){
    if(contains(input,temp->name)){
    int j=number(input);
    int i=0;
while(input[j]!='\0'){
    temp->number[i]=input[j];
i++;
j++;
}
temp->number[i]='\0';
return ;
}else{
temp=temp->next;
}

}

    cout<<"Contact doesn't exist"<<'\n';


}

void show_number(char input[]){
contact * temp=first;
while(temp!=NULL){
    if(contains(input,temp->name)){
for(int i=0;temp->number[i]!='\0';i++){
cout<<temp->number[i];
}
cout<<'\n';
return ;
}else{
temp=temp->next;
}

}
    cout<<"Contact doesn't exist"<<'\n';



}

void show_list(){
contact * temp=first;
if(first==NULL){
cout<<"Contact list is empty"<<'\n';
return ;
}
while(temp!=NULL){
for(int i=0;temp->name[i]!='\0';i++){
    cout<<temp->name[i];
}
cout<<' ';
for(int i=0;temp->number[i]!='\0';i++){
cout<<temp->number[i];
}
cout<<'\n';

temp=temp->next;
}
return ;

}




int main(){
    ios_base::sync_with_stdio(false);
cin.tie(NULL);
    first=NULL;
while(true){
    char command[100];
cin.getline(command,100);
if(command[0]=='A'){
    add(command,first);
}

if(command[0]=='E'){
edit(command);
}
if(command[0]=='N'){
show_number(command);
}
if(command[0]=='S'){
show_list();
}
if(command[0]=='X'){
    break;
}

}


    return 0;
}