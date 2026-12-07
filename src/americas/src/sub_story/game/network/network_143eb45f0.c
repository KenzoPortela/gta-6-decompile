#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb45f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140dd2cf0_0 *sub_143eb45f0(uint32_t a1)
{
    void *v1, *v10, *v18, *v19, *v20;
    struct s_143eb45f0_35 *v2;
    struct s_143eb45f0_38 *v3;
    uint64_t v4, v8, v9, v12, v13, v15, v16, v17;
    struct s_143eb45f0_36 *v5, *v7;
    uint32_t v6, v11, v14;
    struct s_140dd2cf0_0 *v21;
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_143eb45f0_35 *)VCALL(v1, 4)(v1);
    if ((int32_t)a1 < 0) {
        if ((a1 >> 30) & 1) {
            v3 = (struct s_143eb45f0_38 *)sub_1414a2270(a1);
        } else {
            v4 = a1 & 0x3fffffff;
            v3 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        }
    } else {
        v5 = (struct s_143eb45f0_36 *)v2->f0x148_64;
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
                v8 = v11 > a1 ? v9 : ~v9 + v8;
                v7 = (struct s_143eb45f0_36 *)(v11 <= a1 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v3 = NULL;
        } else {
            v12 = a1 - v7->f0x10_32;
            v3 = (struct s_143eb45f0_38 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if ((int32_t)v3->f0x6c_32 <= -1) {
                v13 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
                v14 = *(uint32_u *)&g_14aae3870 - 1;
                v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v16 = *(uint64_u *)&g_14aae3878;
                v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v14;
                v18 = *(ptr_u *)(v16 + (v17 << 4));
                if (v18 != NULL && v18 != v3) {
                    v19 = (void *)(v16 + 16);
                    do {
                        v17 = (uint32_t)(((v17 << 4) + (uint64_t)v19 - v16) >> 4) & v14;
                        v20 = *(ptr_u *)(v16 + (v17 << 4));
                    } while (v20 != NULL && v20 != v3);
                }
                v3 = *(ptr_u *)(v16 + (v17 << 4) + 8);
            }
        }
    }
    local_14 = 0xffff;
    v21 = (struct s_140dd2cf0_0 *)sub_1412d1d40(v3, 0);
    sub_140bccb60(v21, &local_14, 4);
    sub_140dd2cf0(v21, (__clobbered_rdx & 0xffffffffffffff00) | 5);
    return v21;
}
