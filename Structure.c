struct student{
 int roll;
 char name;
 float per;
};

void main()
{
    int *x;
    x=(int *)malloc(4);
    *x=24;
    printf("%d\n",*x);


    struct student *y;
    y=(struct student *)malloc(sizeof(struct student));
    y->roll=1;
    y->name='K';
    y->per=94.55;
    printf("%d %c %f\n",y->roll,y->name,y->per);


    struct student z;
    z.roll=56;
    z.name='P';
    z.per=78.89;
    printf("%d %c %f",z.roll,z.name,z.per);

getch();
}
