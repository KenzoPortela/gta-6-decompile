#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf380.h"

uint128_t sub_1455bf380(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = (a4 ^ 1) | a3;
    if (a3 == 0) {
        a2 = 0x3f800000;
    }
    if (v1 == 0) {
        a2 = a1;
    }
    return a2;
}
