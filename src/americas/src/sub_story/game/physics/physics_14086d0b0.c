#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086d0b0.h"

void sub_14086d0b0(struct s_14086d0b0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm11;
    void *v1, *v9, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50;
    int32_t v2, v3, v4, v6;
    uint32_t v5, v10, v11, v12, v13, v14, v30, v33, v34;
    uint128_t v7, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32, v35, v36, v37,
        v38;
    float v8, v20, v21, v22;
    uint32_t local_7c;

    v1 = (void *)a5;
    local_7c = 0;
    sub_14086d430(a1, &local_7c, a3, a4, 0);
    v2 = local_7c;
    v3 = a1->f0x4_32;
    v4 = v2 % v3;
    v5 = a1->f0x8_32;
    v6 = a1->f0xc_32 - v5;
    v7 = a1->f0x38_64;
    v8 = a1->f0x40_f32;
    v9 = a2 + (uint64_t)(uint32_t)v2 * 24;
    v10 = *(uint16_u *)v9;
    v11 = *(uint16_u *)(v9 + 6);
    v12 = *(uint16_u *)(v9 + 12);
    v13 = *(uint32_u *)(v9 + 8);
    v14 = *(uint32_u *)(v9 + 2);
    v15 = v_fmul32x4(v7, v_sitof32x4(v_add32x4(insert128((uint128_t)(uint32_t)(v4 % v6), (uint32_t)(v4 / v6), 32, 32), insert128((uint128_t)v5, a1->f0x10_32, 32, 32))));
    v16 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v8), 0, 1, 4, 3), v7, 0, 1, 2, 4);
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v15, (uint128_t)as_u32(v8 * (float)(int32_t)(v2 / v3 + a1->f0x18_32)), 0, 1, 4, 3);
    v19 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, 0), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17))), v_fsub32x4(v15, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, -1, -1), a3, 0, 1, -1, 4), v18), v_fadd32x4(v18, v16))));
    v20 = 1.0f - as_f32((uint32_t)v19);
    v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v22 = 1.0f - v21;
    v23 = (uint128_t)as_u32(v22 * v20);
    v24 = (uint128_t)as_u32(v21 * as_f32((uint32_t)v19));
    v25 = (uint128_t)as_u32(as_f32((uint32_t)v19) * v22);
    v26 = (uint128_t)as_u32(v21 * v20);
    v27 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v14 & 0x7f007f007f007f)), u128(0x3c0102043c010204, 0x3c0102043c010204));
    v28 = v_fmul32x4(v_shuffle32x4(insert128(insert128(0x3c010204, as_u32(0.007874016f * (float)(int32_t)(v10 & 0x7f)), 0, 32), (uint64_t)v27, 64, 64), v27, 0, 2, 5, 7), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    v29 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v13 & 0x7f007f007f007f)), u128(0x3c0102043c010204, 0x3c0102043c010204));
    v30 = *(uint32_u *)(v9 + 14);
    v31 = v_fmul32x4(v_shuffle32x4(insert128(insert128(xmm11, as_u32((float)(int32_t)(v11 & 0x7f) * 0.007874016f), 0, 32), (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v32 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v30 & 0x7f007f007f007f)), u128(0x3c0102043c010204, 0x3c0102043c010204));
    v33 = *(uint32_u *)(v9 + 20);
    v34 = *(uint16_u *)(v9 + 18);
    v35 = v_fmul32x4(v_shuffle32x4(insert128(insert128(xmm10, as_u32((float)(int32_t)(v12 & 0x7f) * 0.007874016f), 0, 32), (uint64_t)v32, 64, 64), v32, 0, 2, 5, 7), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    v36 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v33 & 0x7f007f007f007f)), u128(0x3c0102043c010204, 0x3c0102043c010204));
    v37 = v_lshr16x8((uint128_t)v33, 7);
    v38 = v_fmul32x4(v_shuffle32x4(insert128(insert128(0x3c010204, as_u32(0.007874016f * (float)(int32_t)(v34 & 0x7f)), 0, 32), (uint64_t)v36, 64, 64), v36, 0, 2, 5, 7), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    v39 = v1 + ((uint64_t)(v10 >> 7) << 2);
    *(float_u *)v39 = as_f32((uint32_t)v28) + *(float_u *)v39;
    v40 = v1 + ((uint64_t)((v14 & 0xffff) >> 7) << 2);
    *(float_u *)v40 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)) + *(float_u *)v40;
    v41 = v1 + ((uint64_t)(v14 >> 23) << 2);
    *(float_u *)v41 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + *(float_u *)v41;
    v42 = v1 + ((uint64_t)(v11 >> 7) << 2);
    *(float_u *)v42 = as_f32((uint32_t)v31) + *(float_u *)v42;
    v43 = v1 + ((uint64_t)((v13 & 0xffff) >> 7) << 2);
    *(float_u *)v43 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)) + *(float_u *)v43;
    v44 = v1 + ((uint64_t)(v13 >> 23) << 2);
    *(float_u *)v44 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) + *(float_u *)v44;
    v45 = v1 + ((uint64_t)(v12 >> 7) << 2);
    *(float_u *)v45 = as_f32((uint32_t)v35) + *(float_u *)v45;
    v46 = v1 + ((uint64_t)((v30 & 0xffff) >> 7) << 2);
    *(float_u *)v46 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) + *(float_u *)v46;
    v47 = v1 + ((uint64_t)(v30 >> 23) << 2);
    *(float_u *)v47 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) + *(float_u *)v47;
    v48 = v1 + ((uint64_t)(v34 >> 7) << 2);
    *(float_u *)v48 = as_f32((uint32_t)v38) + *(float_u *)v48;
    v49 = v1 + ((uint64_t)(uint16_t)v37 << 2);
    *(float_u *)v49 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)) + *(float_u *)v49;
    v50 = v1 + ((uint64_t)(uint16_t)(v37 >> 16) << 2);
    *(float_u *)v50 = as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)) + *(float_u *)v50;
    return;
}

void sub_14086d430(struct s_14086d430_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v2, v9, v13;
    uint32_t v3;
    int32_t v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17;

    v1 = as_f32(a5);
    v2 = a1->f0x20_f32;
    v3 = a1->f0xc_32;
    v4 = a1->f0x8_32;
    v5 = a1->f0x10_32;
    v6 = a1->f0x18_32;
    v7 = v3 - 1;
    v8 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x24_f32, as_f32((uint32_t)a3))))) * a1->f0x44_f32));
    v9 = a1->f0x28_f32;
    v10 = v4 > v8 ? v4 : (v8 < v7 ? v8 : v7);
    v11 = a1->f0x14_32 - 1;
    v12 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(a1->f0x2c_f32, as_f32((uint32_t)a4))))) * a1->f0x48_f32));
    v13 = a1->f0x30_f32;
    v14 = v5 > v12 ? v5 : (v12 < v11 ? v12 : v11);
    v15 = a1->f0x1c_32 - 1;
    v16 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(a1->f0x34_f32, v1)))) * a1->f0x4c_f32));
    v17 = v6 > v16 ? v6 : (v16 < v15 ? v16 : v15);
    *(uint32_u *)a2 = (v4 > v10 ? 0 : (v10 < v7 ? v10 : v7) - v4) + (v3 - v4) * (v5 > v14 ? 0 : (v14 < v11 ? v14 : v11) - v5) + (v6 > v17 ? 0 : (v17 < v15 ? v17 : v15) - v6) * a1->f0x4_32;
    return;
}
