#include <iostream>
int main()
{

    std::string questions[] = {"1.What is the acceleration due to gravity on Earth?", "2.Which fundamental force is responsible for keeping planets in orbit around the Sun?", "3.What is the chemical formula for table salt?", "4.What gas do plants absorb during photosynthesis?", "5.Which organelle is known as the powerhouse of the cell?", "6.What is the largest organ in the human body?", "7.What is the hottest planet in the Solar System?", "8.What is the name of the black hole at the center of the Milky Way galaxy?", "9.What type of rock is formed from cooling magma or lava?", "10.What is the main gas in Earth's atmosphere?"};
    std::string choices[][4] = {{"A) 9.8 m/s²", "B) 12.5 m/s²", "C) 8.1 m/s²", "D) 15.2 m/s²"},
                                {"A) Electromagnetic force", "B) Weak nuclear force", "C) Gravitational force", "D) Strong nuclear force"},
                                {"A) CO₂", "B) H₂O", "C) NaCl", "D) CH₄"},
                                {"A) Oxygen", "B) Carbon dioxide", "C) Nitrogen", "D) Hydrogen"},
                                {"A) Ribosome", "B) Mitochondrion", "C) Nucleus", "D) Golgi apparatus"},
                                {"A) Liver", "B) Heart", "C) Skin", "D) Brain"},
                                {"A) Venus", "B) Mercury", "C) Mars", "D) Jupiter"},
                                {"A) Andromeda", "B) Sagittarius A*", "C) Betelgeuse", "D) Cygnus X-1"},
                                {"A) Sedimentary", "B) Igneous", "C) Metamorphic", "D) Fossilized"},
                                {"A) Nitrogen", "B) Oxygen", "C) Carbon dioxide", "D) Argon"}};
    std::string answerKey[] = {"A", "C", "C", "B", "B", "C", "A", "B", "B", "A"};
    int sizeOfQuestions = sizeof(questions) / sizeof(questions[0]);
    int sizeOfChoices = sizeof(choices[0]) / sizeof(choices[0][0]);
    std::string answer;
    int score = 0;

    std::cout << sizeOfQuestions << " " << sizeOfChoices;
    for (int i = 0; i < sizeOfQuestions; i++)
    {
        std::cout << questions[i] << "\n";
        for (int j = 0; j < sizeOfChoices; j++)
        {
            std::cout << choices[i][j] << "\n";
        }
        std::cout << "Enter your answer: ";
        std::cin >> answer;
        for (int i = 0; i < answer.length(); i++)
        {
            answer[i] = std::toupper(answer[i]);
        }
        while (answer != "A" && answer != "B" && answer != "C" && answer != "D")
        {
            std::cout << "(not in choices)\n";
            std::cout << "Enter your answer: ";
            std::cin >> answer;
            for (int i = 0; i < answer.length(); i++)
            {
                answer[i] = std::toupper(answer[i]);
            }
        }
        if (answer == answerKey[i])
        {
            std::cout << "Correct!\n";
            score++;
        }
        else
        {
            std::cout << "Wrong!\n";
        }
        std::cout << "\n\n";
    }
    std::cout << "Total Score: " << score << " /" << sizeOfQuestions << "\n";
    std::cout << "Percentage: " << ((double)score / sizeOfQuestions) * 100 << "%";

    return 0;
}