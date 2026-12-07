#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdd30.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141acdb30(struct s_141acdb30_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v10;
    struct s_141acdb30_35 *v2;
    struct s_141acdb30_38 *v3;
    uint64_t v4, v8, v9, v12;
    struct s_141acdb30_36 *v5, *v7;
    uint32_t v6, v11, v15, v16;
    struct s_1412d1d40_16 *v13;
    bool v14;
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_141acdb30_35 *)VCALL(v1, 4)(v1);
    if ((int32_t)a3 < 0) {
        if ((a3 >> 30) & 1) {
            v3 = (struct s_141acdb30_38 *)sub_1414a2270(a3);
        } else {
            v4 = a3 & 0x3fffffff;
            v3 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        }
    } else {
        v5 = (struct s_141acdb30_36 *)v2->f0x148_64;
        v6 = v2->f0x144_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v7 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(v10 + 20);
                v8 = v11 > a3 ? v9 : ~v9 + v8;
                v7 = (struct s_141acdb30_36 *)(v11 <= a3 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v3 = NULL;
        } else {
            v12 = a3 - v7->f0x10_32;
            v3 = (struct s_141acdb30_38 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if ((int32_t)v3->f0x6c_32 < 0) {
                v3 = *(ptr_u *)(sub_143345820(v3) + 8);
            }
        }
    }
    v13 = (struct s_1412d1d40_16 *)sub_1412d1d40(v3, 0);
    v14 = v13 == NULL;
    if (v14) {
        sub_141acdd30(local_48, 0, a2);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0xffffffff;
        v13 = NULL;
        v15 = 0xffffffff;
        v16 = 0xffffffff;
    } else {
        v16 = (uint32_t)sub_145171ec0(v13);
        sub_141acdd30(local_48, v13, a2);
        v15 = (uint32_t)sub_145171ec0(v13);
        a1->f0x0_64 = (uint64_t)v13;
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v13);
    }
    a1->f0x10_64 = (uint64_t)v13;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    sub_14192d780((void *)a1 + 24, local_48);
    if (v14) {
        sub_140d95680(local_48);
    } else {
        sub_145171ef0(v15);
        sub_140d95680(local_48);
        sub_145171ef0(v16);
    }
    return;
}
