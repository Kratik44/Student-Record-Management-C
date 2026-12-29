#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct st
{
    char name[50];
    int age;
    float marks;
};
char h1[10],h2[10],h3[10],n[50];
FILE *ptr,*temp;
int f=0;
void write()
{
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    ptr = fopen("file1.txt","w");
    struct st s[n];
    if(ptr==NULL)
    {
        printf("File did not open.\n");
        exit;
    }
    fprintf(ptr,"Name\t\tAge\t\tMarks\n");
    for(int i=0;i<n;i++)
    {
        printf("Enter name,age and marks of student %d : ",i+1);
        scanf("%s %d %f",s[i].name,&s[i].age,&s[i].marks);
        if(strlen(s[i].name)<=3)
        fprintf(ptr,"%s\t\t\t%d\t\t%.2f\n",s[i].name,s[i].age,s[i].marks);
        else
        fprintf(ptr,"%s\t\t%d\t\t%.2f\n",s[i].name,s[i].age,s[i].marks);
    }
    fclose(ptr);  
}
void read()
{
    ptr = fopen("file1.txt","r");
    struct st s;
    if(ptr==NULL)
    {
        printf("File did not open.\n");
        exit;
    }
    fscanf(ptr,"%s %s %s",&h1,&h2,&h3);
    printf("%s\t\t%s\t\t%s\n",h1,h2,h3);
    while(fscanf(ptr,"%s %d %f",s.name,&s.age,&s.marks)!=EOF)
    {
        printf("%s\t\t%d\t\t%.2f\n",s.name,s.age,s.marks);
    }
    fclose(ptr);
}
void update()
{
    ptr = fopen("file1.txt","r");
    temp = fopen("temp.txt","w");
    struct st s;
    if(ptr==NULL)
    {
        printf("File did not open.\n");
        exit;
    }
    fscanf(ptr,"%s %s %s",&h1,&h2,&h3);
    fprintf(temp,"%s\t\t%s\t\t%s\n",h1,h2,h3);
    printf("Enter the name to be update : ");
    scanf("%s",n);
    while(fscanf(ptr,"%s %d %f",s.name,&s.age,&s.marks)!=EOF)
    {
        
        if(strcmp(n,s.name)==0)
        {
            f=1;
            printf("Enter new name : ");
            scanf("%s",s.name);
            printf("Enter new age : ");
            scanf("%d",&s.age);
            printf("Enter new marks : ");
            scanf("%f",&s.marks);
        }
        if(strlen(s.name)<=3)
        fprintf(temp,"%s\t\t\t%d\t\t%.2f\n",s.name,s.age,s.marks);
        else
        fprintf(temp,"%s\t\t%d\t\t%.2f\n",s.name,s.age,s.marks);
    }
    if(f)
    printf("Updated.\n");
    else
    printf("Not Found.\n");
    fclose(ptr);
    fclose(temp);
    remove("file1.txt");
    rename("temp.txt","file1.txt");
}
void delete()
{
    ptr = fopen("file1.txt","r");
    temp = fopen("temp.txt","w");
    struct st s;
    if(ptr==NULL)
    {
        printf("File did not open.\n");
        exit;
    }
    fscanf(ptr,"%s %s %s",&h1,&h2,&h3);
    fprintf(temp,"%s\t\t%s\t\t%s\n",h1,h2,h3);
    printf("Enter the name to be delete : ");
    scanf("%s",n);
    while(fscanf(ptr,"%s %d %f",s.name,&s.age,&s.marks)!=EOF)
    {
        
        if(strcmp(n,s.name)==0)
        {
            f=1;
            continue;
        }
        if(strlen(s.name)<=3)
        fprintf(temp,"%s\t\t\t%d\t\t%.2f\n",s.name,s.age,s.marks);
        else
        fprintf(temp,"%s\t\t%d\t\t%.2f\n",s.name,s.age,s.marks);
    }
    if(f)
    printf("Deleted.\n");
    else
    printf("Not Found.\n");
    fclose(ptr);
    fclose(temp);
    remove("file1.txt");
    rename("temp.txt","file1.txt");
}
int main()
{
    int a;
  printf("==============================================================\n");
  printf("                          LIST                                \n");
  printf("==============================================================\n");
  printf("1. Write\n2. Read\n3. Update\n4. Delete\n");
  printf("--------------------------------------------------------------\n");
  printf("Enter the code for working : ");
  scanf("%d",&a);
  switch(a)
  {
      case 1 : write(); break;
      case 2 : read();  break;
      case 3 : update(); break;
      case 4 : delete(); break;
      default : printf("Invalid Code.\n"); break;
  }
}