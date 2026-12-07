#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c40d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"

void sub_141c40d20(struct s_141c40d20_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_144f0dea0_0 *v2;
    uint16_t v3;
    uint8_t v4, v5;
    void *v6, *v14, *v16, *v18;
    uint64_t v7, v9, v11;
    struct s_141c40d20_33 *v8;
    struct s_141c40d20_34 *v10;
    struct s_141c40d20_32 *v12;
    struct s_141c40d20_36 *v13;
    uint128_t v15, v19;
    struct s_141c40d20_35 *v17;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)((uint64_t)a2 + 0x168060);
    local_a0 = (uint64_t)a2;
    v2 = (struct s_144f0dea0_0 *)sub_145120140(v1);
    v3 = a1->f0x60178_16;
    local_98 = (uint64_t)a1;
    local_90 = (uint64_t)a4;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x60170_64;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v7 = 0;
            v4 = 0;
            do {
                v8 = *(ptr_u *)(v6 + (v7 << 3));
                if (((v8 == NULL) | (a4 == NULL)) != 0) goto continue_b17;
                if ((v4 & 1) != 0) goto continue_b17;
                local_88 = *(uint128_t *)a4;
                if ((uint8_t)sub_144f0dea0(v2, &local_88, v8->f0x4_32, 0.0f) != 0) {
                    *(ptr_u *)(local_a0 + 0x1dc810) = v8;
                    v4 = 1;
                }
            continue_b17:
                v7 = v7 + 1;
            } while (v3 != v7);
            v5 = 0;
        } else if (a4 != NULL) {
            v9 = 0;
            v5 = 0;
            v4 = 0;
            do {
                v10 = *(ptr_u *)(v6 + (v9 << 3));
                if (v10 == NULL) goto continue_b29;
                if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
                    local_78 = *(uint128_t *)a3;
                    if (__builtin_expect(!!((uint8_t)sub_144f0dea0(v2, &local_78, v10->f0x4_32, 0.0f) != 0), 0)) {
                        *(ptr_u *)(local_a0 + 0x1dc808) = v10;
                        v5 = 1;
                    }
                }
                if ((v4 & 1) != 0) goto continue_b29;
                local_88 = *(uint128_t *)local_90;
                if ((uint8_t)sub_144f0dea0(v2, &local_88, v10->f0x4_32, 0.0f) != 0) {
                    *(ptr_u *)(local_a0 + 0x1dc810) = v10;
                    v4 = 1;
                }
            continue_b29:
                v9 = v9 + 1;
            } while (v3 != v9);
        } else {
            v11 = 0;
            v5 = 0;
            do {
                v12 = *(ptr_u *)(v6 + (v11 << 3));
                if (v12 == NULL) goto continue_b7;
                if ((v5 & 1) != 0) goto continue_b7;
                local_78 = *(uint128_t *)a3;
                if (__builtin_expect(!!((uint8_t)sub_144f0dea0(v2, &local_78, v12->f0x4_32, 0.0f) != 0), 0)) {
                    *(ptr_u *)(local_a0 + 0x1dc808) = v12;
                    v5 = 1;
                }
            continue_b7:
                v11 = v11 + 1;
            } while (v3 != v11);
            v4 = 0;
        }
    }
    if (__builtin_expect(!!(a3 != NULL && (v5 & 1) == 0), 1)) {
        v13 = (struct s_141c40d20_36 *)local_98;
        v14 = (void *)local_a0;
        local_58 = *(uint128_t *)a3;
        v15 = v13->f0x60180_32;
        *(uint64_u *)((uint64_t)v14 + 0x1dc808) = sub_141c40f80(v13, *(uint32_u *)((uint64_t)v14 + 0x168060), &local_58, v15);
    }
    v16 = (void *)local_90;
    if (__builtin_expect(!!(v16 != NULL && (v4 & 1) == 0), 1)) {
        v17 = (struct s_141c40d20_35 *)local_98;
        v18 = (void *)local_a0;
        local_68 = *(uint128_t *)v16;
        v19 = v17->f0x60184_32;
        *(uint64_u *)((uint64_t)v18 + 0x1dc810) = sub_141c40f80(v17, *(uint32_u *)((uint64_t)v18 + 0x168060), &local_68, v19);
    }
    return;
}

uint64_t sub_141c40f80(struct s_141c40f80_0 *a1, uint32_t a2, struct s_141c40f80_2 *a3, uint128_t a4)
{
    struct s_141c40f80_32 *v1;
    uint16_t v2, v13;
    void *v3, *v11, *v14, *v16, *v18, *v25, *v27, *v41;
    uint64_t v4, v6, v9;
    float v5, v21, v40, v44, v58;
    struct s_141c40f80_33 *v7;
    uint32_t v8, v10, v12, v15, v22, v23, v24, v45;
    uint128_t v17, v19, v20, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = (struct s_141c40f80_32 *)sub_145120140(a2);
    a3->f0x8_32 = 0;
    v2 = a1->f0x60178_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)a1->f0x60170_64;
        v4 = 0;
        v5 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v3 + (v4 << 3));
            if (v7 == NULL) goto continue_b7;
            v8 = v7->f0x4_32;
            v9 = (v8 >> 4) & 0xfffff;
            v10 = v8 & 0xf;
            v11 = *(ptr_u *)(v1->f0x80_64 + 16);
            v12 = v10 + v9 - 1;
            v13 = *(uint16_u *)(*(uint64_u *)(v11 + (v12 >> 13 << 4)) + ((uint64_t)(v12 & 0x1fff) << 1));
            if (__builtin_expect(!!((v1->f0x10_8 & 1) != 0), 0)) {
                v14 = *(ptr_u *)(v1->f0x70_64 + 16);
                v15 = (((uint32_t)v13 >> 1) * 0xc00d) >> 26;
                v16 = *(ptr_u *)(v14 + (v15 << 4));
                if (v16 == NULL) {
                    v17 = *(uint128_t *)(v1->f0x78_64 + ((uint32_t)v13 << 4));
                } else {
                    v18 = v16 + (uint64_t)(v13 + v15 * 0xfffff556) * 6;
                    v17 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v1 + 96)), *(uint128_u *)v1->f0xe0_64);
                }
                if (v10 == 0) goto continue_b7;
                v19 = *(uint128_t *)a3;
                v20 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
                v21 = v5;
                v22 = v10;
                do {
                    v23 = *(uint16_u *)(*(uint64_u *)(v11 + ((uint32_t)v9 >> 13 << 4)) + ((uint64_t)((uint32_t)v9 & 0x1fff) << 1));
                    v24 = ((v23 >> 1) * 0xc00d) >> 26;
                    v25 = *(ptr_u *)(v14 + (v24 << 4));
                    if (v25 == NULL) {
                        v26 = *(uint128_t *)(v1->f0x78_64 + (v23 << 4));
                    } else {
                        v27 = v25 + (uint64_t)(v23 + v24 * 0xfffff556) * 6;
                        v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(v27 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v1 + 96)), *(uint128_u *)v1->f0xe0_64);
                    }
                    v28 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
                    v29 = v_fsub32x4(v28, v20);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(v19, v20)), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v35 = rcpps(v34);
                    v36 = v_fsub32x4(v_fmuladd32x4(v29, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20), v19);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = f32_min_x86(as_f32((uint32_t)v39), v21);
                    v5 = v40;
                    v6 = v21 > as_f32((uint32_t)v39) ? (uint64_t)v7 : v6;
                    v9 = (uint32_t)v9 + 1;
                    v20 = v28;
                    v21 = v40;
                    v22 = v22 - 1;
                } while (v22 != 0);
            } else {
                if (v10 == 0) goto continue_b7;
                v41 = (void *)v1->f0x78_64;
                v42 = *(uint128_t *)a3;
                v43 = v_shuffle32x4(0, *(uint128_u *)(v41 + ((uint32_t)v13 << 4)), 4, 5, 2, 7);
                v44 = v5;
                v45 = v10;
                do {
                    v46 = v_shuffle32x4(0, *(uint128_u *)(v41 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v11 + ((uint32_t)v9 >> 13 << 4)) + ((uint64_t)((uint32_t)v9 & 0x1fff) << 1)) << 4)), 4, 5, 2, 7);
                    v47 = v_fsub32x4(v46, v43);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v42, v43), v47), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v53 = rcpps(v52);
                    v54 = v_fsub32x4(v_fmuladd32x4(v47, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v52) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43), v42);
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = f32_min_x86(as_f32((uint32_t)v57), v44);
                    v6 = v44 > as_f32((uint32_t)v57) ? (uint64_t)v7 : v6;
                    v9 = (uint32_t)v9 + 1;
                    v43 = v46;
                    v44 = v58;
                    v45 = v45 - 1;
                } while (v45 != 0);
                v5 = v58;
            }
        continue_b7:
            v4 = v4 + 1;
            if (v4 == v2) {
                return v6;
            }
        }
    }
    return 0;
}
