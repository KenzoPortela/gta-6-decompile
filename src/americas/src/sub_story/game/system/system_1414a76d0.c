#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"

void *sub_1414a76d0(struct class_1466503a0 *a1, void *a2, void *a3, float a4)
{
    struct s_1414a76d0_32 *v1;
    uint32_t v2, v9, v17, v32;
    struct s_1414a76d0_33 *v3;
    float v4, v5, v6, v11, v13, v15, v18, v20, v22, v26, v28, v29;
    uint128_t v7, v10, v12, v14, v16, v21, v23, v24, v25, v30, v31, v33, v34;
    struct s_1414a76d0_34 *v8;
    void *v19;
    bool v27;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint8_t local_c8[25];

    v1 = (struct s_1414a76d0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414a76d0_33 *)sub_144d9f7c0(v2);
    v4 = *(float_u *)&g_14abbef4c;
    sub_1452df890(v2, local_e8);
    v5 = *(float_u *)&local_e8[8];
    if ((~v3->f0x170_32 & 0x80002) != 0) {
        v6 = v3->f0x1654_f32 / v4;
        v7 = v3->f0x1658_32;
    } else {
        v8 = (struct s_1414a76d0_34 *)sub_144ecfea0(v3);
        v9 = v8->f0x10_32;
        local_d8 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v9, 1,   &v10);
        v11 = f32_fma(v5, a4, as_f32((uint32_t)v10));
        v12 = insert128(v10, as_u32(v11), 0, 32);
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = fmodf(v13 + v11, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        *(uint128_t *)local_c8 = 0;
        *(uint8_t *)&local_c8[24] = 2;
        sub_144e2d0f0(local_c8, v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), v12, v16), v16));
        sub_144e2c700(v3, local_c8);
        v17 = v3->f0x1404_32;
        if ((int32_t)(v17 & 0x7fffffff) <= 2139095039) {
            v3->f0x1408_32 = v17;
        }
        v6 = 0.0f;
        v7 = 0;
    }
    v18 = v5 + v6;
    if ((uint8_t)sub_14548c060(v1) == 0) {
        v19 = (void *)((uint8_t)sub_144ead890(v1) == 0 ? (uint64_t)a3 + 32 : (uint64_t)&g_146723390);
    } else {
        v19 = (void *)&g_146723390;
    }
    v20 = as_f32((uint32_t)v7) / v4;
    v21 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), *(uint128_u *)v19);
    v22 = v3->f0x1408_f32 - v3->f0x1404_f32;
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), (uint128_t)as_u32(v22), (uint128_t)as_u32(v22 + 6.2831855f)), (uint128_t)as_u32(v22 + -6.2831855f));
    v24 = v_shuffle32x4(v23, insert128(v7, as_u32(v20), 0, 32), 0, 4, -1, -1);
    v25 = v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v24, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
    v27 = f32_unordered(as_f32((uint32_t)v25), v26);
    if (f32_lessgreater(as_f32((uint32_t)v25), v26) || v27) {
        v28 = 0.0f;
    } else {
        v29 = as_f32((uint32_t)v23) / a4;
        v28 = f32_min_x86(v20, f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29));
    }
    v30 = *(uint128_t *)a3;
    v31 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v21);
    *(uint128_t *)a2 = v31;
    v32 = v3->f0x170_32;
    if ((v32 >> 21) & 1) {
        v33 = *(uint32_u *)local_e8;
        v31 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30, v31);
        *(uint128_t *)a2 = v31;
    }
    if ((v32 >> 22) & 1) {
        v34 = *(uint32_u *)&local_e8[4];
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v31);
    }
    return a2;
}
