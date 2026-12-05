#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f091c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140073ec0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/14526e1b0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140f091c0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v48, v49;
    uint32_t v2, v4;
    float v5, v24, v31, v33, v34, v35, v46;
    uint128_t v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v25, v26, v32, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_140f091c0_36 *v7;
    int32_t v8;
    void *v14, *v15, *v27, *v28, *v29, *v30;
    uint8_t v22, v47;
    uint8_t local_339;
    uint64_t local_338;
    uint64_t local_330;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[52];

    local_330 = a4;
    local_338 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 0)) {
        v3 = 296;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 168;
    }
    v5 = f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v3));
    *(v256_u *)&local_128[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    sub_14526e1b0(local_128);
    v6 = *(uint128_t *)&local_128[16];
    v7 = *(ptr_u *)&g_14ab72e08;
    v8 = v7->f0x4c_32;
    v9 = v_fmul32x4(v6, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    local_318 = v12;
    if (__builtin_expect(!!(as_f32((uint32_t)v12) >= 1.0f), 0)) {
        v13 = local_318;
        v14 = (void *)local_330;
        v15 = (void *)local_338;
        v16 = rcpps(v13);
        v17 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        local_2e8 = v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), 0, 1, 2, 4);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            local_328 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v22 = 0;
        } else {
            v23 = rcpps(u128(0x4170000041700000, 0x4170000041700000));
            local_328 = v_fmul32x4(v_fmin_x86_32x4(v21, u128(0x4170000041700000, 0x4170000041700000)), v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4170000041700000, 0x4170000041700000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23)));
            v22 = 1;
        }
    } else {
        v14 = (void *)local_330;
        v15 = (void *)local_338;
        local_2e8 = 0;
        local_328 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v22 = 0;
    }
    if (v8 < 1) {
        return (uint64_t)v7;
    }
    v24 = 1.0f / v5;
    v25 = *(uint32_u *)&local_128[32];
    v26 = *(uint128_t *)local_128;
    v27 = (void *)v7->f0x18_64;
    v28 = (void *)v7->f0x20_64;
    v29 = (void *)v7->f0x28_64;
    v30 = (void *)v7->f0x40_64;
    v31 = v5 * 4.0f;
    local_2a8 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v32 = *(uint32_u *)&local_128[36];
    v33 = *(float_u *)&local_128[48];
    local_298 = v26;
    v34 = v24 * 4.0f;
    v35 = v31 * v24;
    v36 = (uint128_t)as_u32(v24 * v24);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint128_t)as_u32(v31 * v31);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = (uint32_t)v26;
    local_278 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
    local_268 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_2f8 = v39;
    local_2b8 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v41 = *(uint32_u *)&local_128[40];
    local_288 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
    v42 = (uint128_t)as_u32(v35 * v35);
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    local_308 = v43;
    v44 = (uint128_t)as_u32(v33 * v33);
    local_2d8 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    local_218 = u128(0x200000002, 0x200000002);
    local_2c8 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v45 = (uint128_t)as_u32(v34 * v34);
    v46 = as_f32((uint32_t)local_318);
    local_228 = u128(0x400000004, 0x400000004);
    local_238 = u128(0xc0000000c00, 0xc0000000c00);
    local_248 = u128(0x80000000800, 0x80000000800);
    v47 = (v46 >= 1.0f) & v22;
    local_339 = v47;
    local_258 = u128(0x40000000400, 0x40000000400);
    v48 = 0;
    v7 = (struct s_140f091c0_36 *)(((uint64_t)v7 & 0xffffffffffffff00) | v47);
    do {
        v49 = v48 << 2;
        v50 = *(uint128_t *)(v27 + v49);
        v51 = *(uint128_t *)(v28 + v49);
        v52 = *(uint128_t *)(v29 + v49);
        v53 = *(uint128_t *)(v30 + v49);
        if (__builtin_expect(!!(as_f32((uint32_t)local_318) >= 1.0f), 0)) {
            v54 = local_2e8;
            local_168 = local_298;
            local_1c8 = v54;
            local_1e8 = v51;
            local_1d8 = v50;
            local_1f8 = v52;
            v7 = (struct s_140f091c0_36 *)sub_140f099d0(&local_138, &local_148, &local_158, &local_168, &local_1c8, &local_1d8, &local_1e8, &local_1f8);
            v55 = v_fsub32x4(v50, local_138);
            v56 = v_fsub32x4(v51, local_148);
            v57 = v_fsub32x4(v52, local_158);
            v58 = v_fmuladd32x4(v57, v57, v_fmuladd32x4(v56, v56, v_fmul32x4(v55, v55)));
            if (local_339 == 0) {
                v59 = v58;
            } else {
                v60 = local_328;
                local_198 = v57;
                local_1a8 = v56;
                local_1b8 = v55;
                local_188 = v60;
                local_208 = v54;
                v7 = (struct s_140f091c0_36 *)sub_140f09920(&local_178, &local_1b8, &local_1a8, &local_198, &local_208, &local_188);
                v59 = local_178;
            }
            v39 = local_2f8;
            v43 = local_308;
            v15 = (void *)local_338;
            v14 = (void *)local_330;
        } else {
            v61 = v_fsub32x4(v50, local_268);
            v62 = v_fsub32x4(v51, local_278);
            v63 = v_fsub32x4(v52, local_288);
            v59 = v_fmuladd32x4(v63, v63, v_fmuladd32x4(v62, v62, v_fmul32x4(v61, v61)));
            v58 = v59;
        }
        if (v33 > 0.0f) {
            v64 = v_fsub32x4(v50, local_2a8);
            v65 = v_fsub32x4(v51, local_2b8);
            v66 = v_fsub32x4(v52, local_2c8);
            v67 = v_fmuladd32x4(v66, v66, v_fmuladd32x4(v65, v65, v_fmul32x4(v64, v64)));
            v59 = v_select32x4(v_fcmp_uge32x4(v67, v59) | v_fcmp_ugt32x4(v67, local_2d8), v59, v67);
            v58 = v_fmin_x86_32x4(v58, v59);
        }
        v68 = v53 & local_218;
        v69 = v53 & local_228;
        *(uint128_t *)(a1 + v49) = v59;
        *(uint128_t *)(a2 + v49) = v58;
        v70 = v_eq32x4(v69, 0);
        v71 = v53 & local_238;
        *(uint128_t *)(v15 + v49) = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v70, v39, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_eq32x4(v68, 0), v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0))), v_select32x4(v_eq32x4(v71, local_248), u128(0x3e8000003e800000, 0x3e8000003e800000), v_select32x4(v_eq32x4(v71, local_258), u128(0x4010000040100000, 0x4010000040100000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v59);
        *(uint128_t *)(v14 + v49) = v_fmul32x4(v59, v_select32x4(v70, v43, v37));
        v48 = v48 + 4;
    } while ((int32_t)v48 < v8);
    return (uint64_t)v7;
}

void *sub_140f09920(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_140f09920_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a6;
    v2 = (struct s_140f09920_32 *)a5;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a4;
    v6 = v2->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v2->f0x4_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v2->f0x8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v2->f0xc_32;
    v13 = v_fmul32x4(v_fmuladd32x4(v11, v5, v_fmuladd32x4(v9, v4, v_fmul32x4(v3, v7))), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = v_fmul32x4(v13, v7);
    v15 = v_fmul32x4(v13, v9);
    v16 = v_fmul32x4(v13, v11);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(v3, v14), *(uint128_u *)v1, v14);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v4, v15), *(uint128_u *)v1, v15);
    v17 = v_fmuladd32x4(v_fsub32x4(v5, v16), *(uint128_u *)v1, v16);
    *(uint128_t *)a4 = v17;
    v18 = *(uint128_t *)a2;
    v19 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v19, v19, v_fmul32x4(v18, v18)));
    return v1;
}

void *sub_140f099d0(void *a1, void *a2, void *a3, struct s_140f099d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140f099d0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (struct s_140f099d0_32 *)a5;
    v2 = (void *)a8;
    v3 = a4->f0x4_32;
    v4 = a4->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v1->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v1->f0x4_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a4->f0x8_32;
    v11 = v1->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v1->f0xc_32;
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v12, v_fsub32x4(*(uint128_t *)v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)a7, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_fmul32x4(v_fsub32x4(*(uint128_t *)a6, v5), v7))), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v_fmuladd32x4(v14, v7, v5);
    v15 = a4->f0x4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v14, v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v16 = a4->f0x8_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v12, v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    return v2;
}
