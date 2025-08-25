#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "../src/triangle.h"

TEST_CASE("Triangle perimeter calculation", "[triangle]") {
    SECTION("Right triangle (3-4-5)") {
        double perimeter = calculateTrianglePerimeter(0, 0, 3, 0, 0, 4);
        REQUIRE(perimeter == Approx(12.0));
    }

    SECTION("Equilateral triangle") {
        // Use more precise coordinates: y = sqrt(3)/2 ≈ 0.8660254037844386
        double perimeter = calculateTrianglePerimeter(0, 0, 1, 0, 0.5, 0.8660254037844386);
        REQUIRE(perimeter == Approx(3.0).epsilon(0.0001));
    }

    SECTION("Scalene triangle") {
        double perimeter = calculateTrianglePerimeter(1, 1, 4, 5, 7, 2);
        double expected = 15.3249; // Pre-calculated expected value
        REQUIRE(perimeter == Approx(expected).epsilon(0.0001));
    }
}
