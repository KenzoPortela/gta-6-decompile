#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431811f0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/animation/animation_142ba6690.h"
#include "americas/src/sub_story/game/animation/animation_143181040.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_1431811f0(void *a1, struct s_1431811f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)(a1 - 72);
        a2->f0x18_8 = *(uint8_t *)(a1 - 56);
        a2->f0x0_64 = (uint64_t)&g_14668c330;
        a2->f0x20_64 = 0;
        sub_144e2aaa0((void *)a2 + 32, *(uint64_u *)(a1 - 48), 1);
        *(v256_u *)((void *)a2 + 40) = *(v256_u *)(a1 - 40);
        a2->f0x48_64 = *(uint64_u *)(a1 - 8);
        a2->f0x0_64 = (uint64_t)&g_14668c2b0;
        a2->f0x50_64 = (uint64_t)&g_14668c300;
    }
    return;
}
