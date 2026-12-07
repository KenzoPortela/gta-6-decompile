#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145106410.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

void sub_145106410(struct s_145106410_0 *a1, struct s_145106410_1 *a2, void *a3)
{
    int32_t v1;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v9, v15;
    uint32_t v8;
    uint128_t v11, v12, v14;
    struct s_145106530_3 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v1 << 4) - 16;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (v2 != NULL) {
            v6 = (void *)(a2->f0x30_64 + v4);
            if (*(uint8_t *)(v6 + 92) == 1) {
                v7 = a2->f0xc_64;
                *(uint64_u *)v6 = v7;
                v8 = a2->f0x14_32;
                *(uint32_u *)(v6 + 8) = v8;
                v9 = *(uint64_u *)(v6 + 16);
                v10 = v6 + 12;
                v11 = *(uint32_u *)v10;
                local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v11, 0, 1, 2, 4);
                v12 = *(uint128_t *)a3;
                v13 = *(ptr_u *)(v6 + 64);
                local_68 = v_shuffle32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 1, 6, 4), (uint128_t)v8, 0, 1, 4, 3);
                local_58 = v12;
                sub_145106530(&local_68, &local_58, &local_78, v13);
                v14 = local_78;
                *(uint64_u *)v10 = v14;
                *(uint32_u *)(v6 + 20) = (uint32_t)(v14 >> 64);
                v15 = *(uint64_u *)(v2 + v5);
                if (v15 != 0) {
                    sub_145106410(v15, v6, a3);
                }
            }
        }
        if (v3 == v5) break;
        v2 = (void *)a1->f0x8_64;
        v4 = v4 + 96;
        v5 = v5 + 16;
    }
    return;
}

void sub_145106530(void *a1, void *a2, struct s_145106530_2 *a3, struct s_145106530_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21,
        v22, v27, v28, v30, v31, v32, v33;
    float v19, v23, v24, v25, v26, v29;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)&a4->f0x10_64, v1);
    v3 = v_fsub32x4(*(uint128_t *)&a4->f0x20_64, v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = *(uint128_t *)a1;
    v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = *(uint128_t *)a2;
    v17 = v_shuffle32x4(v_fmul32x4(v10, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    if (__builtin_expect(!!((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) - v19) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) - v19) >= 0.0f), 0)) {
        local_58 = v9;
        local_68 = v16;
        sub_145106870(&local_58, &local_68, a4, a3);
    } else {
        v20 = v_fsub32x4(v16, v9);
        local_88 = v20;
        local_78 = v9;
        local_98 = v_shuffle32x4(v10, v15, 0, 1, 2, 7);
        sub_1450e7a40(&local_78, &local_88, &local_98, &local_9c, 0);
        v21 = local_9c;
        v22 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v9);
        *(uint128_t *)a3 = v22;
        v23 = a4->f0x38_f32;
        v24 = a4->f0x28_f32;
        v25 = a4->f0x18_f32;
        v26 = a4->f0x8_f32;
        v27 = a4->f0x20_64;
        v28 = a4->f0x10_64;
        v29 = f32_min_x86(f32_min_x86(v26, v25), f32_min_x86(v24, v23));
        v30 = a4->f0x30_64;
        v31 = a4->f0x0_64;
        v32 = v_fmin_x86_32x4(v_fmin_x86_32x4(v31, v28), v_fmin_x86_32x4(v27, v30));
        v33 = v_shuffle64x2(v22, v22, 1, 2);
        a3->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v22, v32), v32, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v31, v28), v_fmax_x86_32x4(v27, v30)), v22));
        a3->f0x8_32 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(f32_max_x86(f32_max_x86(v26, v25), f32_max_x86(v24, v23)), as_f32((uint32_t)v33))));
    }
    return;
}

void sub_145106740(struct s_145106740_0 *a1, struct s_145106740_1 *a2)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7, v9, v12, v15;
    uint128_t v8, v10, v13, v14;
    struct s_145106530_3 *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v1 << 4) - 16;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (v2 != NULL) {
            v6 = (void *)(a2->f0x30_64 + v4);
            if (*(uint8_t *)(v6 + 92) == 1) {
                if (a2->f0x38_64 != 0) {
                    v7 = *(uint64_u *)(v6 + 4);
                    v8 = *(uint32_u *)v6;
                    local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
                    v9 = *(uint64_u *)(v6 + 16);
                    v10 = *(uint32_u *)(v6 + 12);
                    v11 = (struct s_145106530_3 *)a2->f0x40_64;
                    local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
                    v12 = a2->f0x4_64;
                    v13 = a2->f0x0_32;
                    local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
                    sub_145106530(&local_68, &local_58, &local_78, v11);
                    v14 = local_78;
                    *(uint64_u *)v6 = v14;
                    *(uint32_u *)(v6 + 8) = (uint32_t)(v14 >> 64);
                }
                v15 = *(uint64_u *)(v2 + v5);
                if (v15 != 0) {
                    sub_145106740(v15, v6);
                }
            }
        }
        if (v3 == v5) break;
        v4 = v4 + 96;
        v2 = (void *)a1->f0x8_64;
        v5 = v5 + 16;
    }
    return;
}

void sub_145106870(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22, v23, v24, v25, v26, v27, v28, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    float v21, v30, v47, v63;
    uint32_t v31, v32, v33, v48, v49, v64;

    if (a3 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_fsub32x4(v3, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fsub32x4(v1, v4);
    v16 = v_fsub32x4(v3, v4);
    v17 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6), 0x3f800000)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 100000000.0f);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v15), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v16), 0x3f800000)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v21 > v30)), 0)) {
        if (!(100000000.0f > v30)) {
            v30 = v21;
            v21 = 100000000.0f;
            v31 = 0;
            v32 = 0;
        } else {
            v31 = 0;
            v32 = 1;
            v33 = as_u32(v21);
            v21 = v30;
            v30 = as_f32(v33);
        }
    } else {
        v31 = 1;
        v32 = 0;
    }
    v34 = *(uint128_t *)(a3 + 32);
    v35 = v_fsub32x4(v1, v34);
    v36 = v_fsub32x4(v3, v34);
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v36), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v35), 0x3f800000)), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v30 > v47)), 0)) {
        if (!(v21 > v47)) {
            v47 = v30;
            v48 = v31;
            v30 = v21;
            v31 = v32;
        } else {
            v48 = v31;
            v31 = 2;
            v49 = as_u32(v30);
            v30 = v47;
            v47 = as_f32(v49);
        }
    } else {
        v48 = 2;
    }
    v50 = *(uint128_t *)(a3 + 48);
    v51 = v_fsub32x4(v1, v50);
    v52 = v_fsub32x4(v3, v50);
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v52), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v51), 0x3f800000)), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
    if (!(v47 > v63)) {
        if (v30 > v63) {
            v31 = 3;
        }
        v64 = v48;
    } else {
        v31 = v48;
        v64 = 3;
    }
    *(uint128_t *)a4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(a3 + (v31 << 4)), *(uint128_u *)(a3 + (v64 << 4))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
