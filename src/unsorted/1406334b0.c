#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406334b0.h"
#include "unsorted/140065780.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14055eea0.h"
#include "unsorted/14534f0a0.h"

float sub_1406334b0(struct s_1406334b0_0 *a1, struct s_1406334b0_1 *a2, uint128_t a3)
{
    float v1, v7, v8, v9, v11, v13, v14, v17, v18, v20, v22, v28;
    uint32_t v2, v6, v10, v16, v19;
    uint8_t v3, v4, v5, v12;
    uint64_t v15;
    uint128_t v21, v23, v24, v25, v26, v27;
    uint32_t local_a8;
    uint8_t local_a0[6];

    v1 = *(float_u *)&g_146add8d0;
    v2 = a1->f0x0_32;
    v3 = a1->f0x254_8;
    v4 = a2->f0x3c2_8;
    v5 = *(uint8_t *)&g_148d59c29;
    sub_14534f0a0(local_a0, v3, v2);
    v6 = *(uint32_u *)local_a0;
    a1->f0x118_16 = v6;
    v7 = (float)(int64_t)(uint64_t)v6;
    a1->f0x11a_16 = *(uint16_u *)&local_a0[4];
    if (v5 != 0) {
        v8 = 0.0f;
    } else {
        v8 = 0.5882353f;
    }
    v9 = a1->f0xdc_f32;
    v10 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.35f), 0, 32) & insert128(0x3fc4ec4f, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 1.5384616f, -0.53846157f)), 0, 32);
    v11 = v8 / v7;
    if (v9 != 0.0f) {
        v12 = *(float_u *)&g_146b524f0 * *(float_u *)&g_146add8d4 > v9;
        sub_14534f0a0(&local_a8, 3, v2);
        v13 = v9 / (float)(int64_t)(uint64_t)local_a8 - v11;
        v14 = f32_fma(v13, as_f32(v10), v11);
        v15 = ((uint64_t)as_u32(v14) << 32) | as_u32(v14);
        v16 = as_u32(v13);
    } else {
        sub_14534f0a0(&local_a8, 3, v2);
        v17 = (float)(int64_t)(uint64_t)local_a8 * 0.02f;
        v18 = a2->f0x6c_f32;
        v19 = a2->f0x84_32;
        if (v19 - 1 > 1) {
            v20 = a2->f0x70_f32;
            if (v19 != 4) {
                v21 = (uint128_t)as_u32(v20);
            } else {
                v21 = (uint128_t)as_u32(f32_fma(v20, 0.5f, v18));
            }
        } else {
            v21 = 0;
        }
        v22 = 2.0f / f32_max_x86(v17, 0.0001f);
        if (((((v4 & 0x20) >> 5) | v5) & 1) != 0) {
            v15 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v18), v21, 0, 4, 2, 3));
        } else {
            if (v19 == 32) {
                v1 = v1 + v1;
            }
            v23 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
            v24 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v18), v21, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0));
            v25 = v3 < 2;
            v26 = (uint128_t)as_u32(1.0f / v7);
            v27 = v10;
            v15 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fsub32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v24), v23), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23);
        }
        v28 = f32_min_x86(f32_max_x86(v18, as_f32((uint32_t)v21)), v1) * as_f32(v10);
        v12 = (*(float_u *)&g_146add8d4 > v28) | (v2 == 3);
        v16 = as_u32(v28);
    }
    a1->f0x11d_8 = (a1->f0x11d_8 & 0xfd) | (v12 << 1);
    a1->f0xe8_64 = v15;
    return as_f32(v16);
}
