#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc63e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"

void sub_144fc6090(struct s_144fc6090_0 *a1, struct s_144fc6090_1 *a2)
{
    uint32_t v1;
    struct s_144fc6090_32 *v2;
    float v3, v4, v8, v9, v11, v12;
    uint128_t v5, v6, v7, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23;
    struct s_144fc6090_34 *v10;
    struct s_144fc6090_35 *v18;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        sub_144f7ac60(a1); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144fc6090_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        sub_144f7ac60(a1); return;
    }
    if ((uint8_t)sub_144fc6390(v2) == 0) {
        sub_144f7ac60(a1); return;
    }
    if (sub_144fc63e0(a2, 0) != 0) {
        sub_144f7ac60(a1); return;
    }
    *(uint128_t *)a1 = 0;
    sub_144f7ac60(local_98);
    v3 = v2->f0x6e8_f32;
    if (v3 != -1000000.0f) {
        v4 = v2->f0x648_f32;
        if (v4 != -1000000.0f) {
            v5 = *(uint128_t *)((void *)v2 + 1760);
            v6 = *(uint128_t *)((void *)a2 + 112);
            local_48 = *(uint128_t *)((void *)v2 + 1600);
            local_38 = v6;
            local_58 = v5;
            sub_144fc6580(local_98, &local_38, v1, &local_48, &local_58);
            *(uint128_t *)a1 = *(uint128_t *)local_98;
            v7 = *(uint128_t *)((void *)v2 + 1792);
            local_78 = *(uint128_t *)((void *)v2 + 1632);
            local_68 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_88 = v7;
            sub_145180510(local_98, &local_68, &local_78, &local_88);
            if (!(*(float_u *)&local_98[8] > a1->f0x8_f32)) goto L_b16;
            *(uint128_t *)a1 = *(uint128_t *)local_98;
            goto L_b16;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v8 = v2->f0x648_f32;
        if (v8 != -1000000.0f) {
            v9 = v2->f0x668_f32;
            *(uint128_t *)local_98 = *(uint128_t *)((void *)v2 + 1632);
            if (v9 > 0.0f) {
                *(uint128_t *)a1 = *(uint128_t *)local_98;
            }
        }
    }
L_b16:
    v10 = (struct s_144fc6090_34 *)v2->f0x928_64;
    if (v10 == NULL || v10->f0xc_8 != 4) {
        v11 = v2->f0x668_f32;
        v12 = a1->f0x8_f32;
        *(uint128_t *)local_98 = *(uint128_t *)((void *)v2 + 1632);
    } else {
        sub_1401184e0(v2, local_98);
        v11 = *(float_u *)&local_98[8];
        v12 = a1->f0x8_f32;
    }
    if (v11 > v12) {
        *(uint128_t *)a1 = *(uint128_t *)local_98;
    }
    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a2) {
        a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, 0.85f);
        v13 = *(uint128_t *)a1;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        *(uint128_t *)a1 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    v18 = (struct s_144fc6090_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v18 != NULL) {
        if (0.1f > v18->f0x14a0_f32) {
            a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, 0.95f);
            v19 = *(uint128_t *)a1;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)a1 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        }
    }
    return;
}
