#include <stdio.h>
#include <string.h>
#include <time.h>

void typingPractice(void);
void practiceBeginner(void);
void practiceIntermediate(void);
void practiceAdvanced(void);
void typingTest(void);
void testBeginner(void);
void testIntermediate(void);
void testAdvanced(void);
void menu(void);
void checkUserInputPractice(char target[][300]);
int checkUserInputTest(char target[][300]);




int main(){
	int level;
	
	printf("==================================\n%5sWelcome to Typing Tutor\n==================================\n\n\n"," ");
	printf("%5sTest your typing skills\n\n", " ");
	printf("This typing tutor offers 3 levels\n-Beginner\n-Intermediate\n-Advanced\n\n");
	printf("press ENTER to begin...");
	getchar();
	printf("Let's Begin...\n\n");
	menu();
	return 0;
}

void typingPractice(void){
    int choice;
    printf("1. Beginner\n2. Intermediate\n3. Advanced\nYour Choice (1-3): ");
    scanf("%d", &choice);

    if (choice == 1){
        practiceBeginner();
    }
    else if (choice == 2){
        practiceIntermediate();
    }
    else if (choice == 3){
        practiceAdvanced();
    }
}

void practiceBeginner(void){
	char target[14][300] = {
		{"the dog ran very fast"},
		{"she likes to read books"},
		{"he needs a new bicycle"},
		{"the story of my life"},
		{"the train moved slowly on the tracks"},
		{"my friend bought a new pencil"},
		{"my sister bought a new car"},
		{"we will go to the park later"},
		{"the quick brown fox jumps high"},
		{"my friend likes apples and pears"},
		{"tomorrow will be a sunny day"},
		{"the little dog ran away fast"},
		{"we are learning many new things"},
		{"my mom cooks delicious dinner meals"}
	};
	checkUserInputPractice(target);
	printf("Congrats you finished beginners practice.\n\n");
	
}

void practiceIntermediate(void){
	char target[14][300] = {
		{"the teacher explained the lesson with clear examples"},
		{"the museum has a new exhibit about ancient cultures"},
		{"my cousin is learning how to play the guitar"},
		{"we decided to take a different route to avoid traffic"},
		{"our team practiced hard to prepare for the competition"},
		{"i made a list so i wouldn’t forget anything at the store"},
		{"her phone battery died during the important call"},
		{"we walked along the river and enjoyed the quiet view"},
		{"the dog barked loudly when the doorbell rang"},
		{"she painted a beautiful picture of the mountains"},
		{"he plane landed safely after the long flight"},
		{"we enjoyed the warm air during our evening walk"},
		{"they planted flowers to make the garden look colorful"},
		{"the store offered a discount on all winter clothes"}
	};
	checkUserInputPractice(target);
	printf("Congrats you finished Intermediates practice.\n");
	
}

void practiceAdvanced(void){
	char target[14][300] = {
		{"the community worked together to rebuild what was lost after the unexpected disaster"},
		{"her determination to overcome obstacles inspired everyone who worked beside her"},
		{"the scientists examined the data carefully to avoid misinterpreting the results"},
		{"the team gathered early to prepare for the long and challenging assignment"},
		{"he remained calm and focused even when the task became increasingly difficult"},
		{"the library offered a peaceful place for anyone seeking quiet and knowledge"},
		{"he pushed himself further knowing the effort would bring him closer to success"},
		{"she hoped the long day would end well after facing many unexpected challenges"},
		{"the warm sunlight spread across the meadow bringing a gentle calm to the moment"},
		{"he explored the area carefully searching for clues that could solve the mystery"},
		{"she continued her research hoping to find answers that would improve her project"},
		{"he traveled far hoping the journey would teach him something meaningful and lasting"},
		{"she followed the guide who showed them new places to explore in the old village"},
		{"the quiet classroom allowed everyone to focus deeply on their assignments"}
	};
	checkUserInputPractice(target);
	printf("Congrats you finished Advanced practice.\n");
	
}



void typingTest(void){
    int choice;
    printf("1. Beginner\n2. Intermediate\n3. Advanced\nYour Choice (1-3): ");
    scanf("%d", &choice);

    if (choice == 1){
        testBeginner();
    }
    else if (choice == 2){
        testIntermediate();
    }
    else if (choice == 3){
        testAdvanced();
    }
}

void testBeginner(void){
	char target[8][300] = {
		{"the quick brown fox jumps over the lazy dog"},
		{"please type this short sentence"},
		{"my favorite color is blue"},
		{"i like to play computer games"},
		{"learning to type is really fun"},
		{"i will finish my homework tonight"},
		{"the bus arrived earlier than expected"},
		{"the children are playing outside happily"},
	};
	printf("-------------------------------\n%5sLevel: Beginner\n-------------------------------\n\n"," ");
	printf("You have 90 seconds to finish this test.\n");
	clock_t startTime , endTime;
	float timeTaken;
	startTime = clock();
	int mistakes = checkUserInputTest(target);
	endTime = clock();
	timeTaken = ((float)(endTime - startTime)) / CLOCKS_PER_SEC ; 
	printf("Results:\nTotal Time for the test: %.2fs\nTotal Mistakes in the test: %d\n",timeTaken, mistakes);
	if (timeTaken > 90 || mistakes >25) printf("Test FAILED! Please try again...\n\n\n");
	else printf("Congrats you PASSED the beginner Test.\n\n\n");
	
}

void testIntermediate(void){
	char target[8][300] = {
		{"practice typing every day to build confidence and speed"},
		{"many students learn faster when they stay consistent with practice"},
		{"the library is a quiet place where people come to study peacefully"},
		{"teamwork makes difficult tasks easier and more enjoyable to complete"},
		{"technology continues to evolve and shape the way we live and work"},
		{"different people type at different speeds depending on practice"},
		{"typing without looking at the keyboard requires patience and practice"},
		{"schools encourage students to learn typing for better productivity"},
	};
	printf("-------------------------------\n%5sLevel: Intermediate\n-------------------------------\n\n"," ");
	printf("You have 170 seconds to finish this test.\n");
	clock_t startTime , endTime;
	float timeTaken;
	startTime = clock();
	int mistakes = checkUserInputTest(target);
	endTime = clock();
	timeTaken = ((float)(endTime - startTime)) / CLOCKS_PER_SEC; 
	printf("Results:\nTotal Time for the test: %.2fs\nTotal Mistakes in the test: %d\n",timeTaken, mistakes);
	if (timeTaken > 170|| mistakes >30) printf("Test FAILED! Please try again...\n\n\n");
	else printf("Congrats you PASSED the Intermediate Test.\n\n\n");
}

void testAdvanced(void){
	char target[8][300] = {
		{"the endless stretch of the night sky filled with countless distant stars reminds us that the universe is far larger and more mysterious than anything we experience in our daily lives on this small planet"},
		{"as communities grow and cultures blend the importance of understanding one another becomes essential for creating peaceful environments where people feel respected supported and connected in meaningful ways"},
		{"modern cities evolve rapidly with new technologies transforming transportation communication and energy systems while shaping how people live work interact and imagine the possibilities of the future"},
		{"as knowledge expands across different fields people must learn to adapt to new information and ideas allowing society to grow in ways that encourage creativity innovation and meaningful progress"},
		{"natural forests provide shelter for countless species creating complex ecosystems where every plant and animal plays an important role in maintaining balance stability and long term environmental health"},
		{"the quiet moments of early morning offer a chance for reflection as the world slowly awakens and gentle light spreads across the landscape reminding us to appreciate small details often overlooked"},
		{"the changing colors of autumn leaves create a beautiful mosaic across forests and hillsides reminding us that every season brings its own rhythms transformations and quiet moments of reflection and appreciation"},
		{"the stories passed down through generations help preserve the wisdom culture and experiences of people long gone offering a timeless connection that guides us toward understanding who we are and where we come from"},
	};
	printf("-------------------------------\n%5sLevel: Advance\n-------------------------------\n\n"," ");
	printf("You have 300 seconds to finish this test.\n");
	
	clock_t startTime , endTime;
	float timeTaken;
	startTime = clock();
	int mistakes = checkUserInputTest(target);
	endTime = clock();
	timeTaken = ((float)(endTime - startTime)) / CLOCKS_PER_SEC; 
	printf("Results:\nTotal Time for the test: %.2fs\nTotal Mistakes in the test: %d\n",timeTaken, mistakes);
	if (timeTaken > 300 || mistakes >50) printf("Test FAILED! Please try again...\n\n\n");
	else printf("Congrats you PASSED the Advance Test.\n\n\n");
}

int checkUserInputTest(char target[][300]) {
    char userInput[200];
    int totalMistakes = 0;
    printf("Enter the sentences correctly\n\n");

	int i;
    for (i = 0; i < 8; i++) {
        printf("%d. %s\nYour Input: ", i + 1, target[i]);
        scanf(" %[^\n]", userInput);
        int userInputMistakes = 0;
        int targetPosition = 0;
        int inputPosition  = 0;

        while (target[i][targetPosition] != '\0' || userInput[inputPosition] != '\0') {

            while (target[i][targetPosition] == ' ') targetPosition++;
            while (userInput[inputPosition] == ' ') inputPosition++;
            while ((target[i][targetPosition] != ' ' && target[i][targetPosition] != '\0') && (userInput[inputPosition] != ' ' && userInput[inputPosition] != '\0')) {

                if (target[i][targetPosition] != userInput[inputPosition])
                    userInputMistakes++;
	                targetPosition++;
	                inputPosition++;
            }
            while (target[i][targetPosition] != ' ' && target[i][targetPosition] != '\0') {
                userInputMistakes++;
                targetPosition++;
            }
            while (userInput[inputPosition] != ' ' && userInput[inputPosition] != '\0') {
                userInputMistakes++;
                inputPosition++;
            }
        }

        int totalCharacters = strlen(target[i]);

        printf("\nResults:\n");
        printf("Total characters: %d\n", totalCharacters);
        printf("Mistakes: %d\n", userInputMistakes);
        printf("Accuracy: %.2f%%\n", (float)(totalCharacters - userInputMistakes) / totalCharacters * 100);
        printf("-----------------------------------------\n");

        totalMistakes += userInputMistakes;
    }

    return totalMistakes;
}

void checkUserInputPractice(char target[][300]) {
    char userInput[200];
	int i;
    for (i = 0; i < 14; i++) {
        printf("%d. %s\nYour Input: ", i + 1, target[i]);
        clock_t startTime = clock();
        scanf(" %[^\n]", userInput);
        clock_t endTime = clock();
        int totalMistakes = 0;
        int targetPosition = 0;
        int inputPosition  = 0;
        
        while (target[i][targetPosition] != '\0' || userInput[inputPosition] != '\0') {
            while (target[i][targetPosition] == ' ') targetPosition++;
            while (userInput[inputPosition] == ' ') inputPosition++;
            while ((target[i][targetPosition] != ' ' && target[i][targetPosition] != '\0') && (userInput[inputPosition] != ' ' && userInput[inputPosition] != '\0')) {
                if (target[i][targetPosition] != userInput[inputPosition])
                    totalMistakes++;
	                targetPosition++;
	                inputPosition++;
            }

            while (target[i][targetPosition] != ' ' && target[i][targetPosition] != '\0') {
                totalMistakes++;
                targetPosition++;
            }

            while (userInput[inputPosition] != ' ' && userInput[inputPosition] != '\0') {
                totalMistakes++;
                inputPosition++;
            }
        }

        int totalCharacters = strlen(target[i]);

        printf("\nTotal chars: %d\n", totalCharacters);
        printf("Mistakes: %d\n", totalMistakes);
        printf("Accuracy: %.2f%%\n", (float)(totalCharacters - totalMistakes) / totalCharacters * 100);
        printf("Time: %.2f seconds\n", (float)(endTime - startTime) / CLOCKS_PER_SEC);
        printf("-----------------------------------------\n");
    }
}



void menu(void){
    int choice = 0;

    while (choice != 3){
        printf("1. Start Typing practice\n2. Start Typing test\n3. Exit\nYour Choice: ");
        scanf("%d", &choice);

        if (choice == 1){
            typingPractice();	
        }
        else if (choice == 2){
            typingTest();
        }	
    }
    printf("Exiting...\n");
}

