#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddc370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_141ddc370(struct class_146697800 *a1)
{
    void *v1, *v24, *v67, *v138, *v139, *v141, *v185, *v235;
    struct s_141ddc370_35 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v26, v27, v28, v29, v32, v33, v34, v35, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70,
        v71, v72, v73, v74, v75, v78, v79, v80, v81, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v144, v145, v146, v147, v150, v151, v152, v153, v157,
        v158, v159, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v186, v187, v188, v189, v190, v191,
        v192, v193, v195, v196, v197, v198, v201, v202, v203, v204, v207, v208, v209, v210, v211, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v236, v237, v238, v239, v240, v241, v242, v243, v244;
    uint64_t v5, v25, v38, v44, v76, v77, v89, v96, v137, v140, v143, v154, v156, v163, v194, v206, v212,
        v245;
    uint32_t v23;
    struct s_141ddc370_40 *v30;
    struct s_141ddc370_42 *v31;
    uint16_t v36, v37, v88, v155, v205;
    struct s_141ddc370_36 *v82;
    struct s_141ddc370_38 *v83;
    struct class_1466228f0 *v142;
    struct s_141ddc370_43 *v148;
    struct s_141ddc370_45 *v149;
    struct s_141ddc370_46 *v199;
    struct s_141ddc370_48 *v200;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_141ddc370_35 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    v3 = *(uint128_t *)((void *)a1 + 3264);
    v4 = *(uint128_t *)((void *)a1 + 3312);
    v5 = v2->f0x70_64;
    v6 = a1->f0xcfc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v3, *(uint128_u *)((void *)a1 + 3328));
    local_f8 = v3;
    v9 = v_fadd32x4(v4, v4);
    v10 = v_shuffle32x4(v8, v3, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v10));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v19 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v17, v9, v_fmul32x4(v12, v7));
    v21 = v_fmuladd32x4(v_fneg32x4(v7), v19, v_fmul32x4(v16, v9));
    v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (!((uint32_t)v5 == 0)) {
        v76 = (uint32_t)(uint16_t)v5 << 4;
        v77 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v76;
        if (__builtin_expect(!!(*(uint16_u *)(v77 + 8) != (uint16_t)(v5 >> 16)), 0)) {
            v78 = 0;
            v79 = 0x3f800000;
            v80 = u128(0x3f800000, 0x0);
            v81 = 0x3f80000000000000;
        } else {
            v82 = *(ptr_u *)v77;
            if (__builtin_expect(!!(v82 == NULL), 0)) {
                v78 = 0;
                v79 = 0x3f800000;
                v80 = u128(0x3f800000, 0x0);
                v81 = 0x3f80000000000000;
            } else {
                v83 = *(ptr_u *)(v82->f0x8_64 + 32);
                local_148 = u128(0x3f800000, 0x0);
                if (v83 == NULL) {
                    v84 = 0;
                    v85 = 0x3f800000;
                    v86 = 0x3f80000000000000;
                    v87 = u128(0x3f800000, 0x0);
                } else if (v83->f0x10_8 != 6) {
                    v84 = 0;
                    v85 = 0x3f800000;
                    v86 = 0x3f80000000000000;
                    v87 = u128(0x3f800000, 0x0);
                } else if ((uint16_t)(v5 >> 32) == 0xfffe) {
                    v84 = 0;
                    v85 = 0x3f800000;
                    v86 = 0x3f80000000000000;
                    v87 = u128(0x3f800000, 0x0);
                } else {
                    v88 = (uint16_t)sub_1403dc2f0(v82, (uint16_t)(uint32_t)(v5 >> 32));
                    if (__builtin_expect(!!(v88 == 0xffff), 0)) {
                        v84 = 0;
                        v85 = 0x3f800000;
                        v86 = 0x3f80000000000000;
                        v87 = u128(0x3f800000, 0x0);
                    } else if (v88 >= v83->f0x9a_16) {
                        v84 = 0;
                        v85 = 0x3f800000;
                        v86 = 0x3f80000000000000;
                        v87 = u128(0x3f800000, 0x0);
                    } else {
                        v89 = v83->f0x78_64 + ((uint32_t)v88 << 6);
                        v87 = *(uint128_t *)(v89 + 32);
                        v85 = *(uint128_t *)v89;
                        v86 = *(uint128_t *)(v89 + 16);
                        local_148 = v87;
                        v84 = *(uint128_t *)(v89 + 48);
                    }
                }
                v90 = *(uint128_t *)((void *)v82 + 128);
                v91 = v_shuffle32x4(0, *(uint128_u *)((void *)v82 + 96), 4, 5, 6, 3);
                v92 = *(uint128_t *)((void *)v82 + 80);
                local_118 = v13;
                v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v94 = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v90);
                v95 = v_fround_rtz32x4(v_fmul32x4(v94, v13));
                v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
                v97 = ((uint128_t)v96 << 64) | v96;
                local_128 = v97;
                v98 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v97, 0, 1, 2, 4);
                local_138 = v98;
                v99 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
                v104 = rcpps(v103);
                v105 = v_select32x4(v_fcmp_oeq32x4(v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104));
                v106 = v_fmul32x4(v85, v105);
                v107 = v_fmul32x4(v105, v87);
                v108 = v_fmul32x4(v86, v105);
                v109 = (uint32_t)v106;
                v110 = (uint32_t)v108;
                v111 = (uint32_t)v107;
                v112 = (uint32_t)v84;
                v113 = v_shuffle32x4(0, *(uint128_u *)((void *)v82 + 112), 4, 5, 6, 3);
                v114 = v_fmuladd32x4(v113, v_shuffle32x4(v84, v84, 2, 2, 2, 2), v_fmuladd32x4(v91, v_shuffle32x4(v84, v84, 1, 1, 1, 1), v_fmuladd32x4(v92, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v98)));
                v115 = v_shuffle32x4(v114, (uint128_t)(uint32_t)v96, 0, 1, 2, 4);
                v116 = v_fround_rtz32x4(v_fmul32x4(v13, v115));
                v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
                v78 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v98), 0, 1, 2, 7);
                v79 = v_fmuladd32x4(v113, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v92)));
                v80 = v_shuffle32x4(v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v92))), 0, 0, 1, 2, 7);
                v81 = v_shuffle32x4(v_fmuladd32x4(v113, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v92))), 0, 0, 1, 2, 7);
            }
        }
        v118 = v_sub16x8(v18, v78);
        v119 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
        v120 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
        local_108 = v118;
        v121 = v_shuffle32x4(v_fsub32x4(v18, v78), v118, 0, 1, 2, 7);
        v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
        v124 = v_shuffle32x4(v119, v120, 2, 6, 3, 7);
        v125 = v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v126 = v_shuffle32x4(v119, v120, 0, 4, 1, 5);
        v127 = (uint32_t)v22;
        v128 = v_shuffle32x4(v_fmul32x4(v123, v79), 0, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v_fmul32x4(v123, v81), 0, 0, 1, 2, 7);
        v130 = v_shuffle32x4(v_fmul32x4(v123, v80), 0, 0, 1, 2, 7);
        v131 = (uint32_t)v21;
        v132 = (uint32_t)v20;
        *(uint128_t *)((void *)a1 + 3344) = v_fmuladd32x4(v125, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
        v133 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
        v134 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v133, v134, 0, 2, 4, 6), v_shuffle32x4(v133, v134, 1, 3, 5, 7));
        v136 = v_fround_rtz32x4(v_fmul32x4(v13, v135));
        v137 = v_truncsats32to16x4(v_ftosi_rtz32x4(v136));
        *(uint128_t *)((void *)a1 + 3392) = v_shuffle32x4(v_shuffle32x4(v135, v_fmuladd32x4(v136, u128(0xc2000000c2000000, 0xc2000000c2000000), v135), 4, 5, 2, 3), ((uint128_t)v137 << 64) | v137, 0, 1, 2, 4);
        v138 = (void *)a1 + 3360;
        *(uint128_t *)v138 = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v131, v131, 0, 0, 0, 0)))), *(uint128_u *)v138, 0, 1, 2, 7);
        v139 = (void *)a1 + 3376;
        *(uint128_t *)v139 = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v126))), *(uint128_u *)v139, 0, 1, 2, 7);
        if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
            a1->f0xf68_64 = v5;
            return;
        }
        v140 = a1->f0xf68_64;
        if ((v5 & 0xffffffffffff) == (v140 & 0xffffffffffff)) {
            a1->f0xf68_64 = v5;
            return;
        }
        v141 = (void *)a1->f0xf40_64;
        v142 = *(ptr_u *)&g_14abbf348;
        if ((uint32_t)v140 != 0) {
            v143 = v142->f0x28_64 + ((uint32_t)(uint16_t)v140 << 4);
            if (*(uint16_u *)(v143 + 8) != (uint16_t)(v140 >> 16)) {
                v144 = 0x3f800000;
                v145 = 0;
                v146 = 0x3f80000000000000;
                v147 = u128(0x3f800000, 0x0);
            } else {
                v148 = *(ptr_u *)v143;
                if (v148 == NULL) {
                    v144 = 0x3f800000;
                    v145 = 0;
                    v146 = 0x3f80000000000000;
                    v147 = u128(0x3f800000, 0x0);
                } else {
                    v149 = *(ptr_u *)(v148->f0x8_64 + 32);
                    if (v149 == NULL) {
                        v150 = 0x3f800000;
                        v151 = 0x3f80000000000000;
                        v152 = u128(0x3f800000, 0x0);
                        v153 = 0;
                    } else {
                        v154 = v140 >> 32;
                        if ((((uint16_t)(v140 >> 32) == 0xfffe) | (v149->f0x10_8 != 6)) != 0) {
                            v150 = 0x3f800000;
                            v151 = 0x3f80000000000000;
                            v152 = u128(0x3f800000, 0x0);
                            v153 = 0;
                        } else {
                            v155 = (uint16_t)sub_1403dc2f0(v148, v154);
                            if (v155 == 0xffff || v155 >= v149->f0x9a_16) {
                                v150 = 0x3f800000;
                                v151 = 0x3f80000000000000;
                                v152 = u128(0x3f800000, 0x0);
                                v153 = 0;
                            } else {
                                v156 = v149->f0x78_64 + ((uint32_t)v155 << 6);
                                v150 = *(uint128_t *)v156;
                                v151 = *(uint128_t *)(v156 + 16);
                                v152 = *(uint128_t *)(v156 + 32);
                                v153 = *(uint128_t *)(v156 + 48);
                            }
                        }
                    }
                    v157 = *(uint128_t *)((void *)v148 + 128);
                    v158 = v_shuffle32x4(0, *(uint128_u *)((void *)v148 + 96), 4, 5, 6, 3);
                    v159 = *(uint128_t *)((void *)v148 + 80);
                    v160 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v157, v157, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v161 = v_fmuladd32x4(v_shuffle64x2(v160, v160, 1, 3), 0x4200000042000000, v157);
                    v162 = v_fround_rtz32x4(v_fmul32x4(v13, v161));
                    v163 = v_truncsats32to16x4(v_ftosi_rtz32x4(v162));
                    v164 = ((uint128_t)v163 << 64) | v163;
                    v165 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), v161), 4, 5, 2, 3), v164, 0, 1, 2, 4);
                    v166 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = rsqrtps(v168);
                    v170 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v168);
                    v171 = rcpps(v170);
                    v172 = v_select32x4(v_fcmp_oeq32x4(v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v170, v171, u128(0xbf800000bf800000, 0xbf800000bf800000))), v171, v171));
                    v173 = v_fmul32x4(v150, v172);
                    v174 = v_fmul32x4(v151, v172);
                    v175 = v_fmul32x4(v152, v172);
                    v176 = (uint32_t)v173;
                    v177 = (uint32_t)v174;
                    v178 = (uint32_t)v175;
                    v179 = (uint32_t)v153;
                    v180 = v_shuffle32x4(0, *(uint128_u *)((void *)v148 + 112), 4, 5, 6, 3);
                    v181 = v_fmuladd32x4(v180, v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmuladd32x4(v159, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v165)));
                    v182 = v_shuffle32x4(v181, v164, 0, 1, 2, 4);
                    v183 = v_fround_rtz32x4(v_fmul32x4(v13, v182));
                    v184 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v183));
                    v144 = v_fmuladd32x4(v180, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v159)));
                    v145 = v_shuffle32x4(v_shuffle32x4(v181, v_fmuladd32x4(v_fneg32x4(v183), u128(0x4200000042000000, 0x4200000042000000), v182), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v165), 0, 1, 2, 7);
                    v146 = v_shuffle32x4(v_fmuladd32x4(v180, v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v159))), 0, 0, 1, 2, 7);
                    v147 = v_shuffle32x4(v_fmuladd32x4(v180, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v159))), 0, 0, 1, 2, 7);
                    v142 = *(ptr_u *)&g_14abbf348;
                }
            }
            v185 = v141 + 400;
            v186 = *(uint128_t *)v185;
            v187 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v186, v186, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v188 = v_fmuladd32x4(v_shuffle64x2(v187, v187, 1, 3), 0x4200000042000000, v186);
            v189 = (uint32_t)v188;
            v190 = v_fmuladd32x4(v147, v_shuffle32x4(v188, v188, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_fmuladd32x4(v144, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v145)));
            v191 = v_shuffle32x4(v190, v145, 0, 1, 2, 7);
            v192 = v_fround_rtz32x4(v_fmul32x4(v13, v191));
            v193 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
            *(uint128_t *)v185 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v192, u128(0xc2000000c2000000, 0xc2000000c2000000), v191), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v145), 0, 1, 2, 7);
        }
        v194 = v142->f0x28_64 + v76;
        if (*(uint16_u *)(v194 + 8) != (uint16_t)(v5 >> 16)) {
            v195 = 0;
            v196 = 0x3f800000;
            v197 = u128(0x3f800000, 0x0);
            v198 = 0x3f80000000000000;
        } else {
            v199 = *(ptr_u *)v194;
            if (__builtin_expect(!!(v199 == NULL), 0)) {
                v195 = 0;
                v196 = 0x3f800000;
                v197 = u128(0x3f800000, 0x0);
                v198 = 0x3f80000000000000;
            } else {
                v200 = *(ptr_u *)(v199->f0x8_64 + 32);
                if (__builtin_expect(!!(v200 == NULL), 0)) {
                    v201 = 0x3f800000;
                    v202 = 0x3f80000000000000;
                    v203 = u128(0x3f800000, 0x0);
                    v204 = 0;
                } else if (v200->f0x10_8 != 6) {
                    v201 = 0x3f800000;
                    v202 = 0x3f80000000000000;
                    v203 = u128(0x3f800000, 0x0);
                    v204 = 0;
                } else if ((uint16_t)(v5 >> 32) == 0xfffe) {
                    v201 = 0x3f800000;
                    v202 = 0x3f80000000000000;
                    v203 = u128(0x3f800000, 0x0);
                    v204 = 0;
                } else {
                    v205 = (uint16_t)sub_1403dc2f0(v199, (uint16_t)(uint32_t)(v5 >> 32));
                    if (__builtin_expect(!!(v205 == 0xffff), 0)) {
                        v201 = 0x3f800000;
                        v202 = 0x3f80000000000000;
                        v203 = u128(0x3f800000, 0x0);
                        v204 = 0;
                    } else if (v205 >= v200->f0x9a_16) {
                        v201 = 0x3f800000;
                        v202 = 0x3f80000000000000;
                        v203 = u128(0x3f800000, 0x0);
                        v204 = 0;
                    } else {
                        v206 = v200->f0x78_64 + ((uint32_t)v205 << 6);
                        v201 = *(uint128_t *)v206;
                        v202 = *(uint128_t *)(v206 + 16);
                        v203 = *(uint128_t *)(v206 + 32);
                        v204 = *(uint128_t *)(v206 + 48);
                    }
                }
                v207 = *(uint128_t *)((void *)v199 + 128);
                v208 = *(uint128_t *)((void *)v199 + 80);
                v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v210 = v_fmuladd32x4(v_shuffle64x2(v209, v209, 1, 3), 0x4200000042000000, v207);
                v211 = v_fround_rtz32x4(v_fmul32x4(v13, v210));
                v212 = v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
                v213 = ((uint128_t)v212 << 64) | v212;
                v214 = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), v210), 4, 5, 2, 3), v213, 0, 1, 2, 4);
                v215 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v218 = rsqrtps(v217);
                v219 = v_shuffle32x4(0, *(uint128_u *)((void *)v199 + 96), 4, 5, 6, 3);
                v220 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v217);
                v221 = rcpps(v220);
                v222 = v_select32x4(v_fcmp_oeq32x4(v220, v220 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v220, v221, u128(0xbf800000bf800000, 0xbf800000bf800000))), v221, v221));
                v223 = v_fmul32x4(v201, v222);
                v224 = v_fmul32x4(v202, v222);
                v225 = v_fmul32x4(v203, v222);
                v226 = (uint32_t)v223;
                v227 = (uint32_t)v224;
                v228 = (uint32_t)v225;
                v229 = (uint32_t)v204;
                v230 = v_shuffle32x4(0, *(uint128_u *)((void *)v199 + 112), 4, 5, 6, 3);
                v231 = v_fmuladd32x4(v230, v_shuffle32x4(v204, v204, 2, 2, 2, 2), v_fmuladd32x4(v219, v_shuffle32x4(v204, v204, 1, 1, 1, 1), v_fmuladd32x4(v208, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v214)));
                v232 = v_shuffle32x4(v231, v213, 0, 1, 2, 4);
                v233 = v_fround_rtz32x4(v_fmul32x4(v13, v232));
                v234 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v233));
                v195 = v_shuffle32x4(v_shuffle32x4(v231, v_fmuladd32x4(v_fneg32x4(v233), u128(0x4200000042000000, 0x4200000042000000), v232), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v214), 0, 1, 2, 7);
                v196 = v_fmuladd32x4(v230, v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_fmuladd32x4(v219, v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v208)));
                v197 = v_shuffle32x4(v_fmuladd32x4(v230, v_shuffle32x4(v225, v225, 2, 2, 6, 6), v_fmuladd32x4(v219, v_shuffle32x4(v225, v225, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v208))), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmuladd32x4(v230, v_shuffle32x4(v224, v224, 2, 2, 6, 6), v_fmuladd32x4(v219, v_shuffle32x4(v224, v224, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v208))), 0, 0, 1, 2, 7);
            }
        }
        v235 = v141 + 400;
        v236 = *(uint128_t *)v235;
        v237 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v236, v236, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v238 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v195, v195, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v239 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v237, v237, 1, 3), v236), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v238, v238, 1, 3), v_fneg32x4(v195)));
        v240 = v_shuffle32x4(v196, v197, 0, 4, 1, 5);
        v241 = v_shuffle32x4(v198, 0, 0, 4, 1, 5);
        v242 = (uint32_t)v239;
        v243 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v196, v197, 2, 6, 3, 7), v_shuffle32x4(v198, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v240, v241, 2, 6, 3, 7), v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_shuffle32x4(v240, v241, 0, 4, 1, 5))));
        v244 = v_fround_rtz32x4(v_fmul32x4(v13, v243));
        v245 = v_truncsats32to16x4(v_ftosi_rtz32x4(v244));
        *(uint128_t *)v235 = v_shuffle32x4(v_shuffle32x4(v243, v_fmuladd32x4(v244, u128(0xc2000000c2000000, 0xc2000000c2000000), v243), 4, 5, 2, 3), ((uint128_t)v245 << 64) | v245, 0, 1, 2, 4);
    } else {
        *(uint128_t *)((void *)a1 + 3344) = v_shuffle32x4(v21, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)((void *)a1 + 3360) = v_shuffle32x4(v_shuffle32x4(v21, v22, 0, 5, 2, 3), v20, 0, 1, 6, -1);
        *(uint128_t *)((void *)a1 + 3376) = v_shuffle32x4(v_shuffle32x4(v20, v21, 0, 5, 2, 3), v22, 0, 1, 6, -1);
        *(uint128_t *)((void *)a1 + 3392) = v18;
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1), 0)) {
            v5 = 0xffffffff00000000;
            a1->f0xf68_64 = v5;
            return;
        }
        v23 = a1->f0xf68_32;
        if (v23 == 0) {
            v5 = 0xffffffff00000000;
            a1->f0xf68_64 = v5;
            return;
        }
        v24 = (void *)a1->f0xf40_64;
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v23 >> 16)) {
            v26 = 0x3f800000;
            v27 = 0;
            v28 = 0x3f80000000000000;
            v29 = u128(0x3f800000, 0x0);
        } else {
            v30 = *(ptr_u *)v25;
            if (v30 == NULL) {
                v26 = 0x3f800000;
                v27 = 0;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
            } else {
                v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                if (v31 == NULL) {
                    v32 = 0x3f800000;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                    v35 = 0;
                } else if (v31->f0x10_8 != 6) {
                    v32 = 0x3f800000;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                    v35 = 0;
                } else {
                    v36 = a1->f0xf6c_16;
                    if (__builtin_expect(!!(v36 == 0xfffe), 0)) {
                        v32 = 0x3f800000;
                        v33 = 0x3f80000000000000;
                        v34 = u128(0x3f800000, 0x0);
                        v35 = 0;
                    } else {
                        v37 = (uint16_t)sub_1403dc2f0(v30, v36);
                        if (v37 == 0xffff || v37 >= v31->f0x9a_16) {
                            v32 = 0x3f800000;
                            v33 = 0x3f80000000000000;
                            v34 = u128(0x3f800000, 0x0);
                            v35 = 0;
                        } else {
                            v38 = v31->f0x78_64 + ((uint32_t)v37 << 6);
                            v32 = *(uint128_t *)v38;
                            v33 = *(uint128_t *)(v38 + 16);
                            v34 = *(uint128_t *)(v38 + 32);
                            v35 = *(uint128_t *)(v38 + 48);
                        }
                    }
                }
                v39 = *(uint128_t *)((void *)v30 + 128);
                v40 = *(uint128_t *)((void *)v30 + 80);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39);
                v43 = v_fround_rtz32x4(v_fmul32x4(v13, v42));
                v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v45 = ((uint128_t)v44 << 64) | v44;
                v46 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v45, 0, 1, 2, 4);
                v47 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3);
                v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                v53 = rcpps(v52);
                v54 = v_select32x4(v_fcmp_oeq32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
                v55 = v_fmul32x4(v32, v54);
                v56 = v_fmul32x4(v33, v54);
                v57 = v_fmul32x4(v34, v54);
                v58 = (uint32_t)v55;
                v59 = (uint32_t)v56;
                v60 = (uint32_t)v57;
                v61 = (uint32_t)v35;
                v62 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3);
                v63 = v_fmuladd32x4(v62, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v46)));
                v64 = v_shuffle32x4(v63, v45, 0, 1, 2, 4);
                v65 = v_fround_rtz32x4(v_fmul32x4(v13, v64));
                v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v26 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v40)));
                v27 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
            }
        }
        v67 = v24 + 400;
        v68 = *(uint128_t *)v67;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68);
        v71 = (uint32_t)v70;
        v72 = v_fmuladd32x4(v29, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v27)));
        v73 = v_shuffle32x4(v72, v27, 0, 1, 2, 7);
        v74 = v_fround_rtz32x4(v_fmul32x4(v13, v73));
        v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
        *(uint128_t *)v67 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v74, u128(0xc2000000c2000000, 0xc2000000c2000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v5 = 0xffffffff00000000;
    }
    a1->f0xf68_64 = v5;
    return;
}
