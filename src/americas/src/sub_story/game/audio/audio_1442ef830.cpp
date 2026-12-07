#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ef830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/audio/audio_141cbe260.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf68f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"

int8_t class_1465ca9c0::vf1(struct s_1402da0c0_46 *a2, struct s_1442ef830_2 *a3, void *a4)
{
    uint64_t v1, v7, v8, v13, v14, v20, v84, v95, v96, v97, v98, v104, v105, v110, v111, v121, v153, v156;
    struct s_1442ef830_32 *v2, *v15, *v92, *v99;
    struct s_1442ef830_35 *v3, *v16, *v100;
    struct s_1442ef830_36 *v4, *v17, *v101;
    uint32_t v5, v11, v18, v24, v102, v108, v117, v118, v122, v157;
    void *v6, *v12, *v19, *v21, *v22, *v25, *v26, *v27, *v49, *v51, *v103, *v109, *v114, *v151;
    struct s_1442ef830_34 *v9;
    struct s_1442ef830_33 *v10, *v23, *v107;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87,
        v90, v94, v112, v113, v116, v119, v123, v124, v125, v126, v127, v128, v129, v130, v131, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v152, v154, v155;
    struct s_1442ef830_38 *v53;
    struct s_1442ef830_39 *v88;
    float v89, v91, v132, v133;
    struct s_14190c440_2 *v93;
    struct s_1442ef830_42 *v106;
    struct s_1400d0320_1 *v115;
    uint8_t v120;
    struct s_1452290f0_2 *v158;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[32];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
    v2 = (struct s_1442ef830_32 *)a3->f0x40_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_1442ef830_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442ef830_36 *)v3->f0x20_64;
        local_248 = v1;
        local_250 = (uint64_t)this;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) goto break_b18;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442ef830_36 *)v4->f0x28_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_1442ef830_33 *)v2->f0x20_64;
        local_248 = v1;
        local_250 = (uint64_t)this;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) goto break_b18;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442ef830_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b18:
    if (sub_140b961d0(v9->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v9->f0x24_32 < 0) {
        return 0;
    }
    v15 = (struct s_1442ef830_32 *)a3->f0x40_64;
    if (v15 == NULL) {
        v16 = (struct s_1442ef830_35 *)a3->f0x38_64;
        if (v16 == NULL) {
            return 0;
        }
        v17 = (struct s_1442ef830_36 *)v16->f0x20_64;
        for (;;) {
            v18 = v17->f0xc_32;
            if (v18 != 0) {
                v19 = (void *)v17->f0x10_64;
                v20 = (uint64_t)v18 << 3;
                v21 = NULL;
                do {
                    v22 = *(ptr_u *)(((char *)(v19)) + (uint64_t)v21);
                    if (v22 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x5c496c1e)   != 0) goto break_b40;
                    }
                    v21 = ((char *)(v21)) + 8;
                } while (v20 != (uint64_t)v21);
            }
            v17 = (struct s_1442ef830_36 *)v17->f0x28_64;
            if (__builtin_expect(!!(v17 == NULL), 1)) {
                return 0;
            }
        }
    } else {
        v23 = (struct s_1442ef830_33 *)v15->f0x20_64;
        for (;;) {
            v24 = v23->f0xc_32;
            if (v24 != 0) {
                v25 = (void *)v23->f0x10_64;
                v20 = (uint64_t)v24 << 3;
                v26 = NULL;
                do {
                    v27 = *(ptr_u *)(((char *)(v25)) + (uint64_t)v26);
                    if (v27 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x5c496c1e)   != 0) goto break_b40;
                    }
                    v26 = ((char *)(v26)) + 8;
                } while (v20 != (uint64_t)v26);
            }
            v23 = (struct s_1442ef830_33 *)v23->f0x28_64;
            if (__builtin_expect(!!(v23 == NULL), 1)) {
                return 0;
            }
        }
    }
break_b40:
    sub_1413f8920(a2, 0, 0xffffffff);
    v28 = *(uint128_t *)(((char *)((void *)v9)) + 128);
    if (*(uint32_u *)(local_250 + 8) != 0x71de4c68) {
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = *(uint128_t *)(((char *)((void *)v9)) + 144);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        v43 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = u128(0x3f800000, 0x0);
    } else {
        v43 = *(uint128_t *)(((char *)((void *)v9)) + 144);
        v44 = *(uint128_t *)(((char *)((void *)v9)) + 160);
    }
    v45 = *(uint128_t *)(local_248 + 112);
    *(uint64_u *)&local_238[16] = 0x8000000080000000;
    *(uint64_u *)&local_238[24] = 0x8000000080000000;
    v46 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_108 = v45;
    sub_144dc3790(&local_108, &local_f8);
    local_118 = local_f8;
    ((void (*)(FD_ANYARGS))sub_1442c1270)(v9, &local_118, 1,   &v48);
    v49 = ((char *)((void *)v9)) + 176;
    v50 = *(uint128_t *)v49;
    v51 = ((char *)((void *)v9)) + 160;
    v52 = *(uint128_t *)v51;
    v53 = (struct s_1442ef830_38 *)local_250;
    local_240 = (uint64_t)a2;
    v54 = v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 1, 6, 7), v44, 0, 5, 2, 3);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 4);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v48) + 1.0f);
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v52), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v50));
    v63 = v_shuffle32x4(v44, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 6), v_shuffle32x4(v63, v63, 1, 2, 4, 5));
    v65 = v_fadd32x4(v64, v_shuffle32x4(v63, v63, 0, 1, 6, 4));
    v66 = (uint32_t)v_fcmp_olt32x4(0, v65);
    v67 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v63, v64), v65, 0, 1, 2, 7));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
    v70 = v_shuffle32x4(v_shuffle32x4(v47, v44, 4, 5, 2, 3), v46, 2, 0, 5, 4);
    v71 = (uint32_t)v46;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_fadd32x4(v55, v70);
    v74 = v_fsub32x4(v70, v55);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
    v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
    v78 = (uint32_t)v75;
    v79 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    v80 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v79) & v_fcmp_olt32x4(v69, v79), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v69), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v67, 4, 1, 2, 3), v_shuffle32x4(v78, v78, 0, 0, 0, 0)))));
    *(uint128_t *)a2 = v80;
    v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v82 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81);
    v83 = v_fround_rtz32x4(v_fmul32x4(v82, v62));
    v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v84 << 64) | v84, 0, 1, 2, 4);
    v85 = v_fmuladd32x4(v44, v44, v_fmuladd32x4(v43, v43, v_fmul32x4(v28, v28)));
    v86 = rsqrtps(v85);
    v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v87;
    if (v53->f0x8_32 != 0x4c5dd09a) {
        v88 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&g_14a9e88e8));
        if (v88 == NULL) {
            v89 = 1.0f;
        } else {
            v89 = as_f32(v88->f0x28_32);
        }
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            v90 = 0;
            v91 = 0.0f;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 2))(a4, &local_118, 1, v86)   != 2) {
            VCALL(a4, 2)(a4);
            v90 = 0;
            v91 = 0.0f;
        } else {
            v92 = (struct s_1442ef830_32 *)a3->f0x40_64;
            if (__builtin_expect(!!(v92 == NULL), 0)) {
                v90 = 0;
                v91 = 0.0f;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v92, 0))(v92, 0xa2e57123)   == 0) {
                v90 = 0;
                v91 = 0.0f;
            } else {
                *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_218 = v256(0, 0, 0, 0);
                v93 = (struct s_14190c440_2 *)sub_1442d8b30(((struct s_140054850_0 *)(local_218)), v92);
                if (*(uint8_t *)(local_250 + 12) != 1) {
                    v90 = 0;
                } else {
                    sub_14190c440(local_1d8, ((struct class_1462e6510 *)(local_248)), v93, local_240, 0, ((uint64_t)(local_218)), local_250 + 16);
                    v90 = *(uint128_t *)&local_1d8[48];
                }
                sub_1442d9960(local_1d8, ((struct class_1462e6510 *)(local_248)), ((struct s_140c7e5c0_0 *)(local_218)), v93, 0x3f800000);
                v94 = *(uint32_u *)&local_1d8[8];
                *(uint32_u *)&local_218[52] = 0;
                v95 = *(uint64_u *)&local_218[56];
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                v96 = *(uint64_u *)&local_218[40];
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
                v97 = *(uint64_u *)&local_218[24];
                v91 = as_f32((uint32_t)(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                v98 = *(uint64_u *)&local_218[8];
                if (v98 == 0) {
                    v20 = (uint64_t)local_218;
                } else {
                    sub_144d9c130(v98);
                    v20 = (uint64_t)local_218;
                }
            }
        }
        local_128 = *(uint128_t *)(local_248 + 112);
        sub_144dc3790(&local_128, local_218);
        if (*(uint32_u *)(local_250 + 8) == 0x71de4c68) {
            v99 = (struct s_1442ef830_32 *)a3->f0x40_64;
            if (v99 == NULL) {
                v100 = (struct s_1442ef830_35 *)a3->f0x38_64;
                if (v100 == NULL) goto L_b81;
                v101 = (struct s_1442ef830_36 *)v100->f0x20_64;
                for (;;) {
                    v102 = v101->f0xc_32;
                    if (v102 == 0) goto continue_b80;
                    v103 = (void *)v101->f0x10_64;
                    v104 = (uint64_t)v102 << 3;
                    v105 = 0;
                    do {
                        v106 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v103)) + v105)));
                        if (v106 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v106, 0))(v106, 0x8d3c5cab)   != 0) goto break_b97;
                        }
                        v105 = v105 + 8;
                    } while (v104 != v105);
                continue_b80:
                    v101 = (struct s_1442ef830_36 *)v101->f0x28_64;
                    if (v101 == NULL) goto L_b81;
                }
            } else {
                v107 = (struct s_1442ef830_33 *)v99->f0x20_64;
                for (;;) {
                    v108 = v107->f0xc_32;
                    if (v108 != 0) {
                        v109 = (void *)v107->f0x10_64;
                        v110 = (uint64_t)v108 << 3;
                        v111 = 0;
                        do {
                            v106 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v109)) + v111)));
                            if (v106 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v106, 0))(v106, 0x8d3c5cab)   != 0) goto break_b97;
                            }
                            v111 = v111 + 8;
                        } while (v110 != v111);
                    }
                    v107 = (struct s_1442ef830_33 *)v107->f0x28_64;
                    if (v107 == NULL) goto L_b81;
                }
            }
        break_b97:
            v112 = v_fsub32x4(v90, *(uint128_u *)local_218);
            local_138 = *(uint128_t *)(local_248 + 112);
            sub_144dc3790(&local_138, local_238);
            v113 = *(uint128_t *)local_238;
            v114 = (void *)v106->f0x20_64;
            local_158 = v112;
            local_148 = v113;
            sub_1442c3fb0(v114, local_1d8, &local_148, &local_158);
            v90 = *(uint128_t *)local_1d8;
        }
    L_b81:
        if (*(uint8_t *)(local_250 + 12) != 1) {
            local_168 = *(uint128_t *)(local_248 + 112);
            sub_144dc3790(&local_168, local_1d8);
        } else {
            *(uint128_t *)local_1d8 = v90;
        }
        v115 = (struct s_1400d0320_1 *)local_248;
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v115,   &v116);
        if ((uint8_t)sub_142bf68f0(((char *)((void *)v9)) + 32, ((struct s_140014c20_0 *)(local_238)), v115, ((uint64_t)(local_1d8)), (uint32_t)v116, 0x40400000, 0, 1) != 0) {
            if (*(uint8_t *)(local_250 + 20) != 1) {
                v117 = *(uint32_u *)(local_250 + 8);
                if (v117 != 0xeee0a2b6) {
                    v118 = v117;
                    v119 = 0x3fc90fdb;
                    v120 = 0;
                    goto L_b92;
                }
            } else {
                v121 = sub_142bf7360(((struct s_140e77940_0 *)(((char *)((void *)v9)) + 32)));
                v122 = *(uint32_u *)(local_250 + 8);
                if (((v122 != 0xeee0a2b6) | (uint8_t)v121) != 0) {
                    if ((uint8_t)v121 == 0) {
                        v118 = v122;
                        v119 = 0x3fc90fdb;
                        v120 = 0;
                        goto L_b92;
                    }
                    v119 = (uint128_t)as_u32(*(float_u *)&g_1491ad5e8 * 0.017453292f);
                    v118 = v122;
                    v120 = 1;
                    goto L_b92;
                }
            }
            v123 = *(uint128_t *)v49;
            v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v125 = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v123);
            v126 = (uint128_t)as_u32(v91 + v89 + *(float_u *)&local_238[8] - as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2)));
            v127 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), u128(0x3f800000, 0x0), v125);
            goto L_b95;
        L_b92:
            v128 = sinf(v119);
            v129 = *(uint32_u *)&local_238[8];
            v130 = *(uint128_t *)(((char *)((void *)v9)) + 144);
            v131 = *(uint128_t *)v49;
            local_188 = v131;
            local_178 = v130;
            v132 = v89 + as_f32((uint32_t)sub_1442f0420(&local_178, &local_188, v129)) + v91 / as_f32((uint32_t)v128);
            if (__builtin_expect(!!(((v120 ^ 1) | (v118 != 0xeee0a2b6)) != 0), 0)) {
                v133 = 0.0f;
            } else {
                v134 = cosf(*(float_u *)&g_1491ad5e8 * 0.017453292f);
                local_198 = v130;
                v133 = as_f32((uint32_t)v134) - as_f32((uint32_t)as_u128(cosf(sub_140e786c0(&local_198))));
            }
            v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v136 = *(uint128_t *)v51;
            v137 = (uint128_t)as_u32(v132 * as_f32(as_u32(v133) ^ (uint32_t)*(uint128_u *)&local_238[16]));
            v138 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = rsqrtps(v144);
            v146 = (uint64_t)v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
            v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
            v150 = rsqrtps(v149);
            v127 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v149) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v146), v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v_fmul32x4(v136, v_shuffle32x4((uint128_t)as_u32(v132), (uint128_t)as_u32(v132), 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v131)));
        L_b95:
            v151 = (void *)local_240;
            v152 = v_fround_rtz32x4(v_fmul32x4(v82, v127));
            *(uint128_t *)v151 = v80;
            v153 = v_truncsats32to16x4(v_ftosi_rtz32x4(v152));
            *(uint128_t *)(((char *)(v151)) + 16) = v_shuffle32x4(v_shuffle32x4(v127, v_fmuladd32x4(v152, u128(0xc2000000c2000000, 0xc2000000c2000000), v127), 4, 5, 2, 3), ((uint128_t)v153 << 64) | v153, 0, 1, 2, 4);
            *(uint128_t *)(((char *)(v151)) + 32) = v87;
        }
    } else {
        v154 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        v155 = v_fround_rtz32x4(v_fmul32x4(v82, v154));
        v156 = v_truncsats32to16x4(v_ftosi_rtz32x4(v155));
        *(uint128_t *)(local_240 + 16) = v_shuffle32x4(v_shuffle32x4(v154, v_fmuladd32x4(v155, u128(0xc2000000c2000000, 0xc2000000c2000000), v154), 4, 5, 2, 3), ((uint128_t)v156 << 64) | v156, 0, 1, 2, 4);
    }
    v157 = v9->f0x34_32;
    v158 = (struct s_1452290f0_2 *)sub_140b961d0(v9->f0x20_32);
    sub_1413f8920(((struct s_1402da0c0_46 *)(local_240)), v158, v157);
    return 1;
}

float sub_1442f0420(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = a3 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v5 = v4 / as_f32((uint32_t)as_u128(sinf(sub_140e786c0(&local_28))));
    return v5;
}
