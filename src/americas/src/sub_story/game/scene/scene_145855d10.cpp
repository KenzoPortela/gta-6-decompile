#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145855d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/animation/animation_1418edba0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int32_t class_146670a50::vf29()
{
    if ((uint8_t)sub_145855d40(((struct s_140001440_32 *)(this->f0x10_64)), this->f0xd0_32) != 0) {
        sub_145855d90(this);
    }
    return 0;
}

int8_t sub_145855d40(struct s_145855d40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145855d40_32 *v2;

    v1 = (int32_t)(a2 << 7) >> 25;
    if (v1 != 15) {
        if (v1 <= 13) {
            if (((uint32_t)0x2a20 >> (v1 & 0x1f)) & 1) {
                return 1;
            }
        }
    } else {
        v2 = (struct s_145855d40_32 *)sub_141b3e290(a1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x15b0_8 & 6) != 0;
        }
    }
    return 0;
}

void sub_145855d90(struct class_146670a50 *a1)
{
    struct s_145855d90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5, *v7;
    struct s_1414a6cf0_3 *v6;

    v1 = (struct s_145855d90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)(v3 + 1232);
        v6 = (struct s_1414a6cf0_3 *)sub_145855e70(v2);
        sub_1414a6cf0(v5, 52, *(uint32_u *)&g_14abbef40, v6, 0xffffffff);
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1419dd470(v4) != 0 || (a1->f0x3e8_8 & 0x40) != 0) {
        sub_1418edba0(((char *)((void *)a1)) + 340, v1->f0x9c_32); return;
    }
    v7 = (void *)sub_144f99170(v1->f0x9c_32);
    if (v7 != NULL) {
        if (a1->f0x328_32 != 0) {
            if ((uint8_t)sub_140d90500(v7, a1->f0x43c_32) != 0) {
                return;
            }
        }
        sub_145855ea0(((struct s_140213100_33 *)(((char *)((void *)a1)) + 340)), v1); return;
    }
    return;
}

void *sub_145855e70(uint32_t a1)
{
    struct s_145855e70_32 *v1;
    struct s_145855e70_33 *v2;

    v1 = (struct s_145855e70_32 *)sub_141b3e2c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145855e70_33 *)sub_144de7c70(v1->f0x2a78_32);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            return (void *)v2;
        }
    }
    return NULL;
}

void sub_145855ea0(struct s_145855ea0_0 *a1, struct s_145855ea0_1 *a2)
{
    uint64_t v1, v2, v3, v16;
    uint32_t v4, v20;
    struct s_145855ea0_32 *v5;
    struct s_145855ea0_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v21, v23, v25, v27, v29;
    uint8_t v18;
    struct s_145855ea0_34 *v19;
    float v22, v24, v26, v28;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[392];
    uint8_t local_150[216];

    if ((uint8_t)sub_1458561e0(a1->f0x4_32, a2->f0x9c_32) == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x4_32 = v2 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.061035156f) + 1000;
    v4 = a2->f0x9c_32;
    v5 = (struct s_145855ea0_32 *)sub_144dd79f0(v4);
    if (v5 != NULL) {
        v6 = (struct s_145855ea0_33 *)v5->f0x11e8_64;
        if (v6 != NULL && v6->f0x2b0_8 == 1) {
            v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 0x27a0);
            local_4b8 = v7;
            sub_144dc3790(&local_4b8, &local_488);
            v9 = v_fsub32x4(v8, local_488);
            v10 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = (uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
            goto L_b7;
        }
    }
    v16 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = insert128(0x38278e85, as_u32(f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 3.9948634e-5f, 0.2617994f)), 0, 32);
    v18 = a1->f0x8_8;
    if ((v18 & 1) == 0) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v19 = (struct s_145855ea0_34 *)sub_144ecfea0(sub_144d9f7c0(v4));
    v20 = v19->f0x10_32;
    local_4c8 = *(uint128_t *)v19;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_4c8, v20, 1,   &v21);
    v22 = as_f32((uint32_t)v17) + as_f32((uint32_t)v21);
    v23 = insert128(v17, as_u32(v22), 0, 32);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v25 = fmodf(v24 + v22, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    a1->f0x8_8 = v18 ^ 1;
    v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
    v28 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), v23, v27), v27)) * 0.99999994f;
    v29 = as_u128(sinf(v28)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v29, as_u128(cosf(v28)), 0, 4, -1, -1);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
L_b7:
    sub_1452a2590(((struct s_1452a2590_0 *)(local_478)));
    *(uint32_u *)&local_478[144] = 0xe7a3fae6;
    local_4d8 = v7;
    sub_144dc3790(&local_4d8, &local_4a8);
    local_498 = v_fmuladd32x4(v15, u128(0x4248000042480000, 0x4248000042480000), local_4a8);
    sub_145338810(((struct s_1401013c0_1 *)(local_478)), &local_498);
    sub_140908a10(((struct s_140908a10_0 *)(local_2d8)), 0, 71, 4000, ((uint64_t)(local_478)), 1, 1);
    sub_1452a2530(a2, a1, ((struct s_1401013c0_1 *)(local_2d8)), 1);
    sub_1452a2430(local_150);
    sub_1452a2430(local_2f0);
    return;
}

int32_t sub_1458561e0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1458561e0_32 *v2;
    struct s_1458561e0_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_144db7770(a1) != 0) {
        return v1;
    }
    v2 = (struct s_1458561e0_32 *)sub_144dd79f0(a2);
    if (v2 != NULL) {
        v3 = (struct s_1458561e0_33 *)v2->f0x11e8_64;
        if (v3 != NULL && v3->f0x2b0_8 != 0) {
            return v1;
        }
    }
    return 0;
}
