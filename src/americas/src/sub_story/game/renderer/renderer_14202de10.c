#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202de10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202de10(void)
{
    struct s_14202de10_34 *v1;
    uint16_t v2, v6;
    struct s_14202de10_35 *v3, *v7;
    uint64_t v4, v5, v8, v9, v10;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint16_u *)&g_14876f730;
    if (v2 != 0) {
        v3 = (struct s_14202de10_35 *)v1->f0x1108_64;
        v4 = *(uint64_u *)&g_14876f728;
        v5 = (uint64_t)v3 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14876f2fe;
    if (v6 != 0) {
        v7 = (struct s_14202de10_35 *)v1->f0x1108_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14876f790 + 40);
        v10 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144e2f870(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
    }
    return;
}
