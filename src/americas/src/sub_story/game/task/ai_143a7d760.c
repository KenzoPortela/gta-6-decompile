#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d760.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_143a7d760(struct s_143a7d760_0 *a1, struct s_143a7d760_1 *a2, struct s_143a7d760_2 *a3, struct s_143a7d760_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v13, *v30;
    struct s_143a7d760_37 *v2;
    uint32_t v3, v19, v26, v27, v28;
    struct s_143a7d760_32 *v4;
    struct s_143a7d760_33 *v5;
    uint32_t v6, v12;
    float v7, v10, v11, v23, v24;
    uint128_t v9, v15, v16, v17, v18, v25;
    uint64_t v14;
    struct s_143a7d760_34 *v20;
    struct s_143a7d760_35 *v21;
    uint8_t v22, v29;

    v1 = (void *)a6;
    v2 = (struct s_143a7d760_37 *)a5;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (((v3 >> 20) & 0xf) - 3 > 1) {
        return;
    }
    v4 = (struct s_143a7d760_32 *)a4->f0xa0_64;
    v5 = *(ptr_u *)v1;
    v6 = v5->f0xc68_32;
    v7 = f32_fma((float)(int32_t)(uint32_t)v2->f0x4_16, a4->f0x68_f32 * 1.5259022e-5f, v4->f0x8_f32);
    v8 = (void *)v5 + 360;
    v9 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x0_32)), v_fmul32x4((uint128_t)a4->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v4->f0x0_64);
    if (v6 != 0) {
        v10 = v5->f0x160_f32;
        v11 = v10 * v10;
        v12 = 0;
        do {
            v13 = v8 + (int64_t)v12 * 44;
            v14 = *(uint64_u *)(v13 + 4);
            v15 = *(uint32_u *)v13;
            v16 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4), v_shuffle32x4(v9, (uint128_t)as_u32(v7), 0, 1, 4, -1));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return;
            }
            v19 = v12 + 1;
            v12 = v19;
        } while (v6 != v12);
    }
    if (v6 > 63) {
        return;
    }
    v20 = (struct s_143a7d760_34 *)a2->f0xa0_64;
    v21 = (struct s_143a7d760_35 *)a4->f0x98_64;
    v22 = a3->f0x24_8;
    v23 = f32_fma((float)(int32_t)(uint32_t)v2->f0xa_16, a2->f0x68_f32 * 1.5259022e-5f, v20->f0x8_f32);
    v24 = (float)(int32_t)((v3 >> 3) & 0x3f) * 0.0625f;
    v25 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v2->f0x6_32)), v_fmul32x4((uint128_t)a2->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v20->f0x0_64);
    v26 = a4->f0xc8_32;
    v27 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v21->f0x10_64 + ((uint32_t)v22 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v21->f0x18_64 + ((uint64_t)v22 << 2));
    v28 = *(uint32_u *)(a4->f0xe0_64 + 24);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v29 = 0;
    } else {
        v29 = a1->f0x8_8 >> 7;
    }
    v5->f0xc68_32 = v6 + 1;
    v30 = v8 + (int64_t)v6 * 44;
    *(uint64_u *)v30 = v9;
    *(float_u *)(v30 + 8) = v7;
    *(uint64_u *)(v30 + 12) = v25;
    *(float_u *)(v30 + 20) = v23;
    *(uint32_u *)(v30 + 24) = v26;
    *(uint32_u *)(v30 + 28) = v27;
    *(uint32_u *)(v30 + 32) = v28;
    *(float_u *)(v30 + 36) = v24;
    *(uint8_t *)(v30 + 40) = v29;
    return;
}
