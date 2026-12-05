#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140526720.h"
#include "unsorted/145326dd0.h"

int32_t sub_140526720(struct class_1466d1c00 *a1, void *a2, struct s_140526720_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v2, v8, v21;
    int8_t v3, v5, v7, v10, v18, v39;
    float v4, v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v42;
    uint64_t v20;
    int32_t v41, v43;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a6;
    if ((v1 | v2) != 1) {
        v3 = a3->f0x9d_8;
        if (v3 >= 0) {
            v4 = a3->f0x94_f32;
            *(uint8_t *)(a2 + v3 + 128) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4) * 255.0f), 0, 32))));
        }
        v5 = a3->f0x9c_8;
        if (v5 >= 0) {
            v6 = a3->f0x90_f32;
            *(uint8_t *)(a2 + v5 + 128) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6) * 255.0f), 0, 32))));
        }
        v7 = a3->f0x9e_8;
        if (v7 < 0) {
            return (int64_t)v5;
        }
        v8 = v7;
        v9 = a3->f0x98_32;
    } else {
        v10 = a3->f0x9d_8;
        if (v2 == 0) {
            v11 = *(uint128_t *)((void *)a3 + 32);
        } else {
            v12 = v_fsub32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)a3);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        }
        v17 = *(uint128_t *)((void *)a3 + 112);
        v18 = a3->f0x9c_8;
        if (v1 == 0) {
            v19 = *(uint128_t *)((void *)a3 + 96);
            *(v256_u *)local_c8 = zext256_128(*(uint128_t *)((void *)a3 + 128));
            v20 = (rax & 0xffffffffffffff00) | v1;
        } else {
            v21 = a3->f0x9f_8;
            if (a4 == 0 || (a3->f0xa0_8 & 1) == 0) {
                v22 = *(uint128_t *)(a2 + 64);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                v28 = 0;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   a2,   &v28,   &v27);
            }
            if ((v21 & 1) != 0) {
                v29 = *(uint128_t *)((void *)a3 + 64);
            } else {
                v29 = v11;
            }
            *(v256_u *)local_c8 = concat256_128(v28, v27);
            v30 = v_shuffle32x4(v_fmul32x4(v27, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), u128(0x3f7fffac3f7fffac, 0x3f7fffac3f7fffac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v34 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            } else {
                v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            }
            v19 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v33));
            v20 = (rax & 0xffffffffffffff00) | v21;
        }
        v39 = a3->f0x9e_8;
        if (v10 >= 0) {
            local_68 = v17;
            local_58 = v11;
            v40 = sub_145327290(a1, &local_58, &local_68, 8);
            v41 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v40)) * 255.0f), 0, 32))));
            *(uint8_t *)(a2 + (uint8_t)v10 + 128) = v41;
            v20 = (uint32_t)v41;
        }
        if (v18 >= 0) {
            local_88 = v19;
            local_78 = v11;
            v42 = sub_145327290(a1, &local_78, &local_88, 16);
            v43 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v42)) * 255.0f), 0, 32))));
            *(uint8_t *)(a2 + (uint8_t)v18 + 128) = v43;
            v20 = (uint32_t)v43;
        }
        if (v39 < 0) {
            return v20;
        }
        local_a8 = trunc128_256(*(v256_u *)local_c8);
        local_98 = v11;
        v9 = sub_145327290(a1, &local_98, &local_a8, 32);
        v8 = v39;
    }
    v20 = v8;
    *(uint8_t *)(a2 + v20 + 128) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9)) * 255.0f), 0, 32))));
    return v20;
}
