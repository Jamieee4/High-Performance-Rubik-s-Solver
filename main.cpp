#include <bits/stdc++.h>
//#include "Model/RubiksCube3dArray.cpp"
//#include "Model/RubiksCube1dArray.cpp"
#include "Model/RubiksCubeBitboard.cpp"
#include "Solver/DFSSolver.h"
#include "Solver/BFSSolver.h"
#include "Solver/IDDFSSolver.h"
#include "Solver/IDAstarSolver.h"
//#include "PatternDatabases/CornerPatternDatabase.h"
#include "PatternDatabases/CornerDBMaker.h"
#include <chrono>

using namespace std;

void printMenu() {
    cout << "\n========== Rubik's Cube Solver ==========\n";
    cout << "1. Solve a randomly shuffled cube\n";
    cout << "2. Input custom cube state (not implemented)\n";
    cout << "3. Test different solvers\n";
    cout << "4. Create/Update Pattern Database\n";
    cout << "5. Exit\n";
    cout << "=========================================\n";
    cout << "Enter your choice: ";
}

void printSolverMenu() {
    cout << "\n========== Choose Solver ==========\n";
    cout << "1. DFS Solver (for shallow shuffles)\n";
    cout << "2. BFS Solver\n";
    cout << "3. IDDFS Solver\n";
    cout << "4. IDA* Solver (recommended)\n";
    cout << "===================================\n";
    cout << "Enter your choice: ";
}

int main() {
//    RubiksCube3dArray object3DArray;
//    RubiksCube1dArray object1dArray;
//    RubiksCubeBitboard objectBitboard;
//
//    object3DArray.print();
//
//    if (object3DArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (object1dArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (objectBitboard.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    objectBitboard.u();
//    object3DArray.u();
//    object1dArray.u();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.l();
//    object3DArray.l();
//    object1dArray.l();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.f();
//    object3DArray.f();
//    object1dArray.f();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.r();
//    object3DArray.r();
//    object1dArray.r();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.b();
//    object3DArray.b();
//    object1dArray.b();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.d();
//    object3DArray.d();
//    object1dArray.d();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    if (object3DArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (object1dArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (objectBitboard.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    objectBitboard.dPrime();
//    object3DArray.dPrime();
//    object1dArray.dPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.bPrime();
//    object3DArray.bPrime();
//    object1dArray.bPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.rPrime();
//    object3DArray.rPrime();
//    object1dArray.rPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.fPrime();
//    object3DArray.fPrime();
//    object1dArray.fPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.lPrime();
//    object3DArray.lPrime();
//    object1dArray.lPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    objectBitboard.uPrime();
//    object3DArray.uPrime();
//    object1dArray.uPrime();
//    objectBitboard.print();
//    object3DArray.print();
//    object1dArray.print();
//
//    if (object3DArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (object1dArray.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";
//
//    if (objectBitboard.isSolved()) cout << "SOLVED\n\n";
//    else cout << "NOT SOLVED\n\n";

    // Create two Cubes ------------------------------------------------------------------------------------------

//    RubiksCube3dArray cube1;
//    RubiksCube3dArray cube2;

//    RubiksCube1dArray cube1;
//    RubiksCube1dArray cube2;

//    RubiksCubeBitboard cube1;
//    RubiksCubeBitboard cube2;


//  Equality and assignment of cubes --------------------------------------------------------------------------

//    if(cube1 == cube2) cout << "Is equal\n";
//    else cout << "Not Equal\n";
//
//    cube1.randomShuffleCube(1);
//
//    if(cube1 == cube2) cout << "Is equal\n";
//    else cout << "Not Equal\n";
//
//    cube2 = cube1;
//
//    if(cube1 == cube2) cout << "Is equal\n";
//    else cout << "Not Equal\n";


//  Unordered_map of Cubes  ------------------------------------------------------------------------------------


//    unordered_map<RubiksCube3dArray, bool, Hash3d> mp1;

//    unordered_map<RubiksCube1dArray, bool, Hash1d> mp1;

//    unordered_map<RubiksCubeBitboard, bool, HashBitboard> mp1;
//
//    mp1[cube1] = true;
//    cube2.randomShuffleCube(8);
//    if (mp1[cube1]) cout << "Cube1 is present\n";
//    else cout << "Cube1 is not present\n";
//
//    if (mp1[cube2]) cout << "Cube2 is present\n";
//    else cout << "Cube2 is not present\n";
//

// DFS Solver Testing __________________________________________________________________________________________
//    RubiksCube3dArray cube;
//    cube.print();
//
//    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffleCube(6);
//    for (auto move: shuffle_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    cube.print();
//
//    DFSSolver<RubiksCube3dArray, Hash3d> dfsSolver(cube, 8);
//    vector<RubiksCube::MOVE> solve_moves = dfsSolver.solve();
//
//    for (auto move: solve_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    dfsSolver.rubiksCube.print();


//BFS Solver -----------------------------------------------------------------------------------------------------
//    RubiksCubeBitboard cube;
//    cube.print();
//
//    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffleCube(6);
//    for(auto move: shuffle_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    cube.print();
//
//    BFSSolver<RubiksCubeBitboard, HashBitboard> bfsSolver(cube);
//    vector<RubiksCube::MOVE> solve_moves = bfsSolver.solve();
//
//    for(auto move: solve_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    bfsSolver.rubiksCube.print();

// IDDFS Solver ----------------------------------------------------------------------------------------------------
//    RubiksCubeBitboard cube;
//    cube.print();
//
//    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffleCube(7);
//    for (auto move: shuffle_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    cube.print();
//
//    IDDFSSolver<RubiksCubeBitboard, HashBitboard> iddfsSolver(cube, 7);
//    vector<RubiksCube::MOVE> solve_moves = iddfsSolver.solve();
//
//    for (auto move: solve_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    iddfsSolver.rubiksCube.print();

// IDA* SOLVER ---------------------------------------------------------------------------------------------------
//    RubiksCubeBitboard cube;
//    cube.print();
//
//    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffleCube(5);
//    for (auto move: shuffle_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    cube.print();
//
//    IDAstarSolver<RubiksCubeBitboard, HashBitboard> idAstarSolver(cube);
//    vector<RubiksCube::MOVE> solve_moves = idAstarSolver.solve();
//    for (auto move: solve_moves) cout << cube.getMove(move) << " ";
//    cout << "\n";
//    idAstarSolver.rubiksCube.print();

// CornerPatternDatabase Testing ---------------------------------------------------------------------------------

//    CornerPatternDatabase cornerDB;
//    RubiksCubeBitboard cube;
//    cube.print();
//
//    cout << (int)cornerDB.getNumMoves(cube) << "\n";
//
//    cornerDB.setNumMoves(cube, 5);
//
//    cout << (int)cornerDB.getNumMoves(cube) << "\n";
//
//    cube.randomShuffleCube(1);
//    cube.print();
//    cout << (int)cornerDB.getNumMoves(cube) << "\n";
//
//    cornerDB.setNumMoves(cube, 6);
//
//    cout << (int)cornerDB.getNumMoves(cube) << "\n";


// CornerDBMaker Testing --------------------------------------------------------------------------
    string fileName = "Databases/cornerDepth5V1.txt";

//    Code to create Corner Database
//    CornerDBMaker dbMaker(fileName, 0x99);
//    dbMaker.bfsAndStore();

    int choice;
    
    while (true) {
        printMenu();
        cin >> choice;
        
        if (choice == 5) {
            cout << "Exiting... Thank you!\n";
            break;
        }
        
        switch (choice) {
            case 1: {
                cout << "\nHow many random moves to shuffle? (recommended: 5-15): ";
                int shuffleCount;
                cin >> shuffleCount;
                
                RubiksCubeBitboard cube;
                cout << "\nInitial solved cube:\n";
                cube.print();
                
                cout << "\nShuffling cube with " << shuffleCount << " random moves...\n";
                auto shuffleMoves = cube.randomShuffleCube(shuffleCount);
                
                cout << "Shuffle moves: ";
                for (auto move: shuffleMoves) cout << cube.getMove(move) << " ";
                cout << "\n\nShuffled cube:\n";
                cube.print();
                
                vector<RubiksCube::MOVE> solveMoves;
                auto start = chrono::high_resolution_clock::now();
                
                if (shuffleCount <= 10) {
                    cout << "\nSolving using IDA* algorithm...\n";
                    IDAstarSolver<RubiksCubeBitboard, HashBitboard> solver(cube, fileName);
                    solveMoves = solver.solve();
                    
                    auto end = chrono::high_resolution_clock::now();
                    auto duration = chrono::duration_cast<chrono::milliseconds>(end - start);
                    
                    cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                    cout << "Time taken: " << duration.count() << " ms\n";
                    cout << "Solution: ";
                    for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                    cout << "\n\nSolved cube:\n";
                    solver.rubiksCube.print();
                } else {
                    cout << "\nUsing BFS solver for deep shuffle (>" << 10 << " moves)...\n";
                    cout << "This guarantees finding the optimal solution but may use more memory.\n";
                    
                    BFSSolver<RubiksCubeBitboard, HashBitboard> bfsSolver(cube);
                    solveMoves = bfsSolver.solve();
                    
                    auto end = chrono::high_resolution_clock::now();
                    auto duration = chrono::duration_cast<chrono::milliseconds>(end - start);
                    
                    cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                    cout << "Time taken: " << duration.count() << " ms\n";
                    cout << "Solution: ";
                    for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                    cout << "\n\nSolved cube:\n";
                    bfsSolver.rubiksCube.print();
                }
                
                break;
            }
            
            case 2: {
                cout << "\nCustom cube input not yet implemented.\n";
                break;
            }
            
            case 3: {
                printSolverMenu();
                int solverChoice;
                cin >> solverChoice;
                
                cout << "\nHow many random moves to shuffle? ";
                int shuffleCount;
                cin >> shuffleCount;
                
                RubiksCubeBitboard cube;
                cout << "\nInitial solved cube:\n";
                cube.print();
                
                auto shuffleMoves = cube.randomShuffleCube(shuffleCount);
                cout << "\nShuffle moves: ";
                for (auto move: shuffleMoves) cout << cube.getMove(move) << " ";
                cout << "\n\nShuffled cube:\n";
                cube.print();
                
                vector<RubiksCube::MOVE> solveMoves;
                
                switch (solverChoice) {
                    case 1: {
                        if (shuffleCount > 8) {
                            cout << "\nWarning: DFS solver is only efficient for shallow shuffles (<=8 moves)\n";
                            cout << "Continue anyway? (y/n): ";
                            char cont;
                            cin >> cont;
                            if (cont != 'y' && cont != 'Y') break;
                        }
                        cout << "\nSolving using DFS...\n";
                        DFSSolver<RubiksCubeBitboard, HashBitboard> dfsSolver(cube, shuffleCount + 2);
                        solveMoves = dfsSolver.solve();
                        if (!solveMoves.empty()) {
                            cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                            cout << "Solution: ";
                            for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                            cout << "\n\nSolved cube:\n";
                            dfsSolver.rubiksCube.print();
                        } else {
                            cout << "\nNo solution found within depth limit.\n";
                        }
                        break;
                    }
                    
                    case 2: {
                        cout << "\nSolving using BFS...\n";
                        BFSSolver<RubiksCubeBitboard, HashBitboard> bfsSolver(cube);
                        solveMoves = bfsSolver.solve();
                        cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                        cout << "Solution: ";
                        for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                        cout << "\n\nSolved cube:\n";
                        bfsSolver.rubiksCube.print();
                        break;
                    }
                    
                    case 3: {
                        cout << "\nSolving using IDDFS...\n";
                        IDDFSSolver<RubiksCubeBitboard, HashBitboard> iddfsSolver(cube, shuffleCount + 2);
                        solveMoves = iddfsSolver.solve();
                        cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                        cout << "Solution: ";
                        for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                        cout << "\n\nSolved cube:\n";
                        iddfsSolver.rubiksCube.print();
                        break;
                    }
                    
                    case 4: {
                        cout << "\nSolving using IDA*...\n";
                        IDAstarSolver<RubiksCubeBitboard, HashBitboard> idaStarSolver(cube, fileName);
                        solveMoves = idaStarSolver.solve();
                        cout << "\nSolution found! Number of moves: " << solveMoves.size() << "\n";
                        cout << "Solution: ";
                        for (auto move: solveMoves) cout << cube.getMove(move) << " ";
                        cout << "\n\nSolved cube:\n";
                        idaStarSolver.rubiksCube.print();
                        break;
                    }
                    
                    default:
                        cout << "\nInvalid choice!\n";
                }
                break;
            }
            
            case 4: {
                cout << "\nPattern Database Creation\n";
                cout << "Current database: " << fileName << "\n";
                cout << "Warning: Creating a new database may take several minutes.\n";
                cout << "Create new database with depth 8? (y/n): ";
                char create;
                cin >> create;
                
                if (create == 'y' || create == 'Y') {
                    string newFileName = "Databases/cornerDepth8V1.txt";
                    cout << "\nCreating pattern database to depth 8...\n";
                    cout << "This will take some time. Please wait...\n";
                    
                    CornerDBMaker dbMaker(newFileName, 0xFF);
                    auto start = chrono::high_resolution_clock::now();
                    
                    if (dbMaker.bfsAndStore()) {
                        auto end = chrono::high_resolution_clock::now();
                        auto duration = chrono::duration_cast<chrono::seconds>(end - start);
                        
                        cout << "Database created successfully!\n";
                        cout << "Time taken: " << duration.count() << " seconds\n";
                        cout << "Use the new database? (y/n): ";
                        char useNew;
                        cin >> useNew;
                        if (useNew == 'y' || useNew == 'Y') {
                            fileName = newFileName;
                            cout << "Now using: " << fileName << "\n";
                        }
                    } else {
                        cout << "Failed to create database.\n";
                    }
                }
                break;
            }
            
            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    }
    
    return 0;
}