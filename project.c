#include <stdio.h>
#include <unistd.h>
//Check if the password is longer than 8 characters or not
int iflong(char password[])
{
    int length = 0;
    int i = 0;  
    while ( password[i]!='\0')
    {
     length++;
     i++;
    }
    if (length>=8)
    {
     return 1;
    }
    else 
    {
     return 0;
    }
    
}
//Check if the password contains at least one capital letter.
int upperletter(char password[])
{
    int i =0;
    while (password[i]!='\0')
    {
     if (password[i]>='A' && password[i]<='Z')
     {
       return 1;
     }
     i++;
    }
    return 0;
}
//Check if the password contains at least one lowercase letter.
int lowerletter(char password[])
{
 int i =0;
 while (password[i] != '\0')
 {
  if (password[i]>='a' && password[i]<='z')
  {
   return 1;
  }
  i++;
 }
 return 0;
} 
//Check if the password contains at least one number
int findnumber(char password[])
{
    int i =0;
    while (password[i]!='\0')
    {
     if (password[i]>='0' && password[i]<='9')
     {
      return 1;
     }
     i++;
    }
    return 0;
} 

void main ()
{
    char password[100];    
    write(1,"Enter The Password : ",21);
    scanf("%s",password);   
    if (iflong(password)&&upperletter(password)&&lowerletter(password)&&findnumber(password))
    {
     write(1,"Valid password",14);
    }
    else 
    {
     write(1,"Invalid password",16);
    }
}