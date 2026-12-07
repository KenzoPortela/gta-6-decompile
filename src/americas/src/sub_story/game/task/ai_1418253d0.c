#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418253d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_1418253d0(struct class_146523ca0 *a1, void *a2, void *a3, float a4)
{
    uint64_t rsi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v11, v21, v23, v26, v27, v28;
    uint64_t v8, v15;
    uint32_t v9, v14, v17;
    struct s_1418253d0_32 *v10;
    struct s_1418253d0_33 *v12;
    bool v13;
    struct s_1413ab740_1 *v16;
    float v18, v24, v25;
    void *v19;
    struct s_1418253d0_36 *v20;
    struct s_1418253d0_37 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[37];
    uint8_t local_78[48];

    v1 = *(uint128_t *)(a2 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = (uint128_t)as_u32(a4);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_u *)a3);
    *(ptr_u *)local_a8 = local_78;
    *(uint128_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0x1ffffffff;
    *(uint32_u *)&local_a8[32] = 0;
    *(uint8_t *)&local_a8[36] = 0;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_78[40] = 0xffff;
    local_b8 = v7;
    local_c8 = *(uint128_t *)a3;
    v8 = sub_141825690(a1, a2, &local_c8, &local_b8, 0x3dcccccd, local_a8);
    v9 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 == 0) {
        sub_144e510e0(local_a8);
        return v9;
    }
    v10 = *(ptr_u *)local_a8;
    v11 = *(uint128_t *)v10;
    v12 = (struct s_1418253d0_33 *)sub_14540d1f0(v10->f0x20_32);
    v13 = v12 == NULL;
    if (!v13 && ((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
        v14 = *(uint32_u *)(*(uint64_u *)local_a8 + 32);
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = NULL;
        } else {
            v16 = *(ptr_u *)v15;
        }
        if ((uint8_t)sub_1413ab740(v12, v16, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
            sub_144e510e0(local_a8);
            return v9;
        }
    }
    v17 = *(uint32_u *)(a1->f0x498_64 + 160);
    if (v17 == -1) {
        v18 = 0.1f;
    } else {
        v19 = *(ptr_u *)&g_149aa3990;
        if (v19 == NULL) {
            v18 = 0.1f;
        } else {
            v20 = *(ptr_u *)(v19 + (uint64_t)v17 * 224 + 216);
            if (v20 == NULL) {
                v18 = 0.1f;
            } else {
                v18 = v20->f0x54_f32 + 0.1f;
            }
        }
    }
    v21 = v_fsub32x4(v11, *(uint128_u *)a3);
    v22 = (struct s_1418253d0_37 *)a1->f0x488_64;
    v23 = v_fmul32x4(v21, v21);
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    if (!(v18 + v22->f0x204_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32))))) {
        sub_144e510e0(local_a8);
        return v9;
    }
    if ((uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), v22) != 0) {
        v9 = 0;
        sub_144e510e0(local_a8);
        return v9;
    }
    if (v13 || v12->f0x30_8 != 2) {
        sub_144e510e0(local_a8);
        return v9;
    }
    sub_144e40a00(sub_1450bb780(v12->f0x9c_32), &local_d8);
    v26 = local_d8;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 1.0f)) {
        sub_144e510e0(local_a8);
        return v9;
    }
    v9 = 0;
    sub_144e510e0(local_a8);
    return v9;
}
