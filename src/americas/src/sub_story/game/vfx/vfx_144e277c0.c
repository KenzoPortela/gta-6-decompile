#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e277c0(struct s_144e277c0_0 *a1, void *a2)
{
    struct s_144e277c0_33 *v1, *v4, *v56, *v70, *v125, *v128, *v181, *v196, *v199;
    struct s_144e277c0_34 *v2, *v10, *v51, *v126, *v134, *v176;
    uint64_t v3, v5, v34, v52, v55, v57, v69, v77, v89, v97, v127, v129, v135, v159, v177, v180, v182,
        v195, v200, v201, v203, v205, v217, v219, v220, v224, v226, v227, v229, v233, v235, v237, v243,
        v257, v266;
    uint32_t v6, v58, v71, v72, v130, v183, v197, v230, v234, v241;
    uint8_t v7, v59, v131, v184, v208, v231;
    struct s_144e277c0_41 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v61, v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v76, v78, v79, v80, v81, v85,
        v86, v87, v90, v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v133, v136, v137, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v186, v187, v188, v189, v191, v192, v193,
        v194, v238, v239, v240, v242, v244, v245, v246, v247, v251, v252, v253, v254, v258, v259, v260,
        v261, v262, v263, v264, v265, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309,
        v310, v311, v312, v313, v314;
    void *v11, *v53, *v60, *v138, *v178, *v185, *v198, *v204, *v216, *v221, *v228;
    struct s_144e277c0_36 *v54;
    struct s_144e277c0_38 *v82;
    struct s_144e277c0_39 *v83;
    struct s_144e277c0_40 *v84;
    uint16_t v88, v190, v211, v213, v215, v222, v232, v255, v256;
    struct s_144e277c0_51 *v132;
    struct s_144e277c0_42 *v179;
    struct s_144e277c0_45 *v202, *v218;
    struct s_144e277c0_44 *v206, *v225, *v236;
    struct s_144e277c0_55 *v207;
    struct s_144e277c0_56 *v209;
    struct s_144e277c0_57 *v210;
    struct s_144e277c0_58 *v212;
    struct s_144e277c0_64 *v214;
    struct s_144e277c0_62 *v223;
    struct s_144e277c0_48 *v248;
    struct s_144e277c0_49 *v249;
    struct s_144e277c0_50 *v250;
    uint8_t local_188[160];

    v1 = (struct s_144e277c0_33 *)a1->f0x0_64;
    v2 = (struct s_144e277c0_34 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_144e277c0_33 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 == 255) {
            v1 = (struct s_144e277c0_33 *)a1->f0x0_64;
        } else {
            v1 = (struct s_144e277c0_33 *)a1->f0x0_64;
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = *(uint128_t *)((void *)v8 + 832);
                v10 = (struct s_144e277c0_34 *)v1->f0x20_64;
                v11 = *(ptr_u *)((void *)v10 + ((uint64_t)v8->f0x38d_8 << 3) + 784);
                v12 = *(uint128_t *)((void *)v10 + 192);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_shuffle32x4(0, *(uint128_u *)(v11 + 16), 4, 5, 6, 3);
                v15 = *(uint128_t *)v11;
                v16 = v_fadd32x4(v12, *(uint128_u *)(v11 + 48));
                v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
                v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                *(uint128_t *)&local_188[32] = v_shuffle32x4(0, *(uint128_u *)(v11 + 32), 4, 5, 6, 3);
                v21 = rsqrtps(v20);
                v22 = v8->f0x370_32;
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
                v24 = rcpps(v23);
                v25 = v_select32x4(v_fcmp_oeq32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
                v26 = v_fmul32x4(v25, *(uint128_u *)((void *)v8 + 848));
                v27 = v_fmul32x4(v25, *(uint128_u *)((void *)v8 + 864));
                v28 = v8->f0x374_32;
                v29 = v8->f0x378_32;
                *(uint128_t *)&local_188[144] = v12;
                v30 = v_shuffle32x4(v16, *(uint128_u *)&local_188[144], 0, 1, 2, 7);
                v31 = v_fmul32x4(v25, v9);
                v32 = v_fround_rtz32x4(v_fmul32x4(v30, v17));
                v33 = (uint32_t)v31;
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                v35 = v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3);
                v36 = v_add16x8(v_shuffle32x4(v35, ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4), v30);
                v37 = *(uint128_t *)&local_188[32];
                v38 = (uint32_t)v26;
                v39 = v_fmuladd32x4(v37, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v35, v36, 0, 1, 2, 7))));
                v40 = (uint32_t)v27;
                v41 = v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v42 = v_shuffle32x4(v39, v36, 0, 1, 2, 7);
                v43 = v_fround_rtz32x4(v_fmul32x4(v42, v17));
                v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0)), 0, 1, 2, 7);
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v47 = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15))), v41, 0, 1, 2, 6);
                v48 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
                v49 = v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v15)));
                v50 = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v15))), v41, 0, 1, 2, 4);
                goto L_b29;
            }
        }
    }
    v51 = (struct s_144e277c0_34 *)v1->f0x20_64;
    if (v51 != NULL) {
        if ((v51->f0x26e_8 & 2) == 0) {
            v52 = a1->f0x8_8;
            v53 = *(ptr_u *)(v1->f0x30_64 + 24);
            v54 = v53 + v52 * 432;
        } else {
            v55 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v56 = (struct s_144e277c0_33 *)a1->f0x0_64;
            if (v56 == NULL) {
                v57 = 0;
            } else {
                v58 = v56->f0x10_32;
                v57 = v58 + (v58 == 0);
            }
            v59 = (uint8_t)sub_145022f60(v51, ((uint64_t)(uint16_t)v55 << 32) | v57 | 0xffff000000000000);
            if (v59 == 255) {
                v1 = (struct s_144e277c0_33 *)a1->f0x0_64;
                v52 = a1->f0x8_8;
                v53 = *(ptr_u *)(v1->f0x30_64 + 24);
                v54 = v53 + v52 * 432;
            } else {
                v1 = (struct s_144e277c0_33 *)a1->f0x0_64;
                v60 = *(ptr_u *)((void *)v51 + ((uint64_t)v59 << 3) + 1048);
                if (v60 == NULL) {
                    v52 = a1->f0x8_8;
                    v53 = *(ptr_u *)(v1->f0x30_64 + 24);
                    v54 = v53 + v52 * 432;
                } else {
                    v54 = v60 + 16;
                    v52 = a1->f0x8_8;
                    v53 = *(ptr_u *)(v1->f0x30_64 + 24);
                }
            }
        }
    } else {
        v52 = a1->f0x8_8;
        v53 = *(ptr_u *)(v1->f0x30_64 + 24);
        v54 = v53 + v52 * 432;
    }
    v61 = *(uint128_t *)((void *)v54 + 320);
    v62 = v54->f0x14c_32;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = *(uint128_t *)((void *)v54 + 336);
    v65 = v_fadd32x4(v61, v61);
    v66 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v69 = sub_1401c0010(v1, *(uint16_u *)(v53 + v52 * 432 + 386));
    v70 = (struct s_144e277c0_33 *)a1->f0x0_64;
    if (v70 == NULL) {
        v71 = 0;
    } else {
        v72 = v70->f0x10_32;
        v71 = v72 + (v72 == 0);
    }
    v73 = v_fmuladd32x4(v67, v65, v_fmul32x4(v68, v63));
    v74 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
    v75 = v_fmuladd32x4(v74, v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v76 = v_fmuladd32x4(v74, v63, v_fmul32x4(v65, v66));
    v77 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
    if (*(uint16_u *)(v77 + 8) != (uint16_t)(v71 >> 16)) {
        v78 = 0;
        v79 = 0x3f800000;
        v80 = 0x3f80000000000000;
        v81 = u128(0x3f800000, 0x0);
    } else {
        v82 = *(ptr_u *)v77;
        if (v82 == NULL) {
            v78 = 0;
            v79 = 0x3f800000;
            v80 = 0x3f80000000000000;
            v81 = u128(0x3f800000, 0x0);
        } else {
            v83 = (struct s_144e277c0_39 *)v82->f0x8_64;
            *(uint128_t *)&local_188[96] = v64;
            v84 = (struct s_144e277c0_40 *)v83->f0x20_64;
            *(uint64_u *)&local_188[32] = 0;
            *(uint64_u *)&local_188[40] = 0x3f800000;
            if (v84 == NULL) {
                v85 = 0x3f800000;
                v86 = 0x3f80000000000000;
                v87 = 0;
            } else if ((uint16_t)v69 == 0xfffe) {
                v85 = 0x3f800000;
                v86 = 0x3f80000000000000;
                v87 = 0;
            } else if (v84->f0x10_8 != 6) {
                v85 = 0x3f800000;
                v86 = 0x3f80000000000000;
                v87 = 0;
            } else {
                v88 = (uint16_t)sub_1403dc2f0(v82, (uint16_t)v69);
                if (v88 == 0xffff) {
                    v85 = 0x3f800000;
                    v86 = 0x3f80000000000000;
                    v87 = 0;
                } else if (v88 >= v84->f0x9a_16) {
                    v85 = 0x3f800000;
                    v86 = 0x3f80000000000000;
                    v87 = 0;
                } else {
                    v89 = v84->f0x78_64 + ((uint32_t)v88 << 6);
                    v85 = *(uint128_t *)v89;
                    v86 = *(uint128_t *)(v89 + 16);
                    v87 = *(uint128_t *)(v89 + 48);
                    *(uint128_t *)&local_188[32] = *(uint128_t *)(v89 + 32);
                }
            }
            v90 = *(uint128_t *)((void *)v82 + 128);
            v91 = *(uint128_t *)((void *)v82 + 80);
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v93 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v90);
            v94 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v95 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94, v94);
            v96 = v_fround_rtz32x4(v_fmul32x4(v93, v95));
            v97 = v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
            v98 = ((uint128_t)v97 << 64) | v97;
            *(uint128_t *)&local_188[16] = v98;
            v99 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v98, 0, 1, 2, 4);
            v100 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v104 = v_shuffle32x4(0, *(uint128_u *)((void *)v82 + 96), 4, 5, 6, 3);
            v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
            v106 = rcpps(v105);
            v107 = v_select32x4(v_fcmp_oeq32x4(v105 ^ u128(0x8000000080000000, 0x8000000080000000), v105), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106));
            v108 = v_fmul32x4(v107, *(uint128_u *)&local_188[32]);
            v109 = v_fmul32x4(v85, v107);
            v110 = v_fmul32x4(v86, v107);
            v111 = (uint32_t)v109;
            v112 = (uint32_t)v110;
            v113 = (uint32_t)v108;
            v114 = (uint32_t)v87;
            v115 = v_shuffle32x4(0, *(uint128_u *)((void *)v82 + 112), 4, 5, 6, 3);
            v116 = v_fmuladd32x4(v115, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v99)));
            v117 = v_shuffle32x4(v116, (uint128_t)*(uint32_u *)&local_188[16], 0, 1, 2, 4);
            v118 = v_fround_rtz32x4(v_fmul32x4(v117, v95));
            v119 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
            v78 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), v_add16x8(v99, v_shuffle32x4(v119, v119, 0, 0, 0, 0)), 0, 1, 2, 7);
            v79 = v_fmuladd32x4(v115, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v91)));
            v64 = *(uint128_t *)&local_188[96];
            v80 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v91))), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v91))), 0, 0, 1, 2, 7);
        }
    }
    v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v121 = (uint32_t)v75;
    v122 = (uint32_t)v76;
    v123 = (uint32_t)v73;
    v124 = (uint32_t)v64;
    v47 = v_fmuladd32x4(v81, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
    v48 = v_fmuladd32x4(v81, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v78))));
    v49 = v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    v50 = v_fmuladd32x4(v81, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
L_b29:
    v125 = (struct s_144e277c0_33 *)a1->f0x0_64;
    *(uint128_t *)&local_188[32] = v47;
    *(uint128_t *)&local_188[96] = v48;
    v126 = (struct s_144e277c0_34 *)v125->f0x20_64;
    if (v126 != NULL && (v126->f0x26e_8 & 2) != 0) {
        v127 = sub_1401c0010(v125, *(uint16_u *)(*(uint64_u *)(v125->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v128 = (struct s_144e277c0_33 *)a1->f0x0_64;
        if (v128 == NULL) {
            v129 = 0;
        } else {
            v130 = v128->f0x10_32;
            v129 = v130 + (v130 == 0);
        }
        v131 = (uint8_t)sub_145022f60(v126, ((uint64_t)(uint16_t)v127 << 32) | v129 | 0xffff000000000000);
        if (v131 == 255) {
            v125 = (struct s_144e277c0_33 *)a1->f0x0_64;
        } else {
            v125 = (struct s_144e277c0_33 *)a1->f0x0_64;
            v132 = *(ptr_u *)((void *)v126 + ((uint64_t)v131 << 3) + 1048);
            if (v132 != NULL) {
                v133 = *(uint128_t *)((void *)v132 + 768);
                v134 = (struct s_144e277c0_34 *)v125->f0x20_64;
                v135 = v132->f0x38c_8;
                *(uint128_t *)&local_188[64] = v49;
                v136 = v132->f0x338_32;
                *(uint128_t *)&local_188[48] = v50;
                v137 = v132->f0x330_32;
                v138 = *(ptr_u *)((void *)v134 + (v135 << 3) + 784);
                v139 = *(uint128_t *)((void *)v134 + 192);
                v140 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v141 = v_shuffle32x4(0, *(uint128_u *)(v138 + 16), 4, 5, 6, 3);
                v142 = *(uint128_t *)v138;
                v143 = v_fadd32x4(v139, *(uint128_u *)(v138 + 48));
                *(uint128_t *)&local_188[16] = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                v144 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v140, v140);
                v145 = v_shuffle32x4(0, *(uint128_u *)(v138 + 32), 4, 5, 6, 3);
                v146 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v149 = rsqrtps(v148);
                v150 = v132->f0x334_32;
                v151 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v148);
                v152 = rcpps(v151);
                v153 = v_select32x4(v_fcmp_oeq32x4(v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152));
                v154 = v_fmul32x4(v153, *(uint128_u *)((void *)v132 + 784));
                v155 = v_fmul32x4(v153, *(uint128_u *)((void *)v132 + 800));
                *(uint128_t *)&local_188[128] = v139;
                v156 = v_shuffle32x4(v143, *(uint128_u *)&local_188[128], 0, 1, 2, 7);
                v157 = v_fmul32x4(v153, v133);
                v158 = v_fround_rtz32x4(v_fmul32x4(v156, v144));
                v159 = v_truncsats32to16x4(v_ftosi_rtz32x4(v158));
                v160 = v_shuffle32x4(v156, v_fmuladd32x4(v_fneg32x4(v158), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3);
                v161 = v_add16x8(v_shuffle32x4(v160, ((uint128_t)v159 << 64) | v159, 0, 1, 2, 4), v156);
                v162 = (uint32_t)v157;
                v163 = v_fmuladd32x4(v145, *(uint128_u *)&local_188[16], v_fmuladd32x4(v141, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v160, v161, 0, 1, 2, 7))));
                v164 = (uint32_t)v154;
                v165 = (uint32_t)v155;
                v166 = v_fadd32x4(v151, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v167 = v_shuffle32x4(v163, v161, 0, 1, 2, 7);
                v168 = v_fround_rtz32x4(v_fmul32x4(v167, v144));
                v169 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v168));
                v170 = v_shuffle32x4(v_shuffle32x4(v163, v_fmuladd32x4(v_fneg32x4(v168), u128(0x4200000042000000, 0x4200000042000000), v167), 4, 5, 2, 3), v_add16x8(v161, v_shuffle32x4(v169, v169, 0, 0, 0, 0)), 0, 1, 2, 7);
                v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v49 = *(uint128_t *)&local_188[64];
                v172 = v_fmuladd32x4(v145, v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v142)));
                v173 = v_shuffle32x4(v_fmuladd32x4(v145, v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v165, v165, 0, 0, 0, 0)))), v166, 0, 1, 2, 6);
                v50 = *(uint128_t *)&local_188[48];
                v174 = v_shuffle32x4(v_fmuladd32x4(v145, v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v164, v164, 0, 0, 0, 0)))), v166, 0, 1, 2, 4);
                v175 = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v170);
                goto L_b50;
            }
        }
    }
    v176 = (struct s_144e277c0_34 *)v125->f0x20_64;
    if (v176 != NULL) {
        if ((v176->f0x26e_8 & 2) == 0) {
            v177 = a1->f0x8_8;
            v178 = *(ptr_u *)(v125->f0x30_64 + 24);
            v179 = v178 + v177 * 432;
        } else {
            v180 = sub_1401c0010(v125, *(uint16_u *)(*(uint64_u *)(v125->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v181 = (struct s_144e277c0_33 *)a1->f0x0_64;
            if (v181 == NULL) {
                v182 = 0;
            } else {
                v183 = v181->f0x10_32;
                v182 = v183 + (v183 == 0);
            }
            v184 = (uint8_t)sub_145022f60(v176, ((uint64_t)(uint16_t)v180 << 32) | v182 | 0xffff000000000000);
            if (v184 == 255) {
                v125 = (struct s_144e277c0_33 *)a1->f0x0_64;
                v177 = a1->f0x8_8;
                v178 = *(ptr_u *)(v125->f0x30_64 + 24);
                v179 = v178 + v177 * 432;
            } else {
                v125 = (struct s_144e277c0_33 *)a1->f0x0_64;
                v185 = *(ptr_u *)((void *)v176 + ((uint64_t)v184 << 3) + 1048);
                if (v185 == NULL) {
                    v177 = a1->f0x8_8;
                    v178 = *(ptr_u *)(v125->f0x30_64 + 24);
                    v179 = v178 + v177 * 432;
                } else {
                    v179 = v185 + 16;
                    v177 = a1->f0x8_8;
                    v178 = *(ptr_u *)(v125->f0x30_64 + 24);
                }
            }
        }
    } else {
        v177 = a1->f0x8_8;
        v178 = *(ptr_u *)(v125->f0x30_64 + 24);
        v179 = v178 + v177 * 432;
    }
    v186 = *(uint128_t *)((void *)v179 + 288);
    v187 = v179->f0x12c_32;
    v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0);
    v189 = *(uint128_t *)((void *)v179 + 304);
    v190 = *(uint16_u *)(v178 + v177 * 432 + 384);
    v191 = v_fadd32x4(v186, v186);
    v192 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
    v193 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
    v194 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
    *(uint128_t *)&local_188[16] = v_fmul32x4(v194, v188);
    *(uint128_t *)&local_188[80] = v_fmul32x4(v191, v192);
    if (v190 != 0xfffe) {
        v195 = sub_1401c0010(v125, v190);
        v196 = (struct s_144e277c0_33 *)a1->f0x0_64;
        *(uint32_u *)local_188 = 0;
        *(uint16_u *)&local_188[4] = v195;
        if (v196 != NULL) {
            v197 = v196->f0x10_32;
            if (v197 == 0) {
                *(uint32_u *)local_188 = 1;
            } else {
                *(uint32_u *)local_188 = v197;
            }
        }
    } else {
        sub_144e43930(v125, local_188);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v198 = (void *)*(uint64_t __seg_gs *)0x58;
            v199 = (struct s_144e277c0_33 *)a1->f0x0_64;
            v200 = *(uint64_u *)v198 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v198 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v200 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            v199 = (struct s_144e277c0_33 *)a1->f0x0_64;
        }
        if (*(uint16_u *)v200 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v201 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v201 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v201 = *(uint16_u *)v201 + 1;
            v202 = (struct s_144e277c0_45 *)v199->f0x38_64;
            if (v202 == NULL) {
                v203 = 0xffffffff;
            } else {
                *(ptr_u *)&local_188[8] = a2;
                v204 = (void *)*(uint64_t __seg_gs *)0x58;
                v205 = v202->f0xa8_64;
                v206 = *(ptr_u *)v204;
                v207 = *(ptr_u *)(v204 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v208 = v207->f0x8_8;
                v203 = 0;
                v209 = (void *)v206 + 4848;
                for (;;) {
                    if (v208 == 0) {
                        sub_1455db994();
                        v210 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v208 = v210->f0x8_8;
                    }
                    v211 = v206->f0x12ea_16;
                    if (v203 >= v211) break;
                    if (v208 == 0) {
                        sub_1455db994();
                        v212 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v208 = v212->f0x8_8;
                    }
                    if (v209->f0x0_64 == v205) {
                        v209->f0x8_16 = v209->f0x8_16 + 1;
                        a2 = *(ptr_u *)&local_188[8];
                        goto L_b36;
                    }
                    v203 = v203 + 1;
                    v209 = (void *)v209 + 16;
                }
                if (v208 == 0) {
                    sub_1455db994();
                    v213 = v206->f0x12ea_16;
                    v214 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v206->f0x12ea_16 = (uint32_t)v213 + 1;
                    if (v214->f0x8_8 != 0) {
                        v215 = v213;
                    } else {
                        sub_1455db994();
                        v215 = v213;
                    }
                } else {
                    v206->f0x12ea_16 = v211 + 1;
                    v215 = v211;
                }
                v216 = (void *)v202->f0xa8_64;
                a2 = *(ptr_u *)&local_188[8];
                v217 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v215 << 4);
                *(ptr_u *)(v217 + 4848) = v216;
                *(uint16_u *)(v217 + 4856) = 1;
                sub_1400716e0(v216 + 8);
                v203 = v215;
            }
        } else {
            v203 = 0xffffffff;
        }
    L_b36:
        v218 = *(ptr_u *)(a1->f0x0_64 + 56);
        if (v218 != NULL) {
            v219 = v218->f0xb0_64;
            if ((uint32_t)v219 != 0) {
                *(uint64_u *)local_188 = v219;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v200 == 0) {
            if ((int32_t)v203 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v220 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v203 << 4);
                v221 = (void *)(v220 + 4856);
                v222 = *(uint16_u *)v221;
                *(uint16_u *)v221 = v222 - 1;
                if (v222 == 1) {
                    v223 = *(ptr_u *)(v220 + 4848);
                    v224 = v223->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v225 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v225->f0x1440_8 = 1;
                        v226 = sub_1400063f0();
                        v225->f0x1438_64 = v226;
                    } else {
                        v226 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v226 != v224) {
                        sub_1402c59f0((void *)v223 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v227 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v227 = *(uint16_u *)v227 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v228 = (void *)*(uint64_t __seg_gs *)0x58;
                v229 = *(uint64_u *)v228 + 4976;
                v230 = (uint32_t)*(uint16_u *)v229 - 1;
                v231 = *(uint8_t *)(*(uint64_u *)(v228 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v229 = v230;
                if (v231 != 0) {
                    v232 = v230;
                } else {
                    sub_1455db994();
                    v232 = *(uint16_u *)v229;
                }
            } else {
                v233 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v234 = (uint32_t)*(uint16_u *)v233 - 1;
                *(uint16_u *)v233 = v234;
                v232 = v234;
            }
            if (v232 == 0) {
                v235 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v236 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v236->f0x1440_8 = 1;
                    v237 = sub_1400063f0();
                    v236->f0x1438_64 = v237;
                } else {
                    v237 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v237 != v235) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    v238 = v_fmuladd32x4(v193, v191, *(uint128_u *)&local_188[16]);
    v239 = v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7));
    v240 = v_fmuladd32x4(v239, v188, *(uint128_u *)&local_188[80]);
    v241 = *(uint32_u *)local_188;
    v242 = v_fmuladd32x4(v239, v193, v_fneg32x4(v_fmuladd32x4(v192, v194, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v243 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v241 << 4);
    if (*(uint16_u *)(v243 + 8) != (uint16_t)(v241 >> 16)) {
        v244 = 0;
        v245 = 0x3f800000;
        v246 = 0x3f80000000000000;
        v247 = u128(0x3f800000, 0x0);
    } else {
        v248 = *(ptr_u *)v243;
        if (v248 == NULL) {
            v244 = 0;
            v245 = 0x3f800000;
            v246 = 0x3f80000000000000;
            v247 = u128(0x3f800000, 0x0);
        } else {
            v249 = (struct s_144e277c0_49 *)v248->f0x8_64;
            *(uint128_t *)&local_188[64] = v49;
            *(uint128_t *)&local_188[48] = v50;
            *(uint128_t *)&local_188[112] = v189;
            *(uint128_t *)&local_188[16] = v240;
            v250 = (struct s_144e277c0_50 *)v249->f0x20_64;
            if (v250 == NULL) {
                v251 = 0x3f800000;
                v252 = 0x3f80000000000000;
                v253 = u128(0x3f800000, 0x0);
                v254 = 0;
            } else if (v250->f0x10_8 != 6) {
                v251 = 0x3f800000;
                v252 = 0x3f80000000000000;
                v253 = u128(0x3f800000, 0x0);
                v254 = 0;
            } else {
                v255 = *(uint16_u *)&local_188[4];
                if (v255 != 0xfffe) {
                    v256 = (uint16_t)sub_1403dc2f0(v248, v255);
                    if (v256 == 0xffff) {
                        v251 = 0x3f800000;
                        v252 = 0x3f80000000000000;
                        v253 = u128(0x3f800000, 0x0);
                        v254 = 0;
                    } else if (v256 >= v250->f0x9a_16) {
                        v251 = 0x3f800000;
                        v252 = 0x3f80000000000000;
                        v253 = u128(0x3f800000, 0x0);
                        v254 = 0;
                    } else {
                        v257 = v250->f0x78_64 + ((uint32_t)v256 << 6);
                        v251 = *(uint128_t *)v257;
                        v252 = *(uint128_t *)(v257 + 16);
                        v253 = *(uint128_t *)(v257 + 32);
                        v254 = *(uint128_t *)(v257 + 48);
                    }
                } else {
                    v251 = 0x3f800000;
                    v252 = 0x3f80000000000000;
                    v253 = u128(0x3f800000, 0x0);
                    v254 = 0;
                }
            }
            v258 = *(uint128_t *)((void *)v248 + 128);
            v259 = *(uint128_t *)((void *)v248 + 80);
            v260 = v_shuffle32x4(0, *(uint128_u *)((void *)v248 + 96), 4, 5, 6, 3);
            v261 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v258, v258, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v262 = v_fmuladd32x4(v_shuffle64x2(v261, v261, 1, 3), 0x4200000042000000, v258);
            v263 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v264 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v263), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v263, v263);
            v265 = v_fround_rtz32x4(v_fmul32x4(v262, v264));
            v266 = v_truncsats32to16x4(v_ftosi_rtz32x4(v265));
            v267 = ((uint128_t)v266 << 64) | v266;
            *(uint128_t *)&local_188[80] = v267;
            v268 = v_shuffle32x4(v_shuffle32x4(v262, v_fmuladd32x4(v_fneg32x4(v265), u128(0x4200000042000000, 0x4200000042000000), v262), 4, 5, 2, 3), v267, 0, 1, 2, 4);
            v269 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
            v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
            v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
            v272 = rsqrtps(v271);
            v273 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v271) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v272, v272), v271), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v272, v272), v271);
            v274 = rcpps(v273);
            v275 = v_select32x4(v_fcmp_oeq32x4(v273, v273 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v273, v274, u128(0xbf800000bf800000, 0xbf800000bf800000))), v274, v274));
            v276 = v_fmul32x4(v251, v275);
            v277 = v_fmul32x4(v252, v275);
            v278 = v_fmul32x4(v253, v275);
            v279 = (uint32_t)v276;
            v280 = (uint32_t)v277;
            v281 = (uint32_t)v278;
            v282 = (uint32_t)v254;
            v283 = v_shuffle32x4(0, *(uint128_u *)((void *)v248 + 112), 4, 5, 6, 3);
            v284 = v_fmuladd32x4(v283, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmuladd32x4(v259, v_shuffle32x4(v282, v282, 0, 0, 0, 0), v268)));
            v285 = v_shuffle32x4(v284, (uint128_t)*(uint32_u *)&local_188[80], 0, 1, 2, 4);
            v286 = v_fround_rtz32x4(v_fmul32x4(v285, v264));
            v287 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v286));
            v244 = v_shuffle32x4(v_shuffle32x4(v284, v_fmuladd32x4(v_fneg32x4(v286), u128(0x4200000042000000, 0x4200000042000000), v285), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v268), 0, 1, 2, 7);
            v240 = *(uint128_t *)&local_188[16];
            v245 = v_fmuladd32x4(v283, v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v259)));
            v246 = v_shuffle32x4(v_fmuladd32x4(v283, v_shuffle32x4(v277, v277, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v277, v277, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v259))), 0, 0, 1, 2, 7);
            v247 = v_shuffle32x4(v_fmuladd32x4(v283, v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v278, v278, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v259))), 0, 0, 1, 2, 7);
            v189 = *(uint128_t *)&local_188[112];
            v49 = *(uint128_t *)&local_188[64];
            v50 = *(uint128_t *)&local_188[48];
        }
    }
    v288 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v289 = (uint32_t)v242;
    v290 = (uint32_t)v240;
    v291 = (uint32_t)v238;
    v292 = (uint32_t)v189;
    v172 = v_fmuladd32x4(v247, v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_fmul32x4(v245, v_shuffle32x4(v289, v289, 0, 0, 0, 0))));
    v173 = v_fmuladd32x4(v247, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_fmul32x4(v245, v_shuffle32x4(v291, v291, 0, 0, 0, 0))));
    v174 = v_fmuladd32x4(v247, v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v245, v_shuffle32x4(v290, v290, 0, 0, 0, 0))));
    v175 = v_fmuladd32x4(v247, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmuladd32x4(v245, v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v288, v288, 1, 3), 0x4200000042000000, v244))));
L_b50:
    v293 = *(uint128_t *)&local_188[32];
    v294 = v_shuffle32x4(v_fmul32x4(v49, v172), 0, 0, 1, 2, 7);
    v295 = v_shuffle32x4(v_fmul32x4(v49, v173), 0, 0, 1, 2, 7);
    v296 = v_shuffle32x4(v_fmul32x4(v50, v172), 0, 0, 1, 2, 7);
    v297 = v_shuffle32x4(v_fmul32x4(v50, v174), 0, 0, 1, 2, 7);
    v298 = v_shuffle32x4(v_fmul32x4(v50, v173), 0, 0, 1, 2, 7);
    v299 = v_fsub32x4(*(uint128_t *)&local_188[96], v175);
    v300 = v_shuffle32x4(v_fmul32x4(v49, v174), 0, 0, 1, 2, 7);
    v301 = v_shuffle32x4(v_fmul32x4(v293, v172), 0, 0, 1, 2, 7);
    v302 = v_shuffle32x4(v_fmul32x4(v293, v174), 0, 0, 1, 2, 7);
    v303 = v_shuffle32x4(v_fmul32x4(v293, v173), 0, 0, 1, 2, 7);
    v304 = v_fadd32x4(v_shuffle32x4(v295, v300, 0, 2, 4, 6), v_shuffle32x4(v295, v300, 1, 3, 5, 7));
    v305 = v_fadd32x4(v_shuffle32x4(v294, v300, 0, 2, 4, 6), v_shuffle32x4(v294, v300, 1, 3, 5, 7));
    v306 = v_shuffle32x4(v_fmul32x4(v172, v299), 0, 0, 1, 2, 7);
    v307 = v_shuffle32x4(v_fmul32x4(v174, v299), 0, 0, 1, 2, 7);
    v308 = v_shuffle32x4(v_fmul32x4(v299, v173), 0, 0, 1, 2, 7);
    v309 = v_fadd32x4(v_shuffle32x4(v308, v307, 0, 2, 4, 6), v_shuffle32x4(v308, v307, 1, 3, 5, 7));
    v310 = v_fadd32x4(v_shuffle32x4(v306, v307, 0, 2, 4, 6), v_shuffle32x4(v306, v307, 1, 3, 5, 7));
    v311 = v_fadd32x4(v_shuffle32x4(v296, v297, 0, 2, 4, 6), v_shuffle32x4(v296, v297, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v305, v304, 0, 2, 4, 6), v_shuffle32x4(v305, v304, 1, 3, 5, 7));
    v312 = v_fadd32x4(v_shuffle32x4(v298, v297, 0, 2, 4, 6), v_shuffle32x4(v298, v297, 1, 3, 5, 7));
    v313 = v_fadd32x4(v_shuffle32x4(v301, v302, 0, 2, 4, 6), v_shuffle32x4(v301, v302, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_shuffle32x4(v311, v312, 0, 2, 4, 6), v_shuffle32x4(v311, v312, 1, 3, 5, 7));
    v314 = v_fadd32x4(v_shuffle32x4(v303, v302, 0, 2, 4, 6), v_shuffle32x4(v303, v302, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 32) = v_fadd32x4(v_shuffle32x4(v313, v314, 0, 2, 4, 6), v_shuffle32x4(v313, v314, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_shuffle32x4(v310, v309, 0, 2, 4, 6), v_shuffle32x4(v310, v309, 1, 3, 5, 7));
    return;
}
