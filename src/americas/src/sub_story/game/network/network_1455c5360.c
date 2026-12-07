#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/system/system_14501ef40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455c5360(void)
{
    struct s_1455c5360_34 *v1;
    struct s_1455c5360_35 *v2;
    uint32_t v3, v5, v6, v7, v8, v9;
    void *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_1499ab010;
    *(uint32_u *)&g_1492ab2a8 = 0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_1492ab2ac = 0;
    v2->f0xb27_8 = 1;
    v3 = v1->f0x10_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v6 + 1;
            if ((~*(uint32_u *)(v4 + ((uint64_t)(v6 & 0x1ffff) << 2)) & v5) != 0) {
                v6 = v8;
                continue;
            }
            v9 = v7 + 1;
            if (v9 == v3) break;
            v6 = v8;
            v7 = v9;
        }
        *(uint32_u *)&g_1492ab2ac = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2->f0xb27_8 = 0;
    return;
}
