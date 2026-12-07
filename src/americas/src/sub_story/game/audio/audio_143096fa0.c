#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143096fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_14017d340.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/text/text_140b5f2c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"

void sub_143096fa0(struct s_143096fa0_0 *a1)
{
    struct s_143096fa0_32 *v1;
    uint32_t v2;
    struct s_143096fa0_33 *v3;
    uint64_t v4, v6;
    struct s_14017d340_0 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_143096fa0_34 *v16;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = (struct s_143096fa0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143096fa0_33 *)sub_140b5f2c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14017d340_0 *)sub_144e6e9f0(v4);
    local_a8 = u128(0x3f80000000000000, 0x0);
    v6 = sub_1404b8f60(v5, 0x2b4cac3e, &local_a8);
    if ((uint8_t)sub_1443b5ce0(v3->f0x1c0_32, v3->f0x1c4_32, v1) == 0) {
        if ((uint8_t)v6 != 0) {
            sub_14017d340(v5, 0x2b4cac3e);
            a1->f0x554_8 = 0;
        }
    } else if ((uint8_t)v6 == 0) {
        if ((uint8_t)sub_1443b63b0(v3->f0x1dc_32) == 0) {
            if ((uint8_t)sub_1443b63d0(v3) == 0) {
                return;
            }
            local_b9 = 1;
            sub_1443b6420(v3, &local_b8, v1, (void *)a1 + 1364, &local_b9);
            if (local_b9 == 0) {
                a1->f0x554_8 = 0;
            } else if (a1->f0x554_8 == 0) {
                local_88 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_88, &local_68);
                v7 = *(uint128_t *)((void *)v1 + 80);
                v8 = v_fsub32x4(local_b8, local_68);
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint8_t *)&local_58[24] = 2;
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                local_98 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(rsqrtps(v15), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7));
                sub_1452444e0(local_58, &local_98);
                sub_144fb8210(local_58, local_78, 1);
                sub_140341750(v5, 0x2b4cac3e, local_78, 0x8000);
            }
        } else {
            sub_1443b5d70(v3, v1);
            v16 = (struct s_143096fa0_34 *)sub_144e371c0(v1->f0x9c_32);
            if (v16 != NULL) {
                v16->f0x62_8 = 1;
            }
        }
    } else if (a1->f0x554_8 == 0) {
        v17 = local_a8;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        local_b8 = v17;
        sub_145244870(local_58, &local_b8);
        sub_144fb81a0(local_58, &local_b8, 1);
        v18 = *(uint128_t *)((void *)v1 + 80);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), local_b8), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (0.2f > 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            sub_14017d340(v5, 0x2b4cac3e);
        }
    }
    return;
}
