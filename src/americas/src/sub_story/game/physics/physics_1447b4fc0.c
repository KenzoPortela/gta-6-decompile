#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint128_t sub_1447b4fc0(uint128_t a1, struct s_1447b4fc0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x40c000003e800000;
        *(uint64_u *)((void *)a2 + 8) = 0x3d4ccccd00000000;
        a2->f0x10_64 = 0x3f800000;
        a1 = u128(0x3d4ccccd00000000, 0x40c000003e800000);
    }
    return a1;
}
