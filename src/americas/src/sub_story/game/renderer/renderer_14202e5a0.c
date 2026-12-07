#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202e5a0(void)
{
    uint16_t v1, v2, v6;
    void *v3, *v5;
    uint64_t v4, v8, v9;
    struct s_14202e5a0_34 *v7;

    v1 = *(uint16_u *)&g_14876a07a;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint16_u *)&g_14876a07a;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = sub_145250430();
        if (v2 == 0) {
            return;
        }
        v5 = v3 + 4776;
        v6 = v2;
    } else {
        v5 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = sub_145250430();
        v6 = v1;
    }
    v7 = *(ptr_u *)v5;
    v8 = (uint32_t)v6 >> 2;
    v9 = (uint64_t)v7 + (v8 << 3) + 64;
    if (*(uint64_u *)v9 != v4) {
        *(uint64_u *)v9 = v4;
        v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
        sub_144d9dcb0(v7, v6, 0);
        *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
    }
    return;
}
