#include <iostream>
#include <string>
#include <vector>
#include <iomanip> 

const int NUM_STUDENTS = 10;
const int NUM_TESTS = 5;

void readData(std::vector<std::string>& names, std::vector<std::vector<int>>& scores) {
    names = {"Johnson", "Aniston", "Cooper", "Gupta", "Blair", "Clark", "Kennedy", "Bronson", "Sunny", "Smith"};
    scores = {
        {85, 83, 77, 91, 76},
        {80, 90, 95, 93, 48},
        {78, 81, 11, 90, 73},
        {92, 83, 30, 69, 87},
        {23, 45, 96, 38, 59},
        {60, 85, 45, 39, 67},
        {77, 31, 52, 74, 83},
        {93, 94, 89, 77, 97},
        {79, 85, 28, 93, 82},
        {85, 72, 49, 75, 63}
    };
}

double calculateAverageAndGrade(const std::vector<int>& studentScores, char& grade) {
    int sum = 0;
    for (int score : studentScores) {
        sum += score;
    }
    double average = static_cast<double>(sum) / NUM_TESTS;
    if (average >= 90) {
        grade = 'A';
    } else if (average >= 80) {
        grade = 'B';
    } else if (average >= 70) {
        grade = 'C';
    } else if (average >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    return average;
}

void outputResults(const std::vector<std::string>& names,const std::vector<std::vector<int>>& scores,const std::vector<char>& grades,const std::vector<double>& averages,double classAverage) {
    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Student Performance Report:\n";
    std::cout << "---------------------------------------------------------\n";
    std::cout << std::setw(10) << "Name" << std::setw(15) << "Average Score" << std::setw(8) << "Grade\n";
    std::cout << "---------------------------------------------------------\n";

    for (size_t i = 0; i < names.size(); ++i) {
        std::cout << std::setw(10) << names[i] << std::setw(15) << averages[i] << std::setw(8) << grades[i] << std::endl;
    }
    std::cout << "---------------------------------------------------------\n";
    std::cout << "[Class Average: " << classAverage <<  std::endl;
    
}


int main() {
    std::vector<std::string> names;
    std::vector<std::vector<int>> scores;
    std::vector<char> grades;
    std::vector<double> studentAverages;
    double totalClassScore = 0;

    readData(names, scores);

    for (size_t i = 0; i < names.size(); ++i) {
        char studentGrade;
        double avg = calculateAverageAndGrade(scores[i], studentGrade); 
        studentAverages.push_back(avg);
        grades.push_back(studentGrade);
        totalClassScore += avg;
    }

    double classAverage = totalClassScore / names.size();

    outputResults(names, scores, grades, studentAverages, classAverage);
   
    return 0;
}