#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e44ba0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_142e44ba0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v10, v17, v20, v42, v44, v60, v65, v72, v75, v90, v94, v100, v102, v124, v126,
        v128, v132, v133, v137, v147, v158, v171, v173, v190, v191, v217, v219, v236, v237, v261, v263,
        v280, v281, v306, v308, v325, v326, v363, v365;
    void *v2, *v3, *v11, *v14, *v16, *v35, *v39, *v66, *v69, *v71, *v91, *v97, *v117, *v118, *v129, *v134,
        *v141, *v143, *v145, *v151, *v159, *v162, *v167, *v204, *v205, *v206, *v208, *v211, *v253, *v255,
        *v295, *v298, *v300, *v340, *v345, *v350, *v351, *v352, *v354, *v356, *v357, *v359, *v379;
    int64_t v4, v8, v9, v37, v59, v61, v62, v63, v64, v95, v119;
    uint32_t v7, v12, v13, v34, v38, v57, v58, v67, v68, v89, v96, v116, v120, v121, v122, v123, v125,
        v127, v130, v131, v135, v136, v138, v139, v140, v142, v144, v146, v148, v149, v150, v152, v153,
        v154, v155, v156, v157, v161, v187, v203, v207, v210, v233, v250, v251, v252, v277, v293, v294,
        v296, v297, v322, v339, v341, v342, v343, v344, v346, v347, v348, v349, v353, v358, v378;
    uint8_t v15, v21, v22, v36, v43, v70, v76, v77, v92, v93, v101, v103, v160, v163, v164, v172, v174,
        v175, v209, v212, v218, v220, v221, v254, v256, v262, v264, v265, v299, v301, v307, v309, v310,
        v355, v360, v364;
    float v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v40, v41, v45, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v73, v74, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v98, v99, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v166, v168, v169,
        v170, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v188, v189, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v213, v214, v215, v216, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v234, v235, v238, v239, v240, v242, v243, v244,
        v245, v246, v247, v248, v249, v257, v258, v259, v260, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v278, v279, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v302, v303, v304, v305, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v323, v324, v327, v328, v329, v331, v332, v333, v334, v335, v336, v337, v338, v361, v362, v366,
        v367, v368, v370, v371, v372, v373, v374, v375, v376, v377;
    bool v48, v107, v165, v241, v330, v369;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a4 + 288;
        v3 = a2;
        do {
            local_100 = (uint64_t)a2;
            local_118 = (uint64_t)a1;
            v4 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 2) - 1;
                *(uint64_u *)local_110 = v5 >> 1;
                for (;;) {
                    v6 = v4 - 1;
                    v7 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    if (__builtin_expect(!!(v4 > *(int64_u *)local_110), 0)) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v11 = a1 + (v9 << 3);
                            v12 = *(uint32_u *)(v11 + 4);
                            v13 = *(uint32_u *)(v11 + 8);
                            v14 = v2 + (uint64_t)v12 * 368;
                            v15 = *(uint8_t *)(v14 + 272);
                            v16 = v2 + (uint64_t)v13 * 368;
                            if (*(uint8_t *)(v16 + 272) != v15) {
                                v17 = (v10 & 0xffffffffffffff00) | v15;
                            } else {
                                v18 = *(float_u *)(v16 + 280) - *(float_u *)(v14 + 280);
                                v19 = f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18);
                                v20 = sub_1418806e0(v16);
                                v21 = *(uint8_t *)(v16 + 216);
                                v17 = sub_1418806e0(v14);
                                if (20.0f > v19) {
                                    if (((uint8_t)v20 & (v21 ^ 1)) == 0) {
                                        v22 = (uint8_t)v17 & (*(uint8_t *)(v14 + 216) ^ 1);
                                        if (v22 != 0) {
                                            v17 = (v17 & 0xffffffffffffff00) | v22;
                                        } else {
                                            v23 = *(float_u *)(v14 + 312);
                                            v24 = *(float_u *)(v16 + 312);
                                            v25 = v24 - v23;
                                            v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v23 > v24);
                                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v24, 0.2f * v23))) goto L_b210;
                                        }
                                    }
                                }
                                v26 = *(float_u *)(v16 + 292);
                                v27 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26);
                                v28 = *(float_u *)(v14 + 292);
                                v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28);
                                if (f32_lessgreater(v27, v29)) {
                                    v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v29 > v27);
                                } else if (!f32_unordered(v27, v29)) {
                                    v30 = *(float_u *)(v16 + 296);
                                    v31 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30);
                                    v32 = *(float_u *)(v14 + 296);
                                    v33 = f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32);
                                    v34 = v33 > v31;
                                    v17 = f32_unordered(v31, v33) ? v34 : (f32_lessgreater(v31, v33) ? v34 : (uint32_t)(v13 < v12));
                                } else {
                                    v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v29 > v27);
                                }
                            }
                        L_b210:
                            if ((uint8_t)v17 != 0) {
                                v8 = v10 + 1;
                            } else {
                                v8 = v10 + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < *(int64_u *)local_110);
                    }
                    if (((uint8_t)v1 & 4) == 0 && (uint64_t)v8 == *(uint64_u *)local_110) {
                        *(uint32_u *)(a1 + (*(uint64_u *)local_110 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v5;
                    }
                    if (v8 < v4) goto continue_b236;
                    v35 = v2 + (uint64_t)v7 * 368;
                    v36 = *(uint8_t *)(v35 + 272);
                    do {
                        v37 = (v8 - 1) >> 1;
                        v38 = *(uint32_u *)(a1 + (v37 << 2));
                        v39 = v2 + (uint64_t)v38 * 368;
                        if (__builtin_expect(!!(*(uint8_t *)(v39 + 272) != v36), 0)) {
                            if (v36 != 0) goto continue_b233;
                            goto continue_b236;
                        }
                        v40 = *(float_u *)(v39 + 280) - *(float_u *)(v35 + 280);
                        v41 = f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40);
                        v42 = sub_1418806e0(v39);
                        v43 = *(uint8_t *)(v39 + 216);
                        v44 = sub_1418806e0(v35);
                        if (20.0f > v41 && ((uint8_t)v42 & (v43 ^ 1)) == 0 && ((uint8_t)v44 & (*(uint8_t *)(v35 + 216) ^ 1)) == 0) {
                            v45 = *(float_u *)(v35 + 312);
                            v46 = *(float_u *)(v39 + 312);
                            v47 = v46 - v45;
                            if (f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v46, 0.2f * v45))) {
                                v48 = !(v45 > v46);
                                goto L_b232;
                            }
                        }
                        v49 = *(float_u *)(v39 + 292);
                        v50 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000))), v49);
                        v51 = *(float_u *)(v35 + 292);
                        v52 = f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51);
                        if (__builtin_expect(!!(f32_lessgreater(v50, v52)), 1)) {
                            v48 = !(v52 > v50);
                        } else {
                            if (!f32_unordered(v50, v52)) {
                                v53 = *(float_u *)(v39 + 296);
                                v54 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000))), v53);
                                v55 = *(float_u *)(v35 + 296);
                                v56 = f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55);
                                v57 = v56 > v54;
                                if ((uint8_t)(f32_unordered(v54, v56) ? v57 : (f32_lessgreater(v54, v56) ? v57 : (uint32_t)(v38 < v7))) != 0) goto continue_b233;
                                goto continue_b236;
                            }
                            v48 = !(v52 > v50);
                        }
                    L_b232:
                        if (v48) goto continue_b236;
                    continue_b233:
                        *(uint32_u *)(a1 + (v8 << 2)) = v38;
                        v8 = v37;
                    } while (v8 >= v4);
                    v8 = v37;
                continue_b236:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v4 > 1) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v58 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v59 = (uint64_t)a2 - (uint64_t)a1;
                    v60 = v59 >> 2;
                    v61 = v60 - 1;
                    *(uint64_u *)local_110 = v60;
                    v62 = v61 >> 1;
                    if (__builtin_expect(!!(v62 < 1), 0)) {
                        v63 = 0;
                    } else {
                        v64 = 0;
                        do {
                            v65 = v64 << 1;
                            v66 = a1 + (v64 << 3);
                            v67 = *(uint32_u *)(v66 + 4);
                            v68 = *(uint32_u *)(v66 + 8);
                            v69 = v2 + (uint64_t)v67 * 368;
                            v70 = *(uint8_t *)(v69 + 272);
                            v71 = v2 + (uint64_t)v68 * 368;
                            if (*(uint8_t *)(v71 + 272) != v70) {
                                v72 = (v65 & 0xffffffffffffff00) | v70;
                            } else {
                                v73 = *(float_u *)(v71 + 280) - *(float_u *)(v69 + 280);
                                v74 = f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73);
                                v75 = sub_1418806e0(v71);
                                v76 = *(uint8_t *)(v71 + 216);
                                v72 = sub_1418806e0(v69);
                                if (20.0f > v74 && ((uint8_t)v75 & (v76 ^ 1)) == 0) {
                                    v77 = (uint8_t)v72 & (*(uint8_t *)(v69 + 216) ^ 1);
                                    if (v77 != 0) {
                                        v72 = (v72 & 0xffffffffffffff00) | v77;
                                    } else {
                                        v78 = *(float_u *)(v69 + 312);
                                        v79 = *(float_u *)(v71 + 312);
                                        v80 = v79 - v78;
                                        v72 = (v72 & 0xffffffffffffff00) | (uint8_t)(v78 > v79);
                                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v80) ^ u128(0x8000000080000000, 0x8000000080000000))), v80) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v79, 0.2f * v78))) goto L_b249;
                                    }
                                }
                                v81 = *(float_u *)(v71 + 292);
                                v82 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v81) ^ u128(0x8000000080000000, 0x8000000080000000))), v81);
                                v83 = *(float_u *)(v69 + 292);
                                v84 = f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83);
                                if (f32_lessgreater(v82, v84)) {
                                    v72 = (v72 & 0xffffffffffffff00) | (uint8_t)(v84 > v82);
                                } else if (!f32_unordered(v82, v84)) {
                                    v85 = *(float_u *)(v71 + 296);
                                    v86 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v85) ^ u128(0x8000000080000000, 0x8000000080000000))), v85);
                                    v87 = *(float_u *)(v69 + 296);
                                    v88 = f32_max_x86(as_f32(as_u32(v87) ^ 0x80000000), v87);
                                    v89 = v88 > v86;
                                    v72 = f32_unordered(v86, v88) ? v89 : (f32_lessgreater(v86, v88) ? v89 : (uint32_t)(v68 < v67));
                                } else {
                                    v72 = (v72 & 0xffffffffffffff00) | (uint8_t)(v84 > v82);
                                }
                            }
                        L_b249:
                            if ((uint8_t)v72 != 0) {
                                v63 = v65 + 1;
                            } else {
                                v63 = v65 + 2;
                            }
                            *(uint32_u *)(a1 + (v64 << 2)) = *(uint32_u *)(a1 + (v63 << 2));
                            v64 = v63;
                        } while (v64 < v62);
                    }
                    if (((uint8_t)v59 & 4) == 0) {
                        if (v63 == v62) {
                            *(uint32_u *)(a1 + (v62 << 2)) = *(uint32_u *)(a1 + (*(uint64_u *)local_110 << 2) - 4);
                            v63 = v61;
                        }
                    }
                    if (v63 < 1) goto continue_b278;
                    v90 = (uint64_t)v58 * 368;
                    v91 = v2 + v90;
                    v92 = *(uint8_t *)(v91 + 272);
                    *(uint8_t *)local_110 = v92;
                    v93 = v92;
                    do {
                        v94 = v63 - 1;
                        v95 = v94 >> 1;
                        v96 = *(uint32_u *)(a1 + (v95 << 2));
                        v97 = v2 + (uint64_t)v96 * 368;
                        if (__builtin_expect(!!(*(uint8_t *)(v97 + 272) != v93), 1)) {
                            if (v93 != 0) goto continue_b275;
                            goto continue_b278;
                        }
                        v98 = *(float_u *)(v97 + 280) - *(float_u *)(v91 + 280);
                        v99 = f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98);
                        v100 = sub_1418806e0(v97);
                        v101 = *(uint8_t *)(v97 + 216);
                        v102 = sub_1418806e0(v91);
                        if (20.0f > v99 && ((uint8_t)v100 & (v101 ^ 1)) == 0) {
                            v103 = (uint8_t)v102 & (*(uint8_t *)(v91 + 216) ^ 1);
                            v102 = (v102 & 0xffffffffffffff00) | v103;
                            if (v103 == 0) {
                                v104 = *(float_u *)(v91 + 312);
                                v105 = *(float_u *)(v97 + 312);
                                v106 = v105 - v104;
                                if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v106) ^ 0x80000000), v106) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v105, 0.2f * v104))), 0)) {
                                    v107 = !(v104 > v105);
                                    goto L_b274;
                                }
                            }
                        }
                        v108 = *(float_u *)(v97 + 292);
                        v109 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v108) ^ u128(0x8000000080000000, 0x8000000080000000))), v108);
                        v110 = *(float_u *)(v91 + 292);
                        v111 = f32_max_x86(as_f32(as_u32(v110) ^ 0x80000000), v110);
                        if (__builtin_expect(!!(f32_lessgreater(v109, v111)), 1)) {
                            v107 = !(v111 > v109);
                        } else {
                            if (__builtin_expect(!!(!f32_unordered(v109, v111)), 0)) {
                                v112 = *(float_u *)(v97 + 296);
                                v113 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v112) ^ u128(0x8000000080000000, 0x8000000080000000))), v112);
                                v114 = *(float_u *)(v91 + 296);
                                v115 = f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114);
                                v116 = v115 > v113;
                                if ((uint8_t)(f32_unordered(v113, v115) ? v116 : (f32_lessgreater(v113, v115) ? v116 : (uint32_t)(v96 < v58))) != 0) {
                                    v93 = *(uint8_t *)local_110;
                                    goto continue_b275;
                                }
                                goto continue_b278;
                            }
                            v107 = !(v111 > v109);
                        }
                    L_b274:
                        if (v107) goto continue_b278;
                        v93 = *(uint8_t *)local_110;
                    continue_b275:
                        *(uint32_u *)(a1 + (v63 << 2)) = v96;
                        v63 = v95;
                    } while (v94 > 1);
                    v63 = 0;
                continue_b278:
                    *(uint32_u *)(a1 + (v63 << 2)) = v58;
                    if (v59 <= 4) {
                        return;
                    }
                }
            }
            v117 = a2 - 4;
            v118 = a1 + (v4 << 2);
            v119 = (int64_t)((uint64_t)v117 - (uint64_t)a1) >> 2;
            if (v119 < 41) {
                v120 = *(uint32_u *)a1;
                v121 = *(uint32_u *)v118;
                if ((uint8_t)sub_142e464e0(a4, v121, v120) == 0) {
                    v122 = v121;
                } else {
                    *(uint32_u *)a1 = v121;
                    *(uint32_u *)v118 = v120;
                    v122 = *(uint32_u *)v118;
                }
                v123 = *(uint32_u *)v117;
                if ((uint8_t)sub_142e464e0(a4, v123, v122) == 0) {
                    v124 = (uint64_t)v118;
                } else {
                    *(uint32_u *)v117 = v122;
                    *(uint32_u *)v118 = v123;
                    v125 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142e464e0(a4, v123, v125) == 0) {
                        v124 = (uint64_t)v118;
                    } else {
                        *(uint32_u *)v118 = v125;
                        *(uint32_u *)a1 = v123;
                        v124 = (uint64_t)v118;
                    }
                }
            } else {
                v126 = v119 + 1;
                v127 = *(uint32_u *)a1;
                v124 = v126 >> 3;
                v128 = v124 << 2;
                v129 = a1 + v128;
                v130 = *(uint32_u *)v129;
                if ((uint8_t)sub_142e464e0(a4, v130, v127) == 0) {
                    v131 = v130;
                } else {
                    *(uint32_u *)v129 = v127;
                    *(uint32_u *)a1 = v130;
                    v131 = *(uint32_u *)v129;
                }
                v132 = v124 << 1;
                v133 = v126 & 0xfffffffffffffff8;
                v134 = a1 + v133;
                v135 = *(uint32_u *)v134;
                if ((uint8_t)sub_142e464e0(a4, v135, v131) != 0) {
                    *(uint32_u *)v134 = v131;
                    *(uint32_u *)v129 = v135;
                    v136 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142e464e0(a4, v135, v136) != 0) {
                        *(uint32_u *)v129 = v136;
                        *(uint32_u *)a1 = v135;
                    }
                }
                v137 = -v124;
                v138 = *(uint32_u *)(v118 - v128);
                v139 = *(uint32_u *)v118;
                if ((uint8_t)sub_142e464e0(a4, v139, v138) == 0) {
                    v140 = v139;
                } else {
                    *(uint32_u *)v118 = v138;
                    *(uint32_u *)(v118 + (v137 << 2)) = v139;
                    v140 = *(uint32_u *)v118;
                }
                v141 = v118 + v128;
                v142 = *(uint32_u *)v141;
                if (__builtin_expect(!!((uint8_t)sub_142e464e0(a4, v142, v140) != 0), 1)) {
                    *(uint32_u *)v141 = v140;
                    *(uint32_u *)v118 = v142;
                    v143 = v118 + (v137 << 2);
                    v144 = *(uint32_u *)v143;
                    if ((uint8_t)sub_142e464e0(a4, v142, v144) != 0) {
                        *(uint32_u *)v118 = v144;
                        *(uint32_u *)v143 = v142;
                    }
                }
                v145 = v117 + (v137 << 2);
                v146 = *(uint32_u *)v145;
                v147 = -v132;
                v148 = *(uint32_u *)(v117 - v133);
                if (__builtin_expect(!!((uint8_t)sub_142e464e0(a4, v146, v148) == 0), 1)) {
                    v149 = v146;
                } else {
                    *(uint32_u *)v145 = v148;
                    *(uint32_u *)(v117 + (v147 << 2)) = v146;
                    v149 = *(uint32_u *)v145;
                }
                v150 = *(uint32_u *)v117;
                if ((uint8_t)sub_142e464e0(a4, v150, v149) != 0) {
                    *(uint32_u *)v117 = v149;
                    *(uint32_u *)v145 = v150;
                    v151 = v117 + (v147 << 2);
                    v152 = *(uint32_u *)v151;
                    if ((uint8_t)sub_142e464e0(a4, v150, v152) != 0) {
                        *(uint32_u *)v145 = v152;
                        *(uint32_u *)v151 = v150;
                    }
                }
                v154 = *(uint32_u *)v118;
                v153 = *(uint32_u *)v129;
                if (__builtin_expect(!!((uint8_t)sub_142e464e0(a4, v154, v153) == 0), 0)) {
                    v155 = v154;
                } else {
                    *(uint32_u *)v118 = v153;
                    *(uint32_u *)v129 = v154;
                    v155 = *(uint32_u *)v118;
                }
                v156 = *(uint32_u *)v145;
                if ((uint8_t)sub_142e464e0(a4, v156, v155) != 0) {
                    *(uint32_u *)v145 = v155;
                    *(uint32_u *)v118 = v156;
                    v157 = *(uint32_u *)v129;
                    if ((uint8_t)sub_142e464e0(a4, v156, v157) != 0) {
                        *(uint32_u *)v118 = v157;
                        *(uint32_u *)v129 = v156;
                    }
                }
            }
            v158 = *(uint32_u *)v118;
            v159 = v118;
            v160 = *(uint8_t *)(v2 + v158 * 368 + 272);
            for (;;) {
                v161 = *(uint32_u *)(v159 - 4);
                v162 = v2 + (uint64_t)v161 * 368;
                v163 = *(uint8_t *)(v162 + 272);
                v164 = v163;
                if (v163 != v160) {
                    if ((v160 & 1) != 0) break;
                    v165 = v163 == 0;
                } else {
                    *(ptr_u *)local_110 = v159;
                    v166 = *(float_u *)(v162 + 280);
                    v167 = v2 + (uint64_t)(uint32_t)v158 * 368;
                    v168 = *(float_u *)(v167 + 280);
                    v169 = v166 - v168;
                    v170 = f32_max_x86(as_f32(as_u32(v169) ^ 0x80000000), v169);
                    v171 = sub_1418806e0(v162);
                    v172 = *(uint8_t *)(v162 + 216);
                    v173 = sub_1418806e0(v167);
                    v174 = v172 ^ 1;
                    v175 = *(uint8_t *)(v167 + 216) ^ 1;
                    if (20.0f > v170) {
                        if (((uint8_t)v171 & v174) == 0 && ((uint8_t)v173 & v175) == 0) {
                            v176 = *(float_u *)(v167 + 312);
                            v177 = *(float_u *)(v162 + 312);
                            v178 = v177 - v176;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v178) ^ u128(0x8000000080000000, 0x8000000080000000))), v178) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v177, 0.2f * v176))) {
                                if (!(v176 > v177)) goto L_b44;
                                v159 = *(ptr_u *)local_110;
                                break;
                            }
                        }
                    }
                    v179 = *(float_u *)(v162 + 292);
                    v180 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v179) ^ u128(0x8000000080000000, 0x8000000080000000))), v179);
                    v181 = *(float_u *)(v167 + 292);
                    v182 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v181) ^ u128(0x8000000080000000, 0x8000000080000000))), v181);
                    if (v180 != v182) {
                        if (v182 > v180) {
                            v159 = *(ptr_u *)local_110;
                            break;
                        }
                    } else {
                        v183 = *(float_u *)(v162 + 296);
                        v184 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v183) ^ u128(0x8000000080000000, 0x8000000080000000))), v183);
                        v185 = *(float_u *)(v167 + 296);
                        v186 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v185) ^ u128(0x8000000080000000, 0x8000000080000000))), v185);
                        v187 = v186 > v184;
                        if ((uint8_t)(f32_unordered(v184, v186) ? v187 : (f32_lessgreater(v184, v186) ? v187 : (uint32_t)(v161 < (uint32_t)v158))) != 0) {
                            v159 = *(ptr_u *)local_110;
                            break;
                        }
                    }
                L_b44:
                    v188 = v168 - v166;
                    v189 = f32_max_x86(as_f32(as_u32(v188) ^ 0x80000000), v188);
                    v190 = sub_1418806e0(v167);
                    v191 = sub_1418806e0(v162);
                    if (20.0f > v189) {
                        if (((uint8_t)v190 & v175) == 0 && ((uint8_t)v191 & v174) == 0) {
                            v192 = *(float_u *)(v162 + 312);
                            v193 = *(float_u *)(v167 + 312);
                            v194 = v193 - v192;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v194) ^ u128(0x8000000080000000, 0x8000000080000000))), v194) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v193, 0.2f * v192))) {
                                v159 = *(ptr_u *)local_110;
                                if (!(v192 > v193)) goto continue_b54;
                                break;
                            }
                        }
                    }
                    v195 = *(float_u *)(v167 + 292);
                    v159 = *(ptr_u *)local_110;
                    v196 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v195) ^ u128(0x8000000080000000, 0x8000000080000000))), v195);
                    v197 = *(float_u *)(v162 + 292);
                    v198 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v197) ^ u128(0x8000000080000000, 0x8000000080000000))), v197);
                    if (v196 != v198) {
                        if (!(v198 > v196)) goto continue_b54;
                        break;
                    }
                    v199 = *(float_u *)(v167 + 296);
                    v200 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v199) ^ u128(0x8000000080000000, 0x8000000080000000))), v199);
                    v201 = *(float_u *)(v162 + 296);
                    v202 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v201) ^ u128(0x8000000080000000, 0x8000000080000000))), v201);
                    v203 = v202 > v200;
                    v165 = (uint8_t)(f32_unordered(v200, v202) ? v203 : (f32_lessgreater(v200, v202) ? v203 : (uint32_t)((uint32_t)v158 < v161))) == 0;
                }
                if (!v165) break;
            continue_b54:
                v159 = v159 - 4;
                if ((uint64_t)v159 <= (uint64_t)a1) break;
                v158 = v161;
                v160 = v164;
            }
            v204 = v118 + 4;
            if (__builtin_expect(!!((uint64_t)v204 >= (uint64_t)a2), 0)) {
                local_108 = (uint64_t)v204;
                v205 = v159;
                v206 = v204;
            } else {
                v207 = *(uint32_u *)v159;
                *(ptr_u *)local_110 = v159;
                v208 = v2 + (uint64_t)v207 * 368;
                v209 = *(uint8_t *)(v208 + 272);
                do {
                    v210 = *(uint32_u *)v204;
                    v211 = v2 + (uint64_t)v210 * 368;
                    v212 = *(uint8_t *)(v211 + 272);
                    if (v212 == v209) {
                        v213 = *(float_u *)(v208 + 280);
                        v214 = *(float_u *)(v211 + 280);
                        v215 = v214 - v213;
                        v216 = f32_max_x86(as_f32(as_u32(v215) ^ 0x80000000), v215);
                        v217 = sub_1418806e0(v211);
                        v218 = *(uint8_t *)(v211 + 216);
                        v219 = sub_1418806e0(v208);
                        v220 = v218 ^ 1;
                        v221 = *(uint8_t *)(v208 + 216) ^ 1;
                        if (20.0f > v216) {
                            if (__builtin_expect(!!(((uint8_t)v217 & v220) == 0 && ((uint8_t)v219 & v221) == 0), 1)) {
                                v222 = *(float_u *)(v208 + 312);
                                v223 = *(float_u *)(v211 + 312);
                                v224 = v223 - v222;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v224) ^ u128(0x8000000080000000, 0x8000000080000000))), v224) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v223, 0.2f * v222))) {
                                    if (!(v222 > v223)) goto L_b77;
                                    v159 = *(ptr_u *)local_110;
                                    goto L_b91;
                                }
                            }
                        }
                        v225 = *(float_u *)(v211 + 292);
                        v226 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v225) ^ u128(0x8000000080000000, 0x8000000080000000))), v225);
                        v227 = *(float_u *)(v208 + 292);
                        v228 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v227) ^ u128(0x8000000080000000, 0x8000000080000000))), v227);
                        if (v226 != v228) {
                            if (v228 > v226) {
                                v159 = *(ptr_u *)local_110;
                                local_108 = (uint64_t)v204;
                                v205 = v159;
                                v206 = v204;
                                goto L_b93;
                            }
                        } else {
                            v229 = *(float_u *)(v211 + 296);
                            v230 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v229) ^ u128(0x8000000080000000, 0x8000000080000000))), v229);
                            v231 = *(float_u *)(v208 + 296);
                            v232 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v231) ^ u128(0x8000000080000000, 0x8000000080000000))), v231);
                            v233 = v232 > v230;
                            if ((uint8_t)(f32_unordered(v230, v232) ? v233 : (f32_lessgreater(v230, v232) ? v233 : (uint32_t)(v210 < v207))) != 0) {
                                v159 = *(ptr_u *)local_110;
                                goto L_b91;
                            }
                        }
                    L_b77:
                        v234 = v213 - v214;
                        v235 = f32_max_x86(as_f32(as_u32(v234) ^ 0x80000000), v234);
                        v236 = sub_1418806e0(v208);
                        v237 = sub_1418806e0(v211);
                        if (20.0f > v235) {
                            if (__builtin_expect(!!(((uint8_t)v236 & v221) == 0 && ((uint8_t)v237 & v220) == 0), 1)) {
                                v238 = *(float_u *)(v211 + 312);
                                v239 = *(float_u *)(v208 + 312);
                                v240 = v239 - v238;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v240) ^ u128(0x8000000080000000, 0x8000000080000000))), v240) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v239, 0.2f * v238))) {
                                    v241 = !(v238 > v239);
                                    goto L_b87;
                                }
                            }
                        }
                        v242 = *(float_u *)(v208 + 292);
                        v243 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v242) ^ u128(0x8000000080000000, 0x8000000080000000))), v242);
                        v244 = *(float_u *)(v211 + 292);
                        v245 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v244) ^ u128(0x8000000080000000, 0x8000000080000000))), v244);
                        if (f32_lessgreater(v243, v245)) {
                            v241 = !(v245 > v243);
                        } else {
                            if (!f32_unordered(v243, v245)) {
                                v246 = *(float_u *)(v208 + 296);
                                v159 = *(ptr_u *)local_110;
                                v247 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v246) ^ u128(0x8000000080000000, 0x8000000080000000))), v246);
                                v248 = *(float_u *)(v211 + 296);
                                v249 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v248) ^ u128(0x8000000080000000, 0x8000000080000000))), v248);
                                v250 = v249 > v247;
                                if ((uint8_t)(f32_unordered(v247, v249) ? v250 : (f32_lessgreater(v247, v249) ? v250 : (uint32_t)(v207 < v210))) == 0) goto continue_b88;
                                local_108 = (uint64_t)v204;
                                v205 = v159;
                                v206 = v204;
                                goto L_b93;
                            }
                            v241 = !(v245 > v243);
                        }
                    L_b87:
                        v159 = *(ptr_u *)local_110;
                        if (v241) goto continue_b88;
                        local_108 = (uint64_t)v204;
                        v205 = v159;
                        v206 = v204;
                        goto L_b93;
                    }
                    if (v209 == 0) {
                        if (v212 == 0) goto continue_b88;
                        local_108 = (uint64_t)v204;
                        v205 = v159;
                        v206 = v204;
                        goto L_b93;
                    }
                L_b91:
                    local_108 = (uint64_t)v204;
                    v205 = v159;
                    v206 = v204;
                    goto L_b93;
                continue_b88:
                    v204 = v204 + 4;
                } while ((uint64_t)v204 < (uint64_t)a2);
                local_108 = (uint64_t)v204;
                v205 = v159;
                v206 = v204;
            }
            for (;;) {
            L_b93:
                if ((uint64_t)v204 < (uint64_t)a2) {
                    *(ptr_u *)local_110 = v159;
                    do {
                        v251 = *(uint32_u *)v204;
                        v252 = *(uint32_u *)v159;
                        v253 = v2 + (uint64_t)v252 * 368;
                        v254 = *(uint8_t *)(v253 + 272);
                        v255 = v2 + (uint64_t)v251 * 368;
                        v256 = *(uint8_t *)(v255 + 272);
                        if (v254 != v256) {
                            if (v256 != 0) goto continue_b124;
                            if (v254 != 0) break;
                        } else {
                            v257 = *(float_u *)(v253 + 280);
                            v258 = *(float_u *)(v255 + 280);
                            v259 = v257 - v258;
                            v260 = f32_max_x86(as_f32(as_u32(v259) ^ 0x80000000), v259);
                            v261 = sub_1418806e0(v253);
                            v262 = *(uint8_t *)(v253 + 216);
                            v263 = sub_1418806e0(v255);
                            v264 = v262 ^ 1;
                            v265 = *(uint8_t *)(v255 + 216) ^ 1;
                            if (20.0f > v260) {
                                if (((uint8_t)v261 & v264) == 0 && ((uint8_t)v263 & v265) == 0) {
                                    v266 = *(float_u *)(v255 + 312);
                                    v267 = *(float_u *)(v253 + 312);
                                    v268 = v267 - v266;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v268) ^ u128(0x8000000080000000, 0x8000000080000000))), v268) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v267, 0.2f * v266))) {
                                        if (v266 > v267) {
                                            v159 = *(ptr_u *)local_110;
                                            goto continue_b124;
                                        }
                                        goto L_b108;
                                    }
                                }
                            }
                            v269 = *(float_u *)(v253 + 292);
                            v270 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v269) ^ u128(0x8000000080000000, 0x8000000080000000))), v269);
                            v271 = *(float_u *)(v255 + 292);
                            v272 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v271) ^ u128(0x8000000080000000, 0x8000000080000000))), v271);
                            if (__builtin_expect(!!(v270 != v272), 0)) {
                                if (v272 > v270) {
                                    v159 = *(ptr_u *)local_110;
                                    goto continue_b124;
                                }
                            } else {
                                v273 = *(float_u *)(v253 + 296);
                                v274 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v273) ^ u128(0x8000000080000000, 0x8000000080000000))), v273);
                                v275 = *(float_u *)(v255 + 296);
                                v276 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v275) ^ u128(0x8000000080000000, 0x8000000080000000))), v275);
                                v277 = v276 > v274;
                                if ((uint8_t)(f32_unordered(v274, v276) ? v277 : (f32_lessgreater(v274, v276) ? v277 : (uint32_t)(v252 < v251))) != 0) {
                                    v159 = *(ptr_u *)local_110;
                                    goto continue_b124;
                                }
                            }
                        L_b108:
                            v278 = v258 - v257;
                            v279 = f32_max_x86(as_f32(as_u32(v278) ^ 0x80000000), v278);
                            v280 = sub_1418806e0(v255);
                            v281 = sub_1418806e0(v253);
                            if (20.0f > v279) {
                                if (__builtin_expect(!!(((uint8_t)v280 & v265) == 0 && ((uint8_t)v281 & v264) == 0), 1)) {
                                    v282 = *(float_u *)(v253 + 312);
                                    v283 = *(float_u *)(v255 + 312);
                                    v284 = v283 - v282;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v284) ^ u128(0x8000000080000000, 0x8000000080000000))), v284) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v283, 0.2f * v282))) {
                                        v159 = *(ptr_u *)local_110;
                                        if (v282 > v283) break;
                                        goto L_b121;
                                    }
                                }
                            }
                            v285 = *(float_u *)(v255 + 292);
                            v159 = *(ptr_u *)local_110;
                            v286 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v285) ^ u128(0x8000000080000000, 0x8000000080000000))), v285);
                            v287 = *(float_u *)(v253 + 292);
                            v288 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v287) ^ u128(0x8000000080000000, 0x8000000080000000))), v287);
                            if (v286 != v288) {
                                if (v288 > v286) break;
                            } else {
                                v289 = *(float_u *)(v255 + 296);
                                v290 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v289) ^ u128(0x8000000080000000, 0x8000000080000000))), v289);
                                v291 = *(float_u *)(v253 + 296);
                                v292 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v291) ^ u128(0x8000000080000000, 0x8000000080000000))), v291);
                                v293 = v292 > v290;
                                if ((uint8_t)(f32_unordered(v290, v292) ? v293 : (f32_lessgreater(v290, v292) ? v293 : (uint32_t)(v251 < v252))) != 0) break;
                            }
                        }
                    L_b121:
                        if (v204 == v206) {
                            v206 = v206 + 4;
                            local_108 = (uint64_t)v206;
                        } else {
                            v294 = *(uint32_u *)v206;
                            *(uint32_u *)v206 = v251;
                            v206 = v206 + 4;
                            local_108 = (uint64_t)v206;
                            *(uint32_u *)v204 = v294;
                        }
                    continue_b124:
                        v204 = v204 + 4;
                    } while ((uint64_t)v204 < (uint64_t)a2);
                }
                if (__builtin_expect(!!((uint64_t)v205 <= (uint64_t)a1), 0)) {
                    v295 = v205;
                } else {
                    do {
                        v296 = *(uint32_u *)v159;
                        v295 = v205 - 4;
                        v297 = *(uint32_u *)v295;
                        v298 = v2 + (uint64_t)v297 * 368;
                        v299 = *(uint8_t *)(v298 + 272);
                        v300 = v2 + (uint64_t)v296 * 368;
                        v301 = *(uint8_t *)(v300 + 272);
                        if (v299 != v301) {
                            if (v301 != 0) goto continue_b155;
                            if (v299 != 0) {
                                v295 = v205;
                                goto L_b159;
                            }
                        } else {
                            *(ptr_u *)local_110 = v159;
                            v302 = *(float_u *)(v298 + 280);
                            v303 = *(float_u *)(v300 + 280);
                            v304 = v302 - v303;
                            v305 = f32_max_x86(as_f32(as_u32(v304) ^ 0x80000000), v304);
                            v306 = sub_1418806e0(v298);
                            v307 = *(uint8_t *)(v298 + 216);
                            v308 = sub_1418806e0(v300);
                            v309 = v307 ^ 1;
                            v310 = *(uint8_t *)(v300 + 216) ^ 1;
                            if (20.0f > v305) {
                                if (((uint8_t)v306 & v309) == 0 && ((uint8_t)v308 & v310) == 0) {
                                    v311 = *(float_u *)(v300 + 312);
                                    v312 = *(float_u *)(v298 + 312);
                                    v313 = v312 - v311;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v313) ^ u128(0x8000000080000000, 0x8000000080000000))), v313) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v312, 0.2f * v311))) {
                                        if (v311 > v312) {
                                            v159 = *(ptr_u *)local_110;
                                            goto continue_b155;
                                        }
                                        goto L_b140;
                                    }
                                }
                            }
                            v314 = *(float_u *)(v298 + 292);
                            v315 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v314) ^ u128(0x8000000080000000, 0x8000000080000000))), v314);
                            v316 = *(float_u *)(v300 + 292);
                            v317 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v316) ^ u128(0x8000000080000000, 0x8000000080000000))), v316);
                            if (v315 != v317) {
                                if (v317 > v315) {
                                    v159 = *(ptr_u *)local_110;
                                    goto continue_b155;
                                }
                            } else {
                                v318 = *(float_u *)(v298 + 296);
                                v319 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v318) ^ u128(0x8000000080000000, 0x8000000080000000))), v318);
                                v320 = *(float_u *)(v300 + 296);
                                v321 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v320) ^ u128(0x8000000080000000, 0x8000000080000000))), v320);
                                v322 = v321 > v319;
                                if ((uint8_t)(f32_unordered(v319, v321) ? v322 : (f32_lessgreater(v319, v321) ? v322 : (uint32_t)(v297 < v296))) != 0) {
                                    v159 = *(ptr_u *)local_110;
                                    goto continue_b155;
                                }
                            }
                        L_b140:
                            v323 = v303 - v302;
                            v324 = f32_max_x86(as_f32(as_u32(v323) ^ 0x80000000), v323);
                            v325 = sub_1418806e0(v300);
                            v326 = sub_1418806e0(v298);
                            if (20.0f > v324) {
                                if (__builtin_expect(!!(((uint8_t)v325 & v310) == 0 && ((uint8_t)v326 & v309) == 0), 1)) {
                                    v327 = *(float_u *)(v298 + 312);
                                    v328 = *(float_u *)(v300 + 312);
                                    v329 = v328 - v327;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v329) ^ u128(0x8000000080000000, 0x8000000080000000))), v329) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v328, 0.2f * v327))) {
                                        v330 = !(v327 > v328);
                                        goto L_b152;
                                    }
                                }
                            }
                            v331 = *(float_u *)(v300 + 292);
                            v332 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v331) ^ u128(0x8000000080000000, 0x8000000080000000))), v331);
                            v333 = *(float_u *)(v298 + 292);
                            v334 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v333) ^ u128(0x8000000080000000, 0x8000000080000000))), v333);
                            if (f32_lessgreater(v332, v334)) {
                                v330 = !(v334 > v332);
                            } else {
                                if (!f32_unordered(v332, v334)) {
                                    v335 = *(float_u *)(v300 + 296);
                                    v159 = *(ptr_u *)local_110;
                                    v336 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v335) ^ u128(0x8000000080000000, 0x8000000080000000))), v335);
                                    v337 = *(float_u *)(v298 + 296);
                                    v338 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v337) ^ u128(0x8000000080000000, 0x8000000080000000))), v337);
                                    v339 = v338 > v336;
                                    if ((uint8_t)(f32_unordered(v336, v338) ? v339 : (f32_lessgreater(v336, v338) ? v339 : (uint32_t)(v296 < v297))) == 0) goto L_b153;
                                    v295 = v205;
                                    goto L_b159;
                                }
                                v330 = !(v334 > v332);
                            }
                        L_b152:
                            v159 = *(ptr_u *)local_110;
                            if (!v330) {
                                v295 = v205;
                                goto L_b159;
                            }
                        }
                    L_b153:
                        v340 = v159 - 4;
                        if (v205 == v159) {
                            v159 = v340;
                        } else {
                            v341 = *(uint32_u *)v340;
                            *(uint32_u *)v340 = v297;
                            *(uint32_u *)v295 = v341;
                            v159 = v340;
                        }
                    continue_b155:
                        v205 = v295;
                    } while ((uint64_t)v205 > (uint64_t)a1);
                }
            L_b159:
                if (v204 == a2 && v295 == a1) break;
                if (v295 == a1) {
                    v342 = *(uint32_u *)v159;
                    if (v206 == v204) {
                        v343 = v342;
                    } else {
                        *(uint32_u *)v159 = *(uint32_u *)v206;
                        *(uint32_u *)v206 = v342;
                        v343 = *(uint32_u *)v159;
                    }
                    v344 = *(uint32_u *)v204;
                    v206 = v206 + 4;
                    local_108 = (uint64_t)v206;
                    *(uint32_u *)v159 = v344;
                    *(uint32_u *)v204 = v343;
                    v204 = v204 + 4;
                    v159 = v159 + 4;
                    v205 = v295;
                } else {
                    v205 = v295 - 4;
                    if (v204 == a2) {
                        v345 = v159 - 4;
                        v346 = *(uint32_u *)v345;
                        if (v295 == v159) {
                            v347 = v346;
                        } else {
                            v348 = *(uint32_u *)v205;
                            *(uint32_u *)v205 = v346;
                            *(uint32_u *)v345 = v348;
                            v347 = v348;
                        }
                        v206 = v206 - 4;
                        *(uint32_u *)v345 = *(uint32_u *)v206;
                        *(uint32_u *)v206 = v347;
                        local_108 = (uint64_t)v206;
                        v159 = v345;
                    } else {
                        v349 = *(uint32_u *)v204;
                        *(uint32_u *)v204 = *(uint32_u *)v205;
                        *(uint32_u *)v205 = v349;
                        v204 = v204 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v159 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v206)) {
                sub_142e44ba0(v206, a2, a3, a4);
                v3 = v159;
                a2 = v159;
                v206 = a1;
            } else {
                sub_142e44ba0(a1, v159, a3, a4);
                v3 = a2;
                a1 = v206;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v206;
    }
    if (__builtin_expect(!!(a1 == a2), 0)) {
        return;
    }
    v350 = a1 + 4;
    if (v350 == a2) {
        return;
    }
    v351 = a4 + 288;
    *(ptr_u *)local_110 = v351;
    v352 = a1;
    do {
        v353 = *(uint32_u *)(v352 + 4);
        if ((uint8_t)sub_142e464e0(a4, v353, *(uint32_u *)a1) == 0) {
            local_118 = (uint64_t)v350;
            v354 = v351 + (uint64_t)v353 * 368;
            v355 = *(uint8_t *)(v354 + 272);
            v356 = v350;
            for (;;) {
                v357 = v356 - 4;
                v358 = *(uint32_u *)v357;
                v359 = v351 + (uint64_t)v358 * 368;
                v360 = *(uint8_t *)(v359 + 272);
                if (v355 != v360) {
                    if (v360 == 0) break;
                } else {
                    v361 = *(float_u *)(v354 + 280) - *(float_u *)(v359 + 280);
                    v362 = f32_max_x86(as_f32(as_u32(v361) ^ 0x80000000), v361);
                    v363 = sub_1418806e0(v354);
                    v364 = *(uint8_t *)(v354 + 216);
                    v365 = sub_1418806e0(v359);
                    if (20.0f > v362) {
                        if (__builtin_expect(!!(((uint8_t)v363 & (v364 ^ 1)) == 0 && ((uint8_t)v365 & (*(uint8_t *)(v359 + 216) ^ 1)) == 0), 1)) {
                            v366 = *(float_u *)(v359 + 312);
                            v367 = *(float_u *)(v354 + 312);
                            v368 = v367 - v366;
                            if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v368) ^ 0x80000000), v368) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v367, 0.2f * v366))), 0)) {
                                v369 = !(v366 > v367);
                                goto L_b193;
                            }
                        }
                    }
                    v370 = *(float_u *)(v354 + 292);
                    v371 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v370) ^ u128(0x8000000080000000, 0x8000000080000000))), v370);
                    v372 = *(float_u *)(v359 + 292);
                    v373 = f32_max_x86(as_f32(as_u32(v372) ^ 0x80000000), v372);
                    if (f32_lessgreater(v371, v373)) {
                        v369 = !(v373 > v371);
                    } else {
                        if (!f32_unordered(v371, v373)) {
                            v374 = *(float_u *)(v354 + 296);
                            v351 = *(ptr_u *)local_110;
                            v375 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v374) ^ u128(0x8000000080000000, 0x8000000080000000))), v374);
                            v376 = *(float_u *)(v359 + 296);
                            v377 = f32_max_x86(as_f32(as_u32(v376) ^ 0x80000000), v376);
                            v378 = v377 > v375;
                            if ((uint8_t)(f32_unordered(v375, v377) ? v378 : (f32_lessgreater(v375, v377) ? v378 : (uint32_t)(v353 < v358))) != 0) goto continue_b194;
                            break;
                        }
                        v369 = !(v373 > v371);
                    }
                L_b193:
                    v351 = *(ptr_u *)local_110;
                    if (v369) break;
                }
            continue_b194:
                *(uint32_u *)v356 = v358;
                v356 = v357;
            }
        } else {
            sub_14503ae80(a1, v350, v352 + 8);
            v356 = a1;
        }
        v379 = v350 + 4;
        *(uint32_u *)v356 = v353;
        v352 = v350;
        v350 = v379;
    } while (v350 != a2);
    return;
}

int32_t sub_142e464e0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v8, v10;
    void *v2, *v4, *v5;
    uint8_t v3, v9, v11;
    float v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v23;

    v1 = a3;
    v2 = a1 + v1 * 368;
    v3 = *(uint8_t *)(v2 + 560);
    v4 = a1 + (uint64_t)a2 * 368;
    if (*(uint8_t *)(v4 + 560) != v3) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    v5 = v2 + 288;
    v6 = *(float_u *)(v4 + 568) - *(float_u *)(v2 + 568);
    v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
    v8 = sub_1418806e0(v4 + 288);
    v9 = *(uint8_t *)(v4 + 504);
    v10 = sub_1418806e0(v5);
    if (20.0f > v7) {
        if (((uint8_t)v8 & (v9 ^ 1)) == 0) {
            v11 = (uint8_t)v10 & (*(uint8_t *)(v2 + 504) ^ 1);
            if (v11 != 0) {
                v10 = (v10 & 0xffffffffffffff00) | v11;
            } else {
                v12 = *(float_u *)(v2 + 600);
                v13 = *(float_u *)(v4 + 600);
                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v12 > v13);
                v14 = v13 - v12;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14) >= f32_max_x86(0.5f, f32_max_x86(v13 * 0.2f, v12 * 0.2f))) {
                    return v10;
                }
            }
        }
    }
    v15 = *(float_u *)(v4 + 580);
    v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
    v17 = *(float_u *)(v2 + 580);
    v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
    if (v16 != v18) {
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v18 > v16);
    } else {
        v19 = *(float_u *)(v4 + 584);
        v20 = f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
        v21 = *(float_u *)(v2 + 584);
        v22 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
        v23 = v22 > v20;
        v10 = f32_unordered(v20, v22) ? v23 : (f32_lessgreater(v20, v22) ? v23 : (uint32_t)(a2 < a3));
    }
    return v10;
}
