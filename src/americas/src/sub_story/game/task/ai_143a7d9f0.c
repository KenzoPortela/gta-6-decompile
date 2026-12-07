#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_143a7d760.h"

void sub_143a7d9f0(struct s_143a7d9f0_0 *a1, struct s_143a7d9f0_1 *a2, struct s_143a7d9f0_2 *a3, struct s_143a7d9f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v12, *v28;
    struct s_143a7d9f0_37 *v2;
    struct s_143a7d9f0_32 *v3;
    struct s_143a7d9f0_33 *v4;
    int32_t v5, v11;
    float v6, v9, v10, v22;
    uint128_t v8, v14, v15, v16, v17, v23;
    uint64_t v13;
    uint32_t v18, v24, v25, v26;
    struct s_143a7d9f0_34 *v19;
    struct s_143a7d9f0_35 *v20;
    uint8_t v21, v27;

    v1 = (void *)a6;
    v2 = (struct s_143a7d9f0_37 *)a5;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((v2->f0x18_32 & 0xf00000) != 0x500000) {
        return;
    }
    v3 = (struct s_143a7d9f0_32 *)a4->f0xa0_64;
    v4 = *(ptr_u *)v1;
    v5 = v4->f0xb68_32;
    v6 = f32_fma((float)(int32_t)(uint32_t)v2->f0x4_16, a4->f0x68_f32 * 1.5259022e-5f, v3->f0x8_f32);
    v7 = (void *)v4 + 360;
    v8 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x0_32)), v_fmul32x4((uint128_t)a4->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v3->f0x0_64);
    if (v5 != 0) {
        v9 = v4->f0x160_f32;
        v10 = v9 * v9;
        v11 = 0;
        do {
            v12 = v7 + (int64_t)v11 * 40;
            v13 = *(uint64_u *)(v12 + 4);
            v14 = *(uint32_u *)v12;
            v15 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4), v_shuffle32x4(v8, (uint128_t)as_u32(v6), 0, 1, 4, -1));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                return;
            }
            v18 = v11 + 1;
            v11 = v18;
        } while (v5 != v11);
    }
    if (v5 > 63) {
        return;
    }
    v19 = (struct s_143a7d9f0_34 *)a2->f0xa0_64;
    v20 = (struct s_143a7d9f0_35 *)a4->f0x98_64;
    v21 = a3->f0x24_8;
    v22 = f32_fma((float)(int32_t)(uint32_t)v2->f0xa_16, a2->f0x68_f32 * 1.5259022e-5f, v19->f0x8_f32);
    v23 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x6_32)), v_fmul32x4((uint128_t)a2->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v19->f0x0_64);
    v24 = a4->f0xc8_32;
    v25 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v20->f0x10_64 + ((uint32_t)v21 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v20->f0x18_64 + ((uint64_t)v21 << 2));
    v26 = *(uint32_u *)(a4->f0xe0_64 + 24);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v27 = 0;
    } else {
        v27 = a1->f0x8_8 >> 7;
    }
    v4->f0xb68_32 = v5 + 1;
    v28 = v7 + (int64_t)v5 * 40;
    *(uint64_u *)v28 = v8;
    *(float_u *)(v28 + 8) = v6;
    *(uint64_u *)(v28 + 12) = v23;
    *(float_u *)(v28 + 20) = v22;
    *(uint32_u *)(v28 + 24) = v24;
    *(uint32_u *)(v28 + 28) = v25;
    *(uint32_u *)(v28 + 32) = v26;
    *(uint8_t *)(v28 + 36) = v27;
    return;
}
