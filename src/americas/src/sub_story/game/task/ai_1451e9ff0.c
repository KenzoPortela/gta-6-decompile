#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451ea930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451e9ff0(struct s_1451e9ff0_0 *a1, void *a2)
{
    uint128_t v1, v4, v6, v8, v12, v13, v26, v30, v35, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49,
        v58, v59, v77, v78, v83, v84, v87, v88, v89;
    int8_t v2, v41, v81;
    float v3, v9, v10, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v69, v70, v71, v73, v74,
        v75, v76;
    bool v5, v36, v68, v72;
    uint32_t v7, v14, v17, v18, v21, v22, v23, v24, v25, v27, v28, v31, v32, v33, v34, v37, v79, v82;
    struct s_1451e9ff0_35 *v11, *v46;
    struct s_1451e9ff0_36 *v15;
    struct s_1451e9ff0_37 *v16;
    struct s_1451e9ff0_39 *v19;
    void *v20, *v29, *v63, *v64, *v65, *v66, *v67, *v80;
    struct s_1451e9ff0_33 *v85;
    struct s_144ec2da0_0 *v86;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    if (__builtin_expect(!!((a1->f0x1192_8 & 6) == 0), 0)) {
        v1 = sub_14518e0c0(a1);
        v2 = a1->f0x13c_8;
        v3 = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
        sub_1451ea930(insert128(v1, as_u32(v3), 0, 32), a1->f0x1170_64, v2, &local_dc, &local_e0);
        v4 = cosf(sub_14513a160(a1));
        v5 = a1->f0xa0_32 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v6 = a1->f0x90_32;
        }
        local_e4 = v4;
        if (v5) {
            v7 = 0;
        } else {
            v7 = a1->f0x94_32;
        }
        local_e8 = v7;
        if (v5) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)((void *)a1 + 240);
        }
        v9 = as_f32(local_dc);
        v10 = as_f32(local_e0);
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v11 = (struct s_1451e9ff0_35 *)a1->f0x1188_64;
        if (v11 == NULL) {
            v11 = *(ptr_u *)&g_14a01fe40;
        }
        v12 = *(uint128_t *)((void *)v11 + 80);
        v13 = *(uint128_t *)(a1->f0x1180_64 + 32);
        v14 = *(uint32_u *)(a1->f0x1160_64 + 156);
        v15 = (struct s_1451e9ff0_36 *)sub_145048680(v14);
        v16 = (struct s_1451e9ff0_37 *)sub_144fe37f0(v14);
        v17 = v16->f0x30_32;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v18 = v14;
            v19 = NULL;
        } else {
            v20 = (void *)v16->f0x38_64;
            v21 = v17 - 1;
            v22 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
            v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & v21;
                v29 = v20 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 == 0) {
                    v18 = v31;
                } else {
                    v18 = (uint16_t)v31;
                    for (;;) {
                        v32 = ctz32(v18);
                        if (*(uint32_u *)(v29 + ((uint64_t)v32 << 3) + 16) != v22) goto continue_1451ea265;
                        v33 = (v28 << 4) | v32;
                        if (__builtin_expect(!!(v33 != -1), 0)) {
                            v19 = *(ptr_u *)(v16->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3));
                            goto break_b22;
                        }
                        v19 = NULL;
                        goto break_b22;
                    continue_1451ea265:
                        v34 = (v18 - 1) & v18;
                        if (v34 != 0) {
                            v18 = v34;
                        } else {
                            v18 = v34;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v19 = NULL;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    break_b22:
        v35 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
        v36 = v15 != NULL;
        if (v36) {
            v37 = v15->f0x54_32;
        } else {
            v37 = 0;
        }
        v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v39 = (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v6)));
        v40 = insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v9), 0, 32);
        if (v19 != NULL) {
            v41 = as_f32(v37 & 0x7fffffff) > v19->f0x14_f32;
        } else {
            v41 = 0;
        }
        v42 = v_select32x4(v40, (uint128_t)as_u32(v9), v39);
        v43 = v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 4640));
        v44 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v46 = (struct s_1451e9ff0_35 *)a1->f0x1188_64;
        v47 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), v8, v12);
        if (!(((v46 == NULL) | v41) != 0)) {
            v58 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
            v61 = as_f32(rsqrtss(as_u32(v60)));
            v52 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(v61 * v61 * v60, -0.5f, 0.5f), v61, v61) * v60)), as_f32((uint32_t)v1) * as_f32(v46->f0x14_32 & 0x7fffffff));
            v53 = v52 + v52;
            v57 = f32_max_x86(f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(v53)), 0.3f - v9, v9), v10), as_f32((uint32_t)v42));
            a1->f0xa7c_f32 = v57;
            if (__builtin_expect(!!((a1->f0x1190_8 & 1) == 0), 0)) {
                v56 = as_f32(local_e8);
                v55 = as_f32(local_e4);
            } else {
                v56 = as_f32(local_e8);
                v55 = as_f32(local_e4);
                v57 = f32_max_x86(v57, 0.19f);
                a1->f0xa7c_f32 = v57;
            }
        } else {
            if (v46 == NULL) {
                v46 = *(ptr_u *)&g_14a01fe40;
            }
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            v52 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50)), as_f32((uint32_t)v1) * as_f32(v46->f0x14_32 & 0x7fffffff));
            v53 = v52 + v52;
            if (v41 != 0) {
                v54 = 0.0f;
            } else {
                v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(v53));
            }
            v55 = as_f32(local_e4);
            v56 = as_f32(local_e8);
            v57 = f32_max_x86(f32_min_x86(f32_fma(v54, 0.3f - v9, v9), v10), as_f32((uint32_t)v42));
            a1->f0xa7c_f32 = v57;
            if ((a1->f0x1190_8 & 1) != 0) {
                v57 = f32_max_x86(v57, 0.19f);
                a1->f0xa7c_f32 = v57;
            }
        }
        v62 = v52 + -0.15f;
        a1->f0xa88_f32 = v10;
        v63 = (void *)a1->f0x1170_64;
        v64 = v63 + 348;
        v65 = v63 + 328;
        v66 = v63 + 340;
        v67 = v63 + 320;
        v68 = (v41 | (0.0f > v62)) != 0;
        if (v68) {
            v69 = 0.0f;
        } else {
            v69 = v62 * 0.25974026f;
        }
        if (v68) {
            v70 = 0.0f;
        } else {
            v70 = v62 * 0.5405405f;
        }
        v71 = f32_min_x86(1.5707964f, v56);
        v72 = v2 != 0;
        v73 = v3 * *(float_u *)(v72 ? (uint64_t)v64 : (uint64_t)v65);
        a1->f0xa80_f32 = f32_min_x86(v57, f32_min_x86(f32_fma(v73 - v9, v69, v9), v73));
        a1->f0xa84_f32 = f32_min_x86(v57, v55 * v3 * *(float_u *)(v72 ? (uint64_t)v66 : (uint64_t)v67));
        v74 = v3 * *(float_u *)(v72 ? (uint64_t)v63 + 344 : (uint64_t)v63 + 324);
        v75 = a1->f0xa8c_f32;
        v76 = f32_min_x86(v57, f32_min_x86(v74 * v70, v74) + f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) ^ 0x80000000) * *(float_u *)&g_14abbef4c));
        a1->f0xa8c_f32 = v76;
        if (a1->f0x110_64 != 0) {
            a1->f0xa8c_f32 = f32_max_x86(v76, v75);
        }
        ((void (*)(FD_ANYARGS))sub_1451ea910)(v63, v2,   &v77);
        a1->f0xa90_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53))), f32_fma(as_f32((uint32_t)v77), 0.017453292f, -0.7853982f), 0.7853982f), v71 + 0.01f);
        a1->f0xa98_32 = 0;
        v78 = *(uint128_t *)a2;
        v79 = movemask32x4(v_fcmp_oeq32x4(v78, 0));
        if ((~(uint8_t)v79 & 7) == 0) {
            v78 = u128(0x3f800000, 0x0);
        }
        v80 = (void *)a1 + 2720;
        *(uint128_t *)v80 = v78;
        if (v36) {
            v81 = v15->f0x10_8 & 1;
        } else {
            v81 = 0;
        }
        v82 = a1->f0x1198_64;
        if (v81 == 0) {
            if ((v82 & 0x100) == 0) {
                v83 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 15.0f) {
                    a1->f0xa94_32 = 0x3db2b8c2;
                    goto L_b43;
                }
                a1->f0xa94_32 = 0x3edf66f3;
                goto L_b43;
            }
        }
        a1->f0xa94_32 = (uint32_t)as_u128(acosf(0.75f));
    L_b43:
        if (((uint8_t)~v82 & 0x81) != 0) {
            return;
        }
        v85 = (struct s_1451e9ff0_33 *)a1->f0x1160_64;
        v86 = (struct s_144ec2da0_0 *)sub_144ec2d10(v85->f0x9c_32);
        if (v15 == NULL || v86 == NULL) {
            return;
        }
        v87 = *(uint128_t *)((void *)v15 + 128);
        *(uint128_t *)v80 = v87;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v87, 0)) & 7) == 0) {
            *(uint128_t *)v80 = *(uint128_t *)(v85->f0x38_64 + 112);
        }
        if (!(0.0f > as_f32((uint32_t)sub_144ec2d60(v86)))) {
            v88 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(*(uint64_u *)(a1->f0x1160_64 + 56) + 96)), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))))) {
                return;
            }
        }
        a1->f0xa98_32 = 0x3e4ccccd;
    } else {
        sub_1451ea880(a1);
        *(uint128_t *)((void *)a1 + 2720) = *(uint128_t *)(*(uint64_u *)(a1->f0x1160_64 + 56) + 112);
    }
    return;
}

void sub_1451ea880(struct s_1451ea880_0 *a1)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = sub_14518e0c0(a1);
    v2 = (void *)a1->f0x1170_64;
    sub_1451ea930(insert128(v1, as_u32(as_f32((uint32_t)v1) + as_f32((uint32_t)v1)), 0, 32), v2, 0, local_1c, &local_20);
    v3 = local_20;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 2684) = v4;
    a1->f0xa8c_32 = v4;
    ((void (*)(FD_ANYARGS))sub_1451ea910)(v2, 0, 0,   &v5);
    a1->f0xa90_f32 = as_f32((uint32_t)v5) * 0.017453292f;
    a1->f0xa94_64 = 0x3edf66f3;
    *(uint64_u *)((void *)a1 + 2720) = 0;
    *(uint64_u *)((void *)a1 + 2728) = 0x3f800000;
    return;
}

void sub_1451ea910(void *a1, uint64_t a2)
{
    return;
}
