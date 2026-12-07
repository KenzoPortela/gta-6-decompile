#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6690.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_142ba6690(void *a1, struct s_142ba6690_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)(a1 - 64);
        a2->f0x18_8 = *(uint8_t *)(a1 - 48);
        a2->f0x0_64 = (uint64_t)&g_14668c330;
        a2->f0x20_64 = 0;
        sub_144e2aaa0((void *)a2 + 32, *(uint64_u *)(a1 - 40), 1);
        *(v256_u *)((void *)a2 + 40) = *(v256_u *)(a1 - 32);
        a2->f0x0_64 = (uint64_t)&g_1465605f0;
        a2->f0x48_64 = (uint64_t)&g_146560640;
    }
    return;
}
