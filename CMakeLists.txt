cmake_minimum_required(VERSION 3.10)
project(MuonSim)

find_package(corsika8 REQUIRED)

add_executable(muon_sim muon_experiment.cpp)
target_link_libraries(muon_sim CORSIKA8::CORSIKA8)