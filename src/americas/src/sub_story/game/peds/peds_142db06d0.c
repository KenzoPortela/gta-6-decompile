#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db06d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142db06d0(struct s_142db06d0_0 *a1, struct s_142db06d0_1 *a2, void *a3)
{
    uint8_t v1, v2;

    a1->f0x20_64 = (uint64_t)a3;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v1 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}
