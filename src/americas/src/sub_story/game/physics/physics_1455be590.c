#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455be590(struct s_1455be590_0 *a1, struct s_1455be590_1 *a2, struct s_1455be590_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a1;
        v3 = a1->f0x10_64;
        v4 = a3->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint128_t *)a1;
        v1 = *(uint128_t *)a3;
        v4 = a3->f0x10_64;
        v3 = a1->f0x10_64;
    }
    *(uint128_t *)a2 = v2 | v1;
    a2->f0x10_64 = v4 | v3;
    return;
}
