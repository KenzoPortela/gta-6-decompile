#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451faac0(uint64_t a1)
{
    void *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v8;
    uint8_t v5;
    int32_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        a1 = (uint32_t)a1;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = ((uint64_t)*(uint8_t *)v2 << 2) + (uint64_t)g_149c3b770;
        v4 = *(uint32_u *)v3 + 1;
        v5 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)v3 = v4;
        if (v5 != 0) {
            v6 = v4;
        } else {
            sub_1455db994();
            v6 = *(uint32_u *)(g_149c3b770 + ((uint64_t)*(uint8_t *)v2 << 2));
        }
    } else {
        v7 = ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2) + (uint64_t)g_149c3b770;
        v8 = *(uint32_u *)v7 + 1;
        *(uint32_u *)v7 = v8;
        v6 = v8;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v6 << 2) + 4352) = a1;
    return;
}
