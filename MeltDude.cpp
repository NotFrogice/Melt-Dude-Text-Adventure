#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int Choice1;
	cout << "Welcome to Melt Dude's Text Adventure!" << endl;
	cout << "After a long adventure from the first Melt Dude game that you HAVE finished, Melt Dude is relaxing in his house, when he hears a strange noise outside. What does he do? (1 = Check outside 2 = Ignore it) ";
	cin >> Choice1;
	
	if (Choice1 == 1) {
		cout << "He decides it's best if he checks outside and, in fact, he finds a slime banging on his walls. He doesn't seem hostile, but he has seen these guys become killing machines. What does he do? (1 = Attack him 2 = Ask him what's wrong) ";
	}

	if (Choice1 == 2) {
		cout << "He decides that it's probably just the wind. Unfortunately, after hours of banging on the walls, the house collapses with M.D. inside. (Game Over, you can technically continue by pressing a number, but please don't) ";
	}

	int Choice2;
	cin >> Choice2;

	if (Choice2 == 1) {
		cout << "Melt Dude attacks the slime with his sick moves, killing him immediately. But uhm, the slime was kinda important for the story so...i guess you just continue your life normally??? (Game Over????)";
	}

	if (Choice2 == 2) {
		cout << "Melt Dude remembers that democracy is the solution of every problem and ask the slime what's wrong. He responds by saying that after Melt Dude defeated Meltcia (villain of the first game, you HAD to be there) the slimes have fallen into anarchy and they need a new commander, and asks if he would like to be the one. What does Melt Dude decide? (1 = Yes 2 = No 3 = Help him find someone else 4 = Go get milk) ";
	
	}

	int Choice3;
	cin >> Choice3;

	if (Choice3 == 1) {
		cout << "Melt Dude accepts to become the Overlord of the lands. He lives a peaceful life and dies at the age of 107 alone in his throne room (Monarch Ending)";
	}

	if (Choice3 == 2) {
		cout << "Melt Dude tells the slime that he couldn't care less about the slime society and politics, and that they could all kill themselves. The slime, in retaliation, killed him on the spot (Dickhead ending)";
	}

	if (Choice3 == 3) {
		cout << "Melt Dude says that he doesn't feel like becoming a dictator, but offers to help find someone else for the job. Who will he choose? (1 = Joe Biden 2 = King Charles The Third 3 = Doge) ";
	}
	
	if (Choice3 == 4) {
		cout << "Melt Dude tells the slime to wait cuz he needs to take some milk. M.D. was never seen again and believe me, the funeral was quite sad! (Sad Ending ╥﹏╥ )";
	}

	int Choice4;
	cin >> Choice4;

	if (Choice4 == 1) {
		cout << "Melt Dude decides that Joe Biden would be the best choice for the slime kingdom, and in fact Joe transforms the kingdom into Modern America. Personally i think Obama would have been a better choice (AMERICAAAA Ending)";
	}

	if (Choice4 == 2) {
		cout << "Melt Dude decides that King Charles The Third would be the best choice for the slime kingdom. Unfortunately, as soon as the slimes find out they are gonna be led by a british man, they all kill themselves (Br'shit ending)";
	}

	if (Choice4 == 3) {
		cout << "Melt Dude decides that the famous dog Doge would be the best choice for the slime kingdom, but being a dog, Doge can't really do anything. Still, everyone lives in peace and without taxes, so i guess it's a win for everyone (Chaotic Peace Ending)";
	}
}	