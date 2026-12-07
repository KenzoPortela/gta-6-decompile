#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1417adcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int8_t sub_1417adcd0(void *a1, struct s_1417adcd0_1 *a2, void *a3, struct s_1417adcd0_3 *a4)
{
    void *v1;
    uint32_t v2;
    struct s_1417adcd0_32 *v3;
    uint8_t v4, v5;
    float v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v28;
    bool v11;
    uint128_t v19, v20, v21, v22, v23, v26, v27;
    uint64_t v24, v25;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[28];
    uint8_t local_b8[64];

    v1 = (void *)sub_144e63cf0(a2->f0x20_64, a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(1e-6f > a4->f0x20_f32), 0)) {
        return 0;
    }
    VCALL(v1, 16)(v1, local_138);
    v2 = a2->f0x9c_32;
    v3 = (struct s_1417adcd0_32 *)sub_144fa1860(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (v3->f0xe45_8 & 4) >> 2;
    }
    v5 = v4 | a4->f0x0_8;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        v3 = (struct s_1417adcd0_32 *)sub_144e63d10(v2);
        if (v3 != NULL) {
            v6 = v3->f0xa48_f32;
            v7 = v6 + v6;
            *(float_u *)&local_138[8] = v7;
            *(float_u *)local_138 = v7;
            *(float_u *)&local_138[4] = *(float_u *)&local_138[4] * v3->f0x8a8_f32;
            if (a4->f0x1_8 == 1) {
                v8 = v7 * v3->f0xa4c_f32;
                *(float_u *)local_138 = v8;
                *(float_u *)&local_138[8] = v8;
            }
        }
    }
    v9 = a4->f0x20_f32;
    v10 = *(float_u *)local_138;
    v11 = f32_unordered(v9, 1.0f);
    if (f32_lessgreater(v9, 1.0f) || v11) {
        v12 = v10 * v9;
        *(float_u *)local_138 = v12;
        v13 = v9 * *(float_u *)&local_138[8];
        *(float_u *)&local_138[8] = v13;
        v14 = v12;
    } else {
        v14 = v10;
        v13 = *(float_u *)&local_138[8];
    }
    v15 = a4->f0x10_f32;
    v16 = a4->f0x14_f32;
    v17 = f32_max_x86(v14, v13) * 0.5f;
    v18 = f32_fma(0.5f, *(float_u *)&local_138[4], -v17);
    v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    if (v5 != 0) {
        v20 = *(uint128_t *)(a3 + 32);
        v21 = *(uint128_t *)(a3 + 48);
        local_e8 = v19;
        v22 = (uint128_t)as_u32(f32_max_x86(v15 + v18, 0.0f));
        v23 = (uint128_t)as_u32(f32_max_x86(v18 - v16, 0.0f));
        *(uint128_t *)local_b8 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21);
        *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21);
        v24 = (uint64_t)local_b8;
        v25 = (uint64_t)&local_e8;
    } else {
        VCALL(v1, 2)(v1, local_b8);
        v26 = *(uint128_t *)&local_b8[16];
        v27 = *(uint128_t *)&local_b8[48];
        local_f8 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
        local_128 = v27;
        local_118 = v26;
        ((void (*)(FD_ANYARGS))sub_1417adf70)(local_d8, a3, &local_118, &local_128, &local_f8,   &v3);
        v28 = v15 + *(float_u *)&local_d8[8];
        local_108 = v19;
        *(float_u *)&local_d8[8] = v28;
        *(float_u *)&local_d8[24] = v16 + *(float_u *)&local_d8[24];
        v24 = (uint64_t)local_d8;
        v25 = (uint64_t)&local_108;
    }
    sub_1453159b0(a1, v24, v25);
    return 1;
}

void sub_1417adf70(void *a1, void *a2, struct s_1417adf70_2 *a3, struct s_1417adf70_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = a3->f0x0_32;
    v4 = *(uint128_t *)(a2 + 16);
    v5 = a3->f0x4_32;
    v6 = *(uint128_t *)(a2 + 32);
    v7 = a3->f0x8_32;
    v8 = a4->f0x8_32;
    v9 = a4->f0x0_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    v11 = a4->f0x4_32;
    v12 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
    *(uint128_t *)a1 = v_fmuladd32x4(v10, *(uint128_t *)v1, v12);
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v10), *(uint128_u *)v1, v12);
    return;
}
