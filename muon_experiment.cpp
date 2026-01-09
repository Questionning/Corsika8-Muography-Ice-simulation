#include <corsika/framework/core/Cascade.hpp>
#include <corsika/framework/geometry/Sphere.hpp>
#include <corsika/framework/process/ProcessSequence.hpp>
#include <corsika/modules/PROPOSAL.hpp> // For muon energy loss

using namespace corsika;

int main() {
    // 1. Setup the Coordinate System
    CoordinateSystemPtr const& rootCS = get_root_CoordinateSystem();

    // 2. Define Materials (PVT and Steel)
    // Note: In C8, you define compositions by nuclear fractions
    auto pvt_comp = NuclearComposition({Code::Carbon, Code::Hydrogen}, {0.9, 0.1});
    auto steel_comp = NuclearComposition({Code::Iron}, {1.0});

    // 3. Create the Geometry Stack
    // Top Plate (Z = 20cm)
    auto topPlate = std::make_unique<Box>(Point(rootCS, {0_m, 0_m, 20_cm}), 50_cm, 50_cm, 2_cm);
    
    // Steel Block (Z = 0cm)
    auto steelBlock = std::make_unique<Box>(Point(rootCS, {0_m, 0_m, 0_m}), 50_cm, 50_cm, 15_cm);
    
    // Bottom Plate (Z = -20cm)
    auto bottomPlate = std::make_unique<Box>(Point(rootCS, {0_m, 0_m, -20_cm}), 50_cm, 50_cm, 2_cm);

    // 4. The Tracker (The "Counting" part)
    // Here we would add a StepHandler that checks if a particle is a Muon 
    // and if it has entered the specific volume IDs of our plates.
    
    return 0;
}