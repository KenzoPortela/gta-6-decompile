#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420be5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420be5f0(struct class_1465cef20 *a1, struct s_1420be5f0_1 *a2, struct s_1420be5f0_2 *a3, struct s_145392fe0_0 *a4)
{
    uint64_t rbp;
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3, v4;
    float v5;
    bool v6;
    uint8_t v7;
    uint32_t v8, v15;
    uint64_t v9, v10, v11, v13;
    struct s_1420be5f0_35 *v12;
    struct s_140066b50_0 *v14;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint8_t local_88[28];
    uint128_t local_68;

    v1 = (struct s_144e409c0_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_a0 = 0x4096b852c096b852;
    *(uint32_u *)&local_a0[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_88[12] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)&local_a0[12] = 0x200000006;
    *(uint32_u *)&local_a0[20] = 1;
    if (a3 == NULL || (a3->f0x18_8 & 0x20) == 0) {
        v2 = *(uint128_t *)((void *)a2 + 80);
        sub_144e409c0(v1, &local_68);
        v3 = v_shuffle32x4(v_fmul32x4(v2, local_68), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = v5 > 1.0f;
        v7 = -1.0f > v5;
        v8 = (rbp & 0xffffffffffffff00) | v7;
        sub_1453a0550(local_88, 2, 5, (v6 | v7) ^ 1);
        sub_1453a0550(local_88, 2, 6, v6);
        v9 = 2;
        v10 = 7;
        v11 = v8;
    } else {
        v12 = (struct s_1420be5f0_35 *)sub_145234970(a2, 0, 0);
        if (v12 == NULL) {
            return;
        }
        v13 = sub_144e6ea40(v12->f0x9c_32);
        if (v13 != 0) {
            v14 = (struct s_140066b50_0 *)sub_144e6e9f0(v13);
            if ((uint8_t)sub_140066b50(v14, 0x32b6d5379) != 0) {
                v15 = 7;
            } else {
                sub_14013fb30(v14, &local_a4, 0x34ff6ed84);
                if (local_a4 == 0x5577ab18) {
                    v15 = 6;
                } else {
                    sub_14013fb30(v14, &local_a4, 0x34ff6ed84);
                    if (local_a4 != 0x48a35826) goto L_b15;
                    v15 = 5;
                }
            }
            a1->f0x28_32 = v15;
        }
    L_b15:
        v9 = 2;
        v10 = a1->f0x28_32;
        v11 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    sub_1453a0550(local_88, v9, v10, v11);
    sub_145392fb0(a4, local_a0, 1);
    return;
}
