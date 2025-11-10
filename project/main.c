#include<stdio.h>
#include<string.h>
struct User
{
    char username[20];
    char password[20];
    int age;
    char mail[50];
};
void add()
{
    FILE *ptr;
    ptr=fopen("users.txt","a");
    struct User user1;
    printf("Enter Username : ");
    scanf("%s",user1.username);
    printf("Enter Password : ");
    scanf("%s",user1.password);
    printf("Enter Age : ");
    scanf("%d",&user1.age);
    printf("Enter E-Mail Address : ");
    scanf("%s",user1.mail);
    fprintf(ptr, "%s %s %d %s\n",user1.username,user1.password,user1.age,user1.mail);
    fclose(ptr);
}
void delete()
{
    struct User u;
    FILE *fp, *temp;
    fp = fopen("users.txt","r");
    temp = fopen("users1.txt", "w");
    char uname[20];
    printf("Enter username to delete : ");
    scanf("%s", uname);
    int flag = 0;
    if(fp==NULL) 
    {
        printf("Add user records\n");
    }
    while(fscanf(fp, "%s %s %d %s", u.username, u.password, &u.age, u.mail)==4)
    {
        if(strcmp(u.username, uname)==0)
        {
            flag = 1;
            continue;
        }
        fprintf(temp, "%s %s %d %s\n", u.username, u.password, u.age, u.mail);
    }
    fclose(fp);
    fclose(temp);
    remove("users.txt");
    rename("users1.txt", "users.txt");
    if(flag)
    {
        printf("User Deleted successfully\n");
    }
}
void display()
{
    struct User temp;
    FILE *ptr;
    ptr=fopen("users.txt","r");
    if(ptr==NULL)
    {
        printf("No Data");
    }
    printf("\nList of Users : \n\n");
    while(fscanf(ptr,"%s %s %d %s",temp.username,temp.password,&temp.age,temp.mail)==4)
    {
        printf("Username : %s\nPassword : %s\nAge : %d\nMail : %s\n\n",temp.username,temp.password,temp.age,temp.mail);
    }
    fclose(ptr);
}
void find()
{
    FILE *ptr;
    ptr=fopen("users.txt","r");
    if(ptr==NULL)
    {
        printf("No Data");
    }
    char name[50];
    int found=0;
    struct User user;
    printf("Enter Username : ");
    scanf("%s",&name);
    while(fscanf(ptr,"%s %s %d %s",user.username,user.password,&user.age,user.mail)==4)
    {
        if(strcmp(user.username,name)==0)
        {
            printf("\nUser found.\nUsername : %s\nPassword : %s\nAge : %d\nMail : %s\n",user.username,user.password,user.age,user.mail);
            found=1;
        }
    }
    if(!found)
    {
        printf("%s is not found.",name);
    }
    fclose(ptr);
}
void sort()
{
    struct User users[100],temp;
    int count=0;
    FILE *ptr=fopen("users.txt","r");
    while(fscanf(ptr,"%s %s %d %s",users[count].username,users[count].password,&users[count].age,users[count].mail)==4)
    {
        count++;
    }
    if(count==0)
    {
        printf("No data to sort.\n");
    }
    for(int i=0;i<count-1;i++)
    {
        for(int j=i+1;j<count;j++)
        { 
            if(strcmp(users[i].username,users[j].username)>0)
            {
                temp=users[i];
                users[i]=users[j];
                users[j]=temp;
            }
        }
    }
    for(int i=0;i<count;i++)
    {
        printf("Username : %s\nPassword : %s\nAge : %d\nMail : %s\n\n",users[i].username,users[i].password,users[i].age,users[i].mail);
    }
    fclose(ptr);
}
int main()
{
    int choice;
    while(choice!=6)
    {
        printf("\n\nList of Choices :\n1.Adding User.\n2.Deleting User.\n3.Displaying Users.\n4.Finding User.\n5.Sorting Users.\n6.Exit Program.\n\n");
        printf("Enter Your Choice : ");
        scanf("%d",&choice);
        if(choice==1)
        {
            add();
            printf("User Added Succesfully.\n");
        }
        else if(choice==2)
        {
            delete();
        }
        else if(choice==3)
        {
            display();
        }
        else if(choice==4)
        {
            find();
        }
        else if(choice==5)
        {
            sort();
            printf("Sorting Completed.");
        }
    }
    printf("\nExiting from the program...");
}