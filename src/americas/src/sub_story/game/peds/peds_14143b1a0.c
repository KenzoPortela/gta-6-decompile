#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddde0.h"

void sub_14143b1a0(void *a1, struct s_14143b1a0_1 *a2)
{
    uint16_t v1, v50, v56, v105, v156, v166, v170, v176, v204, v214, v218, v223, v231, v234, v333;
    void *v2, *v27, *v53, *v55, *v59, *v61, *v106, *v108, *v113, *v116, *v117, *v120, *v133, *v157, *v159,
        *v164, *v168, *v169, *v178, *v180, *v183, *v205, *v207, *v212, *v216, *v217, *v225, *v227, *v229,
        *v235, *v236, *v237, *v241, *v245, *v247, *v251, *v331, *v332, *v335, *v346;
    struct s_14143b1a0_32 *v3;
    struct s_14143b1a0_51 *v4;
    uint32_t v5, v6, v64, v67, v71, v72, v76, v79, v81, v85, v86, v90, v107, v118, v122, v126, v127, v131,
        v132, v158, v172, v174, v206, v220, v222, v230, v232, v243, v246, v249, v254, v255, v259, v325,
        v334;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v77, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v175, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v256, v257, v258, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v291, v292, v293, v294, v295, v298, v299, v300, v301, v302, v304, v305, v306, v307,
        v308, v309, v310, v312, v313, v315, v316, v317, v318, v319, v320, v324, v326, v327, v328, v329,
        v338, v339, v340, v341, v342, v343, v344, v345;
    uint8_t v9, v48;
    float v40, v41, v42, v43, v44, v45, v46, v47, v311, v314, v330;
    struct s_14143b1a0_53 *v49;
    uint64_t v51, v57, v62, v63, v65, v68, v73, v78, v82, v83, v87, v88, v91, v92, v93, v109, v110, v111,
        v114, v115, v119, v123, v124, v128, v129, v160, v161, v162, v165, v167, v177, v181, v182, v208,
        v209, v210, v213, v215, v224, v228, v242, v244, v248, v250, v252, v253, v296, v297, v303, v322,
        v323, v336, v337, v347, v348, v349;
    struct s_14143b1a0_55 *v52;
    v256_t v54, v60, v112, v163, v179, v211, v226;
    struct s_14143b1a0_57 *v58;
    struct s_14143b1a0_34 *v66;
    struct s_14143b1a0_36 *v69, *v74;
    struct s_14143b1a0_35 *v70;
    struct s_14143b1a0_37 *v75;
    struct s_14143b1a0_45 *v80;
    struct s_14143b1a0_46 *v84;
    struct s_14143b1a0_47 *v89;
    struct s_14143b1a0_38 *v121;
    struct s_14143b1a0_39 *v125;
    struct s_14143b1a0_40 *v130;
    struct s_14143b1a0_43 *v171;
    struct s_14143b1a0_44 *v173;
    struct s_14143b1a0_41 *v219;
    struct s_14143b1a0_42 *v221;
    int64_t v233, v239;
    struct s_14143b1a0_48 *v238;
    struct s_14143b1a0_49 *v240;
    bool v290;
    uint32_t v321;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[40];
    uint8_t local_168[64];
    uint8_t local_128[64];

    *(uint64_u *)local_190 = 0;
    *(uint32_u *)&local_190[8] = 0;
    local_1a8 = (uint64_t)a2;
    v1 = a2->f0x60_16;
    *(ptr_u *)&local_190[16] = (void *)a2 + 112;
    local_198 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = NULL;
        v3 = (void *)a2 + 112;
    } else {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v4 = *(ptr_u *)(a2->f0x58_64 + 16);
            v5 = v4->f0x0_32;
            v6 = v4->f0x4_32;
            v7 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(v5 & 0xffff) << 3) + 32) + (v5 >> 16 << 6) + 32);
            v8 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(v6 & 0xffff) << 3) + 32) + (v6 >> 16 << 6) + 32);
            v9 = a2->f0x4c_8;
            v10 = v_fsub32x4(v8, v7);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v15, v10), 0x3f800000);
            v17 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0x3f800000);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v7), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (v9 == 0) {
                *(uint64_u *)&local_168[40] = 0xffffffff00000000;
                *(uint64_u *)&local_128[40] = 0xffffffff00000000;
            } else {
                if ((*(uint8_t *)(local_1a8 + 81) & 4) == 0) {
                    return;
                }
                *(uint64_u *)&local_168[40] = 0xffffffff00000000;
                *(uint64_u *)&local_128[40] = 0xffffffff00000000;
                if (v9 == 1) {
                    v26 = v25;
                    goto L_b153;
                }
            }
            v27 = (void *)local_1a8;
            v7 = *(uint128_t *)v27;
            v8 = *(uint128_t *)(v27 + 32);
            v28 = v_shuffle32x4(v_fmul32x4(v7, v22), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v10 = v_fsub32x4(v8, v7);
            v30 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
            v26 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        L_b153:
            *(uint128_t *)local_128 = v8;
            *(uint128_t *)local_168 = v7;
            v34 = v_fsub32x4(v26, v25);
            v35 = v_shuffle32x4(v_fmul32x4(v8, v22), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v25);
            v38 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, v15), v16), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v40 = (float)(int32_t)(uint32_t)v4->f0x9_8 * 0.25f;
                v41 = (float)(int32_t)(uint32_t)v4->f0x8_8 * 0.25f;
                v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                v42 = v40 - as_f32((uint32_t)v34);
                v43 = v41 + as_f32((uint32_t)v34);
                v44 = v40 - as_f32((uint32_t)v37);
                v45 = v41 + as_f32((uint32_t)v37);
            } else {
                v46 = (float)(int32_t)(uint32_t)v4->f0x8_8 * 0.25f;
                v47 = (float)(int32_t)(uint32_t)v4->f0x9_8 * 0.25f;
                v42 = v46 + as_f32((uint32_t)v34);
                v43 = v47 - as_f32((uint32_t)v34);
                v44 = v46 + as_f32((uint32_t)v37);
                v45 = v47 - as_f32((uint32_t)v37);
            }
            *(uint128_t *)&local_168[16] = v22;
            *(uint128_t *)&local_128[16] = v22;
            *(float_u *)&local_168[32] = v42;
            *(float_u *)&local_168[36] = v43;
            *(float_u *)&local_128[32] = v44;
            *(float_u *)&local_128[36] = v45;
            *(uint32_u *)&local_168[40] = 1;
            *(uint32_u *)&local_128[40] = 1;
            sub_14143cba0(local_168, v4);
            sub_14143cba0(local_128, v4);
            v48 = v4->f0xc_32;
            if ((v48 & 4) != 0) {
                *(uint8_t *)&local_168[40] = *(uint8_t *)&local_168[40] | 0x10;
                *(uint8_t *)&local_128[40] = *(uint8_t *)&local_128[40] | 0x10;
            }
            if ((v48 & 8) != 0) {
                *(uint8_t *)&local_168[40] = *(uint8_t *)&local_168[40] | 0x80;
                *(uint8_t *)&local_128[40] = *(uint8_t *)&local_128[40] | 0x80;
            }
            if ((v48 & 0x10) != 0) {
                *(uint8_t *)&local_168[40] = *(uint8_t *)&local_168[40] | 0x40;
                *(uint8_t *)&local_128[40] = *(uint8_t *)&local_128[40] | 0x40;
            }
            v49 = (struct s_14143b1a0_53 *)local_1a8;
            v50 = v49->f0x78_16;
            if (v50 != v49->f0x7a_16) {
                v51 = v50;
            } else {
                sub_145eddde0(*(uint64_u *)&local_190[16], (uint64_t)v50 + 16, v50);
                v51 = *(uint16_u *)(local_1a8 + 120);
            }
            v52 = (struct s_14143b1a0_55 *)local_1a8;
            v53 = (void *)v52->f0x70_64;
            v52->f0x78_16 = v51 + 1;
            v54 = *(v256_u *)local_168;
            v55 = v53 + ((uint32_t)(uint16_t)v51 << 6);
            *(v256_u *)(v55 + 32) = *(v256_u *)&local_168[32];
            *(v256_u *)v55 = v54;
            v56 = v52->f0x78_16;
            if (v56 != v52->f0x7a_16) {
                v57 = v56;
            } else {
                sub_145eddde0(*(uint64_u *)&local_190[16], (uint64_t)v56 + 16, v56);
                v57 = *(uint16_u *)(local_1a8 + 120);
            }
            v58 = (struct s_14143b1a0_57 *)local_1a8;
            v59 = (void *)v58->f0x70_64;
            v58->f0x78_16 = v57 + 1;
            v60 = *(v256_u *)local_128;
            v61 = v59 + ((uint32_t)(uint16_t)v57 << 6);
            *(v256_u *)(v61 + 32) = *(v256_u *)&local_128[32];
            *(v256_u *)v61 = v60;
            return;
        }
        local_1a0 = 0;
        *(uint64_u *)&local_190[24] = 0;
        v62 = 0;
        v63 = v1;
        v64 = 0;
        do {
            v65 = a2->f0x58_64 + v62;
            v66 = *(ptr_u *)(v65 + 16);
            v67 = v66->f0x0_32;
            v68 = (uint64_t)v67 & 0xffff;
            if (v68 == 0xffff) {
                v69 = NULL;
            } else if ((uint32_t)v68 > 4799) {
                v69 = NULL;
            } else {
                v70 = *(ptr_u *)(a1 + (v68 << 3) + 32);
                if (v70 == NULL) {
                    v69 = NULL;
                } else {
                    v71 = v67 >> 16;
                    if (v71 >= v70->f0x8_16) {
                        v69 = NULL;
                    } else {
                        v69 = (struct s_14143b1a0_36 *)((v71 << 6) + v70->f0x0_64);
                    }
                }
            }
            v72 = v66->f0x4_32;
            v73 = (uint64_t)v72 & 0xffff;
            if (v73 == 0xffff) {
                v74 = NULL;
            } else if ((uint32_t)v73 > 4799) {
                v74 = NULL;
            } else {
                v75 = *(ptr_u *)(a1 + (v73 << 3) + 32);
                if (v75 == NULL) {
                    v74 = NULL;
                } else {
                    v76 = v72 >> 16;
                    if (v76 >= v75->f0x8_16) {
                        v74 = NULL;
                    } else {
                        v74 = (struct s_14143b1a0_36 *)((v76 << 6) + v75->f0x0_64);
                    }
                }
            }
            v77 = *(uint128_t *)v65;
            *(uint64_u *)&local_190[32] = v65;
            v78 = *(uint64_u *)&local_190[24] + 1;
            *(uint64_u *)&local_190[24] = v78;
            *(uint128_t *)local_168 = v77;
            *(uint32_u *)&local_168[40] = 1;
            *(uint32_u *)&local_168[44] = v72;
            if (__builtin_expect(!!(v78 == (uint16_t)v63), 0)) {
                if (__builtin_expect(!!(v62 == 0), 1)) {
                    v79 = 3;
                } else {
                    v80 = *(ptr_u *)(v65 - 16);
                    v81 = v80->f0x0_32;
                    v82 = (uint64_t)v81 & 0xffff;
                    if (v82 == 0xffff) {
                        v83 = 0;
                    } else if ((uint32_t)v82 > 4799) {
                        v83 = 0;
                    } else {
                        v84 = *(ptr_u *)(a1 + (v82 << 3) + 32);
                        if (v84 == NULL) {
                            v83 = 0;
                        } else {
                            v85 = v81 >> 16;
                            if (v85 >= v84->f0x8_16) {
                                v83 = 0;
                            } else {
                                v83 = (v85 << 6) + v84->f0x0_64;
                            }
                        }
                    }
                    v86 = v80->f0x4_32;
                    v87 = (uint64_t)v86 & 0xffff;
                    if (v87 == 0xffff) {
                        v88 = 0;
                    } else if ((uint32_t)v87 > 4799) {
                        v88 = 0;
                    } else {
                        v89 = *(ptr_u *)(a1 + (v87 << 3) + 32);
                        if (v89 == NULL) {
                            v88 = 0;
                        } else {
                            v90 = v86 >> 16;
                            if (v90 >= v89->f0x8_16) {
                                v88 = 0;
                            } else {
                                v88 = (v90 << 6) + v89->f0x0_64;
                            }
                        }
                    }
                    if ((uint64_t)v69 == v83 || (uint64_t)v69 == v88) {
                        v91 = 8;
                        v92 = 9;
                        v79 = 3;
                        v93 = (uint64_t)v74;
                        v74 = v69;
                        v69 = (struct s_14143b1a0_36 *)v93;
                    } else if ((uint64_t)v74 != v83) {
                        if (__builtin_expect(!!((uint64_t)v74 != v88), 0)) {
                            v79 = 3;
                            goto L_b81;
                        }
                        v91 = 9;
                        v92 = 8;
                        v79 = 7;
                    } else {
                        v91 = 9;
                        v92 = 8;
                        v79 = 7;
                    }
                    v94 = v_fsub32x4(*(uint128_t *)((void *)v69 + 32), *(uint128_u *)((void *)v74 + 32));
                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = rsqrtps(v97);
                    v99 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v97), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94), 0x3f800000);
                    v100 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v99, v99, 1, 2, 4, 7)));
                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = rsqrtps(v103);
                    *(uint128_t *)&local_168[16] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v103), v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)), 0x3f800000);
                    *(uint64_u *)&local_168[32] = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_sitof32x4(insert128((uint128_t)*(uint8_t *)((void *)v66 + v91), *(uint8_t *)((void *)v66 + v92), 32, 8)));
                }
            L_b81:
                *(uint32_u *)&local_168[40] = v79;
                sub_14143cba0(local_168, v66);
                *(uint8_t *)&local_168[40] = *(uint8_t *)&local_168[40] & 0xfd;
                v106 = (void *)a2->f0x70_64;
                v105 = a2->f0x78_16;
                if (v105 == a2->f0x7a_16) {
                    v107 = (uint32_t)v105 + 16;
                    v108 = (void *)sub_144d9c140(16, v107 << 6);
                    v109 = (uint32_t)v105 << 6;
                    memcpy(v108, v106, v109);
                    v110 = v109 + (uint64_t)v108;
                    if (v108 != NULL) {
                        *(uint64_u *)(v110 + 40) = 0xffffffff00000000;
                    }
                    a1 = (void *)local_198;
                    *(uint64_u *)(v110 + 104) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 168) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 232) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 296) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 360) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 424) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 488) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 552) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 616) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 680) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 744) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 808) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 872) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 936) = 0xffffffff00000000;
                    *(uint64_u *)(v110 + 1000) = 0xffffffff00000000;
                    if (v106 != NULL) {
                        sub_144d9c130(v106);
                        a1 = (void *)local_198;
                    }
                    a2 = (struct s_14143b1a0_1 *)local_1a8;
                    a2->f0x7a_16 = v107;
                    a2->f0x70_64 = (uint64_t)v108;
                    v111 = a2->f0x78_16;
                    v106 = v108;
                } else {
                    v111 = v105;
                    a1 = (void *)local_198;
                }
                a2->f0x78_16 = v111 + 1;
                v112 = *(v256_u *)local_168;
                v113 = v106 + ((uint32_t)(uint16_t)v111 << 6);
                *(v256_u *)(v113 + 32) = *(v256_u *)&local_168[32];
                *(v256_u *)v113 = v112;
                if ((uint16_t)v64 == *(uint16_u *)&local_190[10]) {
                    v114 = (uint16_t)v64;
                    v115 = v114 << 3;
                    v116 = (void *)sub_144d9c140(8, v115 + 128);
                    v117 = (void *)local_1a0;
                    memcpy(v116, v117, v115);
                    if (v117 != NULL) {
                        sub_144d9c130(v117);
                    }
                    a1 = (void *)local_198;
                    *(uint16_u *)&local_190[10] = (uint16_t)v64 + 16;
                    *(ptr_u *)local_190 = v116;
                } else {
                    v116 = (void *)local_1a0;
                    v114 = (uint16_t)v64;
                }
                local_1a0 = (uint64_t)v116;
                v118 = v64 + 1;
                v119 = *(uint64_u *)&local_190[32];
                *(uint16_u *)&local_190[8] = v118;
                *(uint64_u *)(v116 + (v114 << 3)) = v119;
                v64 = v118;
            } else {
                v120 = (void *)(v65 + 48);
                v121 = *(ptr_u *)v120;
                v122 = v121->f0x0_32;
                v123 = (uint64_t)v122 & 0xffff;
                if (v123 == 0xffff) {
                    v124 = 0;
                } else if ((uint32_t)v123 > 4799) {
                    v124 = 0;
                } else {
                    v125 = *(ptr_u *)(a1 + (v123 << 3) + 32);
                    if (v125 == NULL) {
                        v124 = 0;
                    } else {
                        v126 = v122 >> 16;
                        if (v126 >= v125->f0x8_16) {
                            v124 = 0;
                        } else {
                            v124 = (v126 << 6) + v125->f0x0_64;
                        }
                    }
                }
                v127 = v121->f0x4_32;
                v128 = (uint64_t)v127 & 0xffff;
                if (v128 == 0xffff) {
                    v129 = 0;
                } else if ((uint32_t)v128 > 4799) {
                    v129 = 0;
                } else {
                    v130 = *(ptr_u *)(a1 + (v128 << 3) + 32);
                    if (v130 == NULL) {
                        v129 = 0;
                    } else {
                        v131 = v127 >> 16;
                        if (v131 >= v130->f0x8_16) {
                            v129 = 0;
                        } else {
                            v129 = (v131 << 6) + v130->f0x0_64;
                        }
                    }
                }
                if ((uint64_t)v69 == v124 || (uint64_t)v69 == v129) {
                    if (v62 == 0) {
                        if ((v66->f0xc_32 & 0x1000004) == 0) {
                            v132 = 6;
                        } else {
                            *(uint128_t *)local_168 = *(uint128_t *)((void *)v74 + 32);
                            v132 = ((uint32_t)((v74->f0x38_8 & 2) >> 1) << 5) | 6;
                        }
                    } else {
                        v132 = 5;
                    }
                    v133 = (void *)v69 + 32;
                    v134 = *(uint128_t *)v133;
                    v135 = v_fsub32x4(v134, *(uint128_u *)((void *)v74 + 32));
                    v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                    v139 = rsqrtps(v138);
                    v140 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v138), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v135), 0x3f800000);
                    v141 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v140, v140, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v140, v140, 1, 2, 4, 7)));
                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v145 = rsqrtps(v144);
                    v146 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v144), v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145)), 0x3f800000);
                    *(uint128_t *)&local_168[16] = v146;
                    v147 = v_fmul32x4(v146, *(uint128_u *)local_168);
                    *(uint32_u *)&local_168[40] = v132;
                    v148 = v_shuffle32x4(v_fmul32x4(v146, v134), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v150 = v_shuffle32x4(v147, 0, 0, 1, 2, 7);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
                    v153 = (uint32_t)v152;
                    v154 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_sitof32x4(v_zext8to32x4(v66->f0x8_32)));
                    v155 = v_shuffle32x4(v_fsub32x4(v154, v152), v_fadd32x4(v154, v_shuffle32x4(v153, v153, 0, 0, 0, 0)), 0, 5, 2, 3);
                    *(uint64_u *)&local_168[32] = v_shuffle32x4(v155, v155, 1, 0, 6, 7);
                    sub_14143cba0(local_168, v66);
                    v156 = a2->f0x78_16;
                    v157 = (void *)a2->f0x70_64;
                    if (__builtin_expect(!!(v156 == a2->f0x7a_16), 1)) {
                        v158 = (uint32_t)v156 + 16;
                        v159 = (void *)sub_144d9c140(16, v158 << 6);
                        v160 = (uint32_t)v156 << 6;
                        memcpy(v159, v157, v160);
                        v161 = v160 + (uint64_t)v159;
                        if (v159 != NULL) {
                            *(uint64_u *)(v161 + 40) = 0xffffffff00000000;
                        }
                        *(uint64_u *)(v161 + 104) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 168) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 232) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 296) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 360) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 424) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 488) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 552) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 616) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 680) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 744) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 808) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 872) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 936) = 0xffffffff00000000;
                        *(uint64_u *)(v161 + 1000) = 0xffffffff00000000;
                        if (v157 != NULL) {
                            sub_144d9c130(v157);
                        }
                        a2 = (struct s_14143b1a0_1 *)local_1a8;
                        a2->f0x7a_16 = v158;
                        a2->f0x70_64 = (uint64_t)v159;
                        v162 = a2->f0x78_16;
                        v157 = v159;
                    } else {
                        v162 = v156;
                    }
                    a2->f0x78_16 = v162 + 1;
                    v163 = *(v256_u *)local_168;
                    v164 = v157 + ((uint32_t)(uint16_t)v162 << 6);
                    *(v256_u *)(v164 + 32) = *(v256_u *)&local_168[32];
                    *(v256_u *)v164 = v163;
                    v165 = (uint16_t)v64;
                    v166 = *(uint16_u *)&local_190[10];
                    if ((uint16_t)v64 == v166) {
                        v167 = v165 << 3;
                        v168 = (void *)sub_144d9c140(8, v167 + 128);
                        v169 = (void *)local_1a0;
                        memcpy(v168, v169, v167);
                        if (v169 != NULL) {
                            sub_144d9c130(v169);
                        }
                        v170 = v165 + 16;
                        *(uint16_u *)&local_190[10] = v170;
                        *(ptr_u *)local_190 = v168;
                    } else {
                        v168 = (void *)local_1a0;
                        v170 = v166;
                    }
                    v171 = *(ptr_u *)&local_190[32];
                    v172 = v64 + 1;
                    *(uint16_u *)&local_190[8] = v172;
                    *(ptr_u *)(v168 + (v165 << 3)) = v171;
                    *(uint128_t *)local_128 = *(uint128_t *)v133;
                    v173 = (struct s_14143b1a0_44 *)v171->f0x10_64;
                    *(uint32_u *)&local_128[44] = v173->f0x0_32;
                    v174 = (v69->f0x38_32 & 2) >> 1 << 5;
                    *(uint32_u *)&local_128[40] = v174 | 2;
                    if (v69->f0x10_16 >= 3) {
                        *(uint32_u *)&local_128[40] = v174 | 0x102;
                    }
                    v175 = v_sitof32x4(v_zext8to32x4(v173->f0x8_32));
                    *(uint64_u *)&local_128[32] = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v175, v175, 1, 0, 6, 7));
                    *(uint128_t *)&local_128[16] = 0;
                    sub_14143cba0(local_128, v173);
                    sub_14143cba0(local_128, *(uint64_u *)v120);
                    v176 = a2->f0x78_16;
                    if (v176 == a2->f0x7a_16) {
                        sub_145eddde0(*(uint64_u *)&local_190[16], (uint64_t)v176 + 16, v176);
                        v177 = a2->f0x78_16;
                    } else {
                        v177 = v176;
                    }
                    v178 = (void *)a2->f0x70_64;
                    a1 = (void *)local_198;
                    a2->f0x78_16 = v177 + 1;
                    v179 = *(v256_u *)local_128;
                    v180 = v178 + ((uint32_t)(uint16_t)v177 << 6);
                    *(v256_u *)(v180 + 32) = *(v256_u *)&local_128[32];
                    *(v256_u *)v180 = v179;
                    if ((uint16_t)v172 != v170) {
                        v181 = v172;
                    } else {
                        v182 = (uint16_t)v172;
                        sub_1456cf170(local_190, (uint32_t)(v182 + 16), v182);
                        v181 = *(uint16_u *)&local_190[8];
                        a1 = (void *)local_198;
                    }
                } else {
                    if ((uint64_t)v74 != v124 && (uint64_t)v74 != v129) goto continue_b37;
                    if (__builtin_expect(!!(v62 == 0), 1)) {
                        *(uint32_u *)&local_168[40] = 2;
                        if ((v66->f0xc_32 & 0x1000004) != 0) {
                            *(uint128_t *)local_168 = *(uint128_t *)((void *)v69 + 32);
                            if ((v69->f0x38_8 & 2) != 0) {
                                *(uint32_u *)&local_168[40] = 34;
                            }
                        }
                    }
                    v183 = (void *)v74 + 32;
                    v184 = *(uint128_t *)((void *)v69 + 32);
                    v185 = v_fsub32x4(*(uint128_t *)v183, v184);
                    v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                    v189 = rsqrtps(v188);
                    v190 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v188), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v185), 0x3f800000);
                    v191 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v190, v190, 1, 2, 4, 7)));
                    v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                    v195 = rsqrtps(v194);
                    v196 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v194), v_fmul32x4(v191, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195)), 0x3f800000);
                    *(uint128_t *)&local_168[16] = v196;
                    v197 = v_shuffle32x4(v_fmul32x4(v196, v184), 0, 0, 1, 2, 7);
                    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                    v199 = v_shuffle32x4(v_fmul32x4(v196, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)));
                    v202 = (uint32_t)v201;
                    v203 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_sitof32x4(v_zext8to32x4(v66->f0x8_32)));
                    *(uint64_u *)&local_168[32] = v_shuffle32x4(v_fadd32x4(v203, v201), v_fsub32x4(v203, v_shuffle32x4(v202, v202, 0, 0, 0, 0)), 0, 5, 2, 3);
                    *(uint32_u *)&local_168[44] = v67;
                    sub_14143cba0(local_168, v66);
                    v204 = a2->f0x78_16;
                    v205 = (void *)a2->f0x70_64;
                    if (v204 == a2->f0x7a_16) {
                        v206 = (uint32_t)v204 + 16;
                        v207 = (void *)sub_144d9c140(16, v206 << 6);
                        v208 = (uint32_t)v204 << 6;
                        memcpy(v207, v205, v208);
                        v209 = v208 + (uint64_t)v207;
                        if (v207 != NULL) {
                            *(uint64_u *)(v209 + 40) = 0xffffffff00000000;
                        }
                        *(uint64_u *)(v209 + 104) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 168) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 232) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 296) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 360) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 424) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 488) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 552) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 616) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 680) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 744) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 808) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 872) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 936) = 0xffffffff00000000;
                        *(uint64_u *)(v209 + 1000) = 0xffffffff00000000;
                        if (v205 != NULL) {
                            sub_144d9c130(v205);
                        }
                        a2 = (struct s_14143b1a0_1 *)local_1a8;
                        a2->f0x7a_16 = v206;
                        a2->f0x70_64 = (uint64_t)v207;
                        v210 = a2->f0x78_16;
                        v205 = v207;
                    } else {
                        v210 = v204;
                    }
                    a2->f0x78_16 = v210 + 1;
                    v211 = *(v256_u *)local_168;
                    v212 = v205 + ((uint32_t)(uint16_t)v210 << 6);
                    *(v256_u *)(v212 + 32) = *(v256_u *)&local_168[32];
                    *(v256_u *)v212 = v211;
                    v213 = (uint16_t)v64;
                    v214 = *(uint16_u *)&local_190[10];
                    if (__builtin_expect(!!((uint16_t)v64 == v214), 0)) {
                        v215 = v213 << 3;
                        v216 = (void *)sub_144d9c140(8, v215 + 128);
                        v217 = (void *)local_1a0;
                        memcpy(v216, v217, v215);
                        if (v217 != NULL) {
                            sub_144d9c130(v217);
                        }
                        v218 = v213 + 16;
                        *(uint16_u *)&local_190[10] = v218;
                        *(ptr_u *)local_190 = v216;
                    } else {
                        v216 = (void *)local_1a0;
                        v218 = v214;
                    }
                    v219 = *(ptr_u *)&local_190[32];
                    v220 = v64 + 1;
                    *(uint16_u *)&local_190[8] = v220;
                    *(ptr_u *)(v216 + (v213 << 3)) = v219;
                    *(uint128_t *)local_128 = *(uint128_t *)v183;
                    v221 = (struct s_14143b1a0_42 *)v219->f0x10_64;
                    *(uint32_u *)&local_128[44] = v221->f0x4_32;
                    *(uint8_t *)&local_128[48] = v221->f0x14_8;
                    v222 = (v74->f0x38_32 & 2) >> 1 << 5;
                    *(uint32_u *)&local_128[40] = v222 | 2;
                    if (v74->f0x10_16 >= 3) {
                        *(uint32_u *)&local_128[40] = v222 | 0x102;
                    }
                    *(uint64_u *)&local_128[32] = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_sitof32x4(v_zext8to32x4(v221->f0x8_32)));
                    *(uint128_t *)&local_128[16] = 0;
                    sub_14143cba0(local_128, v221);
                    sub_14143cba0(local_128, *(uint64_u *)v120);
                    v223 = a2->f0x78_16;
                    if (v223 == a2->f0x7a_16) {
                        sub_145eddde0(*(uint64_u *)&local_190[16], (uint64_t)v223 + 16, v223);
                        v224 = a2->f0x78_16;
                    } else {
                        v224 = v223;
                    }
                    v225 = (void *)a2->f0x70_64;
                    a1 = (void *)local_198;
                    a2->f0x78_16 = v224 + 1;
                    v226 = *(v256_u *)local_128;
                    v227 = v225 + ((uint32_t)(uint16_t)v224 << 6);
                    *(v256_u *)(v227 + 32) = *(v256_u *)&local_128[32];
                    *(v256_u *)v227 = v226;
                    if ((uint16_t)v220 == v218) {
                        v228 = v218;
                        sub_1456cf170(local_190, (uint32_t)(v228 + 16), v228);
                        v181 = *(uint16_u *)&local_190[8];
                        a1 = (void *)local_198;
                    } else {
                        v181 = v220;
                    }
                }
                v229 = *(ptr_u *)local_190;
                v230 = v181 + 1;
                *(uint16_u *)&local_190[8] = v230;
                local_1a0 = (uint64_t)v229;
                *(uint64_u *)(v229 + ((uint64_t)(uint16_t)v181 << 3)) = 0;
                v64 = v230;
            }
        continue_b37:
            v63 = a2->f0x60_16;
            v62 = v62 + 32;
        } while (*(uint64_u *)&local_190[24] < v63);
        v2 = *(ptr_u *)local_190;
        v3 = *(ptr_u *)&local_190[16];
    }
    v231 = a2->f0x78_16;
    if (v231 < 3) {
        v232 = (uint32_t)v231 - 1;
    } else {
        *(ptr_u *)&local_190[32] = v2;
        v233 = 1;
        v234 = v231;
        do {
            v235 = (void *)v3->f0x0_64;
            v236 = v235 + (v233 << 6);
            if ((*(uint8_t *)(v236 + 40) & 2) == 0) {
                v233 = v233 + 1;
            } else {
                v237 = v2 + (v233 << 3);
                v238 = *(ptr_u *)(v237 - 8);
                v239 = v233 + 1;
                if (v238 == NULL) {
                    v233 = v239;
                    goto continue_b111;
                }
                v240 = *(ptr_u *)(v237 + 8);
                if (v240 == NULL) {
                    v233 = v239;
                    v3 = *(ptr_u *)&local_190[16];
                } else {
                    v241 = (void *)v238->f0x10_64;
                    v242 = ((v233 - 1) << 6) + (uint64_t)v235;
                    if ((*(uint8_t *)(v242 + 40) & 4) != 0) {
                        v243 = *(uint32_u *)(v241 + 4);
                        v244 = *(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v243 << 3) + 32) + (v243 >> 16 << 6) + 32;
                        *(uint64_u *)&local_190[24] = 8;
                        local_1a0 = 9;
                        v245 = v241;
                    } else {
                        v246 = *(uint32_u *)v241;
                        v244 = *(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v246 << 3) + 32) + (v246 >> 16 << 6) + 32;
                        *(uint64_u *)&local_190[24] = 9;
                        local_1a0 = 8;
                        v245 = v241 + 4;
                    }
                    v247 = (void *)v240->f0x10_64;
                    v248 = (v239 << 6) + (uint64_t)v235;
                    if ((*(uint8_t *)(v248 + 40) & 4) != 0) {
                        v249 = *(uint32_u *)(v247 + 4);
                        v250 = *(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v249 << 3) + 32) + (v249 >> 16 << 6) + 32;
                        v251 = v247;
                        v252 = 8;
                        v253 = 9;
                    } else {
                        v254 = *(uint32_u *)v247;
                        v250 = *(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v254 << 3) + 32) + (v254 >> 16 << 6) + 32;
                        v251 = v247 + 4;
                        v252 = 9;
                        v253 = 8;
                    }
                    v255 = *(uint32_u *)v245;
                    v256 = *(uint128_t *)v244;
                    v257 = *(uint128_t *)v250;
                    v258 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v255 << 3) + 32) + (v255 >> 16 << 6) + 32);
                    v259 = *(uint32_u *)v251;
                    v260 = v_fsub32x4(v258, v256);
                    v261 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v259 << 3) + 32) + (v259 >> 16 << 6) + 32);
                    v262 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
                    v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                    v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
                    v265 = rsqrtps(v264);
                    v266 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v264), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v260), 0x3f800000);
                    v267 = v_fsub32x4(v261, v257);
                    v268 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                    v271 = rsqrtps(v270);
                    v272 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v270), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v271, v271), v270), u128(0x3f0000003f000000, 0x3f0000003f000000)), v271, v271), v267), 0x3f800000);
                    v273 = v_shuffle32x4(v266, v266, 1, 2, 4, 7);
                    v274 = v_shuffle32x4(v266, v266, 2, 0, 5, 7);
                    v275 = v_fmuladd32x4(v274, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v273));
                    v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                    v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                    v279 = rsqrtps(v278);
                    v280 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v278), v_fmul32x4(v275, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v279, v279), v278), u128(0x3f0000003f000000, 0x3f0000003f000000)), v279, v279)), 0x3f800000);
                    v281 = v_shuffle32x4(v272, v272, 1, 2, 4, 7);
                    v282 = v_shuffle32x4(v272, v272, 2, 0, 5, 7);
                    v283 = v_fmuladd32x4(v282, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v281));
                    v284 = v_fmuladd32x4(v_fneg32x4(v281), v274, v_fmul32x4(v282, v273));
                    v285 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                    v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                    v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                    v288 = rsqrtps(v287);
                    v289 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v287), v_fmul32x4(v283, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v287, v_fmul32x4(v288, v288)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288)), 0x3f800000);
                    v290 = as_f32((uint32_t)v_shuffle64x2(v284, v284, 1, 2)) > 0.0f;
                    if (v290) {
                        v291 = (uint128_t)as_u32(0.25f * (float)(int32_t)(uint32_t)*(uint8_t *)(v247 + v253));
                        v292 = (uint128_t)as_u32(0.25f * (float)(int32_t)(uint32_t)*(uint8_t *)(v241 + local_1a0));
                        v293 = v_fmul32x4(v280, v_shuffle32x4(v292, v292, 0, 0, 0, 0));
                        v294 = v_fmul32x4(v289, v_shuffle32x4(v291, v291, 0, 0, 0, 0));
                        v295 = v_fsub32x4(v256, v293);
                        v296 = v_fsub32x4(v261, v294);
                        v297 = v_fsub32x4(v257, v294);
                        v298 = v_fsub32x4(v258, v293);
                    } else {
                        v299 = (uint128_t)as_u32(0.25f * (float)(int32_t)(uint32_t)*(uint8_t *)(v247 + v252));
                        v300 = (uint128_t)as_u32(0.25f * (float)(int32_t)(uint32_t)*(uint8_t *)(v241 + *(uint64_u *)&local_190[24]));
                        v301 = v_fmul32x4(v280, v_shuffle32x4(v300, v300, 0, 0, 0, 0));
                        v302 = v_fmul32x4(v289, v_shuffle32x4(v299, v299, 0, 0, 0, 0));
                        v295 = v_fadd32x4(v301, v256);
                        v296 = v_fadd32x4(v302, v261);
                        v297 = v_fadd32x4(v302, v257);
                        v298 = v_fadd32x4(v301, v258);
                    }
                    a2 = (struct s_14143b1a0_1 *)local_1a8;
                    v303 = sub_144ea2c20(local_168, local_128, v295, v_shuffle32x4(v295, v295, 1, 1, 3, 3), (uint32_t)v298, (uint32_t)(v298 >> 32), (uint32_t)v297, (uint32_t)(v297 >> 32), (uint32_t)v296, (uint32_t)(v296 >> 32));
                    v3 = *(ptr_u *)&local_190[16];
                    a1 = (void *)local_198;
                    if ((uint8_t)v303 != 0) {
                        v304 = *(uint32_u *)local_168;
                        v305 = v_fmuladd32x4(v_fsub32x4(v298, v295), v_shuffle32x4(v304, v304, 0, 0, 0, 0), v295);
                        v306 = *(uint128_t *)v236;
                        if (v290) {
                            v307 = v_fsub32x4(v306, v305);
                            v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                            v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                            v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                            v311 = as_f32(rsqrtss((uint32_t)v310));
                            *(uint32_u *)(v236 + 32) = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v310)) & as_u32(f32_fma(f32_fma(v311 * v311 * as_f32((uint32_t)v310), -0.5f, 0.5f), v311, v311) * as_f32((uint32_t)v310));
                        } else {
                            v307 = v_fsub32x4(v305, v306);
                            v312 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                            v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
                            v310 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
                            v314 = as_f32(rsqrtss((uint32_t)v310));
                            *(uint32_u *)(v236 + 36) = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v310)) & as_u32(f32_fma(f32_fma(v314 * v314 * as_f32((uint32_t)v310), -0.5f, 0.5f), v314, v314) * as_f32((uint32_t)v310));
                        }
                        if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v310) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v315 = rsqrtps(v310);
                            v2 = *(ptr_u *)&local_190[32];
                            *(uint128_t *)(v236 + 16) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v310), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v315, v315), v310), u128(0x3f0000003f000000, 0x3f0000003f000000)), v315, v315), v307), 0x3f800000);
                            v234 = a2->f0x78_16;
                            v233 = v239;
                            goto continue_b111;
                        }
                    }
                    v316 = v_fadd32x4(*(uint128_t *)(v242 + 16), *(uint128_u *)(v248 + 16));
                    v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                    v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                    v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                    v320 = rsqrtps(v319);
                    v2 = *(ptr_u *)&local_190[32];
                    *(uint128_t *)(v236 + 16) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v319), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v320, v320), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v320, v320), v316), 0x3f800000);
                    v234 = a2->f0x78_16;
                    v233 = v239;
                }
            }
        continue_b111:
            v321 = (uint32_t)v234 - 1;
        } while (v233 < v321);
        v232 = v321;
    }
    v322 = v232;
    v323 = a2->f0x70_64 + (v322 << 6);
    v324 = *(uint128_t *)(v323 + 16);
    v325 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v2 + (v322 << 3)) + 16);
    v326 = v_shuffle32x4(v_fmul32x4(v324, *(uint128_u *)(*(uint64_u *)*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v325 << 3) + 32) + (v325 >> 16 << 6) + 32)), 0, 0, 1, 2, 7);
    v327 = v_shuffle32x4(v_fmul32x4(v324, *(uint128_u *)v323), 0, 0, 1, 2, 7);
    v328 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
    v329 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
    v330 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7)));
    v331 = (void *)(v323 + 32);
    *(float_u *)v331 = v330 + *(float_u *)v331;
    v332 = (void *)(v323 + 36);
    *(float_u *)v332 = *(float_u *)v332 - v330;
    sub_14143cbe0(v3);
    v333 = a2->f0x78_16;
    if (v333 < 2) {
        v334 = 0;
    } else {
        v335 = (void *)v3->f0x0_64;
        v336 = (uint32_t)v333 << 6;
        v337 = 64;
        v338 = *(uint128_t *)v335;
        v339 = 0;
        do {
            v340 = *(uint128_t *)(v335 + v337);
            v337 = v337 + 64;
            v341 = v_fsub32x4(v340, v338);
            v342 = v_shuffle32x4(v_fmul32x4(v341, v341), 0, 0, 1, 2, 7);
            v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
            v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
            v345 = rsqrtps(v344);
            v339 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v344) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v345, v345), v344), u128(0x3f0000003f000000, 0x3f0000003f000000)), v345, v345), v344), v339);
            v338 = v340;
        } while (v336 != v337);
        v334 = v339;
    }
    a2->f0x84_32 = v334;
    if (__builtin_expect(!!(v333 != 0), 1)) {
        v346 = (void *)v3->f0x0_64;
        v347 = (uint32_t)v333 << 6;
        v348 = 0;
        do {
            v349 = (uint64_t)v346 + v348 + 32;
            *(uint64_u *)v349 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)v349, 0), u128(0x4280000042800000, 0x4280000042800000));
            v348 = v348 + 64;
        } while (v347 != v348);
    }
    if (*(uint16_u *)&local_190[10] == 0 || v2 == NULL) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14143cba0(void *a1, struct s_14143cba0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint8_t v3;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        v2 = a1 + 40;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
        v3 = a2->f0xc_32;
    } else {
        v3 = v1;
    }
    if ((v3 & 8) != 0) {
        v4 = a1 + 40;
        v3 = a2->f0xc_32;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
    }
    if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
        v5 = a1 + 40;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
        v3 = a2->f0xc_32;
    }
    if ((v3 & 0x10) != 0) {
        v6 = a1 + 40;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
    }
    *(uint8_t *)(a1 + 48) = a2->f0x14_8;
    return;
}

void sub_14143cbe0(struct s_14143cbe0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v7, *v9, *v12;
    uint64_t v4, v13;
    uint8_t v5, v8, v53;
    int64_t v6;
    uint128_t v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;

    v1 = 0;
    v2 = a1->f0x8_16;
    do {
        if (v1 > 3 || v2 < 3) break;
        v3 = (void *)a1->f0x0_64;
        v4 = 128;
        v5 = 0;
        v6 = 1;
        do {
            v7 = v3 + v4;
            v8 = *(uint32_u *)(v7 - 24);
            if ((v8 & 3) == 0 || (v8 & 0x20) != 0) goto continue_b8;
            v9 = v7 - 64;
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)(v7 - 128);
            v12 = v7 - 32;
            v13 = *(uint64_u *)v12;
            v14 = *(uint128_t *)(v7 - 48);
            v15 = *(uint128_t *)v7;
            v16 = v_fsub32x4(v10, v11);
            v17 = (uint32_t)v13;
            v18 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10);
            v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v20 = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 1, 1, 5, 5), v10), v18);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v18), v20), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v29 = rcpps(v28);
            v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v18), v20), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v28);
            v34 = v_fsub32x4(v15, v10);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v20, v33 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v30), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18), v_fmuladd32x4(v20, v33 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v30, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v40 = v_fsub32x4(v39, v11);
            v41 = v_fsub32x4(v15, v39);
            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = rsqrtps(v46);
            v49 = rsqrtps(v47);
            if ((v_fcmp_olt32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v46) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46)), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v9 = v39;
                v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v39, v10), v14), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                *(uint64_u *)v12 = v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4((uint128_t)v13, v52), v_fsub32x4((uint128_t)v13, v52), 0, 5, 2, 3), 0);
                v2 = a1->f0x8_16;
                v3 = (void *)a1->f0x0_64;
                v5 = 1;
            }
        continue_b8:
            v6 = v6 + 1;
            v4 = v4 + 64;
        } while (v6 < (int64_t)((uint64_t)v2 - 1));
        v53 = v5 & 1;
        v1 = v1 + v53;
    } while (v53 != 0);
    return;
}
