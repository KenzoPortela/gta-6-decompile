#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/renderer/renderer_143788db0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/animation/animation_145b90b70.h"

void sub_145b8fa40(void *a1, struct s_145b8fa40_1 *a2, struct s_145b8fa40_2 *a3, struct s_145b8fa40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_145b8fa40_32 *v1;
    bool v2, v17, v22;
    uint8_t v3, v21, v35;
    float v4, v28, v31, v36, v43, v50, v101, v102, v103, v104, v105, v106, v126;
    uint32_t v5, v34, v40, v55;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v20, v23, v25, v29, v30, v32, v37, v39,
        v42, v44, v45, v46, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v107, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    void *v9, *v26, *v41, *v47, *v48, *v49, *v53, *v66;
    uint64_t v19, v24, v33, v38, v54;
    struct s_145b8fa40_34 *v27;
    struct s_145b8fa40_36 *v51;
    struct s_145b8fa40_37 *v52;
    struct s_1450718c0_0 *v67;
    v256_t v108;
    uint8_t local_199;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_145b8fa40_32 *)a6;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint32_u *)&local_198[4] = 0;
        v3 = 0;
        v4 = 0.0f;
    } else {
        v5 = v1->f0x30_32;
        v4 = v1->f0xc_f32 * 0.017453292f;
        v6 = *(uint128_t *)((void *)v1 + 32);
        v3 = (v5 & 8) >> 3;
        *(uint32_u *)&local_198[4] = (v5 & 0x10) >> 4;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v9 = (void *)a5;
            v10 = (uint32_t)v6;
            v11 = *(uint128_t *)v9;
            v12 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 64), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48), v11)));
            *(uint128_t *)&local_158[32] = v11;
            v13 = v_shuffle32x4(v12, *(uint128_u *)&local_158[32], 0, 1, 2, 7);
            v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
        }
    }
    v17 = a3 != NULL;
    if (__builtin_expect(!!(v17), 0)) {
        sub_144f92060(a3, local_158);
    } else {
        sub_144fa06a0((void *)a2 + 96, local_158);
    }
    v18 = *(uint128_t *)local_158;
    if (v17) {
        v19 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x1c_8, a3->f0x20_64);
    } else {
        v19 = sub_144dd0bd0(a2->f0x88_32);
    }
    *(uint64_u *)&local_198[8] = v19;
    if (__builtin_expect(!!((v2 || (v1->f0x30_8 & 1) == 0) && !(a2->f0xc_f32 > 1.1920929e-7f)), 1)) {
        local_199 = a2->f0x24_8;
    } else {
        local_199 = 1;
    }
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = 1;
    v22 = v3 != 0;
    if (!v22) {
        if (a4 == NULL || (a4->f0x42_8 & 0x20) == 0) {
            v21 = a2->f0x25_8;
        }
    }
    v23 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (__builtin_expect(!!(v17), 0)) {
        v24 = sub_14378b8d0(a3);
    } else {
        v24 = 0;
    }
    v25 = v_fmuladd32x4(v23, v20, v20);
    v26 = (void *)sub_1401a2310(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        *(uint32_u *)local_198 = 0xbf800000;
        if (v24 != 0) {
            v27 = NULL;
            goto L_b48;
        }
        v28 = -1.0f;
    } else {
        v27 = (struct s_145b8fa40_34 *)sub_145b90730(v26, a2->f0x4_32, a2->f0x8_32);
        *(uint32_u *)local_198 = 0xbf800000;
        if (v24 != 0) goto L_b48;
        if (__builtin_expect(!!(v27 != NULL), 1)) {
            v28 = v27->f0x70_f32;
            *(float_u *)local_198 = v28;
            v29 = v27->f0x40_32;
            v23 = v_shuffle32x4((uint128_t)v27->f0x44_32, v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            sub_144fa06a0(v27, &local_e8);
            v30 = local_e8;
            goto L_b19;
        }
        v28 = -1.0f;
    }
    v27 = NULL;
    goto L_b20;
L_b48:
    v31 = *(float_u *)v24;
    v28 = f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31);
    *(float_u *)local_198 = v28;
    sub_140b90990(a3, &local_168);
    v23 = local_168;
    sub_144f92060(a3, &local_d8);
    v30 = local_d8;
L_b19:
    v32 = v_fround_rtz32x4(v_fmul32x4(v25, v30));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    local_188 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v32, u128(0xc2000000c2000000, 0xc2000000c2000000), v30), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
L_b20:
    v34 = a2->f0x8_32;
    if (v2 || v34 != 4 || v1->f0x10_32 != 0) {
        v35 = v34 == 2;
    } else {
        v35 = 1;
    }
    if (__builtin_expect(!!(v35 != 0), 1)) {
        if (__builtin_expect(!!(v28 > 0.0f), 1)) {
            v36 = v28 + -0.2f;
            *(float_u *)local_198 = v36;
            if (0.0f > v36) {
                *(uint64_u *)a1 = 0x3f800000;
                *(uint64_u *)(a1 + 8) = 0;
                *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
                *(uint64_u *)(a1 + 24) = 0;
                *(uint64_u *)(a1 + 32) = 0;
                *(uint64_u *)(a1 + 40) = 0x3f800000;
                *(uint128_t *)(a1 + 48) = 0;
                return;
            }
        }
    }
    v37 = v_fround_rtz32x4(v_fmul32x4(v25, v18));
    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    v39 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
    if (v2) {
        v40 = 0;
    } else {
        v40 = v1->f0x8_32;
    }
    v41 = (void *)a9;
    v42 = *(uint128_t *)a5;
    local_128 = v42;
    local_118 = v23;
    sub_145b90780(local_198, &local_188, &local_118, &local_128, v40);
    v43 = *(float_u *)local_198;
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v39);
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 48);
    v46 = *(uint128_t *)((void *)a2 + 64);
    v47 = a1 + 16;
    *(uint128_t *)v47 = v46;
    v48 = a1 + 32;
    *(uint128_t *)v48 = *(uint128_t *)((void *)a2 + 80);
    v49 = a1 + 48;
    *(uint128_t *)v49 = v45;
    if (__builtin_expect(!!(!(v43 > 0.0f)), 0)) {
        v50 = a2->f0xc_f32;
        if (__builtin_expect(!!(!(v50 > 1.1920929e-7f)), 0)) {
            if (((v21 ^ 1) | (*(uint64_u *)&local_198[8] == 0)) == 0) {
                v51 = *(ptr_u *)(*(uint64_u *)&local_198[8] + 56);
                if (v51 != NULL) {
                    *(uint8_t *)local_178 = 0;
                    v52 = (struct s_145b8fa40_37 *)v51->f0x8_64;
                    if (__builtin_expect(!!(v52 == NULL), 0)) {
                        v53 = NULL;
                    } else {
                        v53 = (void *)v52->f0x20_64;
                    }
                    v54 = a5;
                    v55 = *(uint32_u *)&g_148fe3a88;
                    local_108 = *(uint128_t *)v54;
                    sub_140ea4bc0(&local_168, v53, (void *)v51 + 80, &local_108, local_178, v55, 1);
                    v56 = *(uint128_t *)(*(uint8_t *)local_178 != 0 ? v54 : (uint64_t)&local_168);
                    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v45 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
                    *(uint128_t *)v49 = v45;
                }
            }
        } else {
            *(uint128_t *)&local_158[16] = v_sub16x8(v42, v39);
            v58 = v_shuffle32x4(v_fsub32x4(v42, v39), *(uint128_u *)&local_158[16], 0, 1, 2, 7);
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v60 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64);
            if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)) & as_u32(as_f32((uint32_t)v65) * as_f32((uint32_t)v63))) > v50), 0)) {
                v45 = v_fmuladd32x4(v_fcmp_olt32x4(0, v63) & v_fmul32x4(v65, v60), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v45);
                *(uint128_t *)v49 = v45;
            }
        }
    } else {
        v66 = (void *)a8;
        v67 = (struct s_1450718c0_0 *)a7;
        if (v67 == NULL) {
            v68 = local_188;
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68);
        } else {
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v42);
            sub_145b90b70(v1, &local_168, local_178, v67, &local_f8);
            v71 = v_fmul32x4(v23, v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
            v72 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)local_178);
            v68 = local_188;
            v73 = v_fadd32x4(v71, v71);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v68), v71);
            v76 = v_fsub32x4(local_168, v75);
            v77 = v_shuffle32x4(v_fmul32x4(v72, v73), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v76, v73), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmul32x4(v76, v72), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v91 = v_fmuladd32x4(v_fneg32x4(v81), v81, v_fmul32x4(v82, v89));
            v92 = rcpps(v91);
            v93 = v_fadd32x4(v81, v90);
            v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v_fmuladd32x4(v81, v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v89, v90))));
            v95 = rcpps(v82);
            v96 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95);
            v97 = v_fmul32x4(v96, v_fmin_x86_32x4(v90, v93));
            v98 = v_select32x4(v_fcmp_olt32x4(v97, v94), v_fmin_x86_32x4(v94, v_fmul32x4(v96, v_fmax_x86_32x4(v90, v93))), v97);
            v45 = v_fmuladd32x4(v73, v_fcmp_olt32x4(0, v98) & v_fmin_x86_32x4(v98, u128(0x3f8000003f800000, 0x3f8000003f800000)), v75);
        }
        *(uint128_t *)v49 = v45;
        if (__builtin_expect(!!(v66 != NULL && v27 != NULL), 0)) {
            v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v100 = v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v68);
            if (!(as_f32((uint32_t)v23) > 0.0f)) {
                v101 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
                v102 = as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3));
                v103 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
                v104 = v102 + v101;
                v105 = v102 - v101;
            } else {
                v103 = as_f32((uint32_t)v45);
                v104 = as_f32((uint32_t)v23) + as_f32((uint32_t)v100);
                v105 = as_f32((uint32_t)v100) - as_f32((uint32_t)v23);
            }
            v106 = (v103 - v104) / (v105 - v104);
            v107 = (uint128_t)as_u32(1.0f - v106);
            *(uint128_t *)v66 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)((void *)v27 + 80), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), *(uint128_u *)((void *)v27 + 96)));
        }
    }
    if (v41 != NULL) {
        v108 = *(v256_u *)a1;
        *(v256_u *)(v41 + 32) = *(v256_u *)v48;
        *(v256_u *)v41 = v108;
    }
    if (__builtin_expect(!!(v22), 0)) {
        v109 = *(uint128_t *)a5;
        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v111 = v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109);
        v112 = v_fsub32x4(v45, v111);
        v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        v45 = v_fmuladd32x4(v112, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v116, v_fneg32x4(v116)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), v45);
        *(uint128_t *)v49 = v45;
    } else {
        if (local_199 == 0) goto L_b37;
        v117 = *(uint128_t *)a5;
        v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v111 = v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v117);
    }
    v119 = v_fsub32x4(v45, v111);
    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    v124 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123);
    v125 = v_fmul32x4(v119, v124);
    v126 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v119), v124, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v125, v125, 1, 1, 3, 3))));
    v127 = (uint128_t)as_u32(v126 * 0.63661975f);
    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
    v129 = (v128 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v130 = v_ftosi_rtz32x4(v_fadd32x4(v128, v129));
    v131 = v_sitof32x4(v130);
    v132 = v_fmuladd32x4(v131, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v131, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)));
    v133 = v_fmul32x4(v132, v132);
    v134 = v_fmuladd32x4(v_fmul32x4(v133, v132), v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v132);
    v135 = v130 & u128(0x100000001, 0x100000001);
    v136 = v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v137 = v_select32x4(v_eq32x4(v135, 0), v134, v136);
    v138 = v_select32x4(v_sub32x4(0, v135), v134, v136);
    v46 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v130 & u128(0x200000002, 0x200000002), 0), v137 ^ u128(0x8000000080000000, 0x8000000080000000), v137), 4, 1, 2, 3), v_select32x4(v_eq32x4(v_sub32x4(v130, v_eq32x4(v129, v129)) & u128(0x200000002, 0x200000002), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
L_b37:
    if (__builtin_expect(!!(*(uint8_t *)&local_198[4] != 0), 0)) {
        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v139 = (uint128_t)as_u32(v4 * 0.63661975f);
    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
    v141 = (v140 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v142 = v_ftosi_rtz32x4(v_fadd32x4(v140, v141));
    v143 = v_sitof32x4(v142);
    v144 = v142 & u128(0x100000001, 0x100000001);
    v145 = v_fmuladd32x4(v143, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v143, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
    v146 = v_fmul32x4(v145, v145);
    v147 = v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v148 = v_fmuladd32x4(v_fmul32x4(v146, v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v145);
    v149 = v_select32x4(v_eq32x4(v144, 0), v148, v147);
    v150 = v_select32x4(v_sub32x4(0, v144), v148, v147);
    v151 = v_fmul32x4(v46, v_select32x4(v_eq32x4(v142 & u128(0x200000002, 0x200000002), 0), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v152 = v_fmul32x4(v46, v_select32x4(v_eq32x4(v_sub32x4(v142, v_eq32x4(v141, v141)) & u128(0x200000002, 0x200000002), 0), v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v153 = v_shuffle32x4(v152, v152, 1, 0, 7, 7);
    v154 = v_fadd32x4(v151, v153);
    v155 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v153, v151), v154, 1, 0, 4, 4), v154, 0, 2, 6, 5), 0, 0, 1, 6, 3);
    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rsqrtps(v158);
    v160 = v_fcmp_olt32x4(0, v158) & v_fmul32x4(v155, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159));
    v161 = (uint32_t)v160;
    *(uint128_t *)a1 = v_shuffle32x4(v_lshr64x2(v160, 32), v_shuffle32x4(v161, v161, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    *(uint128_t *)v47 = v160;
    *(uint64_u *)v48 = 0;
    *(uint64_u *)(v48 + 8) = 0x3f800000;
    return;
}

uint64_t sub_145b90730(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_145b90730_32 *v2;

    v1 = a3 - 1;
    if (v1 <= 6) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 24);
        if (v2 != NULL) {
            return sub_145b90760(v2->f0x44_32, v2->f0x48_64, a2);
        }
    }
    return 0;
}

void *sub_145b90760(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)((int32_t)a3 < 0 ? 0 : (a3 >= a1 ? 0 : ((uint64_t)a3 << 7) + a2));
}

void sub_145b90780(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v51, v52, v53, v54, v56, v57, v58, v59;
    uint32_t v35;
    bool v48, v49, v50, v55;
    uint64_t v60;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(0.0f >= v1), 1)) {
        return;
    }
    v2 = *(float_u *)a1;
    if (__builtin_expect(!!(0.0f >= v2), 1)) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)a3);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3);
    v8 = v_fsub32x4(v7, v5);
    v9 = v_fadd32x4(v7, v5);
    v10 = v_fsub32x4(v9, v8);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = (uint128_t)as_u32(v1 * v1);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v4);
    v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fsub32x4(v8, v14);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v21 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    v24 = v_fmuladd32x4(v10, v23, v17);
    v25 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(v_fsub32x4(v13, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v18);
    v30 = rsqrtps(v29);
    v31 = v_fneg32x4(v20);
    v32 = v_fmuladd32x4(v31, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29), v23);
    v33 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18);
    v34 = v_select32x4(v_fcmp_ole32x4(0, v29) & v33 & v_fcmp_olt32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v13) & v32, 0xff7fffff);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v34) >= 0.0f)), 0)) {
        v35 = v34;
    } else {
        v36 = v_fsub32x4(v9, v14);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v10 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fmul32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = v_fmuladd32x4(v_fneg32x4(v10), v39, v36);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fmul32x4(v_fsub32x4(v13, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), v18);
        v44 = rsqrtps(v43);
        v45 = v_fmuladd32x4(v31, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), v39);
        v46 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v35 = as_u32(1.0f - as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v43) & v33 & v_fcmp_olt32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000)), v45 & v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v13), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))));
    }
    if (0.0f > as_f32((uint32_t)v34)) {
        return;
    }
    if (0.0f > as_f32(v35)) {
        return;
    }
    v48 = f32_unordered(as_f32((uint32_t)v34), 0.0f);
    v49 = f32_lessgreater(as_f32((uint32_t)v34), 0.0f);
    if (__builtin_expect(!!(!v49 && !v48), 1)) {
        v50 = f32_unordered(as_f32(v35), 1.0f);
        if (!f32_lessgreater(as_f32(v35), 1.0f) && !v50) {
            return;
        }
    }
    v51 = (uint32_t)v34;
    v52 = v_fmuladd32x4(v10, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v8);
    if (!v49 && !v48) {
        v52 = v8;
    }
    v53 = v35;
    v54 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v10, v8);
    v55 = f32_unordered(as_f32(v35), 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32(v35), 1.0f) && !v55), 0)) {
        v54 = v9;
    }
    v56 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56), v_fadd32x4(v54, v52));
    v59 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v58));
    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
    *(float_u *)a1 = (as_f32(v35) - as_f32((uint32_t)v34)) * *(float_u *)a1;
    return;
}
