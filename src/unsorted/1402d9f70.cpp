#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402d9f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/140103c40.h"
#include "unsorted/14014b530.h"
#include "unsorted/14020c490.h"
#include "unsorted/140217360.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/140424630.h"
#include "unsorted/140803cf0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408060d0.h"
#include "unsorted/1408e6820.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a61320.h"
#include "unsorted/140ea5850.h"
#include "unsorted/140ea58b0.h"
#include "unsorted/1414d56f0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1416c7440.h"
#include "unsorted/1416ee4b0.h"
#include "unsorted/14195f5b0.h"
#include "unsorted/141bb1210.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/14203b310.h"
#include "unsorted/143632e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da5740.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/145026220.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451edd10.h"
#include "unsorted/1452290f0.h"
#include "unsorted/145305070.h"
#include "unsorted/1453b2c90.h"

uint64_t class_14647fac0::vf15(struct s_1402d9fc0_0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    void *v1;

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)VCALL(a4, 0)(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_1402d9fc0(a2, this, a3, v1);
}

uint64_t sub_1402d9fc0(struct s_1402d9fc0_0 *a1, struct class_14647fac0 *a2, struct s_1408058a0_1 *a3, void *a4)
{
    struct s_1402d9fc0_32 *v1;
    struct class_146482530 *v2;
    struct s_1402d9fc0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9;

    if ((uint8_t)VCALL(a1, 5)(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_1402d9fc0_32 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_8 == 1), 0)) {
            v2 = (struct class_146482530 *)sub_1408e6820();
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                return 0;
            }
            ((struct class_146482530 *)(v2))->ctor(a1, a2, a3, ((uint64_t)(a4)));
            return (uint64_t)v2;
        }
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v2 = ((struct class_146482530 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_14647f460 *)((struct class_14647f460 *)v2))->ctor(a1, a2, a3, ((uint64_t)(a4)));
            return (uint64_t)v2;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

int8_t class_1465c6230::vf1(uint64_t a2, struct s_1402da0c0_2 *a3)
{
    struct s_1402da0c0_32 *v1;
    struct s_1402da0c0_33 *v2;
    struct s_1402da0c0_34 *v3;
    uint32_t v4, v8, v11, v12, v14, v17, v18, v19, v21, v24, v30, v45, v46, v61, v62, v79, v188, v360,
        v361;
    void *v5, *v25, *v65, *v158, *v191, *v286, *v292;
    uint64_t v6, v9, v15, v20, v22, v47, v66, v68, v70, v71, v72, v81, v82, v121, v162, v193, v227, v284,
        v288, v294, v325, v327, v356;
    struct s_1402da0c0_35 *v7;
    struct s_1402da0c0_36 *v10;
    struct s_1402da0c0_37 *v13;
    struct s_1402da0c0_38 *v16;
    v256_t v23, v27, v74, v289, v295, v358;
    uint128_t v26, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v67, v69, v73, v75, v76, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v159, v160,
        v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v290, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v326, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v357;
    int64_t v29, v282;
    struct s_1402da0c0_52 *v43;
    struct s_1402da0c0_53 *v60;
    struct s_1402da0c0_54 *v63;
    struct s_1402da0c0_55 *v64;
    struct s_1402da0c0_57 *v77;
    struct s_1400746e0_0 *v78;
    struct s_1402da0c0_39 *v80;
    uint8_t v123;
    uint8_t v154;
    struct s_1402da0c0_41 *v155;
    uint32_t v156, v189, v190, v192, v283, v285, v291;
    struct s_1402da0c0_42 *v157;
    struct s_1402da0c0_43 *v187;
    struct s_144ec07b0_0 *v232;
    struct s_1402da0c0_45 *v281;
    int16_t v287, v293;
    struct s_1402da0c0_46 *v359;
    uint8_t local_2c8[80];
    uint8_t local_278[96];
    uint8_t local_218[32];
    uint8_t local_1f8[128];
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1402da0c0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1402da0c0_33 *)sub_14020cc20(((struct s_1400016d0_33 *)(v1->f0x10_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1402da0c0_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b70;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b69;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b69;
            v8 = v7->f0x48_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                return 0;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                return 0;
            }
            v13 = (struct s_1402da0c0_37 *)((uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64);
            goto break_b12;
        continue_b69:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b70:
        v3 = (struct s_1402da0c0_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            v13 = (struct s_1402da0c0_37 *)sub_144e58940(v2->f0x9c_32);
            break;
        }
    }
break_b12:
    if (v13 == NULL) {
        return 0;
    }
    v14 = v2->f0x9c_32;
    v15 = sub_144dd7540(v14);
    v16 = (struct s_1402da0c0_38 *)sub_144eb3780(v13->f0x9c_32);
    *(uint64_u *)&local_2c8[72] = v15;
    if (v15 == 0 || v16 == NULL) {
        return 0;
    }
    v17 = this->f0x8_32;
    *(uint64_u *)&local_278[88] = a2;
    if (__builtin_expect(!!(v17 != 3), 0)) {
        if (v17 != 1) {
            if (v17 != 2) {
                v18 = 0xffffffff;
            } else {
                v18 = *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1528);
            }
        } else {
            v19 = *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1532);
            if (v19 != -1) {
                v18 = v19;
            } else {
                v18 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v16)) + 64)), v2);
            }
        }
    } else {
        v18 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v16)) + 64)), v2);
    }
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2c8 = 0x3f800000;
    *(uint32_u *)&local_2c8[20] = 0x3f800000;
    *(uint32_u *)&local_2c8[40] = 0x3f800000;
    v20 = v16->f0x8_64;
    v21 = (uint32_t)sub_140970550(((void *)(sub_144db62a0(v20))), v18);
    *(ptr_u *)&local_218[24] = v16;
    *(uint32_u *)&local_2c8[68] = v18;
    if (v21 == -1) {
        if ((*(uint8_t *)(*(uint64_u *)&local_2c8[72] + 1381) & 2) != 0) {
            v22 = sub_144dd7540(v14);
            v23 = *(v256_u *)(v22 + 1728);
            *(v256_u *)local_2c8 = *(v256_u *)(v22 + 1696);
            *(v256_u *)&local_2c8[32] = v23;
        } else if ((uint8_t)sub_1451edeb0(v20, *(uint32_u *)&local_2c8[68]) != 0) {
            sub_14096f920(local_2c8, v13, *(uint32_u *)&local_2c8[68]);
        }
    } else {
        sub_1402dbdd0(v13, v18, ((struct s_140103c40_33 *)(local_2c8)));
    }
    v24 = this->f0xc_32;
    v25 = ((char *)((void *)v2)) + 112;
    v26 = *(uint128_t *)v25;
    v27 = and256(v_shuffle32x8(zext256_32(v24), zext256_32(v24), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617b7a0);
    *(v256_u *)&local_1f8[64] = v27;
    local_f8 = v26;
    v28 = v_eq32x4(extract128_256(v27, 128), 0);
    sub_144dc3790(&local_f8, local_218);
    if (__builtin_expect(!!(((uint8_t)(v28 >> 96) & 1) == 0), 1)) {
        sub_1402dd170(local_2c8, v13, *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1520), v2);
        v29 = (v20 & 0xffffffffffffff00) | 1;
        v30 = 0xffffffff;
    } else if (((uint8_t)v24 & 4) != 0) {
        sub_1402dd170(local_278, v13, *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1520), v2);
        v31 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)), *(uint128_u *)local_218);
        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(((char *)((void *)v13)) + 64)), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(((char *)((void *)v13)) + 80)), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(((char *)((void *)v13)) + 96)), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
        *(uint128_t *)&local_278[48] = v39;
        *(uint128_t *)local_218 = v39;
        v40 = *(uint128_u *)&local_278[32];
        v41 = *(uint128_u *)&local_278[48];
        *(v256_u *)local_2c8 = *(v256_u *)local_278;
        *(uint128_u *)&local_2c8[32] = v40;
        *(uint128_u *)&local_2c8[48] = v41;
        v29 = (v20 & 0xffffffffffffff00) | 1;
        v30 = 0xffffffff;
    } else {
        v42 = trunc128_256(*(v256_u *)&local_1f8[64]);
        if (__builtin_expect(!!(((uint8_t)(v_eq32x4(v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2), 0) >> 96) & 1) == 0), 1)) {
            v43 = ((struct s_140217690_32 *)(*(ptr_u *)&local_2c8[72]));
            *(uint128_t *)local_1f8 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            if ((uint8_t)sub_1409714f0(v13, local_1f8, ((uint64_t)(local_178)), v43->f0x5f0_32, 0, 0) == 0) {
                sub_1402dd170(local_278, v13, *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1520), v2);
                v44 = *(uint128_u *)&local_278[24];
                v45 = *(uint32_u *)local_278;
                *(uint128_t *)&local_1f8[112] = *(uint128_u *)&local_278[4];
                *(uint128_t *)&local_1f8[96] = v44;
                v46 = *(uint32_u *)&local_278[20];
                v47 = *(uint64_u *)&local_278[40];
                v48 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v50 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v48)), *(uint128_u *)local_218);
                v51 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)((void *)v13)) + 64)), 0, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)((void *)v13)) + 80)), 0, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)((void *)v13)) + 96)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
                *(uint128_t *)local_218 = v56;
            } else {
                v57 = *(uint128_t *)local_1f8;
                local_118 = *(uint128_t *)local_178;
                local_108 = v57;
                sub_140970570(local_278, v13, ((struct s_140005a50_0 *)(&local_108)), ((struct s_140006c10_32 *)(&local_118)));
                v58 = *(uint128_u *)&local_278[24];
                v45 = *(uint32_u *)local_278;
                v56 = *(uint128_t *)&local_278[48];
                *(uint128_t *)&local_1f8[112] = *(uint128_u *)&local_278[4];
                *(uint128_t *)&local_1f8[96] = v58;
                v46 = *(uint32_u *)&local_278[20];
                v47 = *(uint64_u *)&local_278[40];
            }
            v59 = *(uint128_t *)&local_1f8[112];
            *(uint32_u *)local_2c8 = v45;
            *(uint128_u *)&local_2c8[4] = v59;
            *(uint32_u *)&local_2c8[20] = v46;
            *(uint128_u *)&local_2c8[24] = *(uint128_t *)&local_1f8[96];
            *(uint64_u *)&local_2c8[40] = v47;
            *(uint128_t *)&local_2c8[48] = v56;
            v29 = (v20 & 0xffffffffffffff00) | 1;
            v30 = 0xffffffff;
        } else if (((uint8_t)(v28 >> 32) & 1) == 0) {
            v60 = ((struct s_1402da0c0_53 *)(*(ptr_u *)&local_2c8[72]));
            *(uint128_t *)local_278 = 0;
            *(uint64_u *)local_1f8 = 0;
            *(uint64_u *)&local_1f8[8] = 0x3f80000000000000;
            v61 = v60->f0x5f0_32;
            v62 = v60->f0x60c_32;
            v63 = (struct s_1402da0c0_54 *)sub_144eb3780(v13->f0x9c_32);
            if (v63 != NULL) {
                v64 = (struct s_1402da0c0_55 *)sub_140971600(v63->f0x8_64, v63->f0xf40_32, v61);
                if (v64 != NULL) {
                    v65 = (void *)sub_14195f5b0(v64->f0x2c_32, v64->f0x30_64, v62);
                    if (v65 != NULL && *(uint32_u *)(*(uint64_u *)v65 + 4) == 6) {
                        if ((uint8_t)sub_140973290(v13, ((struct s_140005a50_0 *)(local_278)), local_1f8, v61, ((uint64_t)(v65)), ((uint64_t)(local_218))) == 0) {
                            v66 = v62;
                            v29 = (v66 & 0xffffffffffffff00) | 1;
                            v30 = 0xffffffff;
                            goto L_b25;
                        }
                        v67 = *(uint128_t *)local_1f8;
                        v68 = (uint64_t)local_138;
                        v69 = *(uint128_t *)local_278;
                        v70 = (uint64_t)local_128;
                        goto L_b105;
                    }
                }
            }
            if ((uint8_t)sub_1409714f0(v13, local_278, ((uint64_t)(local_1f8)), v61, 6, ((uint64_t)(local_218))) == 0) {
                v71 = v62;
                v29 = (v71 & 0xffffffffffffff00) | 1;
                v30 = 0xffffffff;
                goto L_b25;
            }
            v67 = *(uint128_t *)local_1f8;
            v68 = (uint64_t)local_158;
            v69 = *(uint128_t *)local_278;
            v70 = (uint64_t)local_148;
        L_b105:
            *(uint128_t *)v68 = v67;
            *(uint128_t *)v70 = v69;
            sub_140970570(local_2c8, v13, ((struct s_140005a50_0 *)(v70)), ((struct s_140006c10_32 *)(v68)));
            v72 = v62;
            v29 = (v72 & 0xffffffffffffff00) | 1;
            v30 = 0xffffffff;
        } else {
            v73 = v_eq32x4(v42, 0);
            if (__builtin_expect(!!(((uint8_t)(v73 >> 32) & 1) == 0), 0)) {
                v74 = *(v256_u *)(((char *)((void *)v2)) + 64);
                *(v256_u *)&local_2c8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
                *(v256_u *)local_2c8 = v74;
                v75 = *(uint128_t *)v25;
                v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                v29 = 0;
                v30 = 0xffffffff;
            } else {
                v29 = (v20 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v73 & 1) == 0) {
                    v77 = (struct s_1402da0c0_57 *)sub_144e72cf0(v13->f0x9c_32);
                    if (v77 != NULL) {
                        if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(v77->f0x20_64))) != 0) {
                            v78 = (struct s_1400746e0_0 *)VCALL(v77, 21)(v77);
                            if (v78 != NULL) {
                                *(uint32_u *)local_178 = 0xffffffff;
                                sub_1400746e0(v78, 0xa4f43033, local_178);
                                v79 = *(uint32_u *)local_178;
                                if (v79 == -1) {
                                    v29 = v79;
                                } else {
                                    *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_278 = v256(0, 0, 0, 0);
                                    sub_145026220(((struct class_146699e40 *)(VCALL(v77, 21)(v77))), v79, local_278);
                                    if (*(uint32_u *)&local_2c8[68] == -1) {
                                        v29 = v79;
                                    } else {
                                        sub_1416c7c30(((struct s_14029a420_1 *)(local_1f8)), v13, *(uint32_u *)&local_2c8[68]);
                                        *(float_u *)&local_2c8[56] = 0.25f - *(float_u *)&local_1f8[56] + *(float_u *)&local_278[56] + *(float_u *)&local_2c8[56];
                                        v29 = v79;
                                    }
                                }
                            }
                        }
                    }
                    v29 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                    v30 = v21;
                } else {
                    v30 = v21;
                }
            }
        }
    }
L_b25:
    if (((uint8_t)v24 & 1) != 0) {
        v80 = ((struct s_140217690_32 *)(*(ptr_u *)&local_2c8[72]));
        *(uint128_t *)local_278 = 0;
        *(uint128_t *)local_1f8 = 0;
        v81 = sub_1402dbc50(v2, v13, v80->f0x5f0_32, local_278);
        v82 = sub_1402dbc10(v2->f0x9c_32, local_1f8);
        if (__builtin_expect(!!((uint8_t)v81 != 0 || (uint8_t)v82 != 0), 0)) {
            v83 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)local_1f8), 0, 0, 1, 2, 7);
            v84 = v_fmul32x4(v83, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v85 = (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, v85));
            v87 = v_sitof32x4(v86);
            v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v83));
            v89 = v_fmul32x4(v88, v88);
            v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = *(uint32_u *)&local_2c8[36];
            v92 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
            v93 = v86 & u128(0x100000001, 0x100000001);
            v94 = *(uint32_u *)&local_2c8[40];
            v95 = v_select32x4(v_eq32x4(v93, 0), v92, v90);
            v96 = v_select32x4(v_sub32x4(0, v93), v92, v90);
            v97 = *(uint32_u *)&local_2c8[48];
            v98 = v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000));
            v99 = v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
            v100 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
            v101 = v_shuffle32x4(v99, v98, 2, 6, 3, 7);
            v102 = (uint32_t)v99;
            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            v104 = v_fmul32x4(v101, v_shuffle32x4(v98, v99, 1, 1, 5, 4));
            v105 = v_shuffle32x4(v_shuffle32x4(v100, v99, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v106 = (uint32_t)v98;
            v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
            v108 = v_fmul32x4(v101, v_shuffle32x4(v99, v100, 1, 1, 5, 4));
            v109 = *(uint32_u *)local_2c8;
            v110 = v_fmuladd32x4(v108, v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)local_278);
            v111 = v_fmuladd32x4(v105, v103, v_fmul32x4(v104, v107));
            v112 = *(uint32_u *)&local_2c8[8];
            v113 = v_fmuladd32x4(v_fneg32x4(v107), v105, v_fmul32x4(v104, v103));
            v114 = *(uint32_u *)&local_2c8[4];
            v115 = *(uint32_u *)&local_2c8[24];
            v116 = *(uint32_u *)&local_2c8[16];
            v117 = *(uint32_u *)&local_2c8[20];
            v118 = *(uint32_u *)&local_2c8[32];
            v119 = *(uint32_u *)&local_2c8[56];
            v120 = *(uint32_u *)&local_2c8[52];
            *(uint128_t *)local_2c8 = v_fmuladd32x4(v113, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
            *(uint128_t *)&local_2c8[16] = v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
            *(uint128_t *)&local_2c8[32] = v_fmuladd32x4(v113, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
            *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v113, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v110));
        }
        v29 = (uint32_t)v29;
    }
    v121 = sub_140ea5850(v13->f0x9c_32, *(uint32_u *)(*(uint64_u *)&local_2c8[72] + 1520));
    v122 = trunc128_256(*(v256_u *)&local_1f8[64]);
    if ((uint32_t)(v121 - 1) <= 1) {
        v123 = this->f0xc_32;
        if ((v123 & 0x40) != 0) {
            local_168 = *(uint128_t *)v25;
            v124 = sub_1402dc180(&local_168, v13, (uint32_t)v121);
            v122 = trunc128_256(*(v256_u *)&local_1f8[64]);
            *(float_u *)&local_2c8[48] = as_f32((uint32_t)v124) + *(float_u *)&local_2c8[48];
        }
        if (__builtin_expect(!!(v123 < 0), 0)) {
            v125 = sub_1402dc620(v2, v13);
            v122 = trunc128_256(*(v256_u *)&local_1f8[64]);
            *(float_u *)&local_2c8[52] = as_f32((uint32_t)v125) + *(float_u *)&local_2c8[52];
        }
    }
    if (((uint8_t)(v_eq32x4(v_shuffle32x4(v122, v122, 2, 2, 2, 2), 0) >> 32) & 1) == 0) {
        v126 = *(uint128_t *)local_2c8;
        v127 = *(uint128_t *)(((char *)((void *)v13)) + 80);
        v128 = *(uint128_t *)(((char *)((void *)v13)) + 96);
        v129 = *(uint128_t *)(((char *)((void *)v13)) + 64);
        v130 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        *(uint128_t *)local_278 = 0;
        v131 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = rsqrtps(v133);
        v135 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133);
        v136 = rcpps(v135);
        v137 = v_select32x4(v_fcmp_oeq32x4(v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136));
        v138 = v_fmul32x4(v137, *(uint128_u *)&local_2c8[16]);
        v139 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v127, v_shuffle32x4(v128, v127, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_2c8[48]);
        v140 = v_fmul32x4(v137, v126);
        v141 = v_fmul32x4(v137, *(uint128_u *)&local_2c8[32]);
        v142 = (uint32_t)v140;
        v143 = (uint32_t)v139;
        v144 = (uint32_t)v138;
        *(uint128_t *)local_2c8 = v_fmuladd32x4(v128, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v129)));
        v145 = (uint32_t)v141;
        v146 = v_fmuladd32x4(v128, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v130)));
        v147 = v_shuffle32x4(v146, v130, 0, 1, 2, 7);
        v148 = v_fadd32x4(v135, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&local_2c8[16] = v_shuffle32x4(v_fmuladd32x4(v128, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v129))), v148, 0, 1, 2, 4);
        *(uint128_t *)&local_2c8[32] = v_shuffle32x4(v_fmuladd32x4(v128, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v129))), v148, 0, 1, 2, 6);
        v149 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v150 = v_fround_rtz32x4(v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v149, v149)));
        v151 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v150));
        v152 = v_shuffle32x4(v_shuffle32x4(v146, v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v130), 0, 1, 2, 7);
        v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v_shuffle64x2(v153, v153, 1, 3), 0x4200000042000000, v152);
        local_e8 = *(uint128_t *)&local_2c8[48];
        if ((uint8_t)sub_14158c8d0(v13, ((struct class_1462f7170 *)(v2)), &local_e8, 10.0f, ((uint64_t)(local_278)), 1, 0) != 0) {
            *(float_u *)&local_278[8] = *(float_u *)&local_278[8] + -1.0f;
            *(uint128_t *)&local_2c8[48] = *(uint128_t *)local_278;
        }
        v122 = trunc128_256(*(v256_u *)&local_1f8[64]);
        v29 = 0;
    }
    v154 = (uint8_t)(v_eq32x4(v122, 0) >> 96) & 1;
    if (v154 == 0) {
        if (v30 == -1) goto L_b44;
    } else if (!((v24 >> 11) & 1) || v30 == -1) goto L_b44;
    v155 = (struct s_1402da0c0_41 *)VCALL(v13, 21)(v13, v122);
    if (v155 != NULL) {
        v156 = v155->f0x1d0_32;
        v157 = ((struct s_140007210_32 *)(*(ptr_u *)&local_218[24]));
        if ((int32_t)v30 >= v156) {
            v158 = ((char *)((void *)v155)) + 416;
            v30 = v30 - v156;
        } else {
            v158 = (void *)(v155->f0x18_64 + 48);
        }
        v159 = *(uint32_u *)&local_2c8[8];
        v160 = *(uint32_u *)&local_2c8[24];
        v161 = *(uint32_u *)&local_2c8[40];
        v162 = *(uint64_u *)v158 + ((int64_t)(int32_t)v30 << 6);
        v163 = *(uint128_t *)(v162 + 16);
        v164 = *(uint128_t *)v162;
        v165 = *(uint128_t *)(v162 + 32);
        v166 = v_shuffle32x4(v164, v165, 0, 4, 1, 5);
        v167 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
        v168 = *(uint32_u *)(v162 + 52);
        v169 = v_shuffle32x4(v_shuffle32x4(v164, v165, 2, 6, 3, 7), v_shuffle32x4(v163, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v170 = v_shuffle32x4(v166, v167, 0, 4, 1, 5);
        v171 = v_shuffle32x4(v166, v167, 2, 6, 3, 7);
        v172 = *(uint32_u *)(v162 + 48);
        v173 = *(uint32_u *)(v162 + 56);
        v174 = *(uint32_u *)local_2c8;
        v175 = *(uint32_u *)&local_2c8[4];
        v176 = *(uint32_u *)&local_2c8[16];
        v177 = *(uint32_u *)&local_2c8[20];
        v178 = v_fmuladd32x4(v169, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v170)));
        v179 = *(uint32_u *)&local_2c8[32];
        v180 = *(uint32_u *)&local_2c8[36];
        v181 = v_fmuladd32x4(v169, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v170)));
        v182 = *(uint32_u *)&local_2c8[52];
        v183 = *(uint32_u *)&local_2c8[56];
        v184 = v_fmuladd32x4(v169, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v170)));
        v185 = *(uint32_u *)&local_2c8[48];
        *(uint128_t *)local_2c8 = v178;
        *(uint128_t *)&local_2c8[16] = v181;
        *(uint128_t *)&local_2c8[32] = v184;
        v186 = v_fmuladd32x4(v169, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v171), v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmul32x4(v170, v_shuffle32x4(v172, v172, 0, 0, 0, 0))))))));
        *(uint128_t *)&local_2c8[48] = v186;
        if (v154 != 0) {
            v30 = 0xffffffff;
        } else {
            *(uint32_u *)local_278 = 0xffffffff;
            v187 = (struct s_1402da0c0_43 *)sub_145305130(v157->f0x8_64, *(uint32_u *)&local_2c8[68]);
            if (__builtin_expect(!!(v187 == NULL), 1)) {
                v30 = 0xffffffff;
            } else {
                v188 = *(uint32_u *)(v187->f0x10_64 + 20);
                if (__builtin_expect(!!(v188 != 0), 0)) {
                    if ((uint8_t)sub_1400746e0(v155, v188, local_278) == 0) {
                        v30 = 0xffffffff;
                    } else {
                        v189 = *(uint32_u *)local_278;
                        v190 = v155->f0x1d0_32;
                        if (v189 >= v190) {
                            v191 = ((char *)((void *)v155)) + 416;
                            v192 = v189 - v190;
                        } else {
                            v191 = (void *)(v155->f0x18_64 + 48);
                            v192 = v189;
                        }
                        v193 = *(uint64_u *)v191 + ((int64_t)v192 << 6);
                        v194 = *(uint128_t *)(v193 + 16);
                        v195 = *(uint128_t *)v193;
                        v196 = *(uint128_t *)(v193 + 32);
                        v197 = *(uint32_u *)(v193 + 56);
                        v198 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                        v199 = v_shuffle32x4(v194, 0, 0, 4, 1, 5);
                        v200 = v_shuffle32x4(v198, v199, 2, 6, 3, 7);
                        v201 = v_shuffle32x4(v_shuffle32x4(v195, v196, 2, 6, 3, 7), v_shuffle32x4(v194, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v202 = v_shuffle32x4(v198, v199, 0, 4, 1, 5);
                        v203 = *(uint32_u *)(v193 + 48);
                        v204 = *(uint32_u *)(v193 + 52);
                        v205 = v_shuffle32x4(v_fmul32x4(v181, v200), 0, 0, 1, 2, 7);
                        v206 = v_shuffle32x4(v_fmul32x4(v184, v202), 0, 0, 1, 2, 7);
                        v207 = v_shuffle32x4(v_fmul32x4(v184, v200), 0, 0, 1, 2, 7);
                        v208 = v_shuffle32x4(v_fmul32x4(v184, v201), 0, 0, 1, 2, 7);
                        v209 = v_shuffle32x4(v_fmul32x4(v200, v178), 0, 0, 1, 2, 7);
                        v210 = v_shuffle32x4(v_fmul32x4(v202, v178), 0, 0, 1, 2, 7);
                        v211 = v_shuffle32x4(v_fmul32x4(v201, v178), 0, 0, 1, 2, 7);
                        v212 = v_fmuladd32x4(v201, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmuladd32x4(v200, v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmuladd32x4(v202, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v186)));
                        v213 = v_shuffle32x4(v_fmul32x4(v181, v202), 0, 0, 1, 2, 7);
                        v214 = v_shuffle32x4(v_fmul32x4(v181, v201), 0, 0, 1, 2, 7);
                        v215 = v_fadd32x4(v_shuffle32x4(v210, v209, 0, 2, 4, 6), v_shuffle32x4(v210, v209, 1, 3, 5, 7));
                        v216 = v_shuffle32x4(v_fmul32x4(v212, v202), 0, 0, 1, 2, 7);
                        v217 = v_shuffle32x4(v_fmul32x4(v212, v200), 0, 0, 1, 2, 7);
                        v218 = v_shuffle32x4(v_fmul32x4(v212, v201), 0, 0, 1, 2, 7);
                        v219 = v_fadd32x4(v_shuffle32x4(v211, v209, 0, 2, 4, 6), v_shuffle32x4(v211, v209, 1, 3, 5, 7));
                        v220 = v_fadd32x4(v_shuffle32x4(v218, v217, 0, 2, 4, 6), v_shuffle32x4(v218, v217, 1, 3, 5, 7));
                        v221 = v_fadd32x4(v_shuffle32x4(v216, v217, 0, 2, 4, 6), v_shuffle32x4(v216, v217, 1, 3, 5, 7));
                        v222 = v_fadd32x4(v_shuffle32x4(v213, v205, 0, 2, 4, 6), v_shuffle32x4(v213, v205, 1, 3, 5, 7));
                        *(uint128_t *)local_2c8 = v_fadd32x4(v_shuffle32x4(v215, v219, 0, 2, 4, 6), v_shuffle32x4(v215, v219, 1, 3, 5, 7));
                        v223 = v_fadd32x4(v_shuffle32x4(v214, v205, 0, 2, 4, 6), v_shuffle32x4(v214, v205, 1, 3, 5, 7));
                        v224 = v_fadd32x4(v_shuffle32x4(v206, v207, 0, 2, 4, 6), v_shuffle32x4(v206, v207, 1, 3, 5, 7));
                        *(uint128_t *)&local_2c8[16] = v_fadd32x4(v_shuffle32x4(v222, v223, 0, 2, 4, 6), v_shuffle32x4(v222, v223, 1, 3, 5, 7));
                        v225 = v_fadd32x4(v_shuffle32x4(v208, v207, 0, 2, 4, 6), v_shuffle32x4(v208, v207, 1, 3, 5, 7));
                        *(uint128_t *)&local_2c8[32] = v_fadd32x4(v_shuffle32x4(v224, v225, 0, 2, 4, 6), v_shuffle32x4(v224, v225, 1, 3, 5, 7));
                        *(uint128_t *)&local_2c8[48] = v_fadd32x4(v_shuffle32x4(v221, v220, 0, 2, 4, 6), v_shuffle32x4(v221, v220, 1, 3, 5, 7));
                        v30 = v189;
                    }
                } else {
                    v30 = 0xffffffff;
                }
            }
        }
    }
L_b44:
    v226 = extract64_256(v27, 128);
    if (__builtin_expect(!!(((uint8_t)(v_eq32x4(v_shuffle64x2(v226, v226, 0, 0), 0) >> 64) & 1) == 0), 0)) {
        v227 = VCALL(v13, 81)(v13, 0.0);
        if (__builtin_expect(!!(v30 == -1 || (uint8_t)v227 == 0), 1)) {
            v228 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            v229 = *(uint128_t *)(((char *)((void *)v13)) + 64);
            v230 = *(uint128_t *)(((char *)((void *)v13)) + 80);
            v231 = *(uint128_t *)(((char *)((void *)v13)) + 96);
        } else {
            v232 = (struct s_144ec07b0_0 *)VCALL(v13, 21)(v13);
            *(uint64_u *)local_278 = 0x3f800000;
            *(uint64_u *)&local_278[8] = 0;
            *(uint64_u *)&local_278[16] = 0x3f80000000000000;
            *(uint64_u *)&local_278[24] = 0;
            *(uint64_u *)&local_278[32] = 0;
            *(uint64_u *)&local_278[40] = 0x3f800000;
            *(uint128_t *)&local_278[48] = 0;
            sub_144ec07b0(v232, v30, local_278);
            v228 = *(uint128_t *)&local_278[48];
            v229 = *(uint128_t *)local_278;
            v230 = *(uint128_t *)&local_278[16];
            v231 = *(uint128_t *)&local_278[32];
        }
        v233 = *(uint32_u *)&local_2c8[48];
        v234 = *(uint32_u *)&local_2c8[24];
        v235 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v228, v228, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v236 = v_fmuladd32x4(v_shuffle64x2(v235, v235, 1, 3), 0x4200000042000000, v228);
        v237 = *(uint32_u *)&local_2c8[16];
        v238 = *(uint32_u *)&local_2c8[20];
        v239 = *(uint32_u *)&local_2c8[52];
        v240 = *(uint32_u *)&local_2c8[56];
        v241 = v_fmuladd32x4(v231, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v229)));
        sub_144f7ac60(local_278);
        v242 = v_shuffle32x4(v241, v241, 0, 1, -1, 4);
        v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
        v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
        v246 = rsqrtps(v245);
        v247 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v245), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v242), 0x3f80000000000000);
        v248 = *(uint128_t *)local_278;
        v249 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7)), v_shuffle32x4(v248, v248, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 0, 5, 7), v_shuffle32x4(v247, v247, 1, 2, 4, 7)));
        v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
        v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
        v253 = rsqrtps(v252);
        v254 = v_shuffle32x4(v230, v230, 2, 0, 5, 7);
        v255 = v_shuffle32x4(v230, v230, 1, 2, 4, 7);
        v256 = v_shuffle32x4(v231, v231, 1, 2, 4, 7);
        v257 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v252), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v249), 0x3f800000);
        v258 = v_shuffle32x4(v229, v229, 1, 2, 4, 7);
        v259 = v_fsub32x4(v_fmuladd32x4(v231, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v229, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v236))), v236);
        v260 = v_shuffle32x4(v229, v229, 2, 0, 5, 7);
        v261 = v_shuffle32x4(v231, v231, 2, 0, 5, 7);
        v262 = v_fmuladd32x4(v_fneg32x4(v255), v260, v_fmul32x4(v254, v258));
        v263 = v_fmuladd32x4(v_fneg32x4(v256), v254, v_fmul32x4(v261, v255));
        v264 = v_fmuladd32x4(v_fneg32x4(v258), v261, v_fmul32x4(v256, v260));
        v265 = v_shuffle32x4(v_fmul32x4(v262, v231), 0, 0, 1, 2, 7);
        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
        v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
        v268 = rcpps(v267);
        v269 = v_shuffle32x4(v264, 0, 0, 4, 1, 5);
        v270 = v_shuffle32x4(v263, v262, 0, 4, 1, 5);
        v271 = *(uint32_u *)&local_278[8];
        v272 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v267, v268, u128(0xbf800000bf800000, 0xbf800000bf800000))), v268, v268) & v_fcmp_une32x4(v267, v267 ^ u128(0x8000000080000000, 0x8000000080000000));
        v273 = v_fmul32x4(v272, v_shuffle32x4(v270, v269, 0, 4, 1, 5));
        v274 = v_fmul32x4(v272, v_shuffle32x4(v270, v269, 2, 6, 3, 7));
        v275 = v_fmul32x4(v272, v_shuffle32x4(v_shuffle32x4(v263, v262, 2, 6, 3, 7), v_shuffle32x4(v264, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v276 = (uint32_t)v257;
        v277 = (uint32_t)v247;
        v278 = *(uint32_u *)&local_278[4];
        *(uint128_t *)local_2c8 = v_fmuladd32x4(v275, v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v273)));
        v279 = *(uint32_u *)local_278;
        *(uint128_t *)&local_2c8[16] = v_fmuladd32x4(v275, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v273, v_shuffle32x4(v277, v277, 0, 0, 0, 0))));
        v280 = (uint32_t)v259;
        *(uint128_t *)&local_2c8[32] = v_fmuladd32x4(v275, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmuladd32x4(v274, v_shuffle32x4(v278, v278, 0, 0, 0, 0), v_fmul32x4(v273, v_shuffle32x4(v279, v279, 0, 0, 0, 0))));
        *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(v275, v_shuffle32x4(v259, v259, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v259, v259, 1, 1, 5, 5), v_fmul32x4(v273, v_shuffle32x4(v280, v280, 0, 0, 0, 0))));
    } else {
        v275 = 0;
    }
    v281 = (struct s_1402da0c0_45 *)VCALL(v13, 21)(v13, v275);
    if (v30 == -1 || v281 == NULL) {
        v282 = 0xffffffff;
    } else {
        *(uint32_u *)local_1f8 = 0;
        sub_140a61320(v281, v30, local_1f8);
        v283 = (uint8_t)sub_14014b540(v281, *(uint32_u *)local_1f8) != 0 ? v30 : 0xffffffff;
        v284 = sub_144da5a50(v281, (uint32_t)v283);
        if (v283 != -1) {
            v285 = v281->f0x1d8_32;
            v286 = (void *)v281->f0x0_64;
            v287 = *(uint16_u *)(((char *)(v286)) + (int64_t)v285 * 96 + ((int64_t)v283 << 1) + 48);
            if (v287 == -1) {
                sub_144da5ae0(v281, local_278, (uint32_t)v283);
                v284 = (uint32_t)v284;
            } else {
                v288 = (int64_t)v287 * 48 + ((uint64_t)v286 + (uint64_t)(uint32_t)v285 * 48);
                v289 = *(v256_u *)(v288 + 48);
                *(v256_u *)&local_278[16] = *(v256_u *)(v288 + 64);
                *(v256_u *)local_278 = v289;
            }
            v290 = *(uint128_t *)&local_278[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v290, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v290, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v282 = 0xffffffff;
                goto L_b55;
            }
        }
        if ((uint32_t)v284 == -1) {
            v282 = (uint32_t)v283;
        } else {
            v291 = v281->f0x1d8_32;
            v292 = (void *)v281->f0x0_64;
            v293 = *(uint16_u *)(((char *)(v292)) + (int64_t)v291 * 96 + ((int64_t)(int32_t)v284 << 1) + 48);
            if (__builtin_expect(!!(v293 == -1), 0)) {
                sub_144da5ae0(v281, local_278, (uint32_t)v284);
            } else {
                v294 = (int64_t)v293 * 48 + ((uint64_t)v292 + (uint64_t)(uint32_t)v291 * 48);
                v295 = *(v256_u *)(v294 + 48);
                *(v256_u *)&local_278[16] = *(v256_u *)(v294 + 64);
                *(v256_u *)local_278 = v295;
            }
            v296 = *(uint128_t *)&local_278[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v296, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v296, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v282 = 0xffffffff;
            } else {
                v282 = (uint32_t)v283;
            }
        }
    }
L_b55:
    if (__builtin_expect(!!((uint8_t)v29 == 0), 0)) {
        v297 = *(uint128_t *)local_2c8;
        v298 = *(uint128_t *)&local_2c8[16];
        v299 = *(uint128_t *)&local_2c8[32];
        v300 = *(uint32_u *)&local_2c8[40];
        v301 = v_shuffle32x4(v300, v300, 0, 0, 0, 0);
        v302 = *(uint128_t *)&local_2c8[48];
        v303 = v_shuffle32x4(v299, v_shuffle32x4(v297, v298, 0, 5, 2, 3), 4, 5, 2, 3);
        v304 = v_shuffle32x4(v_shuffle32x4(v297, v298, 4, 5, 2, 3), v299, 0, 5, 2, 3);
        v305 = v_shuffle32x4(v304, v304, 1, 2, 4, 4);
        v306 = v_fadd32x4(v_shuffle32x4(v303, v303, 2, 0, 5, 6), v_shuffle32x4(v303, v303, 1, 2, 4, 5));
        v307 = v_fadd32x4(v306, v_shuffle32x4(v303, v303, 0, 1, 6, 4));
        v308 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v303, v306), v307, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v309 = rsqrtps(v308);
        v310 = v_shuffle32x4(v_shuffle32x4(v298, v299, 4, 5, 2, 3), v297, 2, 0, 5, 4);
        v311 = v_fadd32x4(v310, v305);
        v312 = v_fsub32x4(v310, v305);
        v313 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v314 = v_shuffle32x4(v311, v312, 4, 1, 2, 3);
        v315 = v_shuffle32x4(v311, v312, 0, 5, 2, 3);
        v316 = (uint32_t)v313;
        v317 = v_fmuladd32x4(v299, v299, v_fmuladd32x4(v298, v298, v_fmul32x4(v297, v297)));
        v318 = *(uint32_u *)local_2c8;
        v319 = v_shuffle32x4(v318, v318, 0, 0, 0, 0);
        v320 = *(uint32_u *)&local_2c8[20];
        v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
        v322 = (uint32_t)v_fcmp_olt32x4(0, v307);
        *(uint128_t *)local_1f8 = v_select32x4(v_shuffle32x4(v322, v322, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v313, v313, 3, 3, 7, 7), v_shuffle32x4(v312, v308, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v319, v301) & v_fcmp_olt32x4(v321, v301), v_fmul32x4(v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v311, v312, 1, 0, 6, 6), v308, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v319, v321), v_fmul32x4(v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v315, v315, 1, 2), v308, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v316, v316, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v314, v314, 0, 2, 5, 4), v308, 4, 1, 2, 3)))));
        v323 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v324 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v323), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v323, v323), v302));
        v325 = v_truncsats32to16x4(v_ftosi_rtz32x4(v324));
        v326 = rsqrtps(v317);
        *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v_shuffle32x4(v302, v_fmuladd32x4(v_fneg32x4(v324), u128(0x4200000042000000, 0x4200000042000000), v302), 4, 5, 2, 3), ((uint128_t)v325 << 64) | v325, 0, 1, 2, 4);
        *(uint128_t *)&local_1f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v317) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v317), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v317);
        sub_1453b2c90(((struct s_144b62530_1 *)(local_278)), local_1f8);
        v327 = (uint64_t)local_278;
    } else {
        v328 = *(uint128_t *)local_2c8;
        v329 = *(uint128_t *)&local_2c8[16];
        v330 = *(uint128_t *)&local_2c8[32];
        v331 = *(uint32_u *)&local_2c8[40];
        v332 = v_shuffle32x4(v331, v331, 0, 0, 0, 0);
        v333 = *(uint128_t *)&local_2c8[48];
        v334 = v_shuffle32x4(v330, v_shuffle32x4(v328, v329, 0, 5, 2, 3), 4, 5, 2, 3);
        v335 = v_shuffle32x4(v_shuffle32x4(v328, v329, 4, 5, 2, 3), v330, 0, 5, 2, 3);
        v336 = v_shuffle32x4(v335, v335, 1, 2, 4, 4);
        v337 = v_fadd32x4(v_shuffle32x4(v334, v334, 2, 0, 5, 6), v_shuffle32x4(v334, v334, 1, 2, 4, 5));
        v338 = v_fadd32x4(v337, v_shuffle32x4(v334, v334, 0, 1, 6, 4));
        v339 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v334, v337), v338, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v340 = rsqrtps(v339);
        v341 = v_shuffle32x4(v_shuffle32x4(v329, v330, 4, 5, 2, 3), v328, 2, 0, 5, 4);
        v342 = v_fadd32x4(v341, v336);
        v343 = v_fsub32x4(v341, v336);
        v344 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v340, v340), v339), u128(0x3f0000003f000000, 0x3f0000003f000000)), v340, v340), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v345 = v_shuffle32x4(v342, v343, 4, 1, 2, 3);
        v346 = v_shuffle32x4(v342, v343, 0, 5, 2, 3);
        v347 = (uint32_t)v344;
        v348 = v_fmuladd32x4(v330, v330, v_fmuladd32x4(v329, v329, v_fmul32x4(v328, v328)));
        v349 = *(uint32_u *)local_2c8;
        v350 = v_shuffle32x4(v349, v349, 0, 0, 0, 0);
        v351 = *(uint32_u *)&local_2c8[20];
        v352 = v_shuffle32x4(v351, v351, 0, 0, 0, 0);
        v353 = (uint32_t)v_fcmp_olt32x4(0, v338);
        *(uint128_t *)local_1f8 = v_select32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v344, v344, 3, 3, 7, 7), v_shuffle32x4(v343, v339, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v350, v332) & v_fcmp_olt32x4(v352, v332), v_fmul32x4(v_shuffle32x4(v344, v344, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v342, v343, 1, 0, 6, 6), v339, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v350, v352), v_fmul32x4(v_shuffle32x4(v344, v344, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v346, v346, 1, 2), v339, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v345, v345, 0, 2, 5, 4), v339, 4, 1, 2, 3)))));
        v354 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v355 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v354), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v354, v354), v333));
        v356 = v_truncsats32to16x4(v_ftosi_rtz32x4(v355));
        v357 = rsqrtps(v348);
        *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v_shuffle32x4(v333, v_fmuladd32x4(v_fneg32x4(v355), u128(0x4200000042000000, 0x4200000042000000), v333), 4, 5, 2, 3), ((uint128_t)v356 << 64) | v356, 0, 1, 2, 4);
        *(uint128_t *)&local_1f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v348) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v357, v357), v348), u128(0x3f0000003f000000, 0x3f0000003f000000)), v357, v357), v348);
        sub_1452290f0(((struct s_141c96c90_0 *)(local_278)), local_1f8, ((struct class_1462e6510 *)(v13)), v282);
        v327 = (uint64_t)local_278;
    }
    v358 = *(v256_u *)(v327 + 16);
    v359 = ((struct s_1402da0c0_46 *)(*(ptr_u *)&local_278[88]));
    *(v256_u *)v359 = *(v256_u *)v327;
    *(v256_u *)(((char *)((void *)v359)) + 16) = v358;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v359)) + 48)), ((struct s_142b7ddb0_1 *)(&local_278[48])));
    v360 = *(uint32_u *)&local_278[72];
    v361 = *(uint32_u *)&local_278[75];
    v359->f0x48_32 = v360;
    v359->f0x4b_32 = v361;
    return 1;
}

uint64_t sub_1402dbc10(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint32_t v4;

    v1 = sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 1808);
        *(uint128_t *)a2 = v3;
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    return v2;
}

uint64_t sub_1402dbc50(struct s_1402dbc50_0 *a1, struct s_144db62b0_0 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4;
    uint128_t v2;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a4 = 0;
    local_58 = 0;
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1402dbd50(v1, &local_58) != 0), 0)) {
        local_68 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1402dc000(a2, a3, &local_68) == 0), 0)) {
            v2 = *(uint128_t *)a4;
        } else {
            v2 = v_fsub32x4(local_68, local_58);
            *(uint128_t *)a4 = v2;
        }
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
        v2 = 0;
    }
    local_68 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1402dbd90(v3, &local_68) != 0), 0)) {
        v2 = v_fadd32x4(v2, local_68);
        *(uint128_t *)a4 = v2;
    }
    v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
}

uint64_t sub_1402dbd50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint32_t v4;

    v1 = sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 1776);
        *(uint128_t *)a2 = v3;
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    return v2;
}

uint64_t sub_1402dbd90(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint32_t v4;

    v1 = sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 1792);
        *(uint128_t *)a2 = v3;
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    return v2;
}

void sub_1402dbdd0(struct s_1451edd10_0 *a1, uint32_t a2, struct s_1402dbdd0_2 *a3)
{
    struct s_1402dbdd0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v37;

    v1 = (struct s_1402dbdd0_32 *)sub_1451edd10(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x40_f32;
    if (__builtin_expect(!!(v2 != 0.0f), 0)) {
        v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), -1, -1, 4, -1);
        v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = a3->f0x28_32;
        v14 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v15 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v16 = a3->f0x24_32;
        v17 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = a3->f0x18_32;
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v19, v17, 2, 6, 3, 7);
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v23 = (uint32_t)v17;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_fmul32x4(v21, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
        v26 = (uint32_t)v19;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fmul32x4(v21, v_shuffle32x4(v17, v19, 1, 1, 5, 4));
        v29 = v_fmuladd32x4(v22, v27, v_fmul32x4(v28, v24));
        v30 = a3->f0x8_32;
        v31 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fmul32x4(v28, v27));
        v32 = a3->f0x0_32;
        v33 = a3->f0x4_32;
        v34 = a3->f0x10_32;
        v35 = a3->f0x14_32;
        v36 = a3->f0x20_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v31, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    }
    v37 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v37 = v_fadd32x4(*(uint128_t *)v37, *(uint128_u *)(((char *)((void *)v1)) + 48));
    return;
}

uint64_t sub_1402dc000(struct s_144db62b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1402dc000_32 *v1;
    int16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_1402dc000_32 *)sub_1450e1790(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x34_16;
    if (v2 != -1) {
        v3 = (void *)sub_144db62b0(a1);
        if (v3 != NULL) {
            v4 = sub_1450e1760(v1, 0, 0xffffffff);
            v5 = (uint32_t)sub_140970550(v3, (uint32_t)v4);
            if (v5 != -1) {
                return sub_1402dc080(a1, (uint32_t)v2, v5, a3);
            }
        }
    }
    return 0;
}

uint64_t sub_1402dc080(void *a1, int32_t a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v11;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21;

    v1 = *(ptr_u *)(VCALL(a1, 22)(a1)   + 48);
    v2 = ((char *)(v1)) + ((int64_t)a2 << 6);
    v3 = *(uint128_t *)(((char *)(v2)) + 16);
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)(((char *)(v2)) + 32);
    v6 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = *(uint32_u *)(((char *)(v2)) + 48);
    v9 = *(uint32_u *)(((char *)(v2)) + 52);
    v10 = *(uint32_u *)(((char *)(v2)) + 56);
    v11 = ((char *)(v1)) + ((int64_t)a3 << 6);
    v12 = *(uint128_t *)(((char *)(v11)) + 16);
    v13 = *(uint128_t *)v11;
    v14 = *(uint128_t *)(((char *)(v11)) + 32);
    v15 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = *(uint32_u *)(((char *)(v11)) + 48);
    v18 = *(uint32_u *)(((char *)(v11)) + 52);
    v19 = *(uint32_u *)(((char *)(v11)) + 56);
    v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))))));
    *(uint128_t *)a4 = v20;
    v21 = movemask32x4(v_fcmp_oeq32x4(v20, 0));
    return ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v21 & 7) != 0);
}

float sub_1402dc180(void *a1, struct s_1402dc180_1 *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    uint32_t v2;
    float v11, v48, v49, v50;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_140424630(a2->f0x9c_32) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        if (__builtin_expect(!!(a3 != 1), 0)) {
            if (a3 != 2) {
                v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v5))), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32) & 0x3f800000));
            } else {
                v11 = 1.0f;
            }
        } else {
            v11 = -1.0f;
        }
        v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v4);
        v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v19 = (uint32_t)v16;
        v20 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v17, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
        v27 = rcpps(v26);
        v28 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v29 = (uint32_t)v28;
        v30 = v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
        v31 = v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rsqrtps(v31);
        v33 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fcmp_ugt32x4(v_fadd32x4(v33, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v33));
        v35 = v_select32x4(v34, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), v16, 1, 3), v_shuffle64x2(v16, v25, 1, 2), 2, 0, 6, 4), v_fmul32x4(v30, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
        v36 = v_select32x4(v34, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v28, v25, 1, 3), v25, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v30));
        v37 = rcpps(v35);
        v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
        v46 = v_select32x4(v34, v_select32x4(v_fcmp_oeq32x4(v38, v35), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), v_fmul32x4(v26, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
        v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
        v48 = as_f32((uint32_t)v47) * 57.295776f;
        v49 = as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(v48 == 0.0f), 0, 32) & 0x3f800000));
        if (v49 != v11) {
            v50 = f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) * 0.022222223f;
            v2 = as_u32(v11 * 0.45f * as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))));
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

float sub_1402dc620(struct s_140217690_1 *a1, struct s_1402dc620_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1402dc620_32 *v5;
    uint64_t v6, v43;
    float v37, v38, v39, v40, v41, v45, v46;
    uint8_t v42;
    struct s_1402dc620_33 *v44;
    uint128_t local_98;

    if (a2->f0x30_8 != 2) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v4 = a2->f0x9c_32;
        v5 = (struct s_1402dc620_32 *)sub_145048680(v4);
        if (v5 != NULL) {
            v6 = v5->f0x8_64;
            local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            v7 = sub_1416ee4b0(v6, &local_98);
        } else {
            v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
            v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v15 = (uint32_t)v12;
            v16 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
            v22 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v14));
            v23 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
            v24 = rcpps(v23);
            v25 = v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24));
            v26 = (uint32_t)v22;
            v27 = v_fmuladd32x4(v_fneg32x4(v21), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = rsqrtps(v27);
            v29 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = v_fcmp_ugt32x4(v_fadd32x4(v29, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v29));
            v31 = v_select32x4(v30, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), v12, 1, 3), v_shuffle64x2(v12, v21, 1, 2), 2, 0, 6, 4), v_fmul32x4(v25, v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
            v32 = v_select32x4(v30, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v21, 1, 3), v21, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
            v33 = rcpps(v31);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v32);
            v35 = rcpps(v34);
            v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v37 = as_f32((uint32_t)v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34));
            v38 = v37 * v37;
            v39 = v38 * v38;
            v40 = f32_fma(v39 * v39 * v37, f32_fma(v38, f32_fma(v38, f32_fma(v38, f32_fma(v38, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v38 * v37, f32_fma(v38, f32_fma(v38, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v36 & (((uint32_t)v34 & 0x80000000) | 0x3fc90fdb)) + v37));
            v7 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v32)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v40 + as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v40), 0, 32)));
        }
        v41 = as_f32((uint32_t)v7) * 57.295776f;
        if (__builtin_expect(!!(0.0f > v41), 1)) {
            return 0.0f;
        }
        v42 = a2->f0xfa_8;
        v43 = sub_140217690(v4, a1);
        if (v42 != 0) {
            return 0.0f;
        }
        if ((uint8_t)sub_14092e5d0(a2, (uint32_t)v43) == 0) {
            return 0.0f;
        }
        v44 = (struct s_1402dc620_33 *)sub_14096f9f0(a2, (uint32_t)v43);
        if (v44 == NULL || (*(uint8_t *)(v44->f0x8_64 + 24) & 1) != 0 || (v44->f0x58_32 & 0x40000) != 0) {
            v1 = 0;
        } else if ((uint8_t)sub_140803cf0(a2, (uint32_t)v43, 44) != 0) {
            v1 = 0;
        } else {
            v45 = as_f32((uint32_t)v7) * 1.9098593f;
            v46 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45) * 0.5f), 0, 32)));
            v1 = as_u32(v46 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v7, (uint32_t)-(int32_t)(v41 == 0.0f), 0, 32) & 0x3f800000)));
        }
    }
    return as_f32(v1);
}

void class_1465d3ba0::vf3(struct s_1402d95b0_1 *a2, struct s_1402dca20_2 *a3)
{
    struct s_1402dca20_32 *v1;
    struct s_1402dca20_33 *v2;
    struct s_1402dca20_34 *v3;
    struct s_1402dca20_39 *v4;
    struct s_1402dca20_36 *v5;
    struct s_1402dca20_35 *v6;
    uint32_t v7, v10, v13, v14, v66, v71;
    void *v8, *v15, *v18, *v69, *v70, *v73, *v74;
    uint64_t v9, v11, v16, v68, v72;
    struct s_1402dca20_37 *v12;
    uint32_t v17;
    struct s_1402dca20_38 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v58, v60, v61, v62,
        v64, v67;
    float v53, v54, v55, v56, v57, v59, v63, v65;
    uint8_t local_118[64];

    sub_1402d96d0(((struct class_14647d050 *)(this)), a2, ((struct s_1402d96d0_2 *)(a3)));
    v1 = (struct s_1402dca20_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_1402dca20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402dca20_34 *)a2->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1402dca20_39 *)a2->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1402dca20_36 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v4->f0x20_64)));
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_1402dca20_35 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0x1da56761)   != 0) goto break_b7;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1402dca20_35 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    }
break_b7:
    v10 = v5->f0x48_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = (uint32_t)v11 * v12->f0x8_32;
    sub_1414d56f0(v5, v1->f0x9c_32, 1);
    v17 = v2->f0x5f0_32;
    if (v17 < 0) {
        return;
    }
    v18 = ((char *)(v15)) + v16;
    v19 = (struct s_1402dca20_38 *)sub_144eb3780(*(uint32_u *)(((char *)(v18)) + 156));
    if (v19 == NULL) {
        return;
    }
    if (sub_140ea58b0(v19->f0x8_64, v19->f0xf40_32, (uint32_t)v17) == 0) {
        return;
    }
    sub_14096c770(local_118, ((struct s_1400016d0_33 *)(v18)), (uint32_t)v17, v1, 0);
    v20 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v21 = *(uint128_t *)&local_118[16];
    v22 = *(uint128_t *)local_118;
    v23 = *(uint128_t *)&local_118[32];
    v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v20), *(uint128_u *)&local_118[48]);
    v30 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v31, v_fmul32x4(v30, v24));
    v33 = v_fmuladd32x4(v_fneg32x4(v30), v27, v_fmul32x4(v26, v31));
    v34 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v25, v27));
    v35 = v_shuffle32x4(v_fmul32x4(v32, v23), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rcpps(v37);
    v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
    v41 = v1->f0x54_32;
    v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38) & v_fcmp_une32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v1->f0x58_32;
    v44 = v_fmul32x4(v42, v_shuffle32x4(v40, v39, 0, 4, 1, 5));
    v45 = v_fmul32x4(v42, v_shuffle32x4(v40, v39, 2, 6, 3, 7));
    v46 = v_fmul32x4(v42, v_shuffle32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v47 = v1->f0x50_32;
    v48 = (uint32_t)v29;
    v49 = v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v50 = v_fmuladd32x4(v46, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    if (__builtin_expect(!!(0.5f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53))), 0)) {
        v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v55 = as_f32((uint32_t)sub_144f7b090(v50, v_shuffle32x4(v50, v50, 1, 1, 3, 3)));
    v56 = 3.1415927f + v55;
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
    v61 = sub_144f7b090(v49, v_shuffle32x4(v49, v49, 1, 1, 3, 3));
    v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) <= as_f32((uint32_t)v62)), 0, 32), 0x40490fdb, 0xc0490fdb));
    v64 = fmodf(v63 - as_f32((uint32_t)v61), 6.2831855f);
    v65 = as_f32((uint32_t)v64) - v63;
    v66 = a3->f0x174_32;
    v67 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!(v66 == a3->f0x170_32), 0)) {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v66 > 1 ? v66 >> 1 : 1) + v66);
        v68 = a3->f0x174_32;
    } else {
        v68 = v66;
    }
    v69 = (void *)a3->f0x178_64;
    a3->f0x174_32 = v68 + 1;
    v70 = ((char *)(v69)) + (uint64_t)(uint32_t)v68 * 12;
    *(uint32_u *)v70 = 0x772452c5;
    *(uint32_u *)(((char *)(v70)) + 4) = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v56 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 6.2831855f + v55), insert128(0x40490fdb, as_u32(v56), 0, 32), v60), v60);
    *(uint8_t *)(((char *)(v70)) + 8) = 0;
    v71 = a3->f0x174_32;
    if (__builtin_expect(!!(v71 == a3->f0x170_32), 0)) {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v71 > 1 ? v71 >> 1 : 1) + v71);
        v72 = a3->f0x174_32;
    } else {
        v72 = v71;
    }
    v73 = (void *)a3->f0x178_64;
    a3->f0x174_32 = v72 + 1;
    v74 = ((char *)(v73)) + (uint64_t)(uint32_t)v72 * 12;
    *(uint32_u *)v74 = 0x6f50198b;
    *(uint32_u *)(((char *)(v74)) + 4) = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) <= 3.1415927f), 0, 32), v62, v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32)));
    *(uint8_t *)(((char *)(v74)) + 8) = 0;
    return;
}

void sub_1402dcf90(struct s_1402dcf90_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct class_14647f460 *class_14647f460::ctor(void *a2, struct class_14647fac0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    struct s_1402dcff0_32 *v1;
    struct s_14020efb0_0 *v2, *v3;
    uint64_t v4, v5, v8;
    void *v6, *v7, *v9;
    uint64_t local_38;

    ((struct class_146481530 *)((struct class_146481530 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_14647f460_vtbl *)((void *)&g_14647f460));
    this->f0xd0_64 = 0;
    v1 = (struct s_1402dcff0_32 *)this->f0xc8_64;
    if (__builtin_expect(!!((uint8_t)VCALL(v1, 5)(v1, 0xacbda95a)   == 0), 1)) {
        return this;
    }
    if (__builtin_expect(!!(v1->f0xb8_64 != 0), 0)) {
        if (this->f0xc0_64 == 0) {
            sub_143633200(&local_38, a4, a3, ((char *)((void *)v1)) + 184);
            v2 = (struct s_14020efb0_0 *)this->f0xc0_64;
            v3 = (struct s_14020efb0_0 *)local_38;
            if (v2 != v3) {
                this->f0xc0_64 = (uint64_t)v3;
                sub_14203b310(v2);
                v3 = NULL;
            }
            sub_14203b310(v3);
        } else {
            v4 = ((uint64_t)(sub_141bb1210(a4)));
            sub_1408060d0(((struct s_14020f700_0 *)(this->f0xc0_64 + 128)), ((struct s_140653e50_1 *)(v1->f0xb8_64)), ((void *)(v4)));
        }
    }
    if (v1->f0xc0_64 == 0) {
        return this;
    }
    v5 = ((uint64_t)(sub_141bb1210(a4)));
    v6 = (void *)v1->f0xc0_64;
    v7 = (void *)VCALL(v6, 1)(v6, v5);
    if (v7 != NULL) {
        v8 = VCALL(v7, 3)(v7);
        v9 = (void *)this->f0xd0_64;
        if (v9 != NULL) {
            VCALL(v9, 3)(v9, 1);
        }
        this->f0xd0_64 = v8;
    }
    return this;
}

struct class_146481530 *class_146481530::ctor(uint64_t a2, struct class_14647fac0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor_2(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_146481530_vtbl *)((void *)&g_146481530));
    this->f0xc8_64 = a2;
    return this;
}

uint128_t sub_1402dd170(void *a1, struct s_14096d100_0 *a2, uint32_t a3, struct s_14096d100_1 *a4)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_14096d100(a2, a4, &local_48, &local_38, a3, 2);
    v1 = local_48;
    local_68 = local_38;
    local_58 = v1;
    return sub_140970570(a1, a2, ((struct s_140005a50_0 *)(&local_58)), ((struct s_140006c10_32 *)(&local_68)));
}
