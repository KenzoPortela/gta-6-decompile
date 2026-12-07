#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124da10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14124da10(void *a1, void *a2)
{
    uint128_t v1, v8, v9, v10, v12, v13, v15, v16, v18, v21, v22, v26, v27;
    uint8_t v2;
    uint64_t v3, v6, v19;
    uint32_t v4, v17, v24;
    bool v5;
    void *v7, *v20;
    float v11, v14, v23, v25;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = *(uint128_t *)a2;
    local_b4 = 0;
    local_b0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3 & 6;
    v5 = v4 != 0;
    v6 = ((uint32_t)v5 << 6) + ((uint64_t)v5 << 2);
    v7 = (void *)g_1476b4150 + v6;
    sub_14124dd00(v7, (uint64_t)v1, &local_b0, &local_b4);
    v8 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
    v9 = *(uint32_u *)(g_1476b4160 + v6);
    v10 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fdiv32x4(v_fsub32x4((uint128_t)*(uint64_u *)v7, v1), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)(g_1476b4158 + v6), v8))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = f32_fma(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 7, 7))), -2.0f, 1.0f) / *(float_u *)(g_1476b4190 + v6);
    v12 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < v11) & (~insert128(v10, (uint32_t)-(int32_t)(v11 < 1.0f), 0, 32) & 0x3f800000);
    if (1.0f > v11) {
        v13 = insert128(v10, as_u32(v11), 0, 32);
    } else {
        v13 = v12;
    }
    if (v11 > 0.0f) {
        v12 = v13;
    }
    v14 = as_f32((uint32_t)v12) * as_f32(local_b4);
    v15 = (uint32_t)v12;
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), (uint128_t)local_b0);
    local_b4 = as_u32(v14);
    local_b0 = v16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1455db994();
        v17 = *(uint32_u *)v3 & 6;
        v16 = local_b0;
        v18 = local_b4;
    } else {
        v17 = v4;
        v18 = insert128(v12, as_u32(v14), 0, 32);
    }
    local_a4 = 0;
    local_a0 = 0;
    v19 = (uint64_t)(v17 != 0) * 232;
    v20 = (void *)g_1476b3f80 + v19;
    sub_14124e100(v20, (uint64_t)v1, &local_a0, &local_a4);
    v21 = *(uint32_u *)(g_1476b3f90 + v19);
    v22 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fdiv32x4(v_fsub32x4((uint128_t)*(uint64_u *)v20, v1), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)(g_1476b3f88 + v19), v8))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = f32_fma(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 7, 7))), -2.0f, 1.0f) / *(float_u *)(g_1476b4060 + v19);
    v24 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < v23) & (~insert128(v22, (uint32_t)-(int32_t)(v23 < 1.0f), 0, 32) & 0x3f800000);
    if (1.0f > v23) {
        v25 = v23;
    } else {
        v25 = as_f32(v24);
    }
    if (__builtin_expect(!!(!(v23 > 0.0f)), 0)) {
        v25 = as_f32(v24);
    }
    v26 = v_shuffle32x4(v16, v18, 0, 1, 4, 3);
    v27 = v_shuffle32x4((uint128_t)local_a0, (uint128_t)local_a4, 0, 1, 4, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 1, 6, 4), v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    return;
}

void sub_14124dd00(struct s_14124dd00_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint128_t xmm12;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v25, v31, v32, v33;
    uint32_t v9, v18, v30;
    uint64_t v10, v11, v12, v13, v14, v15, v17, v21, v23, v29;
    float v16, v19, v20, v22, v24, v26, v27, v28, v34;
    uint32_t local_fc;
    uint8_t local_f8[48];

    v1 = insert128((uint128_t)(uint32_t)(a2 >> 32), (uint32_t)a2, 32, 32);
    v2 = (uint128_t)as_u32(1.0f / a1->f0x10_f32);
    v3 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), (uint128_t)a1->f0x0_64), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    if ((int32_t)v3 >= 0) {
        if ((int32_t)(uint32_t)(v3 >> 32) >= 0) {
            if ((int32_t)(a1->f0x8_32 - 1) > (int32_t)v3 && (int32_t)(a1->f0xc_32 - 1) > (int32_t)(uint32_t)(v3 >> 32)) {
                v4 = a1->f0x10_32;
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
                v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v5), v_fround_rdn32x4(v_fmul32x4(v1, v6)), v1), v6);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v8) > 1.0f)) {
                    v9 = (uint32_t)v3 + 1;
                    v10 = (uint32_t)(v3 >> 32) + 1;
                } else {
                    v9 = v3;
                    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
                    v10 = (uint32_t)(v3 >> 32);
                    v3 = v_sub32x4(v3, v_eq32x4(v8, v8));
                }
                v11 = (uint32_t)(v3 >> 32);
                v12 = (uint32_t)v3;
                v13 = v9;
                if (a3 != NULL) {
                    *(uint64_u *)&local_f8[16] = v13;
                    *(ptr_u *)&local_f8[8] = a3;
                    *(ptr_u *)&local_f8[40] = a4;
                    *(uint64_u *)&local_f8[24] = v12;
                    v14 = (uint32_t)v3 << 1;
                    *(ptr_u *)&local_f8[32] = a1;
                    v15 = v11 << 32;
                    v16 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
                    v17 = v10 << 32;
                    v18 = a1->f0x28_32;
                    *(uint64_u *)local_f8 = (v13 << 1) | v15;
                    v19 = 1.0f - (v16 + as_f32((uint32_t)v7));
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v20 = v16 * as_f32(local_fc);
                    v21 = v17 + v14;
                    *(uint64_u *)local_f8 = v21;
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v22 = f32_fma(as_f32((uint32_t)v7), as_f32(local_fc), v20);
                    v23 = v15 + v14;
                    *(uint64_u *)local_f8 = v23;
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v24 = f32_fma(v19, as_f32(local_fc), v22);
                    v25 = v_eq32x4(xmm12, xmm12);
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v25 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v24 = 0.0f;
                    }
                    v13 = *(uint64_u *)&local_f8[16];
                    *(float_u *)*(uint64_u *)&local_f8[8] = v24;
                    *(uint64_u *)local_f8 = v15 + (v13 << 1) + 1;
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v26 = v16 * as_f32(local_fc);
                    *(uint64_u *)local_f8 = v21 + 1;
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v27 = f32_fma(as_f32((uint32_t)v7), as_f32(local_fc), v26);
                    *(uint64_u *)local_f8 = v23 + 1;
                    sub_140047640(v18, local_f8, 1, &local_fc);
                    v28 = f32_fma(v19, as_f32(local_fc), v27);
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v25 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v28 = 0.0f;
                    }
                    a4 = *(ptr_u *)&local_f8[40];
                    a1 = *(ptr_u *)&local_f8[32];
                    v12 = *(uint64_u *)&local_f8[24];
                    *(float_u *)(*(uint64_u *)&local_f8[8] + 4) = v28;
                }
                if (a4 == NULL) {
                    return;
                }
                v29 = v11 << 32;
                *(uint64_u *)local_f8 = v13 | v29;
                v30 = a1->f0x34_32;
                sub_140047640(v30, local_f8, 1, &local_fc);
                v31 = local_fc;
                *(uint64_u *)local_f8 = (v10 << 32) | v12;
                sub_140047640(v30, local_f8, 1, &local_fc);
                v32 = local_fc;
                *(uint64_u *)local_f8 = v29 | v12;
                v33 = v_fmul32x4(v_shuffle32x4(v32, v31, 0, 4, 2, 3), v7);
                sub_140047640(v30, local_f8, 1, &local_fc);
                v34 = f32_fma(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), as_f32(local_fc), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
                *(float_u *)a4 = v34;
                if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint32_u *)a4 = 0;
                    return;
                }
                return;
            }
        }
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a4 == NULL) {
        return;
    }
    *(uint32_u *)a4 = 0;
    return;
}

void sub_14124e100(struct s_14124e100_0 *a1, uint64_t a2, struct s_14124e100_2 *a3, void *a4)
{
    uint128_t xmm9;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint64_t v8, v15, v27, v36, v41, v46, v54, v58, v69, v77;
    uint32_t v9, v11, v13, v14, v16, v17, v20, v23, v24, v30, v48, v60, v62, v63, v66;
    void *v12, *v21, *v61;
    int32_t v18, v19, v25, v31, v44, v49, v64, v67, v72, v78, v81;
    float v22, v26, v28, v29, v32, v33, v35, v37, v38, v39, v40, v42, v43, v45, v47, v50, v51, v53, v55,
        v56, v57, v59, v65, v68, v70, v71, v73, v74, v75, v76, v80, v82;
    bool v34, v52, v79;

    v1 = (uint128_t)as_u32(1.0f / a1->f0x10_f32);
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a2, (uint128_t)a1->f0x0_64), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    if (__builtin_expect(!!((int32_t)v2 >= 0), 0)) {
        if ((int32_t)(uint32_t)(v2 >> 32) >= 0) {
            if ((int32_t)(a1->f0x8_32 - 1) > (int32_t)v2 && (int32_t)(a1->f0xc_32 - 1) > (int32_t)(uint32_t)(v2 >> 32)) {
                v3 = a1->f0x10_32;
                v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
                v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
                v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v4), v_fround_rdn32x4(v_fmul32x4((uint128_t)a2, v5)), (uint128_t)a2), v5);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v7) > 1.0f)) {
                    v8 = (uint32_t)v2 + 1;
                    v9 = (uint32_t)(v2 >> 32) + 1;
                } else {
                    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
                    v8 = (uint32_t)v2;
                    v9 = (uint32_t)(v2 >> 32);
                    v2 = v_sub32x4(v2, v_eq32x4(v7, v7));
                }
                v10 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                if (a3 != NULL) {
                    v11 = a1->f0x68_32;
                    v12 = (void *)a1->f0x60_64;
                    v13 = a1->f0x5c_32;
                    v14 = a1->f0x58_32;
                    v15 = v8 << 1;
                    v16 = (uint32_t)v2 << 1;
                    v17 = v11 * v9;
                    v18 = v13 + (uint32_t)(v2 >> 32);
                    v19 = v13 + v9;
                    v20 = v11 * (uint32_t)(v2 >> 32);
                    v21 = (void *)a1->f0x78_64;
                    v22 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v20 + v15) << 2));
                    v23 = a1->f0x80_32;
                    v24 = v23 * v18;
                    v25 = v14 + (uint32_t)v15;
                    if (v25 < 0) {
                        v26 = 0.0f;
                    } else {
                        v27 = a1->f0x84_64;
                        if (v25 >= (int32_t)(v27 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v27 >> 32) - 1)) {
                            v26 = 0.0f;
                        } else {
                            v26 = *(float_u *)(v21 + ((uint64_t)(v25 + v24) << 2));
                        }
                    }
                    v28 = a1->f0x90_f32;
                    v29 = as_f32((uint32_t)v6) + as_f32((uint32_t)v10);
                    v30 = v23 * v19;
                    v31 = v14 + v16;
                    v32 = f32_fma(v28, v26 - v22, v22) * as_f32((uint32_t)v6);
                    v33 = *(float_u *)(v12 + ((uint64_t)(v17 + v16) << 2));
                    v34 = v31 < 0;
                    if (v34) {
                        v35 = 0.0f;
                    } else {
                        v36 = a1->f0x84_64;
                        if (v31 >= (int32_t)(v36 - 1) || v19 < 0 || v19 >= (int32_t)((uint32_t)(v36 >> 32) - 1)) {
                            v35 = 0.0f;
                        } else {
                            v35 = *(float_u *)(v21 + ((uint64_t)(v30 + v31) << 2));
                        }
                    }
                    v37 = 1.0f - v29;
                    v38 = f32_fma(as_f32((uint32_t)v10), f32_fma(v28, v35 - v33, v33), v32);
                    v39 = *(float_u *)(v12 + ((uint64_t)(v20 + v16) << 2));
                    if (v34) {
                        v40 = 0.0f;
                    } else {
                        v41 = a1->f0x84_64;
                        if (v31 >= (int32_t)(v41 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v41 >> 32) - 1)) {
                            v40 = 0.0f;
                        } else {
                            v40 = *(float_u *)(v21 + ((uint64_t)(v31 + v24) << 2));
                        }
                    }
                    v42 = f32_fma(v37, f32_fma(v40 - v39, v28, v39), v38);
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm9, xmm9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v42 = 0.0f;
                    }
                    a3->f0x0_f32 = v42;
                    v43 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v20 + (uint64_t)(uint32_t)v15 + 1) << 2));
                    v44 = ((uint32_t)v15 | 1) + v14;
                    if (v44 < 0) {
                        v45 = 0.0f;
                    } else {
                        v46 = a1->f0x84_64;
                        if (v44 >= (int32_t)(v46 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v46 >> 32) - 1)) {
                            v45 = 0.0f;
                        } else {
                            v45 = *(float_u *)(v21 + ((uint64_t)(v44 + v24) << 2));
                        }
                    }
                    v47 = a1->f0x90_f32;
                    v48 = v16 | 1;
                    v49 = v14 + v48;
                    v50 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v17 + (uint64_t)v16 + 1) << 2));
                    v51 = f32_fma(v47, v45 - v43, v43) * as_f32((uint32_t)v6);
                    v52 = v49 < 0;
                    if (v52) {
                        v53 = 0.0f;
                    } else {
                        v54 = a1->f0x84_64;
                        if (v49 >= (int32_t)(v54 - 1) || v19 < 0 || v19 >= (int32_t)((uint32_t)(v54 >> 32) - 1)) {
                            v53 = 0.0f;
                        } else {
                            v53 = *(float_u *)(v21 + ((uint64_t)(v30 + v49) << 2));
                        }
                    }
                    v55 = f32_fma(as_f32((uint32_t)v10), f32_fma(v47, v53 - v50, v50), v51);
                    v56 = *(float_u *)(v12 + ((uint64_t)(v20 + v48) << 2));
                    if (v52) {
                        v57 = 0.0f;
                    } else {
                        v58 = a1->f0x84_64;
                        if (v49 >= (int32_t)(v58 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v58 >> 32) - 1)) {
                            v57 = 0.0f;
                        } else {
                            v57 = *(float_u *)(v21 + ((uint64_t)(v24 + v49) << 2));
                        }
                    }
                    v59 = f32_fma(f32_fma(v57 - v56, v47, v56), v37, v55);
                    if (__builtin_expect(!!((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v59 = 0.0f;
                    }
                    a3->f0x4_f32 = v59;
                }
                if (a4 == NULL) {
                    return;
                }
                v60 = a1->f0xa8_32;
                v61 = (void *)a1->f0xa0_64;
                v62 = a1->f0x9c_32;
                v63 = v60 * (uint32_t)(v2 >> 32);
                v64 = (uint32_t)(v2 >> 32) + v62;
                v65 = *(float_u *)(v61 + ((uint64_t)(uint32_t)(v63 + v8) << 2));
                v66 = a1->f0x98_32;
                v67 = (uint32_t)v8 + v66;
                if (v67 < 0) {
                    v68 = 0.0f;
                } else {
                    v69 = a1->f0xc4_64;
                    if (v67 >= (int32_t)(v69 - 1) || v64 < 0 || v64 >= (int32_t)((uint32_t)(v69 >> 32) - 1)) {
                        v68 = 0.0f;
                    } else {
                        v68 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(a1->f0xc0_32 * v64 + v67) << 2));
                    }
                }
                v70 = a1->f0xd0_f32;
                v71 = (v68 - v65) * as_f32((uint32_t)v6);
                v72 = v66 + (uint32_t)v2;
                v73 = *(float_u *)(v61 + ((uint64_t)(v60 * v9 + (uint32_t)v2) << 2));
                if (__builtin_expect(!!(v72 < 0), 0)) {
                    v74 = 0.0f;
                    v75 = *(float_u *)(v61 + ((uint64_t)(v63 + (uint32_t)v2) << 2));
                    v76 = f32_fma(-v73, as_f32((uint32_t)v10), v71);
                } else {
                    v77 = a1->f0xc4_64;
                    v78 = (uint32_t)(v77 >> 32) - 1;
                    v79 = v72 >= (int32_t)((uint32_t)v77 - 1);
                    if (v79) {
                        v80 = 0.0f;
                    } else {
                        v81 = v62 + v9;
                        if (v81 < 0 || v81 >= v78) {
                            v80 = 0.0f;
                        } else {
                            v80 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(v81 * a1->f0xc0_32 + v72) << 2));
                        }
                    }
                    v76 = f32_fma(v80 - v73, as_f32((uint32_t)v10), v71);
                    v75 = *(float_u *)(v61 + ((uint64_t)(v63 + (uint32_t)v2) << 2));
                    if (v79 || v64 < 0 || v64 >= v78) {
                        v74 = 0.0f;
                    } else {
                        v74 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(v64 * a1->f0xc0_32 + v72) << 2));
                    }
                }
                v82 = f32_fma(v74 - v75, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), v76) / v70;
                *(float_u *)a4 = v82;
                if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint32_u *)a4 = 0;
                    return;
                }
                return;
            }
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
    }
    if (a4 == NULL) {
        return;
    }
    *(uint32_u *)a4 = 0;
    return;
}
