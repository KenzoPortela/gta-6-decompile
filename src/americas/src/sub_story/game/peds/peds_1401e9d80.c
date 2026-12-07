#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e9d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1401e9d80(struct s_1401e9d80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    struct s_1401e9d80_34 *v3;
    uint128_t v4, v5, v6, v7, v9, v11, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    struct s_1401e9d80_32 *v8;
    struct s_1401e9d80_33 *v10;
    float v12, v13, v14, v15, v16, v19;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (struct s_1401e9d80_34 *)a8;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = *(uint128_t *)(a2 + 32);
    v7 = *(uint128_t *)(a2 + 48);
    v8 = (struct s_1401e9d80_32 *)a1->f0x1180_64;
    v9 = *(uint128_t *)a3;
    v10 = (struct s_1401e9d80_33 *)v8->f0x8_64;
    v11 = *(uint128_t *)a5;
    v12 = v10->f0xb0_f32;
    v13 = v8->f0x30_f32 - (a1->f0x998_f32 + v8->f0x3c_f32);
    v14 = v13 + as_f32((uint32_t)sub_14518e2a0(a1, 0.0f));
    v15 = v10->f0xb4_f32;
    v16 = v10->f0xb8_f32;
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), (uint128_t)as_u32(v12), (uint128_t)as_u32(v15 * v14));
    if (v3 != NULL) {
        v18 = v_fmul32x4(v_fadd32x4(v9, *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v3->f0x1c_f32 * v3->f0x10_f32;
        if (v3->f0x6d_8 != 1) {
            if (v3->f0x58_64 != 0) {
                v17 = insert128(v17, as_u32(f32_fma(v19, f32_min_x86(as_f32((uint32_t)v17), v14 + -0.1f - as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2))) - as_f32((uint32_t)v17), as_f32((uint32_t)v17))), 0, 32);
            }
        } else {
            v17 = insert128(v17, as_u32(f32_fma(v19 * (f32_min_x86(as_f32((uint32_t)v17), v14 + -0.6f - as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2))) - as_f32((uint32_t)v17)), v3->f0x4_f32, as_f32((uint32_t)v17))), 0, 32);
        }
    }
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v16), (uint128_t)as_u32(v12 * 0.75f), (uint128_t)as_u32(v16 * v14));
    v21 = v_fsub32x4(v11, v7);
    v22 = v_shuffle32x4(v_fmul32x4(v4, v21), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v6, v21), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v5, v21), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v22, v24, 0, 2, 4, 6), v_shuffle32x4(v22, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    if ((a1->f0x1198_32 >> 17) & 1) {
        v17 = 0;
    }
    v29 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32) & insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v17))), 0, 32);
    v31 = v_shuffle32x4(v30, v30, -1, -1, 4, -1);
    *(uint128_t *)v1 = v_fadd32x4(v31, v28);
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v31, ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32) & insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v20))), 0, 32), -1, -1, 4, -1), v28);
    return;
}
