#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0780.h"
#include "americas/src/sub_story/game/physics/physics_143ba0720.h"

uint128_t sub_143ba0780(uint128_t a1, struct s_143ba0780_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x58_64 = 0;
        a2->f0x60_32 = 0;
        a2->f0x68_64 = 0;
        a2->f0x70_32 = 0;
        a2->f0x78_64 = 0;
        a2->f0x80_32 = 0;
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->f0x4c_64 = 0;
        *(uint128_u *)((void *)a2 + 60) = 0;
        a1 = 0;
    }
    return a1;
}
