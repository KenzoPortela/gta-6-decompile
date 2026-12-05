#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140524a00.h"
#include "unsorted/14000f7b0.h"
#include "unsorted/140077f80.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1443aba50.h"
#include "unsorted/144e626e0.h"
#include "unsorted/144ee79d0.h"
#include "unsorted/144fc6c10.h"
#include "unsorted/1450f29f0.h"
#include "unsorted/14512da80.h"
#include "unsorted/145647140.h"

int32_t sub_140524a00(struct s_140524a00_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    struct s_140524a00_32 *r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v6, v10, v19, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32, v35, v38, v40, v49, v50,
        v62, v64, v66, v70, v73, v76, v77, v78, v80, v84, v89, v93, v96, v97, v98, v100, v102, v105, v106,
        v107, v109, v112, v113, v114, v118, v122, v125, v128, v130, v135, v136, v137, v139, v144, v163,
        v165, v166, v173, v174, v176, v178, v183, v186, v198, v223, v225, v233;
    float v2, v3, v8, v12, v13, v14, v15, v18, v33, v36, v37, v48, v52, v53, v54, v57, v68, v69, v83,
        v90, v108, v119, v120, v126, v227, v228, v234, v235, v236;
    uint8_t v4, v74, v75;
    int64_t v5;
    uint32_t v7, v34, v42, v43, v44, v45, v46, v55, v58, v59, v60, v95, v111, v121, v123, v124, v129,
        v138, v229;
    void *v9, *v11, *v25, *v51, *v72, *v85, *v86, *v99, *v101, *v132, *v133, *v232, *v241, *v242, *v245,
        *v246, *v248, *v250, *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276,
        *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v288, *v289, *v290,
        *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304,
        *v305, *v306, *v307, *v320, *v322, *v324, *v326, *v328, *v330, *v332, *v334, *v336, *v338, *v340,
        *v342, *v344, *v346, *v348, *v350, *v352, *v354, *v356, *v358, *v360, *v362, *v364, *v366, *v367,
        *v368, *v370, *v371, *v372, *v374;
    uint128_t v16, v17, v63, v71, v87, v103, v127, v145, v146, v151, v156, v157, v158, v159, v167, v168,
        v169, v170, v171, v172, v182, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v214, v215, v216, v217, v224,
        v309, v310, v311, v312;
    struct s_140524a00_32 *v23, *v39, *v56, *v61, *v67, *v79, *v88, *v94, *v104, *v110, *v231;
    struct s_140524a00_35 *v24, *v65, *v117, *v226;
    bool v41, v92;
    int32_t v47, v81;
    struct s_140524a00_0 *v82, *v115, *v116, *v131, *v134;
    uint16_t v91, v230;
    v256_t v140, v141, v142, v143, v147, v148, v149, v150, v152, v153, v154, v155, v160, v161, v162, v164,
        v175, v177, v179, v180, v181, v184, v185, v199, v211, v212, v213, v218, v219, v220, v221, v222,
        v237, v238, v239, v240, v243, v244, v247, v249, v251, v308, v313, v314, v315, v316, v317, v318,
        v319, v321, v323, v325, v327, v329, v331, v333, v335, v337, v339, v341, v343, v345, v347, v349,
        v351, v353, v355, v357, v359, v361, v363, v365, v369, v373;
    uint8_t local_2f8[528];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = (uint64_t)r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)local_2f8 & 0xffffffffffffff80;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = a1->f0xc9_8;
    v5 = a4;
    v6 = v1 + 176;
    *(uint64_u *)v6 = a2;
    if (v4 == 0) {
        v7 = a1->f0xb0_32;
        v8 = a1->f0xac_f32;
    } else {
        v9 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4));
        v10 = VCALL(v9, 11)(v9);
        v11 = (void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4);
        v12 = (float)(int32_t)(uint32_t)*(uint16_u *)(v11 + 38);
        v13 = v12 * v3;
        v14 = (float)(int64_t)(uint64_t)(uint32_t)v10;
        if (f32_fma(v12, f32_fma(v2, 256.0f, v3), (float)(int32_t)sub_144ee89c0(*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28))) + as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(4.0f, v13) * 10.0f)) >= v14) {
            *(uint32_u *)(v11 + 28) = f32_to_i64_trunc(f32_round_floor(v13));
        }
        a1->f0xb0_32 = a4;
        a1->f0xac_f32 = v3;
        v7 = v5;
        v8 = v3;
    }
    if (a7 == 0) {
        v15 = v3 + (float)v5 - (v8 + (float)(int64_t)(uint64_t)v7);
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -0.05f), u128(0xb94ccccdb94ccccd, 0xb94ccccdb94ccccd), insert128(0x3d4ccccd, as_u32(f32_min_x86(0.05f, v15) * 0.00390625f), 0, 32));
        v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v2), 0, 32);
    } else {
        v18 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
        v17 = insert128(0x3f800000, as_u32(v18), 0, 32);
    }
    __chkstk();
    v19 = v1 - 1536;
    v20 = v1 + 120;
    *(uint64_u *)v20 = v19;
    sub_14512e470(v19, 1536);
    if (a1->f0xc7_8 != 1) {
        return 0;
    }
    if (!(as_f32((uint32_t)v17) > 0.0f)) {
        return 0;
    }
    __chkstk();
    v21 = v1 - 3840;
    v22 = v1 + 152;
    *(uint64_u *)v22 = v21;
    v23 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4));
    v24 = *(ptr_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4));
    v25 = (void *)v23->f0x0_64;
    v26 = v1 + 104;
    *(ptr_u *)v26 = v23;
    VTCALL(v25, 5)(v23);
    if (v24 != NULL) {
        VCALL(v24, 5)(v24);
    }
    v27 = v1 + 136;
    *(ptr_u *)v27 = v24;
    v28 = v1 + 112;
    *(ptr_u *)v28 = a1;
    v29 = v1 + 172;
    *(uint32_u *)v29 = a3;
    v30 = v1 + 144;
    *(ptr_u *)v30 = (void *)a1 + 180;
    v31 = v1 + 160;
    *(ptr_u *)v31 = (void *)a1 + 240;
    v32 = v1 + 240;
    *(uint64_u *)v32 = *(uint64_u *)v20 + 4;
    v33 = 1.0f / as_f32((uint32_t)v17);
    v34 = 0;
    v35 = 0;
    for (;;) {
        v36 = a1->f0xac_f32;
        if (v34 == 10) {
            v37 = as_f32((uint32_t)a3);
            break;
        }
        v38 = v1 + 128;
        *(uint64_u *)v38 = v35;
        if (!(0.05f > v36)) {
            r14 = NULL;
        } else {
            r14 = (struct s_140524a00_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 36) == 0));
        }
        sub_1450f29f0(a1, (uint8_t)(uint64_t)r14);
        v39 = *(ptr_u *)v26;
        v40 = VCALL(v39, 11)(v39);
        v36 = a1->f0xac_f32;
        v35 = *(uint64_u *)v38;
        v41 = (uint8_t)(uint64_t)r14 == 0;
        v42 = v41 ? 256 : (uint32_t)f32_to_i64_trunc(f32_round_ceil(v33 * (0.05f - v36)));
        v43 = 256 - (uint32_t)v35;
        v44 = f32_to_i64_trunc(f32_round_ceil(v33 * (a1->f0xf4_f32 - v36)));
        v45 = v43 >= v44 ? v44 : v43;
        v46 = v42 < v45 ? v42 : v45;
        if (v46 == 0) {
            v37 = as_f32((uint32_t)a3);
            break;
        }
        if ((uint32_t)v40 == 0) {
            v47 = v46 + (uint32_t)v35;
            v48 = f32_fma(as_f32((uint32_t)v17), (float)v47, v36);
            v35 = (uint32_t)v47;
            a1->f0xac_f32 = v48;
        } else {
            v49 = a1->f0xc3_8;
            v50 = v1 + 100;
            *(uint32_u *)v50 = v34;
            v51 = (void *)a1 + ((uint32_t)(v49 * 3) << 4);
            v52 = (float)(int32_t)(uint32_t)*(uint16_u *)(v51 + 38);
            if (*(uint16_u *)(v51 + 36) == 0) {
                v53 = v36;
                v54 = v52;
            } else {
                v55 = (uint32_t)sub_144ee89c0(*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28));
                if ((uint32_t)v40 < v55) {
                    v53 = v36;
                    v54 = v52;
                    v40 = (uint32_t)v40;
                } else {
                    v56 = *(ptr_u *)v26;
                    VCALL(v56, 10)(v56, v55, v35);
                    v40 = VCALL(v56, 11)(v56);
                    v49 = a1->f0xc3_8;
                    v53 = a1->f0xac_f32;
                    v54 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)(v49 * 3) << 4) + 38);
                }
                v35 = *(uint64_u *)v38;
                *(uint16_u *)((void *)a1 + ((uint32_t)(v49 * 3) << 4) + 36) = 0;
            }
            v57 = v53 * v54;
            v58 = f32_to_i64_trunc(f32_round_floor(v57));
            v59 = *(uint32_u *)((void *)a1 + ((uint32_t)(v49 * 3) << 4) + 28);
            v60 = v58 - v59;
            if (v58 > v59) {
                v61 = *(ptr_u *)v26;
                VCALL(v61, 10)(v61, v60 < (uint32_t)v40 ? v60 : (uint32_t)v40);
                v62 = (uint64_t)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 28;
                *(uint32_u *)v62 = *(uint32_u *)v62 + v60;
                v40 = VCALL(v61, 11)(v61);
                v35 = *(uint64_u *)v38;
            }
            if (!(as_f32((uint32_t)a3) > 0.0f)) {
                if (!(a1->f0xa8_f32 > 0.0f)) {
                    v63 = a1->f0xac_32;
                    if (!v41) {
                        v64 = a1->f0xc4_8;
                        v65 = *(ptr_u *)v27;
                        *(uint32_u *)(v21 - 8) = v46;
                        *(uint32_u *)(v21 - 16) = v17;
                        sub_144e626e0(a1, v65, v64, v63, __unset(stack_28), __unset(stack_30));
                        v63 = a1->f0xac_32;
                    }
                    v34 = *(uint32_u *)v50;
                    v66 = a1->f0xc3_8;
                    v67 = *(ptr_u *)v26;
                    *(uint32_u *)(v21 - 8) = v46;
                    *(uint32_u *)(v21 - 16) = v17;
                    sub_144e626e0(a1, v67, v66, v63, __unset(stack_28), __unset(stack_30));
                    v68 = f32_fma(as_f32((uint32_t)v17), (float)(int32_t)v46, a1->f0xac_f32);
                    v35 = (uint32_t)*(uint64_u *)v38 + v46;
                    a1->f0xac_f32 = v68;
                    goto L_b33;
                }
            }
            v69 = as_f32((uint32_t)v17) * v52;
            v70 = (uint32_t)v35;
            v71 = ~insert128(v17, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v69)), 0, 32);
            if (v41) {
                v72 = *(ptr_u *)v20;
                v73 = v70 << 2;
                r14 = v72 + v73;
                v74 = 1;
                v75 = (uint32_t)v40 != 0;
                if ((uint32_t)v40 == 0) {
                    v76 = v46;
                } else if (((uint32_t)(uint64_t)r14 & 0x1c) == 0) {
                    v76 = v46;
                } else {
                    v77 = v46;
                    v78 = *(uint64_u *)v32 + v73;
                    for (;;) {
                        v79 = *(ptr_u *)v26;
                        v80 = *(uint64_u *)v22;
                        VCALL(v79, 9)(v79, v80, 2);
                        v81 = *(int16_u *)v80;
                        v82 = *(ptr_u *)v28;
                        v83 = 3.051851e-5f * f32_round_trunc(f32_fma(v57 - (float)(int64_t)(uint64_t)v58, (float)(*(int16_u *)(v80 + 2) - v81), (float)v81));
                        r14->f0x0_f32 = v83;
                        v84 = v82->f0xc3_8;
                        if ((*(uint8_t *)((void *)v82 + ((uint32_t)(v84 * 3) << 4) + 40) & 0x10) != 0) {
                            v85 = *(ptr_u *)v30;
                            r14->f0x0_f32 = v83 * *(float_u *)v85;
                        } else if (v82->f0x116_8 == 1) {
                            v86 = *(ptr_u *)v31;
                            r14->f0x0_f32 = v83 * *(float_u *)v86;
                        }
                        v87 = v82->f0xac_32;
                        v88 = *(ptr_u *)v26;
                        *(uint32_u *)(v21 - 16) = v17;
                        *(uint32_u *)(v21 - 8) = 1;
                        sub_144e626e0(v82, v88, v84, v87, __unset(stack_28), __unset(stack_30));
                        v89 = VCALL(v88, 11)(v88);
                        v90 = as_f32((uint32_t)v17) + v82->f0xac_f32;
                        v76 = (uint32_t)(v77 - 1);
                        v35 = v70 + 1;
                        v82->f0xac_f32 = v90;
                        v91 = *(uint16_u *)((void *)v82 + ((uint32_t)((uint64_t)v82->f0xc3_8 * 3) << 4) + 38);
                        v92 = (uint32_t)v77 != 1;
                        v74 = v92;
                        r14 = (void *)r14 + 4;
                        v57 = v90 * (float)(int32_t)(uint32_t)v91;
                        v58 = f32_to_i64_trunc(f32_round_floor(v57));
                        v75 = (uint32_t)v89 != 0;
                        if ((uint32_t)v89 == 0 || v70 > 254 || ((uint32_t)v78 & 0x1c) == 0) break;
                        if (!v92) break;
                        v77 = v76;
                        v70 = v35;
                        v78 = v78 + 4;
                    }
                }
                if (v75 == 0 || v74 == 0) {
                    a1 = *(ptr_u *)v28;
                    v34 = *(uint32_u *)v50;
                } else {
                    v93 = *(uint64_u *)v22;
                    sub_14512e470(v93, 2304);
                    v94 = *(ptr_u *)v26;
                    v95 = (uint32_t)VCALL(v94, 9)(v94, v93, (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v71) * (float)(int32_t)(v76 + 10))) + 2);
                    v96 = v21 - 8;
                    *(float_u *)v96 = v57 - (float)(int64_t)(uint64_t)v58;
                    v97 = v21 - 16;
                    *(uint32_u *)v97 = v76;
                    sub_144fc76c0(v71, r14, v93, v95 > 1023 ? 1024 : v95, __unset(stack_28), __unset(stack_30));
                    a1 = *(ptr_u *)v28;
                    v98 = a1->f0xc3_8;
                    if ((*(uint8_t *)((void *)a1 + ((uint32_t)(v98 * 3) << 4) + 40) & 0x10) != 0) {
                        v99 = *(ptr_u *)v30;
                        ((void (*)(FD_ANYARGS))sub_1443ad240)(r14, (uint32_t)v76, *(uint32_u *)v99,   &v100);
                        v98 = (v100 & 0xffffffffffffff00) | a1->f0xc3_8;
                    } else if (a1->f0x116_8 == 1) {
                        v101 = *(ptr_u *)v31;
                        ((void (*)(FD_ANYARGS))sub_1443ad240)(r14, (uint32_t)v76, *(uint32_u *)v101,   &v102);
                        v98 = (v102 & 0xffffffffffffff00) | a1->f0xc3_8;
                    }
                    v103 = a1->f0xac_32;
                    v104 = *(ptr_u *)v26;
                    *(uint32_u *)v96 = v76;
                    *(uint32_u *)v97 = v17;
                    sub_144e626e0(a1, v104, (uint8_t)v98, v103, __unset(stack_28), __unset(stack_30));
                    v34 = *(uint32_u *)v50;
                    a1->f0xac_f32 = f32_fma(as_f32((uint32_t)v17), (float)(int32_t)v76, a1->f0xac_f32);
                    v35 = (uint32_t)v35 + (uint32_t)v76;
                }
            } else {
                v105 = (uint32_t)(((uint64_t)v46 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v106 = (v21 - v105) & 0xffffffffffffffe0;
                __chkstk();
                v21 = (v106 - v105) & 0xffffffffffffffe0;
                v107 = v1 + 248;
                *(uint64_u *)v107 = v21;
                v108 = (float)(int32_t)(v46 + 10);
                v109 = *(uint64_u *)v22;
                sub_14512e470(v109, 2304);
                v110 = *(ptr_u *)v26;
                v111 = (uint32_t)VCALL(v110, 9)(v110, v109, (uint32_t)f32_to_i64_trunc(f32_round_ceil(v108 * as_f32((uint32_t)v71))) + 2);
                v112 = v21 - 8;
                *(float_u *)v112 = v57 - (float)(int64_t)(uint64_t)v58;
                v113 = v21 - 16;
                *(uint32_u *)v113 = v46;
                v114 = v1 + 184;
                *(uint64_u *)v114 = v106;
                sub_144fc76c0(v71, v106, v109, v111 > 1023 ? 1024 : v111, __unset(stack_28), __unset(stack_30));
                v115 = *(ptr_u *)v28;
                if ((*(uint8_t *)((void *)v115 + ((uint32_t)((uint64_t)v115->f0xc3_8 * 3) << 4) + 40) & 0x10) != 0) {
                    sub_1443ad240(*(uint64_u *)v114, v46, *(uint32_u *)*(uint64_u *)v30);
                }
                v116 = *(ptr_u *)v28;
                v117 = *(ptr_u *)v27;
                v118 = v116->f0xc4_8;
                v119 = v116->f0xac_f32 + v116->f0xf4_f32;
                v120 = v119 * (float)(int32_t)(uint32_t)*(uint16_u *)((void *)v116 + ((uint32_t)(v118 * 3) << 4) + 38);
                v121 = f32_to_i64_trunc(f32_round_floor(v120));
                if (v117 != NULL) {
                    v122 = VCALL(v117, 11)(v117, v119);
                    v118 = v116->f0xc4_8;
                    v123 = *(uint32_u *)((void *)v116 + ((uint32_t)(v118 * 3) << 4) + 28);
                    v124 = v121 - v123;
                    if (v121 > v123) {
                        VCALL(v117, 10)(v117, v124 < (uint32_t)v122 ? v124 : (uint32_t)v122);
                        v125 = (uint64_t)v116 + ((uint32_t)((uint64_t)v116->f0xc4_8 * 3) << 4) + 28;
                        *(uint32_u *)v125 = *(uint32_u *)v125 + v124;
                        VCALL(v117, 11)(v117);
                        v118 = v116->f0xc4_8;
                    }
                }
                v126 = as_f32((uint32_t)v17) * (float)(int32_t)(uint32_t)*(uint16_u *)((void *)v116 + ((uint32_t)(v118 * 3) << 4) + 38);
                v127 = ~insert128(v17, (uint32_t)-(int32_t)(v126 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v126)), 0, 32);
                v128 = *(uint64_u *)v22;
                sub_14512e470(v128, 2304);
                v129 = (uint32_t)VCALL(v117, 9)(v117, v128, (uint32_t)f32_to_i64_trunc(f32_round_ceil(v108 * as_f32((uint32_t)v127))) + 2);
                v130 = *(uint64_u *)v107;
                *(float_u *)v112 = v120 - (float)(int64_t)(uint64_t)v121;
                *(uint32_u *)v113 = v46;
                sub_144fc76c0(v127, v130, v128, v129 > 1023 ? 1024 : v129, __unset(stack_28), __unset(stack_30));
                v131 = *(ptr_u *)v28;
                if ((*(uint8_t *)((void *)v131 + ((uint32_t)((uint64_t)v131->f0xc4_8 * 3) << 4) + 40) & 0x10) != 0) {
                    v132 = *(ptr_u *)v30;
                    sub_1443ad240(v130, v46, *(uint32_u *)v132);
                } else if (*(uint8_t *)(*(uint64_u *)v28 + 278) == 1) {
                    v133 = *(ptr_u *)v31;
                    sub_1443ad240(v130, v46, *(uint32_u *)v133);
                }
                v134 = *(ptr_u *)v28;
                v135 = *(uint64_u *)v114;
                v136 = (uint64_t)v46 - 1;
                v137 = (v46 + 7) & 0x3f8;
                v138 = v134->f0xac_32;
                v139 = *(uint64_u *)v20 + (v70 << 2);
                if (v134->f0x90_32 != 1) {
                    v140 = zext256_32((uint32_t)v17);
                    v141 = v_fmul32x8(v_shuffle32x8(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617cc60);
                    v142 = concat256_128(__clobbered_ymm15h, 0);
                    v143 = zext256_32(as_u32(as_f32((uint32_t)v17) * 8.0f));
                    v144 = 0;
                    v145 = trunc128_256(v141);
                    v146 = extract128_256(v141, 128);
                    do {
                        v147 = v_shuffle64x4(zext256_64(v144), zext256_64(v144), 0, 0, 0, 0);
                        v148 = xor256(v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v149 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)));
                        v150 = xor256(v_eq32x8(v142, v142), v_shuffle64x4(v149, v149, 0, 2, 1, 3));
                        v151 = ((uint128_t)v_truncsats32to16x4(extract128_256(v150, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v150));
                        v152 = concat256_128(v146, v145);
                        v153 = v_fadd32x8(v152, v_shuffle32x8(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0));
                        v154 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), v_fadd32x8(v_shuffle32x8(zext256_32(v138), zext256_32(v138), 0, 0, 0, 0, 0, 0, 0, 0), v152));
                        v155 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v151, v151, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=read",   v144,   v130,   trunc128_256(v155),   extract128_256(v155, 128),   &v156,   &v157);
                        __unknown("unlifted vmaskmovps mem=read",   v144,   v135,   trunc128_256(v155),   extract128_256(v155, 128),   &v158,   &v159);
                        v160 = concat256_128(v156, v157);
                        v161 = v_fmuladd32x8(and256(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v154), v_fcmp_uge32x8(v154, v256(0, 0, 0, 0))), v_fsub32x8(concat256_128(v158, v159), v160), v160);
                        __unknown("unlifted vmaskmovps mem=rw",   v144,   v139,   trunc128_256(v155),   trunc128_256(v161),   extract128_256(v155, 128),   extract128_256(v161, 128));
                        v144 = v144 + 8;
                        v145 = trunc128_256(v153);
                        v146 = extract128_256(v153, 128);
                    } while (v137 != v144);
                } else {
                    v162 = *(v256_t *)&g_145f43780;
                    v163 = v1 + 352;
                    *(v256_t *)v163 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
                    v164 = zext256_32((uint32_t)v17);
                    v165 = v1 + 320;
                    *(v256_t *)v165 = v_shuffle32x8(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0);
                    v166 = v1 + 288;
                    *(v256_t *)v166 = v_shuffle32x8(zext256_32(v138), zext256_32(v138), 0, 0, 0, 0, 0, 0, 0, 0);
                    v167 = trunc128_256(v162);
                    v168 = extract128_256(v162, 128);
                    v169 = u128(0x300000002, 0x100000000);
                    v170 = u128(0x700000006, 0x500000004);
                    v171 = u128(0x5, 0x4);
                    v172 = u128(0x7, 0x6);
                    v173 = 0;
                    do {
                        v174 = v1 + 256;
                        *(v256_t *)v174 = concat256_128(v168, v167);
                        v175 = concat256_128(v170, v169);
                        v176 = v1 + 448;
                        *(v256_t *)v176 = v175;
                        v177 = concat256_128(v172, v171);
                        v178 = v1 + 480;
                        *(v256_t *)v178 = v177;
                        v179 = xor256(*(v256_u *)v163, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v180 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v179)), v_truncsats32to16x8(v_sgt64x4(xor256(*(v256_u *)v174, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v179)));
                        v181 = xor256(v_shuffle64x4(v180, v180, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                        v182 = ((uint128_t)v_truncsats32to16x4(extract128_256(v181, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v181));
                        v183 = v1 + 416;
                        *(v256_t *)v183 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v182, v182, 0, 2, 1, 3)), 31);
                        v184 = v_fmul32x8(v_fmuladd32x8(v_fadd32x8(v_shuffle16x16(v175, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v175, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), *(v256_u *)v165, *(v256_t *)v166), v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000));
                        v185 = and256(v_fcmp_uge32x8(v184, *(v256_u *)&g_145f437e0), v_fmul32x8(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v184), v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                        v186 = v1 + 192;
                        *(v256_t *)v186 = v185;
                        v187 = sinf(extract128_256(v185, 128));
                        v188 = v_shuffle32x4(v187, as_u128(sinf(v_shuffle32x4(extract128_256(v185, 128), extract128_256(v185, 128), 1, 1, 7, 7))), 0, 4, 2, 3);
                        v189 = v_shuffle32x4(v188, as_u128(sinf(v_shuffle32x4(extract128_256(v185, 128), extract128_256(v185, 128), 2, 3, 4, 5))), 0, 1, 4, 3);
                        v190 = v_shuffle32x4(v189, as_u128(sinf(v_shuffle32x4(extract128_256(v185, 128), extract128_256(v185, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                        v191 = sinf(trunc128_256(*(v256_t *)v186));
                        v192 = *(uint128_u *)v186;
                        v193 = v_shuffle32x4(v191, as_u128(sinf(v_shuffle32x4(v192, v192, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v194 = *(uint128_u *)v186;
                        v195 = v_shuffle32x4(v193, as_u128(sinf(v_shuffle32x4(v194, v194, 2, 3, 0, 1))), 0, 1, 4, 3);
                        v196 = *(uint128_u *)v186;
                        v197 = sinf(v_shuffle32x4(v196, v196, 3, 3, 3, 3));
                        v198 = v1 + 384;
                        *(v256_t *)v198 = concat256_128(v190, v_shuffle32x4(v195, v197, 0, 1, 2, 4));
                        v199 = v_fsub32x8(v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(v256_u *)v186);
                        *(v256_t *)v186 = v199;
                        v200 = sinf(extract128_256(v199, 128));
                        v201 = v_shuffle32x4(v200, as_u128(sinf(v_shuffle32x4(extract128_256(v199, 128), extract128_256(v199, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
                        v202 = v_shuffle32x4(v201, as_u128(sinf(v_shuffle64x2(extract128_256(v199, 128), extract128_256(v199, 128), 1, 2))), 0, 1, 4, 3);
                        v203 = v_shuffle32x4(v202, as_u128(sinf(v_shuffle32x4(extract128_256(v199, 128), extract128_256(v199, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                        v204 = sinf(trunc128_256(*(v256_t *)v186));
                        v205 = *(uint128_u *)v186;
                        v206 = v_shuffle32x4(v204, as_u128(sinf(v_shuffle32x4(v205, v205, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v207 = *(uint128_u *)v186;
                        v208 = v_shuffle32x4(v206, as_u128(sinf(v_shuffle64x2(v207, v207, 1, 0))), 0, 1, 4, 3);
                        v209 = *(uint128_u *)v186;
                        v210 = sinf(v_shuffle32x4(v209, v209, 3, 3, 3, 3));
                        v211 = *(v256_t *)v176;
                        v212 = *(v256_t *)v178;
                        v213 = *(v256_t *)v183;
                        __unknown("unlifted vmaskmovps mem=read",   v135,   v173,   trunc128_256(v213),   extract128_256(v213, 128),   &v214,   &v215);
                        __unknown("unlifted vmaskmovps mem=read",   v173,   v130,   trunc128_256(v213),   extract128_256(v213, 128),   &v216,   &v217);
                        v218 = v_fmuladd32x8(concat256_128(v203, v_shuffle32x4(v208, v210, 0, 1, 2, 4)), concat256_128(v216, v217), v_fmul32x8(concat256_128(v214, v215), *(v256_u *)v198));
                        v219 = *(v256_t *)v174;
                        __unknown("unlifted vmaskmovps mem=rw",   v173,   v139,   trunc128_256(v218),   trunc128_256(v213),   extract128_256(v218, 128),   extract128_256(v213, 128));
                        v173 = v173 + 8;
                        v220 = v_add64x4(v219, v256(0x8, 0x8, 0x8, 0x8));
                        v221 = v_add64x4(v212, v256(0x8, 0x8, 0x8, 0x8));
                        v222 = v_add32x8(v211, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                        v167 = trunc128_256(v220);
                        v168 = extract128_256(v220, 128);
                        v169 = trunc128_256(v222);
                        v170 = extract128_256(v222, 128);
                        v171 = trunc128_256(v221);
                        v172 = extract128_256(v221, 128);
                    } while (v137 != v173);
                }
                a1 = *(ptr_u *)v28;
                v223 = a1->f0xc3_8;
                r14 = *(ptr_u *)v26;
                *(uint32_u *)v112 = v46;
                *(uint32_u *)v113 = v17;
                sub_144e626e0(a1, r14, v223, v138, __unset(stack_28), __unset(stack_30));
                v224 = a1->f0xac_32;
                v225 = a1->f0xc4_8;
                v226 = *(ptr_u *)v27;
                *(uint32_u *)v112 = v46;
                *(uint32_u *)v113 = v17;
                sub_144e626e0(a1, v226, v225, v224, __unset(stack_28), __unset(stack_30));
                v35 = (uint32_t)*(uint64_u *)v38 + v46;
                a1->f0xac_f32 = f32_fma(as_f32((uint32_t)v17), (float)(int32_t)v46, a1->f0xac_f32);
                VCALL(r14, 11)(r14);
                VCALL(v226, 11)(v226);
                v34 = *(uint32_u *)v50;
                a3 = *(uint32_u *)v29;
            }
        }
    L_b33:
        v227 = a1->f0xac_f32;
        v228 = a1->f0xf4_f32;
        if (!(v227 >= v228)) goto continue_b38;
        a1->f0xac_f32 = v227 - v228;
        a1->f0xb0_32 = a1->f0xb0_32 + 1;
        sub_140078fe0(a1);
        v229 = (uint64_t)a1->f0xc3_8 * 3;
        if (a7 != 0) {
            v230 = *(uint16_u *)((void *)a1 + (v229 << 4) + 38);
            if (v230 != 0) {
                v17 = insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)v230), 0, 32);
            }
        }
        v231 = *(ptr_u *)((void *)a1 + (v229 << 4));
        *(uint64_u *)v27 = *(uint64_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4));
        v232 = (void *)v231->f0x0_64;
        *(ptr_u *)v26 = v231;
        VTCALL(v232, 5)(v231);
    continue_b38:
        if ((uint32_t)v35 >= 256) {
            v36 = a1->f0xac_f32;
            v37 = as_f32((uint32_t)a3);
            break;
        }
        v34 = v34 + 1;
    }
    if (!(0.05f > v36)) {
        v233 = 0;
    } else {
        v233 = *(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 36) == 0;
    }
    sub_1450f29f0(a1, v233);
    if ((uint32_t)v35 == 0) {
        return 0;
    }
    v234 = a1->f0xa8_f32;
    if (!(v37 > 0.0f) && !(v234 > 0.0f)) {
        a1->f0xa8_f32 = v37;
        return v35;
    }
    v235 = v234 * 0.707946f;
    v236 = v37 * 0.707946f;
    v237 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v235 < 0.0f) & as_u32(f32_min_x86(1.0f, v235)));
    v238 = v_shuffle32x8(v237, v237, 0, 0, 0, 0, 0, 0, 0, 0);
    v239 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v236 < 0.0f) & as_u32(f32_min_x86(1.0f, v236)));
    v240 = v_shuffle32x8(v239, v239, 0, 0, 0, 0, 0, 0, 0, 0);
    if (eq1_256(and256(v_fcmp_une32x8(v238, v240), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        v241 = *(ptr_u *)v6;
        v242 = *(ptr_u *)v20;
        v243 = *(v256_t *)v241;
        v244 = *(v256_t *)v242;
        if (eq1_256(and256(v_fcmp_une32x8(v240, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            *(v256_t *)v241 = v_fadd32x8(v243, v244);
            v245 = v241 + 32;
            v246 = v241 + 64;
            v247 = *(v256_t *)v246;
            v248 = v241 + 96;
            v249 = *(v256_t *)v248;
            v250 = v241 + 128;
            v251 = *(v256_t *)v250;
            *(v256_t *)v245 = v_fadd32x8(*(v256_t *)v245, *(v256_u *)(v242 + 32));
            *(v256_t *)v246 = v_fadd32x8(v247, *(v256_u *)(v242 + 64));
            *(v256_t *)v248 = v_fadd32x8(v249, *(v256_u *)(v242 + 96));
            *(v256_t *)v250 = v_fadd32x8(v251, *(v256_u *)(v242 + 128));
            v252 = v241 + 160;
            *(v256_t *)v252 = v_fadd32x8(*(v256_t *)v252, *(v256_u *)(v242 + 160));
            v253 = v241 + 192;
            *(v256_t *)v253 = v_fadd32x8(*(v256_t *)v253, *(v256_u *)(v242 + 192));
            v254 = v241 + 224;
            *(v256_t *)v254 = v_fadd32x8(*(v256_t *)v254, *(v256_u *)(v242 + 224));
            v255 = v241 + 256;
            *(v256_t *)v255 = v_fadd32x8(*(v256_t *)v255, *(v256_u *)(v242 + 256));
            v256 = v241 + 288;
            *(v256_t *)v256 = v_fadd32x8(*(v256_t *)v256, *(v256_u *)(v242 + 288));
            v257 = v241 + 320;
            *(v256_t *)v257 = v_fadd32x8(*(v256_t *)v257, *(v256_u *)(v242 + 320));
            v258 = v241 + 352;
            *(v256_t *)v258 = v_fadd32x8(*(v256_t *)v258, *(v256_u *)(v242 + 352));
            v259 = v241 + 384;
            *(v256_t *)v259 = v_fadd32x8(*(v256_t *)v259, *(v256_u *)(v242 + 384));
            v260 = v241 + 416;
            *(v256_t *)v260 = v_fadd32x8(*(v256_t *)v260, *(v256_u *)(v242 + 416));
            v261 = v241 + 448;
            *(v256_t *)v261 = v_fadd32x8(*(v256_t *)v261, *(v256_u *)(v242 + 448));
            v262 = v241 + 480;
            *(v256_t *)v262 = v_fadd32x8(*(v256_t *)v262, *(v256_u *)(v242 + 480));
            v263 = v241 + 512;
            *(v256_t *)v263 = v_fadd32x8(*(v256_t *)v263, *(v256_u *)(v242 + 512));
            v264 = v241 + 544;
            *(v256_t *)v264 = v_fadd32x8(*(v256_t *)v264, *(v256_u *)(v242 + 544));
            v265 = v241 + 576;
            *(v256_t *)v265 = v_fadd32x8(*(v256_t *)v265, *(v256_u *)(v242 + 576));
            v266 = v241 + 608;
            *(v256_t *)v266 = v_fadd32x8(*(v256_t *)v266, *(v256_u *)(v242 + 608));
            v267 = v241 + 640;
            *(v256_t *)v267 = v_fadd32x8(*(v256_t *)v267, *(v256_u *)(v242 + 640));
            v268 = v241 + 672;
            *(v256_t *)v268 = v_fadd32x8(*(v256_t *)v268, *(v256_u *)(v242 + 672));
            v269 = v241 + 704;
            *(v256_t *)v269 = v_fadd32x8(*(v256_t *)v269, *(v256_u *)(v242 + 704));
            v270 = v241 + 736;
            *(v256_t *)v270 = v_fadd32x8(*(v256_t *)v270, *(v256_u *)(v242 + 736));
            v271 = v241 + 768;
            *(v256_t *)v271 = v_fadd32x8(*(v256_t *)v271, *(v256_u *)(v242 + 768));
            v272 = v241 + 800;
            *(v256_t *)v272 = v_fadd32x8(*(v256_t *)v272, *(v256_u *)(v242 + 800));
            v273 = v241 + 832;
            *(v256_t *)v273 = v_fadd32x8(*(v256_t *)v273, *(v256_u *)(v242 + 832));
            v274 = v241 + 864;
            *(v256_t *)v274 = v_fadd32x8(*(v256_t *)v274, *(v256_u *)(v242 + 864));
            v275 = v241 + 896;
            *(v256_t *)v275 = v_fadd32x8(*(v256_t *)v275, *(v256_u *)(v242 + 896));
            v276 = v241 + 928;
            *(v256_t *)v276 = v_fadd32x8(*(v256_t *)v276, *(v256_u *)(v242 + 928));
            v277 = v241 + 960;
            *(v256_t *)v277 = v_fadd32x8(*(v256_t *)v277, *(v256_u *)(v242 + 960));
            v278 = v241 + 992;
            *(v256_t *)v278 = v_fadd32x8(*(v256_t *)v278, *(v256_u *)(v242 + 992));
            a1->f0xa8_f32 = v37;
            return v35;
        }
        *(v256_t *)v241 = v_fmuladd32x8(v240, v244, v243);
        v279 = v241 + 32;
        *(v256_t *)v279 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 32), *(v256_u *)v279);
        v280 = v241 + 64;
        *(v256_t *)v280 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 64), *(v256_u *)v280);
        v281 = v241 + 96;
        *(v256_t *)v281 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 96), *(v256_u *)v281);
        v282 = v241 + 128;
        *(v256_t *)v282 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 128), *(v256_u *)v282);
        v283 = v241 + 160;
        *(v256_t *)v283 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 160), *(v256_u *)v283);
        v284 = v241 + 192;
        *(v256_t *)v284 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 192), *(v256_u *)v284);
        v285 = v241 + 224;
        *(v256_t *)v285 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 224), *(v256_u *)v285);
        v286 = v241 + 256;
        *(v256_t *)v286 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 256), *(v256_u *)v286);
        v287 = v241 + 288;
        *(v256_t *)v287 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 288), *(v256_u *)v287);
        v288 = v241 + 320;
        *(v256_t *)v288 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 320), *(v256_u *)v288);
        v289 = v241 + 352;
        *(v256_t *)v289 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 352), *(v256_u *)v289);
        v290 = v241 + 384;
        *(v256_t *)v290 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 384), *(v256_u *)v290);
        v291 = v241 + 416;
        *(v256_t *)v291 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 416), *(v256_u *)v291);
        v292 = v241 + 448;
        *(v256_t *)v292 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 448), *(v256_u *)v292);
        v293 = v241 + 480;
        *(v256_t *)v293 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 480), *(v256_u *)v293);
        v294 = v241 + 512;
        *(v256_t *)v294 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 512), *(v256_u *)v294);
        v295 = v241 + 544;
        *(v256_t *)v295 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 544), *(v256_u *)v295);
        v296 = v241 + 576;
        *(v256_t *)v296 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 576), *(v256_u *)v296);
        v297 = v241 + 608;
        *(v256_t *)v297 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 608), *(v256_u *)v297);
        v298 = v241 + 640;
        *(v256_t *)v298 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 640), *(v256_u *)v298);
        v299 = v241 + 672;
        *(v256_t *)v299 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 672), *(v256_u *)v299);
        v300 = v241 + 704;
        *(v256_t *)v300 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 704), *(v256_u *)v300);
        v301 = v241 + 736;
        *(v256_t *)v301 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 736), *(v256_u *)v301);
        v302 = v241 + 768;
        *(v256_t *)v302 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 768), *(v256_u *)v302);
        v303 = v241 + 800;
        *(v256_t *)v303 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 800), *(v256_u *)v303);
        v304 = v241 + 832;
        *(v256_t *)v304 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 832), *(v256_u *)v304);
        v305 = v241 + 864;
        *(v256_t *)v305 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 864), *(v256_u *)v305);
        v306 = v241 + 896;
        *(v256_t *)v306 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 896), *(v256_u *)v306);
        v307 = v241 + 928;
        *(v256_t *)v307 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 928), *(v256_u *)v307);
        v308 = v_fmuladd32x8(v240, *(v256_t *)(v242 + 960), *(v256_u *)(v241 + 960));
        v309 = trunc128_256(v308);
        v310 = extract128_256(v308, 128);
        v311 = trunc128_256(v240);
        v312 = extract128_256(v240, 128);
    } else {
        v242 = *(ptr_u *)v20;
        v313 = v_fsub32x8(v240, v238);
        v241 = *(ptr_u *)v6;
        v314 = v_fmuladd32x8(v313, *(v256_t *)&g_14615f3e0, v238);
        v315 = v_fmuladd32x8(v313, *(v256_t *)&g_14615f400, v238);
        v316 = v_fmuladd32x8(v313, *(v256_t *)&g_14615f420, v238);
        v317 = v_fmuladd32x8(v313, *(v256_u *)&g_14615f440, v238);
        v318 = v_fmul32x8(v313, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
        v319 = v_fadd32x8(v314, v318);
        *(v256_t *)v241 = v_fmuladd32x8(v314, *(v256_t *)v242, *(v256_u *)v241);
        v320 = v241 + 32;
        v321 = v_fadd32x8(v315, v318);
        *(v256_t *)v320 = v_fmuladd32x8(v315, *(v256_t *)(v242 + 32), *(v256_u *)v320);
        v322 = v241 + 64;
        v323 = v_fadd32x8(v316, v318);
        *(v256_t *)v322 = v_fmuladd32x8(v316, *(v256_t *)(v242 + 64), *(v256_u *)v322);
        v324 = v241 + 96;
        v325 = v_fadd32x8(v317, v318);
        *(v256_t *)v324 = v_fmuladd32x8(v317, *(v256_t *)(v242 + 96), *(v256_u *)v324);
        v326 = v241 + 128;
        v327 = v_fadd32x8(v319, v318);
        *(v256_t *)v326 = v_fmuladd32x8(v319, *(v256_t *)(v242 + 128), *(v256_u *)v326);
        v328 = v241 + 160;
        v329 = v_fadd32x8(v321, v318);
        *(v256_t *)v328 = v_fmuladd32x8(v321, *(v256_t *)(v242 + 160), *(v256_u *)v328);
        v330 = v241 + 192;
        v331 = v_fadd32x8(v323, v318);
        *(v256_t *)v330 = v_fmuladd32x8(v323, *(v256_t *)(v242 + 192), *(v256_u *)v330);
        v332 = v241 + 224;
        v333 = v_fadd32x8(v325, v318);
        *(v256_t *)v332 = v_fmuladd32x8(v325, *(v256_t *)(v242 + 224), *(v256_u *)v332);
        v334 = v241 + 256;
        v335 = v_fadd32x8(v327, v318);
        *(v256_t *)v334 = v_fmuladd32x8(v327, *(v256_t *)(v242 + 256), *(v256_u *)v334);
        v336 = v241 + 288;
        v337 = v_fadd32x8(v329, v318);
        *(v256_t *)v336 = v_fmuladd32x8(v329, *(v256_t *)(v242 + 288), *(v256_u *)v336);
        v338 = v241 + 320;
        v339 = v_fadd32x8(v331, v318);
        *(v256_t *)v338 = v_fmuladd32x8(v331, *(v256_t *)(v242 + 320), *(v256_u *)v338);
        v340 = v241 + 352;
        v341 = v_fadd32x8(v333, v318);
        *(v256_t *)v340 = v_fmuladd32x8(v333, *(v256_t *)(v242 + 352), *(v256_u *)v340);
        v342 = v241 + 384;
        v343 = v_fadd32x8(v335, v318);
        *(v256_t *)v342 = v_fmuladd32x8(v335, *(v256_t *)(v242 + 384), *(v256_u *)v342);
        v344 = v241 + 416;
        v345 = v_fadd32x8(v337, v318);
        *(v256_t *)v344 = v_fmuladd32x8(v337, *(v256_t *)(v242 + 416), *(v256_u *)v344);
        v346 = v241 + 448;
        v347 = v_fadd32x8(v339, v318);
        *(v256_t *)v346 = v_fmuladd32x8(v339, *(v256_t *)(v242 + 448), *(v256_u *)v346);
        v348 = v241 + 480;
        v349 = v_fadd32x8(v341, v318);
        *(v256_t *)v348 = v_fmuladd32x8(v341, *(v256_t *)(v242 + 480), *(v256_u *)v348);
        v350 = v241 + 512;
        v351 = v_fadd32x8(v343, v318);
        *(v256_t *)v350 = v_fmuladd32x8(v343, *(v256_t *)(v242 + 512), *(v256_u *)v350);
        v352 = v241 + 544;
        v353 = v_fadd32x8(v345, v318);
        *(v256_t *)v352 = v_fmuladd32x8(v345, *(v256_t *)(v242 + 544), *(v256_u *)v352);
        v354 = v241 + 576;
        v355 = v_fadd32x8(v347, v318);
        *(v256_t *)v354 = v_fmuladd32x8(v347, *(v256_t *)(v242 + 576), *(v256_u *)v354);
        v356 = v241 + 608;
        v357 = v_fadd32x8(v349, v318);
        *(v256_t *)v356 = v_fmuladd32x8(v349, *(v256_t *)(v242 + 608), *(v256_u *)v356);
        v358 = v241 + 640;
        v359 = v_fadd32x8(v351, v318);
        *(v256_t *)v358 = v_fmuladd32x8(v351, *(v256_t *)(v242 + 640), *(v256_u *)v358);
        v360 = v241 + 672;
        v361 = v_fadd32x8(v353, v318);
        *(v256_t *)v360 = v_fmuladd32x8(v353, *(v256_t *)(v242 + 672), *(v256_u *)v360);
        v362 = v241 + 704;
        v363 = v_fadd32x8(v355, v318);
        *(v256_t *)v362 = v_fmuladd32x8(v355, *(v256_t *)(v242 + 704), *(v256_u *)v362);
        v364 = v241 + 736;
        v365 = v_fadd32x8(v357, v318);
        *(v256_t *)v364 = v_fmuladd32x8(v357, *(v256_t *)(v242 + 736), *(v256_u *)v364);
        v366 = v241 + 768;
        *(v256_t *)v366 = v_fmuladd32x8(v359, *(v256_t *)(v242 + 768), *(v256_u *)v366);
        v367 = v241 + 800;
        *(v256_t *)v367 = v_fmuladd32x8(v361, *(v256_t *)(v242 + 800), *(v256_u *)v367);
        v368 = v241 + 832;
        v369 = v_fadd32x8(v365, v318);
        *(v256_t *)v368 = v_fmuladd32x8(v363, *(v256_t *)(v242 + 832), *(v256_u *)v368);
        v370 = v241 + 864;
        *(v256_t *)v370 = v_fmuladd32x8(v365, *(v256_t *)(v242 + 864), *(v256_u *)v370);
        v371 = v241 + 896;
        *(v256_t *)v371 = v_fmuladd32x8(v_fadd32x8(v359, v318), *(v256_t *)(v242 + 896), *(v256_u *)v371);
        v372 = v241 + 928;
        *(v256_t *)v372 = v_fmuladd32x8(v_fadd32x8(v361, v318), *(v256_t *)(v242 + 928), *(v256_u *)v372);
        v373 = v_fmuladd32x8(v_fadd32x8(v363, v318), *(v256_t *)(v242 + 960), *(v256_u *)(v241 + 960));
        v309 = trunc128_256(v373);
        v310 = extract128_256(v373, 128);
        v311 = trunc128_256(v369);
        v312 = extract128_256(v369, 128);
    }
    *(v256_t *)(v241 + 960) = concat256_128(v310, v309);
    v374 = v241 + 992;
    *(v256_t *)v374 = v_fmuladd32x8(concat256_128(v312, v311), *(v256_t *)(v242 + 992), *(v256_u *)v374);
    a1->f0xa8_f32 = v37;
    return v35;
}
