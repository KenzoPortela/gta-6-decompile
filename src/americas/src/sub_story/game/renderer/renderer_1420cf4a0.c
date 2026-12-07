#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420cf4a0(void *a1)
{
    void *v1;
    uint128_t v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1420cf4a0_35 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint128_t *)a1;
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(uint64_u *)v1 + 4792;
        v5 = *(ptr_u *)v4;
        v5->f0x6c4_8 = v5->f0x6c4_8 | 1;
        *(uint128_t *)((void *)v5 + 1600) = v2;
        if (v3 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
            if (v5->f0x6c4_32 == 0) {
                if (v5->f0x6c0_32 == v5->f0x6c8_32) {
                    return;
                }
            }
        }
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        *(uint128_t *)((void *)v5 + 1600) = *(uint128_t *)a1;
        v5->f0x6c4_8 = v5->f0x6c4_8 | 1;
    }
    sub_144fa3ae0(v5); return;
}
