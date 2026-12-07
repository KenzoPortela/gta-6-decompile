#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b65530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"

void sub_141b65530(struct s_141b65530_0 *a1, struct s_141b65530_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141b65530_33 *v1;
    struct s_141b65530_32 *v2;
    uint32_t v3, v9, v10, v11, v14, v15, v16, v18, v19, v32, v36, v37, v38, v40, v41;
    void *v4, *v29;
    uint64_t v5, v6, v24, v33, v35, v56, v89;
    struct s_141b65530_34 *v7;
    struct s_141b65530_35 *v8;
    struct s_141b65530_36 *v12;
    struct s_141b65530_37 *v13;
    struct s_141b65530_38 *v17;
    struct s_141b65530_39 *v20;
    uint128_t v21, v22, v23, v27, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v95, v96, v99, v100, v101;
    float v25, v26, v51, v57, v58, v78, v79, v93, v94, v97, v98;
    v256_t v28, v30, v31;
    struct s_141b65530_41 *v34;
    struct s_141b65530_42 *v39;
    struct s_141b65530_40 *v92;
    uint8_t local_2a8[60];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[64];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_141b65530_32 *)a1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v1 = *(ptr_u *)(v4 + v6);
                if (v1 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xc5a55dbb)   != 0) goto break_b9;
                }
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_141b65530_32 *)v2->f0x28_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v1 = NULL;
                break;
            }
        }
    }
break_b9:
    v7 = (struct s_141b65530_34 *)v1->f0x38_64;
    v8 = (struct s_141b65530_35 *)v1->f0x40_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v12 = (struct s_141b65530_36 *)v1->f0x28_64;
    v13 = (struct s_141b65530_37 *)v1->f0x30_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
        v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v13, 1)(v13);
            v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v17 = NULL;
    } else {
        v18 = v12->f0xa0_32;
        if (__builtin_expect(!!(v18 == -1), 0)) {
            v17 = NULL;
        } else {
            v17 = (struct s_141b65530_38 *)((uint64_t)v18 * 224 + *(uint64_u *)&g_149aa3990);
        }
    }
    v19 = a2->f0x30_64;
    v20 = (struct s_141b65530_39 *)a5;
    if (__builtin_expect(!!((v19 & 6) == 4), 0)) {
        v21 = *(uint128_t *)a4;
        if (((uint8_t)v19 & 8) == 0) {
            v22 = 0;
        } else if (a7 == 0) {
            if (v7 == NULL) {
                v23 = 0;
            } else {
                v23 = (uint128_t)as_u32(v7->f0x2fc_f32 * 0.017453292f);
            }
            sub_14002fc20(local_248);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v24 = 0;
            } else {
                v24 = v17->f0x40_64;
            }
            if ((uint8_t)sub_141b65d80(v24, 0x33de3019, local_248) != 0) {
                v25 = *(float_u *)local_248;
                v26 = v7->f0x2fc_f32 * 0.017453292f;
                v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < v25), (uint128_t)as_u32(v25), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_248[16], v26)));
            }
            v22 = v_shuffle32x4(v23, v23, 0, -1, -1, 4);
        } else {
            v27 = *(uint128_t *)v20;
            v28 = *(v256_u *)a3;
            *(v256_u *)&local_f8[32] = *(v256_u *)(a3 + 32);
            *(v256_u *)local_f8 = v28;
            local_1a8 = v27;
            sub_141b66140(local_248, v7, local_f8, &local_1a8);
            v21 = *(uint128_t *)local_248;
            v22 = 0;
        }
    } else {
        v21 = *(uint128_t *)a4;
        v22 = 0;
    }
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_248 = 0x3f800000;
    *(uint32_u *)&local_248[20] = 0x3f800000;
    *(uint32_u *)&local_248[40] = 0x3f800000;
    local_188 = v21;
    v29 = a3 + 32;
    v30 = *(v256_u *)v29;
    *(v256_u *)local_138 = *(v256_u *)a3;
    *(v256_u *)&local_138[32] = v30;
    local_1b8 = v22;
    sub_141b65e80(local_248, local_138, &local_188, &local_1b8);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_208 = 0x3f800000;
    *(uint32_u *)&local_208[20] = 0x3f800000;
    *(uint32_u *)&local_208[40] = 0x3f800000;
    local_198 = *(uint128_t *)a4;
    v31 = *(v256_u *)v29;
    *(v256_u *)local_178 = *(v256_u *)a3;
    *(v256_u *)&local_178[32] = v31;
    local_1c8 = 0;
    sub_141b65e80(local_208, local_178, &local_198, &local_1c8);
    v32 = v7->f0x328_32;
    v33 = (uint64_t)v32 & 0x1ffff;
    if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
        if (v34 == NULL) {
            local_258 = *(uint128_t *)((void *)v7 + 48);
            v35 = v32;
        } else {
            v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            if (((v36 >> 17) & 0x3ff) != v32 >> 22) {
                local_258 = *(uint128_t *)((void *)v7 + 48);
                v35 = v32;
            } else {
                v37 = v34->f0x30_32;
                if ((v36 & v37) != v37) {
                    local_258 = *(uint128_t *)((void *)v7 + 48);
                    v35 = v32;
                } else if (v34->f0x0_64 == 0) {
                    local_258 = *(uint128_t *)((void *)v7 + 48);
                    v35 = v32;
                } else {
                    *(uint128_t *)local_2a8 = *(uint128_t *)((void *)v7 + 96);
                    sub_1417b1710(v32, v7->f0x330_64, &local_258, local_2a8);
                    v38 = v7->f0x328_32;
                    v33 = v38 & 0x1ffff;
                    v35 = v38;
                }
            }
        }
    } else {
        local_258 = *(uint128_t *)((void *)v7 + 48);
        v35 = v32;
    }
    if ((uint32_t)v33 != 0x1ffff) {
        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v35 >> 17) & 0x1f) << 3));
        if (v39 == NULL) {
            local_268 = *(uint128_t *)((void *)v7 + 64);
        } else {
            v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(uint32_t)v33 << 2));
            if (((v40 >> 17) & 0x3ff) != (uint32_t)v35 >> 22) {
                local_268 = *(uint128_t *)((void *)v7 + 64);
            } else {
                v41 = v39->f0x30_32;
                if ((v40 & v41) != v41) {
                    local_268 = *(uint128_t *)((void *)v7 + 64);
                } else if (v39->f0x0_64 == 0) {
                    local_268 = *(uint128_t *)((void *)v7 + 64);
                } else {
                    *(uint128_t *)local_2a8 = *(uint128_t *)((void *)v7 + 112);
                    sub_141b40fc0(v35, v7->f0x330_64, &local_268, local_2a8);
                }
            }
        }
    } else {
        local_268 = *(uint128_t *)((void *)v7 + 64);
    }
    v42 = *(uint128_t *)v20;
    v43 = *(uint128_t *)&local_248[48];
    v44 = v_fsub32x4(v42, local_258);
    v45 = (uint64_t)v44;
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v49, v_fneg32x4(v49)), v_fmul32x4(v44, local_268));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) >= 0.0f)) {
        v51 = 0.0f;
    } else {
        v52 = v_fsub32x4(v43, *(uint128_u *)&local_208[48]);
        v53 = *(uint128_t *)local_208;
        v54 = *(uint128_t *)&local_208[16];
        v55 = *(uint128_t *)&local_208[32];
        sub_14002fc20(local_2a8);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v56 = 0;
        } else {
            v56 = v17->f0x40_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_141b65d80(v56, a2->f0x0_32, local_2a8) == 0), 0)) {
            v51 = 0.0f;
        } else {
            v57 = *(float_u *)&local_2a8[36];
            v58 = f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57);
            if (!(v58 > 0.0f)) {
                v51 = 0.0f;
            } else {
                v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v61 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v62 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                v63 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                v64 = v_fmuladd32x4(v_fneg32x4(v61), v62, v_fmul32x4(v59, v60));
                v65 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                v66 = v_fmuladd32x4(v_fneg32x4(v65), v60, v_fmul32x4(v61, v63));
                v67 = v_shuffle32x4(v_fmul32x4(v55, v64), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fmuladd32x4(v_fneg32x4(v59), v63, v_fmul32x4(v65, v62));
                v70 = v_shuffle32x4(v66, v64, 0, 4, 1, 5);
                v71 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
                v72 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v73 = rcpps(v72);
                v74 = v_fcmp_une32x4(v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73);
                v75 = (uint32_t)v52;
                v76 = v_fmuladd32x4(v_fmul32x4(v74, v_shuffle32x4(v_shuffle32x4(v66, v64, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v74, v_shuffle32x4(v70, v71, 2, 6, 3, 7)), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v75, v75, 0, 0, 0, 0)), v74)));
                v77 = v_fmul32x4(v76, v76);
                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                v79 = as_f32(rsqrtss(as_u32(v78)));
                v51 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v78) & as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78)), v58) * 0.3f / v58;
            }
        }
        v42 = *(uint128_t *)v20;
    }
    v80 = *(uint128_t *)local_248;
    v81 = *(uint128_t *)&local_248[16];
    v82 = *(uint128_t *)&local_248[32];
    v83 = v_fsub32x4(v42, v43);
    v84 = v_shuffle32x4(v_fmul32x4(v80, v83), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(v81, v83), 0, 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v82, v83), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v84, v85, 0, 2, 4, 6), v_shuffle32x4(v84, v85, 1, 3, 5, 7));
    *(uint128_t *)v20 = v_fadd32x4(v_shuffle32x4(v88, v87, 0, 2, 4, 6), v_shuffle32x4(v88, v87, 1, 3, 5, 7));
    sub_14002fc20(local_2a8);
    if (v17 == NULL) {
        v89 = 0;
    } else {
        v89 = v17->f0x40_64;
    }
    if ((uint8_t)sub_141b65d80(v89, a2->f0x0_32, local_2a8) != 0) {
        v90 = v20->f0x0_64;
        v91 = *(uint64_u *)&local_2a8[32];
        v92 = (struct s_141b65530_40 *)a6;
        v20->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v90, v91), v91, v_fmin_x86_32x4((uint128_t)*(uint64_u *)&local_2a8[48], v90));
        v93 = v20->f0x8_f32;
        v94 = *(float_u *)&local_2a8[40];
        v20->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v93 < v94), (uint128_t)as_u32(v94), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_2a8[56], v93)));
        v95 = v92->f0x0_64;
        v96 = *(uint64_u *)local_2a8;
        v92->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v95, v96), v96, v_fmin_x86_32x4((uint128_t)*(uint64_u *)&local_2a8[16], v95));
        v97 = v92->f0x8_f32;
        v98 = *(float_u *)&local_2a8[8];
        v92->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v97 < v98), (uint128_t)as_u32(v98), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_2a8[24], v97)));
    }
    v20->f0x8_f32 = v51 + v20->f0x8_f32;
    v99 = v20->f0x0_32;
    v100 = v20->f0x4_32;
    v101 = v20->f0x8_32;
    *(uint128_t *)v20 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v82, v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v81, v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v80, v43)));
    return;
}

int8_t sub_141b65d80(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v7, v9, v10, v13, v15, v16, v17, v20;
    struct s_141b65d80_32 *v2;
    uint64_t v3, v18;
    uint8_t v5;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    v256_t v19;

    v1 = *(uint32_u *)&g_149aa40a4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149aa40a8;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    for (;;) {
        if (v2->f0x10_64 == a1) break;
        if (v3 == 40) {
            return 0;
        }
        v2 = (void *)v2 + 40;
        v3 = v3 - 40;
    }
    v4 = v2->f0x18_32;
    v5 = 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = (void *)v2->f0x20_64;
    v7 = v4 - 1;
    v8 = (uint8_t)a2 & 0x7f;
    v9 = a2 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 1296;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + v16 * 80) != a2) goto continue_141b65e15;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return v5;
                }
                v18 = (v16 & 0xf) * 80 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 1296);
                v19 = *(v256_u *)(v18 + 32);
                *(v256_u *)(a3 + 32) = *(v256_u *)(v18 + 64);
                *(v256_u *)a3 = v19;
                return v5;
            continue_141b65e15:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return v5;
        }
        v9 = v10 + 1;
    }
}

void sub_141b65e80(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41;

    v1 = *(uint128_t *)a4;
    v2 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v3 = v_fadd32x4(v2, (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_ftosi_rtz32x4(v3);
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v9, v8);
    v12 = v_select32x4(v_sub32x4(0, v10), v9, v8);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    v19 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v20 = *(uint128_t *)a3;
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v23 = v_fneg32x4(v22);
    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v25 = v_fadd32x4(v24, v24);
    v26 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
    v27 = v_fadd32x4(v_fmuladd32x4(v26, v25, v20), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v21)));
    v28 = v_fadd32x4(v19, v19);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    *(uint128_t *)a3 = v27;
    v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v31 = *(uint128_t *)(a2 + 32);
    v32 = v_fmuladd32x4(v22, v28, v_fmul32x4(v29, v26));
    v33 = *(uint128_t *)(a2 + 16);
    v34 = v_fmuladd32x4(v_fneg32x4(v26), v30, v_fmul32x4(v21, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v30), v22, v_fneg32x4(v_fmuladd32x4(v21, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v36 = *(uint128_t *)a2;
    v37 = (uint32_t)v32;
    v38 = (uint32_t)v35;
    v39 = (uint32_t)v34;
    v40 = (uint32_t)v27;
    v41 = v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    *(uint128_t *)a1 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36)));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36)));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v41));
    return;
}

void sub_141b66140(void *a1, struct s_141b66140_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v6, v8, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    void *v3, *v5, *v7;
    uint32_t v9, v13, v14, v15, v18, v19;
    uint64_t v10, v12, v16;
    struct s_141b66140_32 *v11;
    struct s_141b66140_33 *v17;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = a3 + 16;
    v4 = *(uint128_t *)v3;
    v5 = a3 + 32;
    v6 = *(uint128_t *)v5;
    v7 = a3 + 48;
    v8 = *(uint128_t *)v7;
    v9 = a2->f0x328_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            local_128 = *(uint128_t *)((void *)a2 + 48);
            v12 = v9;
        } else {
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v13 >> 17) & 0x3ff) != v9 >> 22) {
                local_128 = *(uint128_t *)((void *)a2 + 48);
                v12 = v9;
            } else {
                v14 = v11->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_128 = *(uint128_t *)((void *)a2 + 48);
                    v12 = v9;
                } else if (v11->f0x0_64 == 0) {
                    local_128 = *(uint128_t *)((void *)a2 + 48);
                    v12 = v9;
                } else {
                    local_148 = *(uint128_t *)((void *)a2 + 96);
                    sub_1417b1710(v9, a2->f0x330_64, &local_128, &local_148);
                    v12 = a2->f0x328_32;
                }
            }
        }
    } else {
        local_128 = *(uint128_t *)((void *)a2 + 48);
        v12 = v9;
    }
    local_148 = *(uint128_t *)((void *)a2 + 192);
    sub_1417b1710(v12, a2->f0x330_64, &local_108, &local_148);
    local_148 = *(uint128_t *)((void *)a2 + 208);
    sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_118, &local_148);
    v15 = a2->f0x328_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            *(uint128_t *)local_138 = *(uint128_t *)((void *)a2 + 272);
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
                *(uint128_t *)local_138 = *(uint128_t *)((void *)a2 + 272);
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    *(uint128_t *)local_138 = *(uint128_t *)((void *)a2 + 272);
                } else if (v17->f0x0_64 == 0) {
                    *(uint128_t *)local_138 = *(uint128_t *)((void *)a2 + 272);
                } else {
                    local_148 = *(uint128_t *)((void *)a2 + 272);
                    sub_1417b1710(v15, a2->f0x330_64, local_138, &local_148);
                }
            }
        }
    } else {
        *(uint128_t *)local_138 = *(uint128_t *)((void *)a2 + 272);
    }
    v20 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v22), v23, v_fmul32x4(v20, v21));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v6), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rcpps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fsub32x4(v8, v1));
    v30 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v30), v21, v_fmul32x4(v22, v31));
    v33 = v_fmuladd32x4(v_fneg32x4(v20), v31, v_fmul32x4(v30, v23));
    v34 = v_shuffle32x4(v32, v24, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v36 = *(uint128_t *)v5;
    v37 = (uint32_t)v29;
    v38 = *(uint128_t *)a3;
    v39 = local_118;
    v40 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v24, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 0, 4, 1, 5))));
    v42 = *(uint128_t *)v3;
    v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v45 = v_shuffle64x2(v41, v41, 1, 2);
    v46 = v_shuffle32x4(v41, (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)))), 0, 4, 2, 3);
    v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v48), v44, v_fmul32x4(v43, v47));
    v50 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v47, v_fmul32x4(v48, v40));
    v52 = *(uint128_t *)v7;
    v53 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_138[8], as_f32((uint32_t)v45)));
    v54 = v_fmuladd32x4(v_fneg32x4(v43), v40, v_fmul32x4(v50, v44));
    v55 = v_shuffle32x4(v_fmul32x4(v49, v36), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = rcpps(v58);
    v60 = v_shuffle32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v61 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59);
    v62 = v_shuffle32x4(v51, v49, 0, 4, 1, 5);
    v63 = v_fmul32x4(v61, v_fsub32x4(local_128, v52));
    v64 = v_shuffle32x4(v62, v57, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v62, v57, 2, 6, 3, 7);
    v66 = v_fmul32x4(v61, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v39, 4, 5, 2, 3), v52));
    v67 = (uint32_t)v63;
    v68 = v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v69 = (uint32_t)v66;
    v70 = v_fmul32x4(v_fsub32x4(local_108, v52), v61);
    v71 = (uint32_t)v70;
    v72 = v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v64)));
    v73 = v_fmul32x4(v61, v_fsub32x4(v39, v52));
    v74 = (uint32_t)v73;
    v75 = v_shuffle32x4(v46, v72, 0, 1, 6, 6);
    v76 = v_shuffle64x2(v72, v72, 1, 2);
    v77 = v_fmuladd32x4(v60, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    if (((!(as_f32((uint32_t)v45) >= as_f32((uint32_t)v76)) | (uint8_t)(v_fcmp_uge32x4(v41, v68) >> 64)) & 1) != 0) {
        v78 = 0;
        v79 = 0;
    } else {
        v78 = v_shuffle32x4(v46, v68, 0, 1, 6, 6);
        v79 = v75;
    }
    v80 = v_shuffle32x4(v46, v77, 0, 1, 6, 6);
    v81 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v60, v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v64)));
    v82 = v_shuffle64x2(v77, v77, 1, 2);
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v45, v76) | (uint32_t)v_fcmp_ugt32x4(v82, v45)) & 1) == 0) {
        v78 = v75;
        v79 = v80;
    }
    if ((((uint8_t)(v_fcmp_ugt32x4(v81, v41) >> 64) | !(as_f32((uint32_t)v82) > as_f32((uint32_t)v45))) & 1) == 0) {
        v78 = v80;
        v79 = v_shuffle32x4(v46, v81, 0, 1, 6, 6);
    }
    local_d8 = v46;
    local_e8 = v78;
    local_f8 = v79;
    sub_141b666b0(a1, &local_d8, &local_e8, &local_f8);
    return;
}
