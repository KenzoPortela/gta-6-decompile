#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_142d011c0.h"
#include "americas/src/sub_story/game/task/ai_142d01510.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1400f8c10(void *a1, struct s_1400f8c10_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v7, v8, v9;
    struct s_1400f8c10_34 *v4;
    uint32_t v5;
    struct s_1400f8c10_35 *v6;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32 == 0;
    }
    if (v1 != 0 && a2->f0x18_32 == 0 && a2->f0x1c_32 == 0 && a2->f0x20_64 == 0 && a2->f0x28_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 48))) & 7) == 0 && a2->f0x40_8 == 0) {
            return 0;
        }
    }
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76d7c;
    *(uint64_u *)&local_248[88] = 0x20000006d;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_309[65] = 0;
    *(uint64_u *)&local_309[81] = 0;
    v3 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint32_u *)&local_248[60] = 32;
    *(uint64_u *)&local_248[96] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = a2;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_142d01510;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
    sub_145024b40(local_248, local_330);
    v4 = *(ptr_u *)&local_330[8];
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_1400f8c10_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 5);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = sub_142d011c0(v6->f0x8c_32);
            if (v7 == 0) {
                v5 = 0;
            } else {
                v5 = ((uint64_t)local_330 & 0xffffffffffffff00) | 1;
                if (a3 != NULL) {
                    *(uint64_u *)a3 = v7;
                }
            }
        }
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    v8 = *(uint64_u *)&local_2a1[81];
    if (v8 != 0) {
        ((fn_t)v8)(v3);
    }
    v9 = *(uint64_u *)&local_309[81];
    if (v9 == 0) {
        return v5;
    }
    ((fn_t)v9)((uint64_t)local_309 & 0xfffffffffffffff0);
    return v5;
}
