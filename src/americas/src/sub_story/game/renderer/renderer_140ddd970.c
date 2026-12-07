#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddd970.h"

void sub_140ddd970(struct s_140ddd990_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_140ddd990(a1, a2, &local_18, a4);
    return;
}

void sub_140ddd990(struct s_140ddd990_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v5, v9, v10, v11, v12, v16, v17, v18, v19, v23, v24, v30, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v3;
    uint32_t v4, v6, v8;
    void *v7;
    uint32_t v13, v20, v21, v22;
    float v14, v15, v25, v26, v27, v28, v29, v31;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = a1->f0x18_64;
    v4 = v3 - 2;
    v5 = v_fmul32x4(v1, v2);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)));
    v7 = (void *)a1->f0x58_64;
    v8 = v6 > -1 ? (v6 < v4 ? v6 : v4) : 0;
    v9 = v_ftosi_rtz32x4(v5);
    v10 = ~v_slt32x4(v9, 0) & v_smin32x4(v9, v_add32x4((uint128_t)a1->f0x10_64, u128(0xfffffffefffffffe, 0xfffffffefffffffe)));
    v11 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 0, 2, 3);
    v12 = v_mul32x4(v10, v11);
    v13 = (uint32_t)v12 + (uint32_t)(v12 >> 32);
    v14 = *(float_u *)(v7 + ((uint64_t)(v13 + v8) << 2));
    v15 = v14 - a1->f0x40_f32;
    if (__builtin_expect(!!(v15 > a4), 1)) {
        v16 = v_shuffle32x4(v5, (uint128_t)a1->f0x48_32, -1, -1, -1, 4);
    } else {
        v17 = v_sitof32x4(insert128(v10, (uint32_t)v8, 64, 32));
        v18 = v_mul32x4(v_sub32x4(v10, v_eq32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15))), v11);
        v19 = v_fsub32x4(v5, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
        v20 = (uint32_t)v12 + (uint32_t)(v18 >> 32);
        v21 = (uint32_t)(v12 >> 32) + (uint32_t)v18;
        v22 = (uint32_t)v18 + (uint32_t)(v18 >> 32);
        v23 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
        v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
        v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
        v26 = as_f32((uint32_t)v24) * v25;
        v27 = as_f32((uint32_t)v23) * as_f32((uint32_t)v24);
        v28 = v25 * as_f32((uint32_t)v19);
        v29 = as_f32((uint32_t)v23) * as_f32((uint32_t)v19);
        v30 = insert128(v23, as_u32(v29), 0, 32);
        v31 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), f32_fma(v29, *(float_u *)(v7 + ((uint64_t)(uint32_t)((uint32_t)v8 + (uint64_t)v22 + 1) << 2)), f32_fma(v28, *(float_u *)(v7 + ((uint64_t)(uint32_t)((uint32_t)v8 + (uint64_t)v21 + 1) << 2)), f32_fma(v27, *(float_u *)(v7 + ((uint64_t)(uint32_t)((uint32_t)v8 + (uint64_t)v20 + 1) << 2)), v26 * *(float_u *)(v7 + ((uint64_t)(uint32_t)(v13 + (uint64_t)(uint32_t)v8 + 1) << 2))))), f32_fma(v29, *(float_u *)(v7 + ((uint64_t)(v22 + v8) << 2)), f32_fma(v28, *(float_u *)(v7 + ((uint64_t)(v21 + v8) << 2)), f32_fma(v27, *(float_u *)(v7 + ((uint64_t)(v20 + v8) << 2)), v26 * v14))) * as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)));
        v32 = insert128(v24, as_u32(v31), 0, 32);
        if (!(v31 > a4)) {
            v33 = *(uint128_t *)((void *)a1 + 32);
            v34 = v_fmul32x4(v33, u128(0x3f000000, 0x0));
            local_a8 = v_fadd32x4(v34, v1);
            v35 = sub_140dddcb0(a1, &local_a8);
            local_b8 = v_fsub32x4(v1, v34);
            v36 = sub_140dddcb0(a1, &local_b8);
            v37 = v_fmul32x4(v33, 0x3f00000000000000);
            v38 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32((uint32_t)v36)), 0, 32);
            local_c8 = v_fadd32x4(v37, v1);
            v39 = sub_140dddcb0(a1, &local_c8);
            local_d8 = v_fsub32x4(v1, v37);
            v40 = sub_140dddcb0(a1, &local_d8);
            v41 = v_fmul32x4(v33, u128(0x3f00000000000000, 0x3f000000));
            v42 = insert128(v39, as_u32(as_f32((uint32_t)v39) - as_f32((uint32_t)v40)), 0, 32);
            local_e8 = v_fadd32x4(v41, v1);
            v43 = sub_140dddcb0(a1, &local_e8);
            local_f8 = v_fsub32x4(v1, v41);
            v44 = insert128(v43, as_u32(as_f32((uint32_t)v43) - as_f32((uint32_t)sub_140dddcb0(a1, &local_f8))), 0, 32);
            v45 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, v42, 0, 4, 2, 3), v38, 0, 1, 4, 3), v44, 0, 1, 2, 4), v2);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v32, 0, 1, 2, 4);
        } else {
            v16 = v_shuffle32x4(v30, v32, -1, -1, -1, 4);
        }
    }
    *(uint128_t *)a2 = v16;
    return;
}

float sub_140dddcb0(struct s_140dddcb0_0 *a1, void *a2)
{
    int64_t v1;
    uint128_t v2, v7, v8, v9, v11, v12, v14, v18;
    uint32_t v3, v4, v6;
    void *v5;
    uint32_t v10, v13, v15, v16, v17;
    float v19, v20, v21, v22, v23, v24;

    v1 = a1->f0x18_64;
    v2 = v_fmul32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)a2);
    v3 = v1 - 2;
    v4 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)));
    v5 = (void *)a1->f0x58_64;
    v6 = v4 > -1 ? (v4 < v3 ? v4 : v3) : 0;
    v7 = v_ftosi_rtz32x4(v2);
    v8 = ~v_slt32x4(v7, 0) & v_smin32x4(v7, v_add32x4((uint128_t)a1->f0x10_64, u128(0xfffffffefffffffe, 0xfffffffefffffffe)));
    v9 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 0, 2, 3);
    v10 = (uint32_t)(v8 >> 32) * (uint32_t)v1;
    v11 = v_mul32x4(v8, v9);
    v12 = v_mul32x4(v_sub32x4(v8, v_eq32x4(v11, v11)), v9);
    v13 = (uint32_t)v11 + v10;
    v14 = v_fsub32x4(v2, v_sitof32x4(insert128(v_shuffle32x4(v8, v8, 0, 1, 2, 0), (uint32_t)v6, 64, 32)));
    v15 = v10 + (uint32_t)v12;
    v16 = (uint32_t)v12 + (uint32_t)(v12 >> 32);
    v17 = (uint32_t)v11 + (uint32_t)(v12 >> 32);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v20 = as_f32((uint32_t)v18) * v19;
    v21 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v22 = as_f32((uint32_t)v18) * v21;
    v23 = v19 * as_f32((uint32_t)v14);
    v24 = as_f32((uint32_t)v14) * v21;
    return f32_fma(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)), f32_fma(v20, *(float_u *)(v5 + ((uint64_t)(v13 + v6) << 2)), f32_fma(v23, *(float_u *)(v5 + ((uint64_t)(v15 + v6) << 2)), f32_fma(v22, *(float_u *)(v5 + ((uint64_t)(v17 + v6) << 2)), v24 * *(float_u *)(v5 + ((uint64_t)(v16 + v6) << 2))))), f32_fma(v20, *(float_u *)(v5 + ((uint64_t)(uint32_t)((uint32_t)v6 + (uint64_t)v13 + 1) << 2)), f32_fma(v23, *(float_u *)(v5 + ((uint64_t)(uint32_t)((uint32_t)v6 + (uint64_t)v15 + 1) << 2)), f32_fma(v22, *(float_u *)(v5 + ((uint64_t)(uint32_t)((uint32_t)v6 + (uint64_t)v17 + 1) << 2)), v24 * *(float_u *)(v5 + ((uint64_t)(uint32_t)((uint32_t)v6 + (uint64_t)v16 + 1) << 2))))) * as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)));
}
