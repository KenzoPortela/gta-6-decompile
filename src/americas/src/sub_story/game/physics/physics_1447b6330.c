#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6330.h"
#include "americas/src/sub_story/game/physics/physics_1447b62e0.h"

uint128_t sub_1447b6330(uint128_t a1, struct s_1447b6330_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0x3f800000;
        a2->f0x8_32 = 0x8cd31456;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->f0x20_64 = 0x3d4ccccd3d4ccccd;
        a2->f0x28_32 = 0x3d4ccccd;
        a1 = 0;
    }
    return a1;
}
