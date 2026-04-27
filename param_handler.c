#include <stdio.h>
#include <string.h>
typedef struct {
    char name[100];
    int value;
}parameter;
parameter pdb[5]={{"softflowd.enable", 0},
{"privacy.protection.activate",1},
{"ssid.1.enable",1},
{"radio.1.channel", 6},
{"device.uptime",100}
};
int getparaval(char *paraname, int *value)
{
    for(int i=0;i<5;i++)
    {
        if(strcmp(pdb[i].name,paraname)==0)
        {
            *value=pdb[i].value;
            return 0;
        }
    }
    return -1;
}

int setparaval(char *paraname, int value)
{
    for (int i=0;i<5;i++)
    {
        if (strcmp(pdb[i].name,paraname)==0)
        {
            pdb[i].value=value;
            return 0;
        }
    }
    return -1;
}

int main()
{
    char cmd[10];
    char para[200];
    int val;
    printf("enter the cmd: ");
    scanf("%s",cmd);
    printf("enter parameter name: ");
    scanf("%s",para);
    if(strcmp(cmd,"get")==0)
    {
    if(getparaval(para,&val)==0)

        {
        printf("value: %d\n",val);
        }
    else{
        printf("parameter not found\n");
    }}
    else if (strcmp(cmd,"set")==0)
    {
        printf("enter value: ");
        scanf("%d", &val);
        if(setparaval(para,val)==0)
        {
            printf("updated succesfully");
        }
        else
        {
            printf("parameter not foung");
        }
    }
    else

    {
        printf("invalid cmd\n");
    }
    
    return 0;
}
