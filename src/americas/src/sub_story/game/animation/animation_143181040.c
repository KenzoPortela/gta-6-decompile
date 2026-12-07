#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143181040.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/animation/animation_142ba6690.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_143181040(uint64_t a1, struct s_143181040_1 *a2, struct s_143181040_2 *a3)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)((void *)a3 + 8);
        a2->f0x18_8 = a3->f0x18_8;
        a2->f0x0_64 = (uint64_t)&g_14668c330;
        a2->f0x20_64 = 0;
        sub_144e2aaa0((void *)a2 + 32, a3->f0x20_64, 1);
        *(v256_u *)((void *)a2 + 40) = *(v256_u *)((void *)a3 + 40);
        a2->f0x48_64 = a3->f0x48_64;
        a2->f0x0_64 = (uint64_t)&g_14668c2b0;
        a2->f0x50_64 = (uint64_t)&g_14668c300;
    }
    return;
}
