#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c771a0.h"

void sub_142c771a0(struct s_142c771a0_0 *a1, struct s_142c771a0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x16_64 = a2->f0x16_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x44_64 = a2->f0x44_64;
        a1->f0x4c_32 = a2->f0x4c_32;
    }
    return;
}
