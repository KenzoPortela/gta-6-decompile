#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"

int8_t sub_1401ad1b0(uint64_t a1, void *a2, uint64_t a3)
{
    uint8_t local_10;
    uint8_t local_8;

    local_10 = 1;
    local_8 = 2;
    sub_144e74b90(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 6, (a3 & 0xffffffffffffff00) | 255);
    return 1;
}
