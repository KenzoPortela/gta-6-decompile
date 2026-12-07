#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f603f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"

void sub_140f603f0(uint64_t a1, struct s_140f603f0_1 *a2)
{
    struct s_140f603f0_32 *r15;
    uint64_t v1, v8, v15, v16;
    struct s_140f603f0_33 *v2;
    bool v3, v4;
    uint8_t v5, v6, v7, v11, v12;
    struct s_140f603f0_34 *v9;
    void *v10, *v13;
    int32_t v14;
    uint16_t v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v83;
    uint32_t v25, v26;
    float v78, v79, v80, v81, v82;

    v1 = *(uint64_u *)&g_1499fece0;
    v2 = *(ptr_u *)&g_1498c1580;
    v3 = v1 != 0;
    v4 = v1 == a1;
    if (__builtin_expect(!!(a1 == 0 || v2 == NULL), 0)) {
        if (v2 == NULL) {
            v5 = 0;
            v6 = 1;
            v7 = 0;
            goto L_b6;
        }
        r15 = (struct s_140f603f0_32 *)v2->f0x190_64;
        if ((uint8_t)sub_140f609d0(r15, 0) == 0) {
            v5 = 0;
            v6 = 1;
        } else {
            v8 = VCALL(r15, 4)(r15, 0);
            v2 = *(ptr_u *)&g_1498c1580;
            v6 = (uint8_t)v8 ^ 1;
            if (v2 == NULL) {
                v7 = 0;
                v5 = 0;
                goto L_b6;
            }
            r15 = NULL;
            v5 = 0;
        }
    } else {
        v5 = (uint8_t)sub_140f609d0(v2->f0x190_64, a1);
        v6 = 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x913fbc61)   != 0), 0)) {
        v9 = *(ptr_u *)&g_1498c1580;
        if (v9->f0x4a7_8 != 1) {
            v7 = 0;
        } else {
            v7 = v9->f0x18_32 < 2;
        }
    } else {
        v7 = 0;
    }
L_b6:
    v10 = *(ptr_u *)&g_1498c14e8;
    v11 = v3 & v4;
    v12 = 1;
    if (v10 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x3e9ed27f)   != 0), 0)) {
            v13 = *(ptr_u *)&g_1498c14e8;
            if ((*(uint8_t *)(v13 + 2953) | *(uint8_t *)(v13 + 2952)) != 0) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)(v13 + 2954) == 0;
            }
        }
    }
    if ((v11 | v7) == 0 && (v6 & ~v5 & v12 & (*(uint64_u *)&g_1498c1580 != a1)) == 1) {
        v14 = *(uint32_u *)&g_1498c15b4;
        if (v14 < 1) {
            a2->f0xa4_8 = a2->f0xa4_8 | 0xc;
        } else {
            v15 = (int64_t)v14 << 4;
            v16 = 0;
            while (*(uint64_u *)(g_1498c15b8 + v16) != a1) {
                v16 = v16 + 16;
                if (v15 == v16) {
                    a2->f0xa4_8 = a2->f0xa4_8 | 0xc;
                    break;
                }
            }
        }
    }
    v17 = a2->f0xa4_16;
    if (((uint8_t)v17 & 4) != 0) {
        v18 = *(uint128_t *)&g_14a02cf70;
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = *(uint128_t *)((void *)a2 + 48);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v21, v21, 1, 3), v_fneg32x4(v20)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.0001f) {
            v25 = v17;
        } else {
            v26 = (uint32_t)v17 & 0xfffb;
            a2->f0xa4_16 = v26;
            v25 = v26;
        }
    } else {
        v25 = v17;
    }
    if (((uint8_t)v25 & 8) != 0) {
        v27 = *(uint128_t *)&g_14a02cf40;
        v28 = *(uint128_t *)&g_14a02cf50;
        v29 = *(uint128_t *)&g_14a02cf60;
        v30 = *(uint32_u *)&g_14a02cf68;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
        v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
        v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
        v38 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
        v40 = v_fadd32x4(v37, v39);
        v41 = v_fsub32x4(v37, v39);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
        v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
        v45 = (uint32_t)v42;
        v46 = *(uint32_u *)&g_14a02cf40;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = *(uint32_u *)&g_14a02cf54;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint128_t *)((void *)a2 + 32);
        v51 = *(uint128_t *)((void *)a2 + 16);
        v52 = (uint32_t)v_fcmp_olt32x4(0, v34);
        v53 = *(uint128_t *)a2;
        v54 = v_shuffle32x4(v50, v_shuffle32x4(v53, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
        v56 = v_fadd32x4(v55, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
        v57 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v55), v56, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v58 = (uint32_t)v_fcmp_olt32x4(0, v56);
        v59 = rsqrtps(v57);
        v60 = v_shuffle32x4(v_shuffle32x4(v51, v50, 4, 5, 2, 3), v53, 2, 0, 5, 4);
        v61 = v_shuffle32x4(v_shuffle32x4(v53, v51, 4, 5, 2, 3), v50, 0, 5, 2, 3);
        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
        v63 = v_fadd32x4(v60, v62);
        v64 = v_fsub32x4(v60, v62);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v66 = a2->f0x28_32;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
        v69 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
        v70 = (uint32_t)v65;
        v71 = a2->f0x0_32;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = a2->f0x14_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_fmul32x4(v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v67) & v_fcmp_olt32x4(v72, v67), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v74), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v57, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v31) & v_fcmp_olt32x4(v49, v31), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v49), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v35, 4, 1, 2, 3))))));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32((uint32_t)v77 & 0x7fffffff);
        v79 = as_f32((uint32_t)v77) * as_f32((uint32_t)v77);
        v80 = 1.0f - v78;
        v81 = as_f32(rsqrtss(as_u32(v80)));
        v82 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80));
        v83 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v78), 0, 32) & insert128(v77, as_u32(f32_fma(f32_fma(v78, f32_fma(v78, f32_fma(v78, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v79 * v79, f32_fma(v78, f32_fma(v78, f32_fma(v78, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v82 + v82)), 0, 32);
        if (!(f32_max_x86(as_f32((uint32_t)(v83 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v83)) >= 0.008726646f)) {
            a2->f0xa4_16 = v25 & 0xfff7;
        }
    }
    *(uint64_u *)&g_1499fece0 = 0;
    return;
}
