#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5080.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_1447b5080(uint128_t a1, struct s_1447b5080_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x40c00000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003d4ccccd;
        a2->f0x10_32 = 0;
        a1 = u128(0x3f8000003d4ccccd, 0x40c00000);
    }
    return a1;
}
