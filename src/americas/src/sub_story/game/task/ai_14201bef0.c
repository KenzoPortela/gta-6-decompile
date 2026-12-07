#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201bef0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_14201bef0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v25, v37, v39, v41, v46, v50, v59, v61,
        v71, v72, v75, v84, v85, v93, v95, v103, v104, v106, v107, v117, v118, v119, v120, v121, v132,
        v133, v143, v144, v145, v153, v156, v164, v166, v174, v176, v177, v185, v187, v195, v197, v205,
        v206, v215, v216, v224, v226, v234, v236, v244, v252, v253, v261, v270, v278, v286, v288, v296,
        v305, v306, v307, v309, v310, v311, v312, v314, v315, v318, v319, v328;
    int64_t v2, v8, v24, v34, v40, v42, v43, v44, v45, v47, v48, v60, v70, v74;
    void *v3, *v4, *v15, *v23, *v26, *v33, *v35, *v36, *v38, *v49, *v51, *v58, *v62, *v69, *v73, *v76,
        *v83, *v86, *v94, *v96, *v102, *v105, *v108, *v115, *v116, *v122, *v129, *v130, *v131, *v134,
        *v141, *v142, *v146, *v154, *v155, *v157, *v165, *v167, *v175, *v178, *v186, *v188, *v196, *v198,
        *v207, *v214, *v217, *v225, *v233, *v235, *v237, *v245, *v254, *v262, *v269, *v271, *v279, *v287,
        *v289, *v297, *v304, *v308, *v313, *v316, *v317, *v326, *v327, *v335, *v336;
    uint128_t v17, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v52, v53, v54, v55, v56, v57,
        v63, v64, v65, v66, v67, v68, v77, v78, v79, v80, v81, v82, v87, v88, v89, v90, v91, v92, v97,
        v98, v99, v100, v109, v110, v111, v112, v113, v114, v123, v124, v125, v126, v127, v128, v135,
        v136, v137, v138, v139, v140, v147, v148, v149, v150, v151, v152, v158, v159, v160, v161, v162,
        v163, v168, v169, v170, v171, v172, v173, v179, v180, v181, v182, v183, v184, v189, v190, v191,
        v192, v193, v194, v199, v200, v201, v202, v203, v204, v208, v209, v210, v211, v212, v213, v218,
        v219, v220, v221, v222, v223, v227, v228, v229, v230, v231, v232, v238, v239, v240, v241, v242,
        v243, v246, v247, v248, v249, v250, v251, v255, v256, v257, v258, v259, v260, v263, v264, v265,
        v266, v267, v268, v272, v273, v274, v275, v276, v277, v280, v281, v282, v283, v284, v285, v290,
        v291, v292, v293, v294, v295, v298, v299, v300, v301, v302, v303, v320, v321, v322, v323, v324,
        v325, v329, v330, v331, v332, v333, v334;
    float v101;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        *(uint64_u *)&local_a8[32] = a3;
        local_c8 = (uint64_t)a1;
        *(ptr_u *)&local_a8[40] = a2;
        for (;;) {
            local_c0 = (uint64_t)a4;
            *(ptr_u *)&local_a8[16] = a2;
            v2 = *(uint64_u *)&local_a8[32];
            *(uint64_u *)&local_a8[48] = v1 >> 4;
            if (v2 < 1) {
                v3 = (void *)local_c8;
                v4 = (void *)local_c0;
                v5 = v1 >> 3;
                v6 = v5 - 1;
                *(uint64_u *)&local_a8[24] = v5;
                *(uint64_u *)&local_a8[56] = v6;
                v7 = v6 >> 1;
                do {
                    v8 = *(uint64_u *)&local_a8[48];
                    v9 = *(uint64_u *)(local_c8 + (v8 << 3) - 8);
                    v10 = v8 - 1;
                    *(uint64_u *)&local_a8[32] = v8;
                    *(uint64_u *)&local_a8[48] = v10;
                    *(uint64_u *)&local_a8[40] = v9;
                    if (v8 <= (int64_t)v7) {
                        v11 = *(uint64_u *)&local_a8[48];
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v14 = v12 + 1;
                            v15 = v3 + (v11 << 4);
                            v16 = *(uint64_u *)(v15 + 8);
                            sub_144f92060(*(uint64_u *)(v15 + 16), &local_b8);
                            v17 = v_fsub32x4(local_b8, *(uint128_u *)v4);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            sub_144f92060(v16, local_a8);
                            v20 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v4);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v10 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) ? v13 : v14;
                            *(uint64_u *)(v3 + (v11 << 3)) = *(uint64_u *)(v3 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v7);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                        v23 = (void *)local_c8;
                        v10 = *(uint64_u *)&local_a8[56];
                        *(uint64_u *)(v23 + (v7 << 3)) = *(uint64_u *)(v23 + (*(uint64_u *)&local_a8[24] << 3) - 8);
                    }
                    if ((int64_t)v10 >= *(int64_u *)&local_a8[32]) {
                        for (;;) {
                            v24 = (int64_t)(v10 - 1) >> 1;
                            v25 = v24 << 3;
                            sub_144f92060(*(uint64_u *)(local_c8 + v25), &local_b8);
                            v26 = (void *)local_c0;
                            v27 = v_fsub32x4(local_b8, *(uint128_u *)v26);
                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            sub_144f92060(*(uint64_u *)&local_a8[40], local_a8);
                            v30 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v26);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) break;
                            v33 = (void *)local_c8;
                            *(uint64_u *)(v33 + (v10 << 3)) = *(uint64_u *)(v33 + v25);
                            if (v24 < *(int64_u *)&local_a8[32]) {
                                v10 = v24;
                                goto continue_b89;
                            }
                            v10 = v24;
                        }
                    }
                continue_b89:
                    v34 = *(uint64_u *)&local_a8[32];
                    *(uint64_u *)(local_c8 + (v10 << 3)) = *(uint64_u *)&local_a8[40];
                } while (v34 > 1);
                v35 = *(ptr_u *)&local_a8[16];
                if ((int64_t)((uint64_t)v35 - local_c8) < 9) {
                    return;
                }
                v36 = (void *)local_c8;
                do {
                    v37 = local_c8;
                    v38 = v35 - 8;
                    v39 = *(uint64_u *)v37;
                    *(uint64_u *)&local_a8[32] = *(uint64_u *)v38;
                    *(uint64_u *)v38 = v39;
                    *(ptr_u *)&local_a8[16] = v38;
                    v40 = (uint64_t)v38 - v37;
                    *(uint64_u *)&local_a8[40] = v40;
                    v41 = v40 >> 3;
                    v42 = v41 - 1;
                    *(uint64_u *)&local_a8[48] = v41;
                    *(uint64_u *)&local_a8[24] = v42;
                    v43 = v42 >> 1;
                    if (v43 < 1) {
                        v44 = 0;
                    } else {
                        v45 = 0;
                        do {
                            v46 = v45 << 1;
                            v47 = v46 + 2;
                            v48 = v46 + 1;
                            v49 = v36 + (v45 << 4);
                            v50 = *(uint64_u *)(v49 + 8);
                            sub_144f92060(*(uint64_u *)(v49 + 16), &local_b8);
                            v51 = (void *)local_c0;
                            v52 = v_fsub32x4(local_b8, *(uint128_u *)v51);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            sub_144f92060(v50, local_a8);
                            v55 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v51);
                            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                            v44 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) ? v47 : v48;
                            *(uint64_u *)(v36 + (v45 << 3)) = *(uint64_u *)(v36 + (v44 << 3));
                            v45 = v44;
                        } while (v45 < v43);
                    }
                    if ((*(uint8_t *)&local_a8[40] & 8) == 0 && v44 == v43) {
                        v58 = (void *)local_c8;
                        v44 = *(uint64_u *)&local_a8[24];
                        *(uint64_u *)(v58 + (v43 << 3)) = *(uint64_u *)(v58 + (*(uint64_u *)&local_a8[48] << 3) - 8);
                    }
                    if (v44 < 1) goto continue_b107;
                    for (;;) {
                        v59 = v44 - 1;
                        v60 = v59 >> 1;
                        v61 = v60 << 3;
                        sub_144f92060(*(uint64_u *)(local_c8 + v61), &local_b8);
                        v62 = (void *)local_c0;
                        v63 = v_fsub32x4(local_b8, *(uint128_u *)v62);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        sub_144f92060(*(uint64_u *)&local_a8[32], local_a8);
                        v66 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v62);
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) break;
                        v69 = (void *)local_c8;
                        *(uint64_u *)(v69 + (v44 << 3)) = *(uint64_u *)(v69 + v61);
                        if (v59 <= 1) {
                            v44 = 0;
                            break;
                        }
                        v44 = v60;
                    }
                continue_b107:
                    v70 = *(uint64_u *)&local_a8[40];
                    *(uint64_u *)(local_c8 + (v44 << 3)) = *(uint64_u *)&local_a8[32];
                    v35 = *(ptr_u *)&local_a8[16];
                } while (v70 > 8);
                return;
            }
            v71 = local_c8;
            v72 = *(uint64_u *)&local_a8[16] - 8;
            v73 = (void *)(v71 + (*(uint64_u *)&local_a8[48] << 3));
            v74 = (int64_t)(v72 - v71) >> 3;
            if (v74 < 41) {
                v75 = *(uint64_u *)local_c8;
                sub_144f92060(*(uint64_u *)v73, &local_b8);
                v76 = (void *)local_c0;
                v77 = v_fsub32x4(local_b8, *(uint128_u *)v76);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                sub_144f92060(v75, local_a8);
                v80 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v76);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                    v83 = (void *)local_c8;
                    v84 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = v84;
                }
                v85 = *(uint64_u *)v73;
                sub_144f92060(*(uint64_u *)v72, &local_b8);
                v86 = (void *)local_c0;
                v87 = v_fsub32x4(local_b8, *(uint128_u *)v86);
                v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                sub_144f92060(v85, local_a8);
                v90 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v86);
                v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))))) goto L_b36;
                v93 = *(uint64_u *)v72;
                v94 = (void *)local_c8;
                *(uint64_u *)v72 = *(uint64_u *)v73;
                *(uint64_u *)v73 = v93;
                v95 = *(uint64_u *)v94;
                sub_144f92060(v93, &local_b8);
                v96 = (void *)local_c0;
                v97 = v_fsub32x4(local_b8, *(uint128_u *)v96);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                sub_144f92060(v95, local_a8);
                v100 = *(uint128_t *)local_a8;
                *(ptr_u *)&local_a8[24] = v94;
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
            } else {
                v102 = (void *)local_c8;
                v103 = v74 + 1;
                v104 = v103 & 0xfffffffffffffff8;
                v105 = v102 + v104;
                v106 = *(uint64_u *)v102;
                v107 = *(uint64_u *)v105;
                *(ptr_u *)&local_a8[24] = v105;
                sub_144f92060(v107, &local_b8);
                v108 = (void *)local_c0;
                v109 = v_fsub32x4(local_b8, *(uint128_u *)v108);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                sub_144f92060(v106, local_a8);
                v112 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v108);
                v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)))) {
                    v115 = *(ptr_u *)&local_a8[24];
                    v116 = (void *)local_c8;
                    v117 = *(uint64_u *)v115;
                    *(uint64_u *)v115 = *(uint64_u *)v116;
                    *(uint64_u *)v116 = v117;
                }
                v118 = v103 >> 3;
                v119 = v118 << 1;
                v120 = v118 << 4;
                v121 = *(uint64_u *)*(uint64_u *)&local_a8[24];
                sub_144f92060(*(uint64_u *)(local_c8 + v120), &local_b8);
                v122 = (void *)local_c0;
                v123 = v_fsub32x4(local_b8, *(uint128_u *)v122);
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                sub_144f92060(v121, local_a8);
                v126 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v122);
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                    v129 = (void *)local_c8;
                    v130 = *(ptr_u *)&local_a8[24];
                    v131 = v129 + v120;
                    v132 = *(uint64_u *)v131;
                    *(uint64_u *)v131 = *(uint64_u *)v130;
                    *(uint64_u *)v130 = v132;
                    v133 = *(uint64_u *)v129;
                    sub_144f92060(v132, &local_b8);
                    v134 = (void *)local_c0;
                    v135 = v_fsub32x4(local_b8, *(uint128_u *)v134);
                    v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    sub_144f92060(v133, local_a8);
                    v138 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v134);
                    v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)))) {
                        v141 = *(ptr_u *)&local_a8[24];
                        v142 = (void *)local_c8;
                        v143 = *(uint64_u *)v141;
                        *(uint64_u *)v141 = *(uint64_u *)v142;
                        *(uint64_u *)v142 = v143;
                    }
                }
                v144 = -v118;
                v145 = *(uint64_u *)(v73 - v104);
                sub_144f92060(*(uint64_u *)v73, &local_b8);
                v146 = (void *)local_c0;
                v147 = v_fsub32x4(local_b8, *(uint128_u *)v146);
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                sub_144f92060(v145, local_a8);
                v150 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v146);
                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)))) {
                    v153 = *(uint64_u *)v73;
                    v154 = v73 + (v144 << 3);
                    *(uint64_u *)v73 = *(uint64_u *)v154;
                    *(uint64_u *)v154 = v153;
                }
                v155 = v73 + v104;
                v156 = *(uint64_u *)v73;
                sub_144f92060(*(uint64_u *)v155, &local_b8);
                v157 = (void *)local_c0;
                v158 = v_fsub32x4(local_b8, *(uint128_u *)v157);
                v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                sub_144f92060(v156, local_a8);
                v161 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v157);
                v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)))) {
                    v164 = *(uint64_u *)v155;
                    *(uint64_u *)v155 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v164;
                    v165 = v73 + (v144 << 3);
                    v166 = *(uint64_u *)v165;
                    sub_144f92060(v164, &local_b8);
                    v167 = (void *)local_c0;
                    v168 = v_fsub32x4(local_b8, *(uint128_u *)v167);
                    v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    sub_144f92060(v166, local_a8);
                    v171 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v167);
                    v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)))) {
                        v174 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = *(uint64_u *)v165;
                        *(uint64_u *)v165 = v174;
                    }
                }
                v175 = (void *)(v72 + (v144 << 3));
                v176 = -v119;
                v177 = *(uint64_u *)(v72 - v120);
                sub_144f92060(*(uint64_u *)v175, &local_b8);
                v178 = (void *)local_c0;
                v179 = v_fsub32x4(local_b8, *(uint128_u *)v178);
                v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                sub_144f92060(v177, local_a8);
                v182 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v178);
                v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)))) {
                    v185 = *(uint64_u *)v175;
                    v186 = (void *)(v72 + (v176 << 3));
                    *(uint64_u *)v175 = *(uint64_u *)v186;
                    *(uint64_u *)v186 = v185;
                }
                v187 = *(uint64_u *)v175;
                sub_144f92060(*(uint64_u *)v72, &local_b8);
                v188 = (void *)local_c0;
                v189 = v_fsub32x4(local_b8, *(uint128_u *)v188);
                v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                sub_144f92060(v187, local_a8);
                v192 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v188);
                v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)))) {
                    v195 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = *(uint64_u *)v175;
                    *(uint64_u *)v175 = v195;
                    v196 = (void *)(v72 + (v176 << 3));
                    v197 = *(uint64_u *)v196;
                    sub_144f92060(v195, &local_b8);
                    v198 = (void *)local_c0;
                    v199 = v_fsub32x4(local_b8, *(uint128_u *)v198);
                    v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    sub_144f92060(v197, local_a8);
                    v202 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v198);
                    v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)))) {
                        v205 = *(uint64_u *)v175;
                        *(uint64_u *)v175 = *(uint64_u *)v196;
                        *(uint64_u *)v196 = v205;
                    }
                }
                v206 = *(uint64_u *)*(uint64_u *)&local_a8[24];
                sub_144f92060(*(uint64_u *)v73, &local_b8);
                v207 = (void *)local_c0;
                v208 = v_fsub32x4(local_b8, *(uint128_u *)v207);
                v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                sub_144f92060(v206, local_a8);
                v211 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v207);
                v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)))) {
                    v214 = *(ptr_u *)&local_a8[24];
                    v215 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = *(uint64_u *)v214;
                    *(uint64_u *)v214 = v215;
                }
                v216 = *(uint64_u *)v73;
                sub_144f92060(*(uint64_u *)v175, &local_b8);
                v217 = (void *)local_c0;
                v218 = v_fsub32x4(local_b8, *(uint128_u *)v217);
                v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                sub_144f92060(v216, local_a8);
                v221 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v217);
                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7))))) goto L_b36;
                v224 = *(uint64_u *)v175;
                v225 = *(ptr_u *)&local_a8[24];
                *(uint64_u *)v175 = *(uint64_u *)v73;
                *(uint64_u *)v73 = v224;
                v226 = *(uint64_u *)v225;
                sub_144f92060(v224, &local_b8);
                v96 = (void *)local_c0;
                v227 = v_fsub32x4(local_b8, *(uint128_u *)v96);
                v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                sub_144f92060(v226, local_a8);
                v100 = *(uint128_t *)local_a8;
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)));
            }
            v230 = v_fsub32x4(v100, *(uint128_u *)v96);
            v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
            v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) > v101) {
                v233 = *(ptr_u *)&local_a8[24];
                v234 = *(uint64_u *)v73;
                *(uint64_u *)v73 = *(uint64_u *)v233;
                *(uint64_u *)v233 = v234;
            }
        L_b36:
            while ((uint64_t)v73 > local_c8) {
                v235 = v73 - 8;
                v236 = *(uint64_u *)v73;
                sub_144f92060(*(uint64_u *)v235, &local_b8);
                v237 = (void *)local_c0;
                v238 = v_fsub32x4(local_b8, *(uint128_u *)v237);
                v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                sub_144f92060(v236, local_a8);
                v241 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v237);
                v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)))) break;
                v244 = *(uint64_u *)v235;
                sub_144f92060(*(uint64_u *)v73, &local_b8);
                v245 = (void *)local_c0;
                v246 = v_fsub32x4(local_b8, *(uint128_u *)v245);
                v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                sub_144f92060(v244, local_a8);
                v249 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v245);
                v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)))) break;
                v73 = v235;
            }
            v252 = local_c8 + (*(uint64_u *)&local_a8[48] << 3) + 8;
            while (v252 < *(uint64_u *)&local_a8[16]) {
                v253 = *(uint64_u *)v73;
                sub_144f92060(*(uint64_u *)v252, &local_b8);
                v254 = (void *)local_c0;
                v255 = v_fsub32x4(local_b8, *(uint128_u *)v254);
                v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                sub_144f92060(v253, local_a8);
                v258 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v254);
                v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)))) break;
                v261 = *(uint64_u *)v252;
                sub_144f92060(*(uint64_u *)v73, &local_b8);
                v262 = (void *)local_c0;
                v263 = v_fsub32x4(local_b8, *(uint128_u *)v262);
                v264 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                sub_144f92060(v261, local_a8);
                v266 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v262);
                v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)))) break;
                v252 = v252 + 8;
            }
            a1 = (void *)v252;
            v269 = v73;
            for (;;) {
                if (v252 < *(uint64_u *)&local_a8[16]) {
                    v270 = *(uint64_u *)v252;
                    sub_144f92060(*(uint64_u *)v73, &local_b8);
                    v271 = (void *)local_c0;
                    v272 = v_fsub32x4(local_b8, *(uint128_u *)v271);
                    v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
                    v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                    sub_144f92060(v270, local_a8);
                    v275 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v271);
                    v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                    v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7))))) {
                        v278 = *(uint64_u *)v73;
                        sub_144f92060(*(uint64_u *)v252, &local_b8);
                        v279 = (void *)local_c0;
                        v280 = v_fsub32x4(local_b8, *(uint128_u *)v279);
                        v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                        v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                        sub_144f92060(v278, local_a8);
                        v283 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v279);
                        v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                        v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7)))) goto L_b51;
                        if (v252 != (uint64_t)a1) {
                            v286 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v252;
                            *(uint64_u *)v252 = v286;
                        }
                        a1 = a1 + 8;
                    }
                    v252 = v252 + 8;
                    continue;
                }
            L_b51:
                if ((uint64_t)v269 <= local_c8) {
                    v287 = v269;
                } else {
                    do {
                        v288 = *(uint64_u *)v73;
                        v287 = v269 - 8;
                        sub_144f92060(*(uint64_u *)v287, &local_b8);
                        v289 = (void *)local_c0;
                        v290 = v_fsub32x4(local_b8, *(uint128_u *)v289);
                        v291 = v_shuffle32x4(v_fmul32x4(v290, v290), 0, 0, 1, 2, 7);
                        v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
                        sub_144f92060(v288, local_a8);
                        v293 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v289);
                        v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
                        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7))))) {
                            v296 = *(uint64_u *)v287;
                            sub_144f92060(*(uint64_u *)v73, &local_b8);
                            v297 = (void *)local_c0;
                            v298 = v_fsub32x4(local_b8, *(uint128_u *)v297);
                            v299 = v_shuffle32x4(v_fmul32x4(v298, v298), 0, 0, 1, 2, 7);
                            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                            sub_144f92060(v296, local_a8);
                            v301 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v297);
                            v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
                            v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7)))) {
                                v287 = v269;
                                goto L_b60;
                            }
                            v304 = v73 - 8;
                            if (v269 == v73) {
                                v73 = v304;
                            } else {
                                v305 = *(uint64_u *)v304;
                                *(uint64_u *)v304 = *(uint64_u *)v287;
                                *(uint64_u *)v287 = v305;
                                v73 = v304;
                            }
                        }
                        v269 = v287;
                    } while ((uint64_t)v269 > local_c8);
                }
            L_b60:
                if (v252 == *(uint64_u *)&local_a8[16] && (uint64_t)v287 == local_c8) break;
                if ((uint64_t)v287 == local_c8) {
                    if ((uint64_t)a1 != v252) {
                        v306 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v306;
                    }
                    v307 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = *(uint64_u *)v252;
                    *(uint64_u *)v252 = v307;
                    v252 = v252 + 8;
                    v73 = v73 + 8;
                    a1 = a1 + 8;
                    v269 = v287;
                } else {
                    v269 = v287 - 8;
                    if (v252 == *(uint64_u *)&local_a8[16]) {
                        v308 = v73 - 8;
                        v309 = *(uint64_u *)v308;
                        if (v287 != v73) {
                            v310 = *(uint64_u *)v269;
                            *(uint64_u *)v269 = v309;
                            *(uint64_u *)v308 = v310;
                            v309 = v310;
                        }
                        a1 = a1 - 8;
                        *(uint64_u *)v308 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v309;
                        v73 = v308;
                    } else {
                        v311 = *(uint64_u *)v252;
                        *(uint64_u *)v252 = *(uint64_u *)v269;
                        *(uint64_u *)v269 = v311;
                        v252 = v252 + 8;
                    }
                }
            }
            v312 = *(uint64_u *)&local_a8[32];
            v313 = v73 - local_c8;
            v314 = *(uint64_u *)&local_a8[40];
            *(uint64_u *)&local_a8[32] = (v312 >> 2) + (v312 >> 1);
            if ((int64_t)v313 >= (int64_t)(v314 - (uint64_t)a1)) {
                sub_14201bef0(a1, *(uint64_u *)&local_a8[16], *(uint64_u *)&local_a8[32], local_c0);
                a1 = (void *)local_c8;
                *(ptr_u *)&local_a8[40] = v73;
                *(ptr_u *)&local_a8[16] = v73;
            } else {
                sub_14201bef0(local_c8, v73, *(uint64_u *)&local_a8[32], local_c0);
                v315 = *(uint64_u *)&local_a8[16];
                local_c8 = (uint64_t)a1;
                *(uint64_u *)&local_a8[40] = v315;
            }
            v1 = *(uint64_u *)&local_a8[40] - local_c8;
            a2 = *(ptr_u *)&local_a8[16];
            a4 = (void *)local_c0;
            if ((int64_t)v1 < 257) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v316 = a1 + 8;
    if (v316 == a2) {
        return;
    }
    *(ptr_u *)&local_a8[16] = a2;
    v317 = a1;
    do {
        v318 = *(uint64_u *)(v317 + 8);
        v319 = *(uint64_u *)a1;
        sub_144f92060(v318, &local_b8);
        v320 = v_fsub32x4(local_b8, *(uint128_u *)a4);
        v321 = v_shuffle32x4(v_fmul32x4(v320, v320), 0, 0, 1, 2, 7);
        v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
        sub_144f92060(v319, local_a8);
        v323 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a4);
        v324 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
        v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7)))) {
            sub_140301860(a1, v316, v317 + 16);
            v326 = a1;
        } else {
            v326 = v316;
            for (;;) {
                v327 = v326 - 8;
                v328 = *(uint64_u *)v327;
                sub_144f92060(v318, &local_b8);
                v329 = v_fsub32x4(local_b8, *(uint128_u *)a4);
                v330 = v_shuffle32x4(v_fmul32x4(v329, v329), 0, 0, 1, 2, 7);
                v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
                sub_144f92060(v328, local_a8);
                v332 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a4);
                v333 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
                v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7))))) break;
                *(uint64_u *)v326 = *(uint64_u *)v327;
                v326 = v327;
            }
        }
        v335 = *(ptr_u *)&local_a8[16];
        v336 = v316 + 8;
        *(uint64_u *)v326 = v318;
        v317 = v316;
        v316 = v336;
    } while (v316 != v335);
    return;
}
