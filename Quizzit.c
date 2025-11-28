#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>
void help();
int main()
{
     int r1,count,i,option;
     char choice,hint,ans;
     char playername[20];
     mainhome:
     printf("\t\t\t  << QUIZZIT >>\n");
     printf("\n\t\t****************************************");

     printf("\n\t\t\t      WELCOME\n ");
     printf("\n\t\t\t        to\n ");
     printf("\n\t\t\t      QUIZZIT ");
     printf("\n\t\t");
     printf("\n\t\t****************************************");
     printf("\n\t\t****************************************");
     printf("\n\t\t > Press S to start the game");
     printf("\n\t\t > press H for help            ");
     printf("\n\t\t > press Q to quit             ");
     printf("\n\t\t________________________________________\n\n");
     choice=toupper(getch());
     count = 0;
     if(choice=='H')
	 {
         system("cls");
         help();
         getch();
         system("cls");
	     goto mainhome;
	 }

     else if (choice=='Q')
	 {
         exit(1);
     }

     else if(choice=='S')
     {
        system("cls");
        printf("\n\n\n\n\n\n\n\n\n\n\t\t\tRegister your name:");
        gets(playername);
        system("cls");
        printf("\n *********** Welcome %s to Quizzit *****************",playername);
        printf("\n\n Here are some tips you might wanna know before playing:");
        printf("\n ********************************************************************************");
        printf("\n >> You have the choice to choose 1 out of 6 categories:");
        printf("\n >> 1)Pop Culture\n >> 2)World History\n >> 3)Modern Literature\n >> 4)Science and Tech\n >> 5)Sports\n >> 6)Current Affairs");
        printf("\n >> There will be a total of 5 questions. Each right answer will be awarded with 2 points!");
        printf("\n >> You get awarded 1 point if hint is used!");
        printf("\n >> By this way you can score upto 10 :-) :-):-):-):-):-):-)!!!!!..........");
        printf("\n >> You will be given 4 options and you have to press A, B ,C or D for the right option.");
        printf("\n\n\t!!!!!!!!!!!!! ALL THE BEST !!!!!!!!!!!!!");
        printf("\n\n\n Press Y  to start the game!\n");
        printf("\n Press any other key to return to the main menu!\n");

        if (toupper(getch())=='Y')
		{
            system("cls");
		    goto home;
        }

       else
		{
            system("cls");
            goto mainhome;
        }

        home:

        system("cls");
        printf("\n >> You have the choice to choose 1 out of 6 categories:");
        printf("\n >> 1)Pop Culture\n >> 2)World History\n >> 3)Modern Literature\n >> 4)Science and Tech\n >> 5)Sports\n >> 6)Current Affairs");
        printf("\n\nEnter choice:");
        scanf("%d",&option);
        switch(option)
        {
        //Pop Culture:
        case 1:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Which singer is known as the - King of Rock and Roll?");
                           printf("\n\nA.Elvis Presley\t\t\tB.Chuck Berry\n\nC.Michael Jackson\t\tD.Bruce Springsteen");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This Memphis born singer sang Jailhouse Rock");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Elvis Presley");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Elvis Presley");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.Farrokh Bulsara is the name of which of these British rock singers?");
                           printf("\n\nA.Freddie Mercury\t\tB.Mick Jagger\n\nC.David Bowie\t\t\tD.John Lennon");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Lead singer of Queen");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Freddie Mercury");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Freddie Mercury");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.Black Panther, Marvels fictional character, belongs to which fictional African country?");
                           printf("\n\nA.Krakoa\t\tB.Latveria\n\nC.Wakanda\t\tD.Vorozheika");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Famous Catchphrase -  ___ Forever");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Wakanda");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Wakanda");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4.Who wrote the series titled A Song of Ice and Fire ?");
                           printf("\n\nA.J.R.R. Tolkien\t\tB.J.K. Rowling\n\nC.P.G. Wodehouse\t\tD.George R. R. Martin");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Inspired the hit show “Game of Thrones”");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='D')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is George R. R. Martin");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='D')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is George R. R. Martin");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.For which film did DreamWorks Animation win the first Academy Award for best- animated feature ?");
                           printf("\n\nA.Kung Fu Panda\t\tB.Shrek\n\nC.Finding Nemo\t\tD.Ice Age");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Features Cameron Diaz as the voice of the female lead, Princess Fiona");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Shrek");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Shrek");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
                }
                printf("\n\nYour score is %d out of 10!!!",count);
                getch();
                system("cls");
                goto mainhome;
                //break;
            }
            //World History:
            case 2:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Which among the following organization was formed before commencement of the World War II?");
                           printf("\n\nA.World Health Organization\t\t\tC.Food and Agriculture Organization\n\nC.International Atomic Energy Agency\t\tD.Bank for International Settlements");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Has its headquarters in Basel, Switzerland");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='D')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Bank for International Settlements");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='D')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Bank for International Settlements");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.Which famous world leader was accused at the Rivonia Trial?");
                           printf("\n\nA.Martin Luther King\t\tB.Subhas Chandra Bose\n\nC.Nelson Mandela\t\tD.None of the above");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Led the resistance against South African policy of apartheid.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Nelson Mandela");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Nelson Mandela");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.The Pharaoh was all - was the official title of the king of which of the following civilizations?");
                           printf("\n\nA.Chinese Civilization\t\tB.Mesopotamian Civilization\n\nC.Egyptian Civilization\t\tD.Indus-Valley Civilization");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This civilization emerged on the banks of the River Nile.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Egyptian Civilization");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Egyptian Civilization");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4.Which of the following was the first to develop the art of agriculture?");
                           printf("\n\nA.Indus Valley Civilization\t\tB.Nile Valley Civilization\n\nC.Chinese Civilization\t\t\tD.Mesopotamian Civilization");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This was also the first civilization to start Writing");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Nile Valley Civilization");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Nile Valley Civilization");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.Which of the following is the oldest civilization of the world?");
                           printf("\n\nA.Indus Valley Civilization\t\tB.Mesopotamian Civilization\n\nC.Nile Valley Civilization\t\tD.Chinese Civilization");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:the name of this civilization means the land between two rivers.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Mesopotamian");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Mesopotamian");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
                }
            printf("\n\nYour score is %d out of 10!!!",count);
            getch();
            system("cls");
            goto mainhome;
            break;
            }
            //Modern Literature:
            case 3:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Who was the author of the famous storybook Alice's Adventures in Wonderland?");
                           printf("\n\nA.Rudyard Kipling\t\tB.John Keats\n\nC.Lewis Carroll\t\t\tD.H G Wells");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:He was also a mathematician, photographer, inventor and Anglican deacon");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Lewis Carroll");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Lewis Carroll");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.Name the book which opens with the line - All children, except one grew up?");
                           printf("\n\nA.The Railway Children\t\tB.Winnie the Pooh\n\nC.Jungle book\t\t\tD.Peter Pan");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:The main character is the the leader of the Lost Boys.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='D')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Peter Pan");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='D')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Peter Pan");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.Who wrote - Where ignorance is bliss, it is folly to be wise?");
                           printf("\n\nA.Browning\t\tB.Marx\n\nC.Thomas Gray\t\tD.Kipling");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint: The statement was part of the poem - Ode on a Distant Prospect of Eton College");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Thomas Gray");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Thomas Gray");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4.What is the book Lord of the Flies about?");
                           printf("\n\nA.A round trip around the USA\t\t\tB.A swarm of killer flies\n\nC.Schoolboys on the desert island\t\tD.None of the above");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:The book’s themes include the tension between groupthinking  and individuality, between rational and emotional reactions, and between morality and immorality.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Schoolboys on the desert island");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Schoolboys on the desert island");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.Jane Eyre was written by which Bronte sister?");
                           printf("\n\nA.Anne\t\tB.Charlotte\n\nC.Emily\t\tD. None of the above");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:She is the eldest of the three Brontë sisters");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Charlotte");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Charlotte");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
                }
            printf("\n\nYour score is %d out of 10!!!",count);
            getch();
            system("cls");
            goto mainhome;
            break;
            }
            //Science and Technology:
            case 4:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Which UN organisation became the first to accept a donation in cryptocurrencies?");
                           printf("\n\nA.IFAD\t\t\tB.UNICEF\n\nC.Both A and B\t\tD.Neither A nor B");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint: This organisation covers a variety of social issues.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is UNICEF");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is UNICEF");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.Which of the following anti-satellite missile is tested by India on 27 March, 2019?");
                           printf("\n\nA.Mission Antriksh\t\tB.Mission Gagan\n\nC.Mission Shakti\t\tD.Mission Destruction");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:covered a distance of 300 km to engage the target. India became the fourth country to acquire such a type of modern capability.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Mission Shakti");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Mission Shakti");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.Exposure to which light may accelerate aging?");
                           printf("\n\nA.Blue light\t\tB.Red Light\n\nC.Yellow Light\t\tD.None of the above");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:The light-emitting diodes that produce this wavelength damage cells in the brain as well as retina.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Blue light");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Blue light");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4. In which continent scientists have found particles of rare isotope of Iron?");
                           printf("\n\nA.Africa\t\tB.Antarctica\n\nC.Europe\t\tD.Australia");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:It is believed that they have been originated from nearby supernovae found near this continent.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Antarctica");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Antarctica");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.Chandrayaan-2 Mission was launched by which vehicle?");
                           printf("\n\nA.GSLV MkIII\t\tB.PSLV C11\n\nC.GSLV F11\t\tD.PSLV C45");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Despite the crash-landing of the Lander, ISRO confirmed that all the instruments of this vehicle are onboard the orbiter and are working well.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is GSLV MkIII");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is GSLV MkIII");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
                }
            printf("Your score is %d out of 10!!!",count);
            getch();
            system("cls");
            goto mainhome;
            break;
            }
            //Sports:
            case 5:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Who among the following was known as Flying Sikh?");
                           printf("\n\nA.Milkha Singh\t\tB.Harbhajan Singh\n\nC.Yuvraj Singh\t\tD. Gurbachan Singh");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:He had a movie made about him");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Milkha Singh");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Milkha Singh");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.Which was the first team in Europe to win all UEFA’s official championships and cups?");
                           printf("\n\nA.Arsenal\t\tB.Liverpool\n\nC.Juventus\t\tD.Manchester United");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:The team competes in SerieA");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Juventus");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Juventus");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.When was the first international cricket match played in coloured uniforms?");
                           printf("\n\nA.1981\t\tB.1979\n\nC.1967\t\tD.1990");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:It was during the Benson & Hedges World Cup held in Australia and New Zealand.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is 1979");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is 1979");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4.Which team bagged the Fair Play Award in 2018 FIFA World Cup?");
                           printf("\n\nA.France\t\tB.Croatia\n\nC.Spain\t\t\tD.Italy");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This team had won the 2010 world cup.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Spain");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Spain");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.Who is the first Indian woman boxer to get a Gold Medal during the 2014 Asian Games at Incheon, South Korea?");
                           printf("\n\nA.Mary Kom\t\tB.Kavita Chahal\n\nC.Pinki Jangra\t\tD.Nicola Adams");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:She had a movie made about her.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='A')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Mary Kom");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='A')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Mary Kom");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
                }
            printf("Your score is %d out of 10!!!",count);
            getch();
            system("cls");
            goto mainhome;
            break;
            }
            //Current Affairs:
            case 6:
            {
                for(i=1;i<=5;i++)
                {
                    system("cls");
                    r1=i;
                    switch(r1)
                    {
                    case 1:
                        {
                           printf("\n 1.Where is the Indian Institute of Space Science and Technology (IIST) located?");
                           printf("\n\nA.Gujarat\t\tB.Kerala\n\nC.Odisha\t\tD.Maharashtra");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This state also has the highest literacy rate in India.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Kerala");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Kerala");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 2:
                        {
                           printf("\n 2.The International Theatre Institute (ITI), the world’s largest performing arts organization, is headquartered in which city?");
                           printf("\n\nA.Rome\t\t\tB.Paris\n\nC.Geneva\t\tD.Moscow");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This city is also home to the famous Eiffel Tower.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Paris");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Paris");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 3:
                        {
                           printf("\n 3.Which country is set to host the two-day climate summit of world leaders starting on Earth Day, April 22?");
                           printf("\n\nA.France\t\tB.USA\n\nC.India\t\tD.Australia");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This is the third most populous country in the world.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='B')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is USA");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='B')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is USA");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                   case 4:
                        {
                           printf("\n 4.Anil Dharker, who has been in the news recently, was associated with which field?");
                           printf("\n\nA.Cricket\t\tB.Space Science\n\nC.Politics\t\tD.Journalism");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:Rajdeep Sardesai is another notable member of this field.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='D')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Journalism");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='D')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Journalism");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    case 5:
                        {
                           printf("\n 5.China has recently signed a 25-year strategic cooperation pact with which country?");
                           printf("\n\nA.India\t\tB.USA\n\nC.Iran\t\tD.Jamaica");
                           printf("\n\nPress E for a Hint");
                           ans=toupper(getch());
                           if (ans=='E')
                           {
                               printf("\n\nHint:This country is known for its religious pilgrimage called Mashhad.");
                               printf("\n\nEnter your answer:");
                               if (toupper(getch())=='C')
                               {
                                   printf("\n\nCorrect!!!");
                                   count++;
                                   getch();
                                   break;
                               }
                               else
                               {
                                   printf("\n\nWrong!!! The correct answer is Iran");
                                   getch();
                                   break;
                               }
                           }
                           else if (ans=='C')
                           {
                               printf("\n\nCorrect!!!");
                               count = count + 2;
                               getch();
                               system("cls");
                               break;
                           }
                           else
                           {
                               printf("\n\nWrong!!! The correct answer is Iran");
                               getch();
                               system("cls");
                               break;
                           }
                        }
                    }
            }
            printf("Your score is %d out of 10!!!",count);
            getch();
            system("cls");
            goto mainhome;
            break;
        }
    }
}
}
void help()
{

system("cls");
printf("\n\n HELP");
printf("\n -------------------------------------------------------------------------");
printf("\n ......................... C program Quiz Game...........");
printf("\n >> You have the choice to choose 1 out of 6 categories:");
printf("\n >> 1) Pop Culture\n2) world History\n3)Modern Literature\n4)Science and Tech\n5)Sports\n6)Current Affairs");
printf("\n There will be a total of 5 questions. Each right answer will be awarded with 2 points!");
printf("\n By this way you can score upto 10 :-) :-):-):-):-):-):-)!!!!!..........");
printf("\n >> You will be given 4 options and you have to press A, B ,C or D for the");
printf("\n right option");
printf("\n >> You will be asked questions continuously if you keep giving the right answers.");
printf("\n >> No negative marking for wrong answers");
printf("\n\n\t*********************BEST OF LUCK*********************************");
printf("\n\n\t*****C PROGRAM QUIZ GAME is developed by Khushi, Trisha and Ira********");

}









