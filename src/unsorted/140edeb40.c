#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140edeb40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400bc200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e990.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404c0030.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1437814f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145180510.h"
#include "unsorted/1454baea0.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/145647140.h"

void sub_140edeb40(void *a1, void *a2, void *a3, struct s_140edeb40_3 *a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v170, *v172, *v258, *v260, *v330;
    uint8_t v2;
    uint128_t v3, v4, v5, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v90, v91, v92, v93, v96,
        v97, v98, v99, v103, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v166, v179, v180, v181,
        v182, v186, v187, v188, v189, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v254, v266, v267, v268, v269, v273, v274, v275, v276, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329;
    uint64_t v6, v41, v89, v102, v109, v165, v167, v168, v192, v203, v253, v255, v256, v279, v290;
    uint32_t v9, v12, v40, v85, v163, v164, v169, v171, v178, v257, v259, v265;
    struct s_140edeb40_32 *v10;
    struct s_140edeb40_51 *v11;
    struct s_140edeb40_52 *v38;
    struct s_140edeb40_53 *v39;
    struct s_140edeb40_56 *v42;
    struct s_140edeb40_58 *v43;
    uint16_t v44, v45, v100, v101, v175, v176, v190, v191, v263, v264, v277, v278;
    float v76;
    struct s_140edeb40_60 *v94;
    struct s_140edeb40_62 *v95;
    struct s_140edeb40_33 *v145;
    struct s_140edeb40_36 *v173;
    struct s_140edeb40_38 *v174;
    struct s_140edeb40_42 *v177;
    struct s_140edeb40_39 *v183;
    struct s_140edeb40_40 *v184;
    struct s_140edeb40_41 *v185;
    struct s_140edeb40_44 *v261;
    struct s_140edeb40_46 *v262;
    struct s_140edeb40_47 *v270;
    struct s_140edeb40_48 *v271;
    struct s_140edeb40_49 *v272;
    struct s_140ea24e0_1 *v331;
    struct s_143784670_1 *v332;
    uint8_t local_2358[56];
    uint8_t local_2320[6];
    uint8_t local_2318[80];
    uint8_t local_22c8[352];
    uint128_t local_2168;
    uint128_t local_2158;
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint8_t local_2108[16];
    uint8_t local_20f0[8];

    __chkstk();
    v1 = (void *)a6;
    v2 = (v1 != NULL) & a5;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    *(uint128_t *)&local_2358[32] = v4;
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    *(uint128_t *)a1 = v7;
    if (v2 != 1) {
        v8 = v7;
    } else {
        sub_1437845f0(*(uint64_u *)v1, a1, *(uint32_u *)a4->f0x8_64);
        v8 = *(uint128_t *)a1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, v7)) & 7) != 0) {
        return;
    }
    if (((uint8_t)(v_eq32x4(v8, v7) >> 96) & 1) == 0) {
        return;
    }
    *(ptr_u *)&local_2358[48] = a3;
    *(uint64_u *)local_20f0 = 1024;
    sub_143784420(a4, local_20f0);
    v9 = *(uint32_u *)&local_20f0[4];
    if (v9 == 0) {
        sub_14053fbe0(a4, local_22c8);
        v10 = (struct s_140edeb40_32 *)a4->f0x8_64;
        v11 = *(ptr_u *)&local_2358[48];
        v12 = v10->f0x70_32;
        if (v12 != 4) {
            if (v12 != 2) {
                v13 = *(uint128_t *)&local_22c8[48];
                *(uint128_t *)a1 = v13;
                return;
            }
            sub_1454baea0(a4, local_2318);
            v14 = *(uint128_t *)a2;
            v15 = *(uint128_t *)&local_22c8[48];
            *(uint128_t *)&local_22c8[144] = v_sub16x8(v14, v15);
            v16 = v_shuffle32x4(v_fsub32x4(v14, v15), *(uint128_u *)&local_22c8[144], 0, 1, 2, 7);
            v17 = *(uint128_t *)local_22c8;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
            v20 = *(uint128_t *)&local_22c8[32];
            v21 = *(uint128_t *)&local_22c8[16];
            v22 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v17, v20, 0, 4, 1, 5);
            v24 = (uint32_t)v19;
            v25 = *(uint128_t *)local_2318;
            v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v22, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v27 = *(uint128_t *)&local_2318[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v26, v27) & v_fcmp_ole32x4(v25, v26)) & 7) != 0) {
                v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v26, v25), v27);
            } else {
                v29 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v27, v25), v26);
                v30 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v27, v25), v_fneg32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v31 = (uint32_t)v30;
                v28 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 2, 2, 6, 6)), v30) & ((v29 & u128(0x8000000080000000, 0x8000000080000000)) | v30), v26);
            }
            v32 = (uint32_t)v28;
            v33 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v20, v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v21, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17, v15)));
            v34 = v_shuffle32x4(v33, v15, 0, 1, 2, 7);
            v35 = v_fround_rtz32x4(v_fmul32x4(v34, *(uint128_u *)&local_2358[32]));
            v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v13 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            *(uint128_t *)a1 = v13;
            return;
        }
        if (v10->f0x80_8 != 1) {
            v13 = *(uint128_t *)&local_22c8[48];
            *(uint128_t *)a1 = v13;
            return;
        }
        v37 = *(uint128_t *)&local_22c8[48];
        *(uint128_t *)a1 = v37;
        v38 = (struct s_140edeb40_52 *)sub_14515d910(v11->f0x9c_32);
        if (v38 == NULL) {
            return;
        }
        v39 = (struct s_140edeb40_53 *)sub_1400bc200(v38->f0x94_32, v38->f0x98_64, v10->f0x4_32);
        if (v39 == NULL || (v39->f0x1194_8 & 0x40) != 0) {
            return;
        }
        if (1.0f > v39->f0x12d0_f32) {
            return;
        }
        sub_14553f3b0(*(uint32_u *)(v39->f0x1160_64 + 156), v39->f0x11ae_16, local_2320);
        v40 = *(uint32_u *)local_2320;
        v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
        if (*(uint16_u *)(v41 + 8) != (uint16_t)(v40 >> 16)) {
            return;
        }
        v42 = *(ptr_u *)v41;
        if (v42 == NULL) {
            return;
        }
        v43 = *(ptr_u *)(v42->f0x8_64 + 32);
        if (v43 == NULL) {
            return;
        }
        if (v43->f0x10_8 == 6) {
            v44 = *(uint16_u *)&local_2320[4];
            if (v44 != 0xfffe) {
                v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                if (v45 == 0xffff || v45 >= v43->f0x9a_16) {
                    return;
                }
                v43 = *(ptr_u *)(v43->f0x70_64 + ((uint64_t)v45 << 3));
                if (v43 == NULL) {
                    return;
                }
            }
        }
        v46 = *(uint128_t *)a2;
        *(uint128_t *)&local_22c8[208] = v_sub16x8(v46, v37);
        v47 = v_shuffle32x4(v_fsub32x4(v46, v37), *(uint128_u *)&local_22c8[208], 0, 1, 2, 7);
        v48 = *(uint128_t *)((void *)v11 + 96);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = *(uint128_t *)((void *)v11 + 80);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54);
        v56 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fmul32x4(v55, v50);
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v_fmul32x4(v58, v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v47)), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v59);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > 0.0f)) {
            v58 = v_fmuladd32x4(v_fneg32x4(v55), v50, u128(0x8000000080000000, 0x8000000080000000));
        }
        local_2128 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
        local_2148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000))), v62, v_fneg32x4(v62)), v48);
        local_2138 = v58;
        sub_145180510(local_2318, &local_2128, &local_2138, &local_2148);
        v63 = *(uint128_t *)local_2318;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = *(uint128_t *)local_22c8;
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000))), v71, v_fneg32x4(v71)), v67);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v39->f0x1294_f32;
        v77 = (uint128_t)as_u32(f32_fma(v39->f0x1290_f32 - v76, 0.5f, v76));
        v78 = v39->f0x1298_32;
        *(uint128_t *)&local_22c8[192] = v37;
        v79 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v66) & v_fmul32x4(rsqrtps(v66), v63), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v37), *(uint128_u *)&local_22c8[192], 0, 1, 2, 7);
        v80 = *(uint128_t *)&local_2358[32];
        v81 = v_fround_rtz32x4(v_fmul32x4(v79, v80));
        v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v79), 0, 1, 2, 7);
        *(uint128_t *)&local_22c8[176] = v83;
        v84 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v75) & v_fmul32x4(v72, rsqrtps(v75)), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v83), *(uint128_u *)&local_22c8[176], 0, 1, 2, 7);
        v85 = *(uint32_u *)local_2320;
        v86 = v_fround_rtz32x4(v_fmul32x4(v84, v80));
        v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        v88 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v84), 0, 1, 2, 7);
        v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
        if (*(uint16_u *)(v89 + 8) != (uint16_t)(v85 >> 16)) {
            v90 = 0;
            v91 = 0x3f800000;
            v92 = u128(0x3f800000, 0x0);
            v93 = 0x3f80000000000000;
        } else {
            v94 = *(ptr_u *)v89;
            if (v94 == NULL) {
                v90 = 0;
                v91 = 0x3f800000;
                v92 = u128(0x3f800000, 0x0);
                v93 = 0x3f80000000000000;
            } else {
                v95 = *(ptr_u *)(v94->f0x8_64 + 32);
                if (v95 == NULL) {
                    v96 = 0x3f800000;
                    v97 = 0x3f80000000000000;
                    v98 = u128(0x3f800000, 0x0);
                    v99 = 0;
                } else if (v95->f0x10_8 != 6) {
                    v96 = 0x3f800000;
                    v97 = 0x3f80000000000000;
                    v98 = u128(0x3f800000, 0x0);
                    v99 = 0;
                } else {
                    v100 = *(uint16_u *)&local_2320[4];
                    if (v100 == 0xfffe) {
                        v96 = 0x3f800000;
                        v97 = 0x3f80000000000000;
                        v98 = u128(0x3f800000, 0x0);
                        v99 = 0;
                    } else {
                        v101 = (uint16_t)sub_1403dc2f0(v94, v100);
                        if (v101 == 0xffff) {
                            v96 = 0x3f800000;
                            v97 = 0x3f80000000000000;
                            v98 = u128(0x3f800000, 0x0);
                            v99 = 0;
                        } else if (v101 >= v95->f0x9a_16) {
                            v96 = 0x3f800000;
                            v97 = 0x3f80000000000000;
                            v98 = u128(0x3f800000, 0x0);
                            v99 = 0;
                        } else {
                            v102 = v95->f0x78_64 + ((uint32_t)v101 << 6);
                            v96 = *(uint128_t *)v102;
                            v97 = *(uint128_t *)(v102 + 16);
                            v98 = *(uint128_t *)(v102 + 32);
                            v99 = *(uint128_t *)(v102 + 48);
                        }
                    }
                }
                v103 = *(uint128_t *)((void *)v94 + 128);
                v104 = *(uint128_t *)&local_2358[32];
                v105 = *(uint128_t *)((void *)v94 + 80);
                v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v107 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v103);
                v108 = v_fround_rtz32x4(v_fmul32x4(v104, v107));
                v109 = v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
                v110 = ((uint128_t)v109 << 64) | v109;
                v111 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v107), 4, 5, 2, 3), v110, 0, 1, 2, 4);
                v112 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_shuffle32x4(0, *(uint128_u *)((void *)v94 + 96), 4, 5, 6, 3);
                v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                v118 = rcpps(v117);
                v119 = v_select32x4(v_fcmp_oeq32x4(v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
                v120 = v_fmul32x4(v96, v119);
                v121 = v_fmul32x4(v97, v119);
                v122 = v_fmul32x4(v98, v119);
                v123 = (uint32_t)v120;
                v124 = (uint32_t)v121;
                v125 = (uint32_t)v122;
                v126 = (uint32_t)v99;
                v127 = v_shuffle32x4(0, *(uint128_u *)((void *)v94 + 112), 4, 5, 6, 3);
                v128 = v_fmuladd32x4(v127, v_shuffle32x4(v99, v99, 2, 2, 2, 2), v_fmuladd32x4(v116, v_shuffle32x4(v99, v99, 1, 1, 1, 1), v_fmuladd32x4(v105, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v111)));
                v129 = v_shuffle32x4(v128, v110, 0, 1, 2, 4);
                v130 = v_fround_rtz32x4(v_fmul32x4(v104, v129));
                v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
                v90 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v111), 0, 1, 2, 7);
                v91 = v_fmuladd32x4(v127, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v105)));
                v92 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v105))), 0, 0, 1, 2, 7);
                v93 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v105))), 0, 0, 1, 2, 7);
            }
        }
        *(uint128_t *)local_2318 = 0;
        *(uint128_t *)&local_22c8[160] = v_sub16x8(v88, v90);
        v132 = v_shuffle32x4(v93, 0, 0, 4, 1, 5);
        v133 = v_shuffle32x4(v_fsub32x4(v88, v90), *(uint128_u *)&local_22c8[160], 0, 1, 2, 7);
        *(uint128_t *)local_2108 = 0;
        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v135 = v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v133);
        v136 = v_shuffle32x4(v91, v92, 0, 4, 1, 5);
        v137 = (uint32_t)v135;
        local_2118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v91, v92, 2, 6, 3, 7), v_shuffle32x4(v93, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v136, v132, 2, 6, 3, 7), v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v136, v132, 0, 4, 1, 5))));
        VCALL(v43, 21)(v43, &local_2118, local_2108, local_2318);
        v138 = *(uint32_u *)local_2108;
        v139 = *(uint32_u *)&local_2108[4];
        v140 = *(uint32_u *)&local_2108[8];
        v141 = v_fmuladd32x4(v92, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v90)));
        v142 = v_shuffle32x4(v141, v90, 0, 1, 2, 7);
        v143 = v_fround_rtz32x4(v_fmul32x4(v142, *(uint128_u *)&local_2358[32]));
        v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
        v13 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v143, u128(0xc2000000c2000000, 0xc2000000c2000000), v142), 4, 5, 2, 3), v_add16x8(v90, v_shuffle32x4(v144, v144, 0, 0, 0, 0)), 0, 1, 2, 7);
        *(uint128_t *)a1 = v13;
        return;
    }
    *(ptr_u *)&local_2318[48] = a4;
    *(ptr_u *)&local_2318[56] = a1;
    if (v2 != 0) {
        v145 = *(ptr_u *)v1;
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v145->f0x890_64 + 156)) != 0) {
            v146 = *(uint128_t *)a2;
            v147 = *(uint128_t *)((void *)v145 + 32);
            v148 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)((void *)v145 + 16));
            *(uint128_t *)&local_22c8[304] = v_sub16x8(v146, v147);
            v149 = v_shuffle32x4(v_fsub32x4(v146, v147), *(uint128_u *)&local_22c8[304], 0, 1, 2, 7);
            *(uint128_t *)&local_22c8[112] = v147;
            *(uint128_t *)&local_22c8[96] = v148;
            v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v151 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v149), v148), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = rcpps(v153);
            v157 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156);
            *(uint128_t *)&local_22c8[80] = v157;
            v158 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v153);
            *(uint128_t *)&local_22c8[64] = v158;
            *(uint128_t *)&local_22c8[288] = v147;
            v159 = v_shuffle32x4(v_fmuladd32x4(v148, v158 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v157, v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v147), *(uint128_u *)&local_22c8[288], 0, 1, 2, 7);
            v160 = v_fround_rtz32x4(v_fmul32x4(v159, *(uint128_u *)&local_2358[32]));
            v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
            v162 = v_shuffle32x4(v_shuffle32x4(v159, v_fmuladd32x4(v160, u128(0xc2000000c2000000, 0xc2000000c2000000), v159), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v159), 0, 1, 2, 7);
            v163 = 0;
            for (;;) {
                v164 = *(uint32_u *)&local_20f0[4];
                if (v164 == 0) goto continue_b39;
                *(uint128_t *)&local_22c8[128] = v162;
                v165 = 0;
                v166 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                do {
                    v167 = (uint64_t)local_2358 + v165;
                    v168 = v167 + 624;
                    v169 = *(uint32_u *)v168;
                    v170 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v171 = (uint16_t)v169;
                    v172 = v170 + ((uint32_t)(uint16_t)v169 << 4);
                    if (*(uint16_u *)(v172 + 8) != (uint16_t)(v169 >> 16)) goto continue_b28;
                    v173 = *(ptr_u *)v172;
                    if (v173 == NULL) goto continue_b28;
                    v174 = *(ptr_u *)(v173->f0x8_64 + 32);
                    if (v174 == NULL) goto continue_b28;
                    if (v174->f0x10_8 != 6) {
                        *(uint128_t *)&local_2318[32] = v166;
                    } else {
                        v175 = *(uint16_u *)(v167 + 628);
                        if (v175 != 0xfffe) {
                            v176 = (uint16_t)sub_1403dc2f0(v173, v175);
                            if (v176 == 0xffff || v176 >= v174->f0x9a_16) goto continue_b28;
                            v174 = *(ptr_u *)(v174->f0x70_64 + ((uint64_t)v176 << 3));
                            if (v174 == NULL) goto continue_b28;
                            v177 = *(ptr_u *)&g_14abbf348;
                            v178 = *(uint32_u *)v168;
                            *(uint128_t *)&local_2318[32] = v166;
                            v170 = (void *)v177->f0x28_64;
                            if (*(uint16_u *)(v170 + ((uint32_t)(uint16_t)v178 << 4) + 8) != (uint16_t)(v178 >> 16)) {
                                v179 = 0;
                                v180 = 0x3f80000000000000;
                                v181 = 0x3f800000;
                                v182 = u128(0x3f800000, 0x0);
                                goto L_b23;
                            }
                            v171 = (uint16_t)v178;
                        } else {
                            *(uint128_t *)&local_2318[32] = v166;
                        }
                    }
                    v183 = *(ptr_u *)(v170 + (v171 << 4));
                    if (v183 == NULL) {
                        v179 = 0;
                        v180 = 0x3f80000000000000;
                        v181 = 0x3f800000;
                        v182 = u128(0x3f800000, 0x0);
                    } else {
                        v184 = (struct s_140edeb40_40 *)v183->f0x8_64;
                        *(uint128_t *)&local_2318[64] = v8;
                        v185 = (struct s_140edeb40_41 *)v184->f0x20_64;
                        if (v185 == NULL) {
                            v186 = 0x3f800000;
                            v187 = 0x3f80000000000000;
                            v188 = u128(0x3f800000, 0x0);
                            v189 = 0;
                        } else if (v185->f0x10_8 != 6) {
                            v186 = 0x3f800000;
                            v187 = 0x3f80000000000000;
                            v188 = u128(0x3f800000, 0x0);
                            v189 = 0;
                        } else {
                            v190 = *(uint16_u *)(v167 + 628);
                            if (v190 != 0xfffe) {
                                v191 = (uint16_t)sub_1403dc2f0(v183, v190);
                                if (v191 == 0xffff) {
                                    v186 = 0x3f800000;
                                    v187 = 0x3f80000000000000;
                                    v188 = u128(0x3f800000, 0x0);
                                    v189 = 0;
                                } else if (v191 >= v185->f0x9a_16) {
                                    v186 = 0x3f800000;
                                    v187 = 0x3f80000000000000;
                                    v188 = u128(0x3f800000, 0x0);
                                    v189 = 0;
                                } else {
                                    v192 = v185->f0x78_64 + ((uint32_t)v191 << 6);
                                    v186 = *(uint128_t *)v192;
                                    v187 = *(uint128_t *)(v192 + 16);
                                    v188 = *(uint128_t *)(v192 + 32);
                                    v189 = *(uint128_t *)(v192 + 48);
                                }
                            } else {
                                v186 = 0x3f800000;
                                v187 = 0x3f80000000000000;
                                v188 = u128(0x3f800000, 0x0);
                                v189 = 0;
                            }
                        }
                        v193 = *(uint128_t *)((void *)v183 + 128);
                        v194 = *(uint128_t *)((void *)v183 + 80);
                        v195 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                        v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v193, v193, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                        v199 = v_fmuladd32x4(v_shuffle64x2(v197, v197, 1, 3), 0x4200000042000000, v193);
                        v200 = *(uint128_t *)&local_2358[32];
                        v201 = rsqrtps(v198);
                        v202 = v_fround_rtz32x4(v_fmul32x4(v200, v199));
                        v203 = v_truncsats32to16x4(v_ftosi_rtz32x4(v202));
                        v204 = ((uint128_t)v203 << 64) | v203;
                        v205 = v_shuffle32x4(v_shuffle32x4(v199, v_fmuladd32x4(v_fneg32x4(v202), u128(0x4200000042000000, 0x4200000042000000), v199), 4, 5, 2, 3), v204, 0, 1, 2, 4);
                        v206 = v_shuffle32x4(0, *(uint128_u *)((void *)v183 + 96), 4, 5, 6, 3);
                        v207 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v198);
                        v208 = rcpps(v207);
                        v209 = v_select32x4(v_fcmp_oeq32x4(v207, v207 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v207, v208, u128(0xbf800000bf800000, 0xbf800000bf800000))), v208, v208));
                        v210 = v_fmul32x4(v209, v186);
                        v211 = v_fmul32x4(v209, v187);
                        v212 = v_fmul32x4(v209, v188);
                        v213 = (uint32_t)v210;
                        v214 = (uint32_t)v211;
                        v215 = (uint32_t)v212;
                        v216 = (uint32_t)v189;
                        v217 = v_shuffle32x4(0, *(uint128_u *)((void *)v183 + 112), 4, 5, 6, 3);
                        v218 = v_fmuladd32x4(v217, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v206, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmuladd32x4(v194, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v205)));
                        v219 = v_shuffle32x4(v218, v204, 0, 1, 2, 4);
                        v220 = v_fround_rtz32x4(v_fmul32x4(v200, v219));
                        v221 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v220));
                        v162 = *(uint128_t *)&local_22c8[128];
                        v179 = v_shuffle32x4(v_shuffle32x4(v218, v_fmuladd32x4(v_fneg32x4(v220), u128(0x4200000042000000, 0x4200000042000000), v219), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v205), 0, 1, 2, 7);
                        v180 = v_shuffle32x4(v_fmuladd32x4(v217, v_shuffle32x4(v211, v211, 2, 2, 6, 6), v_fmuladd32x4(v206, v_shuffle32x4(v211, v211, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v194))), 0, 0, 1, 2, 7);
                        v181 = v_fmuladd32x4(v217, v_shuffle32x4(v210, v210, 2, 2, 6, 6), v_fmuladd32x4(v206, v_shuffle32x4(v210, v210, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v194)));
                        v182 = v_shuffle32x4(v_fmuladd32x4(v217, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v206, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v194))), 0, 0, 1, 2, 7);
                        v8 = *(uint128_t *)&local_2318[64];
                    }
                L_b23:
                    v222 = v_sub16x8(v162, v179);
                    *(uint128_t *)local_22c8 = 0;
                    v223 = v_fsub32x4(v162, v179);
                    v224 = v_shuffle32x4(v180, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_22c8[272] = v222;
                    v225 = v_shuffle32x4(v223, *(uint128_u *)&local_22c8[272], 0, 1, 2, 7);
                    *(uint128_t *)local_2318 = 0;
                    v226 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v225, v225, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v227 = v_fmuladd32x4(v_shuffle64x2(v226, v226, 1, 3), 0x4200000042000000, v225);
                    v228 = v_shuffle32x4(v181, v182, 0, 4, 1, 5);
                    v229 = (uint32_t)v227;
                    local_2158 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v181, v182, 2, 6, 3, 7), v_shuffle32x4(v180, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v227, v227, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v228, v224, 2, 6, 3, 7), v_shuffle32x4(v227, v227, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_shuffle32x4(v228, v224, 0, 4, 1, 5))));
                    if ((uint8_t)VCALL(v174, 21)(v174, &local_2158, local_2318, local_22c8)   != 0) {
                        v230 = *(uint32_u *)local_2318;
                        v231 = *(uint32_u *)&local_2318[4];
                        v232 = *(uint32_u *)&local_2318[8];
                        v233 = v_fmuladd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v182, v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v180, v_fmuladd32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v181, v179)));
                        v234 = v_shuffle32x4(v233, v179, 0, 1, 2, 7);
                        v235 = v_fround_rtz32x4(v_fmul32x4(v234, *(uint128_u *)&local_2358[32]));
                        v236 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v235));
                        v179 = v_shuffle32x4(v_shuffle32x4(v233, v_fmuladd32x4(v235, u128(0xc2000000c2000000, 0xc2000000c2000000), v234), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v179), 0, 1, 2, 7);
                        v222 = v_sub16x8(v162, v179);
                        v223 = v_fsub32x4(v162, v179);
                    }
                    *(uint128_t *)&local_22c8[256] = v222;
                    v237 = v_shuffle32x4(v223, *(uint128_u *)&local_22c8[256], 0, 1, 2, 7);
                    v238 = *(uint128_t *)&local_2318[32];
                    v239 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v237, v237, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v240 = v_fmuladd32x4(v_shuffle64x2(v239, v239, 1, 3), 0x4200000042000000, v237);
                    v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                    v166 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v166, v238) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v179 = v8;
                        v166 = v238;
                    }
                    v8 = v179;
                continue_b28:
                    v165 = v165 + 8;
                } while ((uint64_t)v164 << 3 != v165);
            continue_b39:
                v243 = *(uint128_t *)&local_22c8[112];
                *(uint128_t *)&local_22c8[240] = v_sub16x8(v8, v243);
                v244 = v_shuffle32x4(v_fsub32x4(v8, v243), *(uint128_u *)&local_22c8[240], 0, 1, 2, 7);
                v245 = *(uint128_t *)&local_22c8[96];
                v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v247 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v246, v246, 1, 3), 0x4200000042000000, v244), v245), 0, 0, 1, 2, 7);
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v249 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)), *(uint128_u *)&local_22c8[80]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & *(uint128_u *)&local_22c8[64];
                *(uint128_t *)&local_22c8[224] = v243;
                v250 = v_shuffle32x4(v_fmuladd32x4(v245, v249, v243), *(uint128_u *)&local_22c8[224], 0, 1, 2, 7);
                v251 = v_fround_rtz32x4(v_fmul32x4(v250, *(uint128_u *)&local_2358[32]));
                v252 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v251));
                if (v163 == 2) goto L_b40;
                v162 = v_shuffle32x4(v_shuffle32x4(v250, v_fmuladd32x4(v251, u128(0xc2000000c2000000, 0xc2000000c2000000), v250), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v250), 0, 1, 2, 7);
                v163 = v163 + 1;
            }
        }
    }
    v253 = 0;
    v254 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        v255 = (uint64_t)local_2358 + v253;
        v256 = v255 + 624;
        v257 = *(uint32_u *)v256;
        v258 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v259 = (uint16_t)v257;
        v260 = v258 + ((uint32_t)(uint16_t)v257 << 4);
        if (*(uint16_u *)(v260 + 8) != (uint16_t)(v257 >> 16)) goto continue_b59;
        v261 = *(ptr_u *)v260;
        if (v261 == NULL) goto continue_b59;
        v262 = *(ptr_u *)(v261->f0x8_64 + 32);
        if (v262 == NULL) goto continue_b59;
        if (v262->f0x10_8 == 6) {
            v263 = *(uint16_u *)(v255 + 628);
            if (v263 != 0xfffe) {
                v264 = (uint16_t)sub_1403dc2f0(v261, v263);
                if (v264 == 0xffff || v264 >= v262->f0x9a_16) goto continue_b59;
                v262 = *(ptr_u *)(v262->f0x70_64 + ((uint64_t)v264 << 3));
                if (v262 == NULL) goto continue_b59;
                v265 = *(uint32_u *)v256;
                v258 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                if (*(uint16_u *)(v258 + ((uint32_t)(uint16_t)v265 << 4) + 8) != (uint16_t)(v265 >> 16)) {
                    v266 = 0x3f80000000000000;
                    v267 = 0x3f800000;
                    v268 = u128(0x3f800000, 0x0);
                    v269 = 0;
                    goto L_b54;
                }
                v259 = (uint16_t)v265;
            }
        }
        v270 = *(ptr_u *)(v258 + (v259 << 4));
        if (v270 == NULL) {
            v266 = 0x3f80000000000000;
            v267 = 0x3f800000;
            v268 = u128(0x3f800000, 0x0);
            v269 = 0;
        } else {
            v271 = (struct s_140edeb40_48 *)v270->f0x8_64;
            *(uint128_t *)&local_2318[64] = v8;
            *(uint128_t *)&local_2318[32] = v254;
            v272 = (struct s_140edeb40_49 *)v271->f0x20_64;
            if (v272 == NULL) {
                v273 = 0x3f800000;
                v274 = 0x3f80000000000000;
                v275 = u128(0x3f800000, 0x0);
                v276 = 0;
            } else if (v272->f0x10_8 != 6) {
                v273 = 0x3f800000;
                v274 = 0x3f80000000000000;
                v275 = u128(0x3f800000, 0x0);
                v276 = 0;
            } else {
                v277 = *(uint16_u *)(v255 + 628);
                if (v277 != 0xfffe) {
                    v278 = (uint16_t)sub_1403dc2f0(v270, v277);
                    if (v278 == 0xffff) {
                        v273 = 0x3f800000;
                        v274 = 0x3f80000000000000;
                        v275 = u128(0x3f800000, 0x0);
                        v276 = 0;
                    } else if (v278 >= v272->f0x9a_16) {
                        v273 = 0x3f800000;
                        v274 = 0x3f80000000000000;
                        v275 = u128(0x3f800000, 0x0);
                        v276 = 0;
                    } else {
                        v279 = v272->f0x78_64 + ((uint32_t)v278 << 6);
                        v273 = *(uint128_t *)v279;
                        v274 = *(uint128_t *)(v279 + 16);
                        v275 = *(uint128_t *)(v279 + 32);
                        v276 = *(uint128_t *)(v279 + 48);
                    }
                } else {
                    v273 = 0x3f800000;
                    v274 = 0x3f80000000000000;
                    v275 = u128(0x3f800000, 0x0);
                    v276 = 0;
                }
            }
            v280 = *(uint128_t *)((void *)v270 + 128);
            v281 = *(uint128_t *)&local_2358[32];
            v282 = *(uint128_t *)((void *)v270 + 80);
            v283 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
            v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v285 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v280, v280, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v286 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
            v287 = v_fmuladd32x4(v_shuffle64x2(v285, v285, 1, 3), 0x4200000042000000, v280);
            v288 = rsqrtps(v286);
            v289 = v_fround_rtz32x4(v_fmul32x4(v287, v281));
            v290 = v_truncsats32to16x4(v_ftosi_rtz32x4(v289));
            v291 = ((uint128_t)v290 << 64) | v290;
            v292 = v_shuffle32x4(v_shuffle32x4(v287, v_fmuladd32x4(v_fneg32x4(v289), u128(0x4200000042000000, 0x4200000042000000), v287), 4, 5, 2, 3), v291, 0, 1, 2, 4);
            v293 = v_shuffle32x4(0, *(uint128_u *)((void *)v270 + 96), 4, 5, 6, 3);
            v294 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v286) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v288, v288), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288), v286);
            v295 = rcpps(v294);
            v296 = v_select32x4(v_fcmp_oeq32x4(v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v294, v295, u128(0xbf800000bf800000, 0xbf800000bf800000))), v295, v295));
            v297 = v_fmul32x4(v296, v273);
            v298 = v_fmul32x4(v296, v274);
            v299 = v_fmul32x4(v296, v275);
            v300 = (uint32_t)v297;
            v301 = (uint32_t)v298;
            v302 = (uint32_t)v299;
            v303 = (uint32_t)v276;
            v304 = v_shuffle32x4(0, *(uint128_u *)((void *)v270 + 112), 4, 5, 6, 3);
            v305 = v_fmuladd32x4(v304, v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_fmuladd32x4(v282, v_shuffle32x4(v303, v303, 0, 0, 0, 0), v292)));
            v306 = v_shuffle32x4(v305, v291, 0, 1, 2, 4);
            v307 = v_fround_rtz32x4(v_fmul32x4(v306, v281));
            v308 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v307));
            v266 = v_shuffle32x4(v_fmuladd32x4(v304, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v298, v298, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v282))), 0, 0, 1, 2, 7);
            v267 = v_fmuladd32x4(v304, v_shuffle32x4(v297, v297, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v297, v297, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v282)));
            v268 = v_shuffle32x4(v_fmuladd32x4(v304, v_shuffle32x4(v299, v299, 2, 2, 6, 6), v_fmuladd32x4(v293, v_shuffle32x4(v299, v299, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), v282))), 0, 0, 1, 2, 7);
            v269 = v_shuffle32x4(v_shuffle32x4(v305, v_fmuladd32x4(v_fneg32x4(v307), u128(0x4200000042000000, 0x4200000042000000), v306), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v308, v308, 0, 0, 0, 0), v292), 0, 1, 2, 7);
            v254 = *(uint128_t *)&local_2318[32];
            v8 = *(uint128_t *)&local_2318[64];
        }
    L_b54:
        *(uint128_t *)local_22c8 = 0;
        v309 = v_shuffle32x4(v266, 0, 0, 4, 1, 5);
        v310 = *(uint128_t *)a2;
        *(uint128_t *)&local_22c8[336] = v_sub16x8(v310, v269);
        v311 = v_shuffle32x4(v_fsub32x4(v310, v269), *(uint128_u *)&local_22c8[336], 0, 1, 2, 7);
        *(uint128_t *)local_2318 = 0;
        v312 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v311, v311, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v313 = v_fmuladd32x4(v_shuffle64x2(v312, v312, 1, 3), 0x4200000042000000, v311);
        v314 = v_shuffle32x4(v267, v268, 0, 4, 1, 5);
        v315 = (uint32_t)v313;
        local_2168 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v267, v268, 2, 6, 3, 7), v_shuffle32x4(v266, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v314, v309, 2, 6, 3, 7), v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_shuffle32x4(v314, v309, 0, 4, 1, 5))));
        if ((uint8_t)VCALL(v262, 21)(v262, &local_2168, local_2318, local_22c8)   != 0) {
            v316 = *(uint32_u *)local_2318;
            v317 = *(uint32_u *)&local_2318[4];
            v318 = *(uint32_u *)&local_2318[8];
            v319 = v_fmuladd32x4(v_shuffle32x4(v318, v318, 0, 0, 0, 0), v268, v_fmuladd32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v266, v_fmuladd32x4(v_shuffle32x4(v316, v316, 0, 0, 0, 0), v267, v269)));
            v320 = v_shuffle32x4(v319, v269, 0, 1, 2, 7);
            v321 = v_fround_rtz32x4(v_fmul32x4(v320, *(uint128_u *)&local_2358[32]));
            v322 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v321));
            v269 = v_shuffle32x4(v_shuffle32x4(v319, v_fmuladd32x4(v321, u128(0xc2000000c2000000, 0xc2000000c2000000), v320), 4, 5, 2, 3), v_add16x8(v269, v_shuffle32x4(v322, v322, 0, 0, 0, 0)), 0, 1, 2, 7);
        }
        v323 = *(uint128_t *)a2;
        *(uint128_t *)&local_22c8[320] = v_sub16x8(v323, v269);
        v324 = v_shuffle32x4(v_fsub32x4(v323, v269), *(uint128_u *)&local_22c8[320], 0, 1, 2, 7);
        v325 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v324, v324, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v326 = v_fmuladd32x4(v_shuffle64x2(v325, v325, 1, 3), 0x4200000042000000, v324);
        v327 = v_shuffle32x4(v_fmul32x4(v326, v326), 0, 0, 1, 2, 7);
        v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
        v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v329, v254) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v269 = v8;
            v329 = v254;
        }
        v8 = v269;
        v254 = v329;
    continue_b59:
        v253 = v253 + 8;
    } while ((uint64_t)v9 << 3 != v253);
L_b40:
    v330 = *(ptr_u *)&local_2318[56];
    v331 = *(ptr_u *)&local_2358[48];
    v332 = *(ptr_u *)&local_2318[48];
    *(uint128_t *)v330 = v8;
    sub_143784670(v331, v332, local_20f0, v330);
    return;
}
