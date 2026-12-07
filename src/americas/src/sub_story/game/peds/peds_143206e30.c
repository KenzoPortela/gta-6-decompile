#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

void sub_143206e30(struct s_143206e30_0 *a1, void *a2, struct s_143206e30_2 *a3)
{
    void *v1, *v13;
    uint32_t v2, v11, v14;
    uint64_t v3, v4, v10;
    struct s_140140130_0 *v5;
    struct s_143206e30_32 *v6;
    struct s_143206e30_33 *v7;
    struct s_143206e30_34 *v8;
    struct s_145310bd0_0 *v9;
    int32_t v12;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_14027f120_0 *v39;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    v1 = (void *)a1 + 16;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(v1 + 8) = 0x7f8000007f800000;
    a1->f0x20_32 = 0x7f7fffff;
    a1->f0x24_16 = 0;
    v2 = a3->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140140130_0 *)sub_144e6e9f0(v4);
    }
    v6 = (struct s_143206e30_32 *)sub_1450bd950(v2);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_143206e30_33 *)v6->f0x2148_64;
    }
    v8 = (struct s_143206e30_34 *)VCALL(a2, 1)(a2);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_145310bd0_0 *)sub_144fbbe70(v8->f0x9c_32);
    }
    if (v3 == 0 || v5 == NULL || v7 == NULL || v9 == NULL) {
        return;
    }
    *(ptr_u *)&local_168[16] = v5;
    v10 = sub_140140130(v5, 0xbbe1b626, local_f8);
    v11 = *(uint32_u *)local_f8;
    sub_144fb81a0(sub_144ecfea0(v3), local_178, 1);
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, local_168);
    v12 = v7->f0x308d4_32;
    if (v12 >= 1) {
        v13 = (void *)v7 + 0x308e0;
        if (((uint8_t)v10 & (v11 == 0)) != 1) {
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_1451ba8a0(v13 + (int64_t)v12 * 80 - 80, local_178, local_f8);
            v14 = v7->f0x308d4_32;
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_144e2cfb0(v13 + (uint64_t)(v14 - 1) * 80, local_128, local_f8);
            v15 = *(uint128_t *)local_128;
        } else {
            *(uint128_t *)local_f8 = 0;
            sub_1451ba8a0(v13, local_128, local_f8);
            *(uint128_t *)local_f8 = 0;
            *(uint128_t *)local_178 = *(uint128_u *)local_128 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144e2cfb0(v13, local_128, local_f8);
            v15 = *(uint128_t *)local_128;
        }
        *(uint128_t *)local_168 = v15;
    }
    *(uint32_u *)&local_178[8] = 0;
    v16 = *(uint128_t *)local_178;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    sub_145310bd0(v9, local_f8);
    v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (0.2f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return;
    }
    local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1432000d0(a3, v8, &local_138, &local_148);
    v24 = local_138;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v25 = local_148;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v26 = *(uint128_t *)local_168;
    v27 = v_fsub32x4(v25, v26);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_shuffle32x4(v_fmul32x4(v21, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27)), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
        return;
    }
    v34 = v_fsub32x4(v24, v26);
    if (!(as_f32((uint32_t)(v_shuffle64x2(v34, v34, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f)) {
        local_b8 = v21;
        sub_1452445a0(local_128, &local_b8);
        v35 = *(uint128_t *)local_128;
        v36 = *(uint128_t *)&local_128[32];
        v37 = *(uint128_t *)&local_128[16];
        v38 = (uint32_t)v24;
        v39 = *(ptr_u *)&local_168[16];
        *(uint32_u *)local_128 = 0x3f800000;
        v40 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
        v44 = (uint32_t)v26;
        v45 = v_shuffle32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0))))))));
        v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
        sub_14027f120(v39, 0x177813e99, local_128);
        local_17c = 0x3f800000;
        sub_14027f120(v39, 0x1bc5e5f40, &local_17c);
        if (!(as_f32((uint32_t)v47) > *(float_u *)local_128)) {
            v48 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v48) > as_f32(local_17c))) {
                v49 = local_138;
                v50 = local_148;
                a1->f0x24_8 = 1;
                a1->f0x20_32 = v47;
                local_14c = 0x3f800000;
                *(uint128_t *)a1 = v49;
                *(uint128_t *)v1 = v50;
                sub_14027f120(v39, 0x18aacd812, &local_14c);
                local_150 = 0x3f333333;
                sub_14027f120(v39, 0x1ee7d2889, &local_150);
                a1->f0x25_8 = (uint8_t)(v_fcmp_ole32x4(v47, (uint128_t)local_14c) & v_fcmp_ole32x4(v48, (uint128_t)local_150)) & 1;
            }
        }
    }
    return;
}
