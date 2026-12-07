#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144f16960(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1128);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v3 + 1056) == (uint64_t)a1), 1)) {
            return 1;
        }
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                v6 = v1;
                break;
            }
            v6 = v5 + 1;
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v5 << 3) + 1064) == (uint64_t)a1) break;
            v5 = v6;
        }
        v2 = v6 < v1;
    }
    return v2;
}
