#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/scene/scene_1415a2c20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_1417bc550(struct s_1417bc550_0 *a1, struct s_1417bc550_1 *a2, struct s_1417bc550_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v26, v73;
    struct s_1402c5990_1 *v2;
    struct s_1402c5990_1 *v3;
    struct s_1452eb880_0 *v4;
    struct s_1417bc550_34 *v5;
    struct s_1417bc550_35 *v6;
    struct s_1417bc550_36 *v7;
    struct s_1417bc550_37 *v8, *v134;
    struct s_1417bc550_38 *v9;
    float v10, v11, v13, v14, v177, v202;
    uint128_t v12, v15, v16, v19, v21, v22, v23, v24, v25, v30, v31, v32, v33, v37, v38, v39, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v99, v100, v101, v102, v106, v107, v108, v109,
        v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v147, v148, v149, v151, v153, v154, v156, v157, v158, v159, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v180, v181, v182, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v203, v204, v205,
        v206, v207, v208, v209, v211, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230;
    struct s_1417bc550_39 *v17;
    void *v18, *v27, *v28, *v29, *v93, *v146, *v150, *v155;
    struct s_1417bc550_41 *v20;
    struct s_1417bc550_43 *v34;
    struct s_1417bc550_44 *v35;
    struct s_1417bc550_45 *v36;
    uint16_t v40, v41, v103, v104, v186;
    uint64_t v42, v50, v105, v111, v152, v160, v179, v185, v187;
    struct s_1417bc550_47 *v96;
    struct s_1417bc550_48 *v97;
    struct s_1417bc550_49 *v98;
    uint8_t v178;
    struct s_1417bc550_51 *v183;
    struct s_1417bc550_53 *v184;
    v256_t v210, v220, v231;
    bool v212;
    uint32_t local_4cc;
    uint8_t local_4c8[8];
    uint8_t local_4c0[56];
    uint8_t local_47c[36];
    uint8_t local_458[168];
    uint128_t local_3a8;
    uint8_t local_398[210];
    uint8_t local_2b8[12];
    uint8_t local_2a8[12];
    uint8_t local_298[210];
    uint8_t local_1b8[210];

    v1 = a5;
    v2 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    v3 = *(ptr_u *)(sub_144e25990(a3->f0x9c_32) + 24);
    sub_1415a2c20(local_4c0, v2, a4);
    sub_1415a2c20(local_4c8, v3, v1);
    v4 = (struct s_1452eb880_0 *)sub_14515d910(a3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1417bc550_34 *)sub_1452eb880(v4, 30);
    v6 = (struct s_1417bc550_35 *)sub_1452eb880(v4, 31);
    v7 = (struct s_1417bc550_36 *)sub_1452eb880(v4, 32);
    if (v5 == NULL || v7 == NULL) {
        return;
    }
    v8 = (struct s_1417bc550_37 *)v5->f0x1180_64;
    v9 = (struct s_1417bc550_38 *)v7->f0x1180_64;
    v10 = v8->f0x18_f32 * v8->f0x30_f32;
    v11 = v9->f0x18_f32 * v9->f0x30_f32;
    if (v6 == NULL) {
        v12 = 0;
    } else {
        v12 = (uint128_t)as_u32(v5->f0x1200_f32 - v6->f0x1200_f32);
    }
    v13 = f32_min_x86(v10, v11);
    v14 = v5->f0x1204_f32 - v7->f0x1204_f32;
    if (v14 != 0.0f) {
        v15 = atan2f(v13, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14));
    } else {
        v15 = 0x3c23d70a;
    }
    if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
        v16 = atan2f(v13, f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)));
    } else {
        v16 = 0x3c23d70a;
    }
    v17 = (struct s_1417bc550_39 *)a3->f0x38_64;
    sub_144e43930(v17, local_398);
    v18 = (void *)v17->f0x20_64;
    *(uint128_t *)&local_47c[20] = v16;
    *(uint128_t *)&local_47c[4] = v15;
    if (v18 == NULL) {
        v19 = *(uint128_t *)((void *)v17 + 128);
        v20 = *(ptr_u *)(v17->f0x8_64 + 32);
        v21 = v20->f0x50_32;
        v22 = v20->f0x58_32;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v20->f0x54_32;
        v25 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)v17 + 112), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v17 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v17 + 80), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v19))));
        local_3a8 = v25;
    } else {
        VCALL(v18, 34)(v18, &local_3a8, *(uint64_u *)local_398);
        v25 = local_3a8;
    }
    v26 = *(uint32_u *)local_4c8;
    v27 = (void *)a6;
    v28 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    *(uint64_u *)&local_4c0[40] = 0x3f80000000000000;
    *(uint64_u *)&local_4c0[48] = 0;
    *(uint64_u *)&local_4c0[8] = 0x3f800000;
    *(uint64_u *)&local_4c0[16] = 0;
    v29 = v28 + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v26 >> 16)) {
        v30 = 0;
        v31 = 0x3f800000;
        v32 = 0x3f80000000000000;
        v33 = u128(0x3f800000, 0x0);
    } else {
        v34 = *(ptr_u *)v29;
        if (v34 == NULL) {
            v30 = 0;
            v31 = 0x3f800000;
            v32 = 0x3f80000000000000;
            v33 = u128(0x3f800000, 0x0);
        } else {
            v35 = (struct s_1417bc550_44 *)v34->f0x8_64;
            local_4cc = as_u32(v13);
            v36 = (struct s_1417bc550_45 *)v35->f0x20_64;
            *(uint64_u *)&local_4c0[24] = 0;
            *(uint64_u *)&local_4c0[32] = 0x3f800000;
            if (v36 == NULL) {
                v37 = 0x3f80000000000000;
                v38 = 0x3f800000;
                v39 = 0;
            } else if (v36->f0x10_8 != 6) {
                v37 = 0x3f80000000000000;
                v38 = 0x3f800000;
                v39 = 0;
            } else {
                v40 = *(uint16_u *)&local_4c8[4];
                if (v40 == 0xfffe) {
                    v37 = 0x3f80000000000000;
                    v38 = 0x3f800000;
                    v39 = 0;
                } else {
                    v41 = (uint16_t)sub_1403dc2f0(v34, v40);
                    if (v41 == 0xffff) {
                        v37 = 0x3f80000000000000;
                        v38 = 0x3f800000;
                        v39 = 0;
                    } else if (v41 >= v36->f0x9a_16) {
                        v37 = 0x3f80000000000000;
                        v38 = 0x3f800000;
                        v39 = 0;
                    } else {
                        v42 = v36->f0x78_64 + ((uint32_t)v41 << 6);
                        v38 = *(uint128_t *)v42;
                        v37 = *(uint128_t *)(v42 + 16);
                        v39 = *(uint128_t *)(v42 + 48);
                        *(uint128_t *)&local_4c0[24] = *(uint128_t *)(v42 + 32);
                    }
                }
            }
            v43 = *(uint128_t *)((void *)v34 + 128);
            v44 = *(uint128_t *)((void *)v34 + 80);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v43);
            v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
            v49 = v_fround_rtz32x4(v_fmul32x4(v46, v48));
            v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
            v51 = ((uint128_t)v50 << 64) | v50;
            v52 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v51, 0, 1, 2, 4);
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_shuffle32x4(0, *(uint128_u *)((void *)v34 + 96), 4, 5, 6, 3);
            v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
            v59 = rcpps(v58);
            v60 = v_select32x4(v_fcmp_oeq32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
            v61 = v_fmul32x4(v60, *(uint128_u *)&local_4c0[24]);
            v62 = v_fmul32x4(v38, v60);
            v63 = v_fmul32x4(v60, v37);
            v64 = (uint32_t)v62;
            v65 = (uint32_t)v63;
            v66 = (uint32_t)v61;
            v67 = (uint32_t)v39;
            v68 = v_shuffle32x4(0, *(uint128_u *)((void *)v34 + 112), 4, 5, 6, 3);
            v69 = v_fmuladd32x4(v68, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v53)));
            v70 = v_shuffle32x4(v69, v51, 0, 1, 2, 4);
            v71 = v_fround_rtz32x4(v_fmul32x4(v70, v48));
            v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
            v30 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v53), 0, 1, 2, 7);
            v31 = v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v44)));
            v32 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
            v28 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v13 = as_f32(local_4cc);
        }
    }
    v73 = *(uint32_u *)local_4c0;
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fadd32x4(v25, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v74, v74, 1, 3), v_fneg32x4(v30)));
    v76 = v_shuffle32x4(v_fmul32x4(v75, v31), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v32), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v75, v33), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    *(uint128_t *)&local_4c0[24] = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    v84 = *(uint128_t *)(v27 + 48);
    v85 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), *(uint128_u *)(v27 + 32), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), *(uint128_u *)(v27 + 16), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), *(uint128_u *)v27, v84)));
    v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
    v88 = v_shuffle32x4(v85, v84, 0, 1, 2, 7);
    v89 = v_fround_rtz32x4(v_fmul32x4(v87, v88));
    v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
    v91 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v84), 0, 1, 2, 7);
    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v93 = v28 + ((uint32_t)(uint16_t)v73 << 4);
    if (*(uint16_u *)(v93 + 8) != (uint16_t)(v73 >> 16)) {
        v94 = 0;
        v95 = u128(0x3f800000, 0x0);
    } else {
        v96 = *(ptr_u *)v93;
        if (v96 == NULL) {
            v94 = 0;
            v95 = u128(0x3f800000, 0x0);
        } else {
            v97 = (struct s_1417bc550_48 *)v96->f0x8_64;
            local_4cc = as_u32(v13);
            v98 = (struct s_1417bc550_49 *)v97->f0x20_64;
            if (v98 == NULL) {
                v99 = 0x3f800000;
                v100 = 0x3f80000000000000;
                v101 = u128(0x3f800000, 0x0);
                v102 = 0;
            } else if (v98->f0x10_8 != 6) {
                v99 = 0x3f800000;
                v100 = 0x3f80000000000000;
                v101 = u128(0x3f800000, 0x0);
                v102 = 0;
            } else {
                v103 = *(uint16_u *)&local_4c0[4];
                if (v103 == 0xfffe) {
                    v99 = 0x3f800000;
                    v100 = 0x3f80000000000000;
                    v101 = u128(0x3f800000, 0x0);
                    v102 = 0;
                } else {
                    v104 = (uint16_t)sub_1403dc2f0(v96, v103);
                    if (v104 == 0xffff) {
                        v99 = 0x3f800000;
                        v100 = 0x3f80000000000000;
                        v101 = u128(0x3f800000, 0x0);
                        v102 = 0;
                    } else if (v104 >= v98->f0x9a_16) {
                        v99 = 0x3f800000;
                        v100 = 0x3f80000000000000;
                        v101 = u128(0x3f800000, 0x0);
                        v102 = 0;
                    } else {
                        v105 = v98->f0x78_64 + ((uint32_t)v104 << 6);
                        v99 = *(uint128_t *)v105;
                        v100 = *(uint128_t *)(v105 + 16);
                        v101 = *(uint128_t *)(v105 + 32);
                        v102 = *(uint128_t *)(v105 + 48);
                    }
                }
            }
            v106 = *(uint128_t *)((void *)v96 + 128);
            v107 = *(uint128_t *)((void *)v96 + 80);
            v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v109 = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v106);
            v110 = v_fround_rtz32x4(v_fmul32x4(v87, v109));
            v111 = v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
            v112 = ((uint128_t)v111 << 64) | v111;
            v113 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v112, 0, 1, 2, 4);
            v114 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v118 = v_shuffle32x4(0, *(uint128_u *)((void *)v96 + 96), 4, 5, 6, 3);
            v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116);
            v120 = rcpps(v119);
            v121 = v_select32x4(v_fcmp_oeq32x4(v119 ^ u128(0x8000000080000000, 0x8000000080000000), v119), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120));
            v122 = v_fmul32x4(v99, v121);
            v123 = v_fmul32x4(v100, v121);
            v124 = v_fmul32x4(v121, v101);
            v125 = (uint32_t)v122;
            v126 = (uint32_t)v123;
            v127 = (uint32_t)v124;
            v128 = (uint32_t)v102;
            v13 = as_f32(local_4cc);
            v129 = v_shuffle32x4(0, *(uint128_u *)((void *)v96 + 112), 4, 5, 6, 3);
            v130 = v_fmuladd32x4(v129, v_shuffle32x4(v102, v102, 2, 2, 2, 2), v_fmuladd32x4(v118, v_shuffle32x4(v102, v102, 1, 1, 1, 1), v_fmuladd32x4(v107, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v113)));
            v131 = v_shuffle32x4(v130, v112, 0, 1, 2, 4);
            *(uint128_t *)&local_4c0[8] = v_fmuladd32x4(v129, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v107)));
            v132 = v_fround_rtz32x4(v_fmul32x4(v87, v131));
            v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
            *(uint128_t *)&local_4c0[40] = v_shuffle32x4(v_fmuladd32x4(v129, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v107))), 0, 0, 1, 2, 7);
            v94 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v113), 0, 1, 2, 7);
            v95 = v_shuffle32x4(v_fmuladd32x4(v129, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v107))), 0, 0, 1, 2, 7);
        }
    }
    v134 = (struct s_1417bc550_37 *)v5->f0x1180_64;
    v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v136 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v94);
    v137 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v91), v136);
    v138 = *(uint128_t *)&local_4c0[40];
    v139 = v_shuffle32x4(v_fmul32x4(v137, *(uint128_u *)&local_4c0[8]), 0, 0, 1, 2, 7);
    v140 = v_shuffle32x4(v_fmul32x4(v138, v137), 0, 0, 1, 2, 7);
    v141 = v_shuffle32x4(v_fmul32x4(v95, v137), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v142, 0, 2, 4, 6), v_shuffle32x4(v143, v142, 1, 3, 5, 7));
    sub_14518e030(v5, local_2a8, v134->f0x3c_32);
    sub_14518e030(v5, local_2b8, v134->f0x30_32);
    v145 = *(uint32_u *)local_2a8;
    v146 = (void *)a3 + 64;
    v147 = *(uint128_t *)v146;
    v148 = *(uint128_t *)((void *)a3 + 112);
    v149 = *(uint32_u *)&local_2a8[4];
    v150 = (void *)a3 + 80;
    v151 = *(uint128_t *)v150;
    v152 = *(uint64_u *)local_4c0;
    v153 = *(uint32_u *)local_2b8;
    v154 = *(uint32_u *)&local_2b8[4];
    v155 = (void *)a3 + 96;
    v156 = *(uint128_t *)v155;
    v157 = *(uint32_u *)&local_2a8[8];
    *(uint32_u *)local_458 = 11;
    *(uint16_u *)&local_458[4] = 257;
    *(uint8_t *)&local_458[6] = 0;
    *(uint8_t *)&local_458[42] = 0;
    *(uint16_u *)&local_458[40] = 256;
    v158 = v_fmuladd32x4(v156, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v147, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v148)));
    v159 = *(uint32_u *)&local_2b8[8];
    v160 = *(uint64_u *)local_4c8;
    v161 = v_fmuladd32x4(v156, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v147, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v148)));
    v162 = v_shuffle32x4(v158, v148, 0, 1, 2, 7);
    v163 = v_fround_rtz32x4(v_fmul32x4(v87, v162));
    v164 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
    v165 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v148), 0, 1, 2, 7);
    v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v167 = v_shuffle32x4(v161, v148, 0, 1, 2, 7);
    v168 = v_fround_rtz32x4(v_fmul32x4(v87, v167));
    v169 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v168));
    v170 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v168), u128(0x4200000042000000, 0x4200000042000000), v167), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v148), 0, 1, 2, 7);
    v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v172 = v_shuffle32x4(v_fmul32x4(v95, v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v166, v166, 1, 3), v165), v136)), 0, 0, 1, 2, 7);
    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
    v174 = v_shuffle32x4(v_fmul32x4(v95, v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v171, v171, 1, 3), v170), v136)), 0, 0, 1, 2, 7);
    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    *(uint64_u *)&local_458[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_458[32] = 0x3f80000000000000;
    *(uint32_u *)&local_458[48] = 0x461c4000;
    *(v256_u *)&local_458[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_458[64] = v256(0, 0, 0, 0);
    v176 = *(uint128_t *)&local_4c0[24];
    *(uint8_t *)&local_458[113] = 0;
    *(uint32_u *)&local_458[164] = 0;
    *(uint64_u *)&local_458[8] = v160;
    *(uint64_u *)&local_458[16] = v152;
    *(float_u *)&local_458[60] = v13;
    *(uint128_t *)&local_458[128] = v176;
    v177 = as_f32(a7);
    *(uint128_t *)&local_458[144] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(0, v_fsub32x4(v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v144), 0, 1, 6, 3), v144), v_shuffle32x4(0, v_fsub32x4(v144, v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))), 0, 1, 6, 3));
    *(uint8_t *)&local_458[160] = 1;
    *(uint64_u *)&local_458[96] = 0;
    *(uint64_u *)&local_458[104] = 0x3f800000;
    *(uint8_t *)&local_458[112] = 0;
    v178 = v177 > 0.0f;
    *(uint8_t *)&local_458[44] = v178;
    if (v177 > 0.0f) {
        *(float_u *)&local_458[48] = v177;
    }
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, local_398, local_458);
    a1->f0x0_32 = *(uint32_u *)local_398;
    v179 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v160 << 4);
    if (*(uint16_u *)(v179 + 8) != (uint16_t)(v160 >> 16)) {
        v180 = 0x3f800000;
        v181 = u128(0x3f800000, 0x0);
        v182 = 0x3f80000000000000;
    } else {
        v183 = *(ptr_u *)v179;
        if (v183 == NULL) {
            v180 = 0x3f800000;
            v181 = u128(0x3f800000, 0x0);
            v182 = 0x3f80000000000000;
        } else {
            v184 = *(ptr_u *)(v183->f0x8_64 + 32);
            if (v184 == NULL) {
                v180 = 0x3f800000;
                v181 = u128(0x3f800000, 0x0);
                v182 = 0x3f80000000000000;
            } else {
                v185 = v160 >> 32;
                if ((((uint16_t)(v160 >> 32) == 0xfffe) | (v184->f0x10_8 != 6)) != 0) {
                    v180 = 0x3f800000;
                    v181 = u128(0x3f800000, 0x0);
                    v182 = 0x3f80000000000000;
                } else {
                    v186 = (uint16_t)sub_1403dc2f0(v183, v185);
                    if (v186 == 0xffff) {
                        v180 = 0x3f800000;
                        v181 = u128(0x3f800000, 0x0);
                        v182 = 0x3f80000000000000;
                    } else if (v186 >= v184->f0x9a_16) {
                        v180 = 0x3f800000;
                        v181 = u128(0x3f800000, 0x0);
                        v182 = 0x3f80000000000000;
                    } else {
                        v187 = v184->f0x78_64 + ((uint32_t)v186 << 6);
                        v180 = *(uint128_t *)v187;
                        v181 = *(uint128_t *)(v187 + 32);
                        v182 = *(uint128_t *)(v187 + 16);
                    }
                }
            }
        }
    }
    v188 = *(uint128_t *)v146;
    v189 = *(uint128_t *)v150;
    v190 = *(uint128_t *)v155;
    v191 = *(uint128_t *)&local_4c0[8];
    *(uint32_u *)local_398 = 15;
    *(uint16_u *)&local_398[4] = 257;
    v192 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
    *(uint8_t *)&local_398[6] = 0;
    *(uint8_t *)&local_398[42] = 0;
    *(uint16_u *)&local_398[40] = 256;
    v193 = v_shuffle32x4(v191, v95, 0, 4, 1, 5);
    v194 = v_shuffle32x4(v_shuffle32x4(v191, v95, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v195 = v_shuffle32x4(v193, v192, 0, 4, 1, 5);
    v196 = v_shuffle32x4(v193, v192, 2, 6, 3, 7);
    v197 = v_fmuladd32x4(v190, 0, v_fmuladd32x4(v189, 0, v188));
    v198 = v_fmuladd32x4(0, v190, v_fmuladd32x4(0, v188, v189));
    v199 = (uint32_t)v197;
    v200 = (uint32_t)v198;
    v201 = v_shuffle32x4(v180, v181, 0, 4, 1, 5);
    v202 = as_f32(a7);
    v203 = v_shuffle32x4(v182, 0, 0, 4, 1, 5);
    v204 = v_shuffle32x4(v201, v203, 2, 6, 3, 7);
    v205 = v_shuffle32x4(v_shuffle32x4(v180, v181, 2, 6, 3, 7), v_shuffle32x4(v182, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v206 = v_shuffle32x4(v201, v203, 0, 4, 1, 5);
    v207 = v_fmul32x4(0, v206);
    *(uint128_t *)&local_4c0[8] = v205;
    *(uint128_t *)&local_4c0[40] = v207;
    v208 = v_fmuladd32x4(v205, 0, v_fmuladd32x4(v204, 0, v206));
    v209 = v_fmuladd32x4(v205, 0, v_fadd32x4(v204, v207));
    *(uint64_u *)&local_398[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_398[32] = 0x3f80000000000000;
    *(uint64_u *)&local_398[48] = 0x461c4000;
    v210 = *(v256_t *)&g_1461615a0;
    *(uint64_u *)&local_398[64] = 0;
    *(uint64_u *)&local_398[72] = 0x3f800000;
    *(v256_u *)&local_398[88] = v210;
    v211 = *(uint128_t *)&local_47c[4];
    *(uint64_u *)&local_398[120] = 0;
    *(uint32_u *)&local_398[128] = 0x7f7fffff;
    *(uint16_u *)&local_398[208] = 1;
    *(uint128_t *)&local_398[144] = v208;
    *(uint128_t *)&local_398[160] = v209;
    *(uint128_t *)&local_398[176] = v_fmuladd32x4(v194, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v199, v199, 0, 0, 0, 0))));
    *(uint128_t *)&local_398[192] = v_fmuladd32x4(v194, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v200, v200, 0, 0, 0, 0))));
    *(uint64_u *)&local_398[8] = v160;
    *(uint64_u *)&local_398[16] = v152;
    *(uint32_u *)&local_398[84] = v211;
    *(uint32_u *)&local_398[80] = v211 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint8_t *)&local_398[44] = v178;
    v212 = !(v202 > 0.0f);
    if (!v212) {
        *(float_u *)&local_398[48] = v202;
    }
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, local_1b8, local_398);
    a1->f0xc_32 = *(uint32_u *)local_1b8;
    v213 = *(uint128_t *)v146;
    v214 = *(uint128_t *)v150;
    v215 = *(uint128_t *)v155;
    *(uint32_u *)local_1b8 = 15;
    *(uint16_u *)&local_1b8[4] = 257;
    *(uint8_t *)&local_1b8[6] = 0;
    *(uint8_t *)&local_1b8[42] = 0;
    *(uint16_u *)&local_1b8[40] = 256;
    v216 = v_fmuladd32x4(v215, 0, v_fmuladd32x4(0, v214, v213));
    v217 = v_fmuladd32x4(v215, 0, v_fmuladd32x4(v213, 0, v214));
    v218 = (uint32_t)v216;
    v219 = (uint32_t)v217;
    *(uint64_u *)&local_1b8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
    v220 = *(v256_t *)&g_1461615a0;
    *(uint64_u *)&local_1b8[48] = 0x461c4000;
    *(uint64_u *)&local_1b8[64] = 0;
    *(uint64_u *)&local_1b8[72] = 0x3f800000;
    *(v256_u *)&local_1b8[88] = v220;
    *(uint64_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[128] = 0x7f7fffff;
    *(uint16_u *)&local_1b8[208] = 1;
    *(uint128_t *)&local_1b8[144] = v209;
    *(uint128_t *)&local_1b8[160] = v208;
    *(uint128_t *)&local_1b8[176] = v_fmuladd32x4(v194, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v219, v219, 0, 0, 0, 0))));
    v221 = *(uint128_t *)&local_47c[20];
    *(uint128_t *)&local_1b8[192] = v_fmuladd32x4(v194, v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v218, v218, 0, 0, 0, 0))));
    *(uint64_u *)&local_1b8[8] = v160;
    *(uint64_u *)&local_1b8[16] = v152;
    *(uint32_u *)&local_1b8[84] = v221;
    *(uint32_u *)&local_1b8[80] = v221 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint8_t *)&local_1b8[44] = v178;
    if (!v212) {
        *(float_u *)&local_1b8[48] = v202;
    }
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, local_298, local_1b8);
    v222 = v_fmuladd32x4(0, v204, *(uint128_u *)&local_4c0[40]);
    a1->f0x8_32 = *(uint32_u *)local_298;
    v223 = v_fmul32x4(0, *(uint128_u *)v146);
    v224 = *(uint128_t *)v150;
    v225 = *(uint128_t *)v155;
    *(uint32_u *)local_298 = 15;
    *(uint16_u *)&local_298[4] = 257;
    *(uint8_t *)&local_298[6] = 0;
    *(uint8_t *)&local_298[42] = 0;
    *(uint16_u *)&local_298[40] = 256;
    v226 = v_fmuladd32x4(0, v225, v_fadd32x4(v224, v223));
    v227 = v_fadd32x4(v222, *(uint128_u *)&local_4c0[8]);
    v228 = v_fadd32x4(v225, v_fmuladd32x4(v224, 0, v223));
    v229 = (uint32_t)v228;
    v230 = (uint32_t)v226;
    *(uint64_u *)&local_298[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_298[32] = 0x3f80000000000000;
    *(uint64_u *)&local_298[48] = 0x461c4000;
    *(uint64_u *)&local_298[64] = 0;
    *(uint64_u *)&local_298[72] = 0x3f800000;
    *(uint64_u *)&local_298[112] = 0x7f7fffff00000000;
    *(uint64_u *)&local_298[120] = 0;
    *(uint32_u *)&local_298[128] = 0x7f7fffff;
    *(uint16_u *)&local_298[208] = 1;
    *(uint128_t *)&local_298[144] = v227;
    v231 = *(v256_t *)&g_146178d60;
    *(uint128_t *)&local_298[160] = v209;
    *(uint128_t *)&local_298[176] = v_fmuladd32x4(v194, v_shuffle32x4(v228, v228, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v228, v228, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v229, v229, 0, 0, 0, 0))));
    *(uint128_t *)&local_298[192] = v_fmuladd32x4(v194, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v230, v230, 0, 0, 0, 0))));
    *(uint64_u *)&local_298[8] = v160;
    *(uint64_u *)&local_298[16] = v152;
    *(v256_u *)&local_298[80] = v231;
    *(uint8_t *)&local_298[44] = v178;
    if (!v212) {
        *(float_u *)&local_298[48] = v202;
    }
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, local_47c, local_298);
    a1->f0x4_32 = *(uint32_u *)local_47c;
    return;
}
