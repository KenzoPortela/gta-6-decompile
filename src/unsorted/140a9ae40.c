#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9ae40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140069300.h"
#include "unsorted/140073030.h"
#include "unsorted/140077680.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140250850.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14067fcb0.h"
#include "unsorted/140a96700.h"
#include "unsorted/141198570.h"
#include "unsorted/143a69fc0.h"
#include "unsorted/143a8a380.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e3f9a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144ed9fc0.h"
#include "unsorted/144ee78d0.h"
#include "unsorted/144f28d00.h"
#include "unsorted/144f4e360.h"
#include "unsorted/144f600c0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145026220.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145118ec0.h"
#include "unsorted/14521dcb0.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/145336cb0.h"
#include "unsorted/145361c50.h"
#include "unsorted/1453a49b0.h"
#include "unsorted/14542c550.h"
#include "unsorted/145518aa0.h"
#include "unsorted/1455c43f0.h"
#include "unsorted/1455c44e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bb57a0.h"

void sub_140a9ae40(struct s_140a9ae40_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v5, v6, v13, v27, v28, v29, v30, v32, v33, v34, v40, v42, v48, v49, v50, v52, v53, v54,
        v60, v63, v64, v80, v81, v87, v88, v89, v90, v108, v116, v122, v123, v124, v125, v126, v132, v133,
        v134, v135, v141, v143, v144, v145, v146, v149, v150, v151, v152, v153, v154, v209, v210, v213,
        v221, v223, v229, v230, v231, v233, v234, v235, v241, v244, v245, v250, v262, v268, v279, v280,
        v281, v282, v294, v308, v314, v315, v316, v317, v318, v321, v327, v329, v335, v336, v337, v339,
        v340, v341, v347, v350, v351, v356, v368, v370, v371, v372, v374, v375, v376, v377, v389, v403,
        v409, v410, v411, v412, v413, v415, v417, v419, v420, v421;
    struct s_140a9ae40_33 *v2;
    struct s_140a9ae40_35 *v3;
    struct s_140a9ae40_36 *v4, *v22;
    uint16_t v7, v26, v39, v41, v44, v47, v58, v61, v113, v118, v120, v121, v140, v220, v222, v225, v228,
        v239, v242, v305, v310, v312, v313, v326, v328, v331, v334, v345, v348, v400, v405, v407, v408;
    uint128_t v8, v9, v10, v14, v15, v16, v17, v19, v21, v82, v83, v84, v85, v156, v161, v162, v163, v164,
        v168, v169, v170, v172, v173, v175, v176, v181, v187, v190, v193, v195, v200, v202, v203, v206,
        v208, v269, v270, v274, v276, v422, v423;
    uint32_t v11, v12, v31, v38, v43, v56, v57, v66, v67, v69, v71, v73, v91, v92, v93, v95, v96, v102,
        v111, v112, v136, v138, v139, v142, v178, v214, v224, v237, v238, v247, v248, v251, v253, v255,
        v266, v273, v275, v283, v284, v285, v287, v288, v295, v303, v304, v330, v343, v344, v353, v354,
        v357, v359, v361, v378, v379, v380, v382, v383, v390, v398, v399;
    float v18, v20, v174, v177, v179, v180, v182, v183, v184, v185, v186, v188, v189, v191, v192, v194,
        v196, v197, v198, v199, v201, v204, v205, v207, v271, v272;
    uint8_t v23, v24, v35, v37, v46, v86, v109, v110, v115, v117, v128, v129, v130, v131, v148, v211,
        v216, v218, v227, v264, v278, v301, v302, v307, v309, v320, v322, v324, v333, v373, v396, v397,
        v402, v404;
    struct s_140a9ae40_37 *v25;
    struct s_140a9ae40_40 *v36;
    bool v45, v51, v55, v59, v62, v68, v70, v75, v79, v94, v100, v103, v104, v107, v114, v119, v127, v171,
        v212, v219, v226, v232, v236, v240, v243, v249, v252, v257, v261, v286, v292, v296, v297, v300,
        v306, v311, v319, v325, v332, v338, v342, v346, v349, v355, v358, v363, v367, v381, v387, v391,
        v392, v395, v401, v406, v414;
    void *v65, *v97, *v101, *v158, *v165, *v246, *v289, *v293, *v352, *v384, *v388, *v418;
    int64_t v72, v74, v76, v77, v78, v98, v99, v105, v106, v254, v256, v258, v259, v260, v290, v291, v298,
        v299, v360, v362, v364, v365, v366, v385, v386, v393, v394;
    struct s_140a9ae40_43 *v137;
    struct s_140a9ae40_42 *v147;
    struct s_145026220_0 *v155;
    struct s_144fbdf60_0 *v157;
    v256_t v159, v160, v166, v167;
    struct s_140a9ae40_39 *v215;
    struct s_140a9ae40_45 *v217;
    struct s_140a9ae40_46 *v263;
    struct s_140251fc0_1 *v265;
    struct s_140a9ae40_47 *v267;
    struct s_140a9ae40_48 *v277;
    struct s_140a9ae40_51 *v323;
    struct s_140a9ae40_52 *v369;
    struct s_140a9ae40_55 *v416;
    uint64_t local_208;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[48];
    uint8_t local_1a8[64];
    uint8_t local_162[10];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (uint32_t)a3;
    if ((uint8_t)sub_144f28d00(a1) == 0) {
        sub_145336cb0(a1);
    }
    v2 = (struct s_140a9ae40_33 *)sub_144ed8740(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x5c_8 & 8) != 0) {
        v3 = (struct s_140a9ae40_35 *)a1->f0x20_64;
        local_1f0 = (uint64_t)v2;
        v4 = (struct s_140a9ae40_36 *)sub_140a96700(v3->f0x60_64);
        if (v4 != NULL) {
            if (v4->f0x18_16 != 0) {
                v5 = 0;
                v6 = 32;
                do {
                    sub_143a6b140(local_1a8, a1, (uint32_t)v5);
                    v7 = *(uint16_u *)local_1a8;
                    if (v7 <= 2047) {
                        v8 = *(uint128_t *)((void *)a1 + 64);
                        v9 = *(uint128_t *)((void *)a1 + 80);
                        v10 = *(uint128_t *)((void *)a1 + 96);
                        v11 = a1->f0x54_32;
                        v12 = a1->f0x44_32;
                        v13 = v4->f0x10_64 + v6;
                        v14 = *(uint32_u *)(v13 - 32);
                        v15 = *(uint32_u *)(v13 - 28);
                        v16 = *(uint32_u *)(v13 - 24);
                        local_158 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_158, &local_128);
                        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8, local_128)));
                        v18 = *(float_u *)v13;
                        v19 = atan2f(v12, v11);
                        v20 = f32_fma(v18, 0.017453292f, as_f32((uint32_t)v19));
                        v21 = *(uint128_t *)(v13 - 16);
                        local_148 = v17;
                        local_138 = v21;
                        sub_140680230(v7, &local_148, &local_138, v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v20 + -6.2831855f), 0, 32)), 1, 0);
                    }
                    v22 = (struct s_140a9ae40_36 *)(uint64_t)v4->f0x18_16;
                    v5 = v5 + 1;
                    v6 = v6 + 48;
                } while (v5 < (uint64_t)v22);
                v4 = v22;
            }
        }
        v23 = a1->f0x30_8;
        if (v23 != 4) {
            v24 = v23;
        } else {
            v25 = (struct s_140a9ae40_37 *)local_1f0;
            v25->f0x5c_8 = v25->f0x5c_8 & 0xef;
            v24 = a1->f0x30_8;
        }
        if (v24 == 2) {
            sub_14542c550(a1);
            sub_144f600c0(a1); return;
        }
    } else {
        v2->f0x60_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x54_32 == 0) {
            return;
        }
        *(uint8_t *)local_1e0 = a4;
        sub_145310650(v2, local_162, 0);
        v26 = *(uint16_u *)local_162;
        if (v26 > 2047) {
            return;
        }
        v27 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
        v28 = v27 + (uint64_t)v26 * 1696;
        v29 = sub_144f4e360(a1);
        v30 = v28 + 1684;
        *(uint8_t *)v30 = v29;
        if ((*(uint8_t *)(v28 + 1666) & 0x10) != 0 || *(uint8_t *)v30 == 0) {
            v31 = 0;
        } else {
            v32 = sub_145518aa0(a1);
            v31 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
        }
        if ((uint8_t)sub_1455c44e0(a1->f0x20_64) != 0) {
            v33 = sub_143a8c300(a1);
            v31 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        if ((uint8_t)a3 != 0) {
            v34 = 0;
        } else if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            local_208 = v28;
            local_1f0 = (uint64_t)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v1 = (v1 & 0xffffffffffffff00) | v35;
            v36 = (struct s_140a9ae40_40 *)sub_1450bb780(a1->f0x9c_32);
            v37 = (v36 != NULL) & v35;
            v38 = ((uint64_t)v2 & 0xffffffffffffff00) | v37;
            if (v37 == 1) {
                v39 = v36->f0x214_16;
                v40 = (uint64_t)v39 & 0xff;
                if (v40 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v40 >> 6) << 3) + 5016) >> ((uint64_t)v39 & 0x3f)) & 1) {
                        v38 = 0;
                        goto L_b65;
                    }
                }
                v41 = ((uint32_t)v39 & 0xffffff00) + v40 + 256;
                v42 = v39;
                v43 = v39;
                for (;;) {
                    v44 = v36->f0x214_16;
                    v45 = (uint16_t)v42 == v44;
                    v36->f0x214_16 = v45 ? v41 : v44;
                    v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                    if (v45) break;
                    v41 = (uint32_t)v42 + 256;
                    v43 = v42;
                }
                local_1f8 = (uint64_t)a1;
                local_1fc = v31;
                *(uint32_u *)local_1e8 = v38;
                if ((uint16_t)v43 > 255) {
                    if ((uint8_t)v43 != 255) {
                        v46 = v43;
                    } else {
                        do {
                            v47 = v36->f0x214_16;
                        } while ((uint8_t)v47 == 255);
                        v46 = v47;
                    }
                } else {
                    for (;;) {
                    continue_140a9b2b8:
                        v48 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v48 >> 32) == 64) continue;
                        v49 = v48 >> 48;
                        v50 = *(uint64_u *)&g_14a9b3da8;
                        v51 = v48 == v50;
                        *(uint64_u *)&g_14a9b3da8 = v51 ? (uint32_t)(v48 + 1) | ((v49 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v49 << 1)) << 48)) : v50;
                        if (v51) {
                            v46 = v48 >> 32;
                        } else {
                            v52 = v51 ? v48 : v50;
                            for (;;) {
                                if ((uint16_t)(v52 >> 32) == 64) goto continue_140a9b2b8;
                                v53 = v52 >> 48;
                                v54 = *(uint64_u *)&g_14a9b3da8;
                                v55 = v52 == v54;
                                *(uint64_u *)&g_14a9b3da8 = v55 ? (uint32_t)(v52 + 1) | ((v53 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v53 << 1)) << 48)) : v54;
                                if (v52 != v54) {
                                    v52 = v55 ? v52 : v54;
                                } else {
                                    v46 = v52 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v46 <= 63) break;
                    }
                    v56 = v46;
                    v57 = v43 | 0x100;
                    v58 = v36->f0x214_16;
                    v59 = (uint16_t)v57 == v58;
                    v36->f0x214_16 = v59 ? (uint16_t)(v56 | 0x100) : v58;
                    if (!v59) {
                        v60 = v59 ? (uint64_t)v57 : ((uint64_t)v57 & 0xffffffffffff0000) | v58;
                        for (;;) {
                            v61 = v36->f0x214_16;
                            v62 = (uint16_t)v60 == v61;
                            v36->f0x214_16 = v62 ? (uint16_t)(((uint32_t)v60 & 0xffffff00) | v56) : v61;
                            if ((uint16_t)v60 != v61) {
                                v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v63 = (uint64_t)v46 * 24;
                v64 = v63 + (uint64_t)g_14a9b3708;
                v65 = (void *)g_14a9b3710 + v63;
                v66 = *(uint32_u *)v64;
                for (;;) {
                continue_b47:
                    v1 = v66;
                    if ((v66 & 0x1ff0000) == 0) {
                        v67 = *(uint32_u *)v64;
                        v68 = v66 == v67;
                        *(uint32_u *)v64 = v68 ? v66 + 1 : v67;
                        if (v66 == v67) break;
                        v66 = v68 ? v1 : (uint64_t)v67;
                    } else {
                        v69 = *(uint32_u *)v64;
                        v70 = v66 == v69;
                        *(uint32_u *)v64 = v70 ? v66 + 256 : v69;
                        if (v66 != v69) {
                            v66 = v70 ? v1 : (uint64_t)v69;
                            continue;
                        }
                        v71 = ((uint32_t)*(uint64_u *)v65 >> 7) & 0xffffff;
                        v72 = *(uint64_u *)v65;
                        v73 = v71;
                        while (v73 != 0) {
                            if (v72 < 4294967296) {
                                pause();
                                v72 = *(uint64_u *)v65;
                            } else {
                                v74 = *(uint64_u *)v65;
                                v75 = v72 == v74;
                                *(uint64_u *)v65 = v75 ? v72 + -4294967296 : v74;
                                v76 = v75 ? v72 : v74;
                                if (v72 == v76) {
                                    v66 = v1;
                                    goto continue_b47;
                                }
                                v72 = v76;
                            }
                            v73 = v73 - 1;
                        }
                        v77 = *(uint64_u *)v65;
                        do {
                            *(uint64_u *)local_1a8 = v77;
                            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_1a8) {
                                if ((uint8_t)sub_140006180(v65, 1, local_1a8) != 0) {
                                    v66 = v1;
                                    goto continue_b47;
                                }
                            }
                            v78 = *(uint64_u *)v65;
                            v79 = v77 == v78;
                            *(uint64_u *)v65 = v79 ? v77 + -4294967296 : v78;
                            v77 = v79 ? v77 : v78;
                        } while (*(uint64_u *)local_1a8 != (uint64_t)v77);
                        v66 = v1;
                    }
                }
                a1 = (struct s_140a9ae40_0 *)local_1f8;
                v31 = local_1fc;
                v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 5016;
                *(uint64_u *)v80 = *(uint64_u *)v80 | ((uint64_t)1 << (v46 & 0x3f));
                v27 = 0x100000000;
                v38 = *(uint32_u *)local_1e8;
            }
            if (v36 == NULL) {
                v34 = 0;
                v2 = (struct s_140a9ae40_33 *)local_1f0;
                v28 = local_208;
                goto L_b79;
            }
        L_b65:
            if ((*(uint8_t *)(local_208 + 1664) & 4) != 0) {
                v34 = 0;
            } else {
                sub_144e40a00(v36, local_1a8);
                v81 = sub_144dd1230(a1->f0x9c_32);
                if (v81 == 0) {
                    v82 = *(uint128_t *)local_1a8;
                } else {
                    v83 = *(uint128_t *)(v81 + 80);
                    local_118 = *(uint128_t *)(v81 + 176);
                    local_108 = v83;
                    sub_1453a49b0(&local_108, &local_118, &local_f8);
                    v82 = v_fsub32x4(*(uint128_t *)local_1a8, local_f8);
                    v27 = (uint64_t)&local_f8;
                }
                v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v34 = (v27 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 1.0f);
            }
            if ((uint8_t)v38 == 0) {
                v2 = (struct s_140a9ae40_33 *)local_1f0;
                v28 = local_208;
            } else {
                local_1fc = v31;
                local_1f8 = (uint64_t)a1;
                v86 = v36->f0x214_16;
                v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v86 >> 6) << 3) + 5016;
                *(uint64_u *)v87 = *(uint64_u *)v87 & rol64(0xfffffffffffffffe, v86 & 0x3f);
                v88 = (uint8_t)v36->f0x214_16;
                v89 = v88 * 24;
                v90 = v89 + (uint64_t)g_14a9b3708;
                v91 = *(uint32_u *)v90 - 1;
                *(uint32_u *)v90 = v91;
                if ((uint8_t)v91 == 0) {
                    if ((v91 & 0xff0000) == 0) {
                        if ((v91 & 0xff00) == 0) {
                            v1 = v91;
                        } else {
                            v92 = *(uint32_u *)v90;
                            for (;;) {
                                v93 = *(uint32_u *)v90;
                                v94 = v92 == v93;
                                *(uint32_u *)v90 = v94 ? v92 & 0xffff00ff : v93;
                                v95 = v94 ? (uint64_t)v92 : (uint64_t)v93;
                                if (v92 != v93) {
                                    v92 = v95;
                                } else {
                                    break;
                                }
                            }
                            v96 = (v95 >> 8) & 0xff;
                            if (v96 == 0) {
                                v1 = v91;
                            } else {
                                v97 = (void *)g_14a9b3710 + v89;
                                v98 = *(uint64_u *)v97;
                                v1 = (uint64_t)v96 << 32;
                                *(uint64_u *)local_1a8 = v98;
                                for (;;) {
                                    if (v98 < 0) {
                                        if ((uint8_t)sub_1400062d0(v97, v96, local_1a8) != 0) break;
                                        v98 = *(uint64_u *)local_1a8;
                                    } else {
                                        v99 = *(uint64_u *)v97;
                                        v100 = v98 == v99;
                                        *(uint64_u *)v97 = v100 ? v98 + v1 : (uint64_t)v99;
                                        v98 = v100 ? v98 : v99;
                                        if (*(uint64_u *)local_1a8 == (uint64_t)v98) break;
                                        *(uint64_u *)local_1a8 = v98;
                                    }
                                }
                            }
                        }
                    } else {
                        v101 = (void *)g_14a9b3718 + v89;
                        *(uint64_u *)local_1e8 = v88;
                        v1 = v91;
                        for (;;) {
                            if (((uint32_t)v1 & 0xff0000) == 0) break;
                            v102 = *(uint32_u *)v90;
                            v103 = (uint32_t)v1 == v102;
                            *(uint32_u *)v90 = v103 ? (uint32_t)(v1 - 0x10000) : v102;
                            v104 = (uint32_t)v1 != v102;
                            if (v104) {
                                v1 = v103 ? (uint64_t)(uint32_t)v1 : (uint64_t)v102;
                            } else {
                                v105 = *(uint64_u *)v101;
                                for (;;) {
                                    *(uint64_u *)local_1a8 = v105;
                                    for (;;) {
                                        if (v105 > -1) {
                                            v106 = *(uint64_u *)v101;
                                            v107 = v105 == v106;
                                            *(uint64_u *)v101 = v107 ? v105 + 4294967296 : v106;
                                            v105 = v107 ? v105 : v106;
                                            if (*(uint64_u *)local_1a8 == (uint64_t)v105) goto break_b134;
                                            break;
                                        }
                                        v108 = sub_1400062d0(v101, 1, local_1a8);
                                        v34 = (uint32_t)v34;
                                        v88 = *(uint64_u *)local_1e8;
                                        if ((uint8_t)v108 != 0) goto break_b134;
                                        v105 = *(uint64_u *)local_1a8;
                                    }
                                }
                            }
                        break_b134:
                            if (!v104) break;
                        }
                    }
                } else {
                    v1 = v91;
                }
                v109 = v36->f0x215_8;
                v110 = v36->f0x214_8;
                v111 = (uint64_t)v109 - 1;
                v112 = ((uint32_t)v109 << 8) | v110;
                v113 = v36->f0x214_16;
                v114 = (uint16_t)v112 == v113;
                v36->f0x214_16 = v114 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v111 == 0) | v110) | ((uint32_t)(uint8_t)v111 << 8)) : v113;
                if (v114) {
                    v115 = v111;
                } else {
                    v116 = v114 ? (uint64_t)v112 : ((uint64_t)v112 & 0xffffffffffff0000) | v113;
                    for (;;) {
                        v117 = (uint8_t)(v116 >> 8) - 1;
                        v118 = v36->f0x214_16;
                        v119 = (uint16_t)v116 == v118;
                        v36->f0x214_16 = v119 ? (uint16_t)(((uint8_t)(v116 >> 8) == 1 ? 255 : (uint32_t)v116 & 0xff) | ((uint32_t)v117 << 8)) : v118;
                        if ((uint16_t)v116 != v118) {
                            v116 = v119 ? v116 : (v116 & 0xffffffffffff0000) | v118;
                        } else {
                            v115 = v117;
                            break;
                        }
                    }
                }
                a1 = (struct s_140a9ae40_0 *)local_1f8;
                v31 = local_1fc;
                if (v115 == 0) {
                    v2 = (struct s_140a9ae40_33 *)local_1f0;
                    v28 = local_208;
                    v120 = *(uint16_u *)&g_14a9b3dac;
                    v121 = *(uint16_u *)&g_14a9b3dae;
                    v122 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v123 = v120;
                        *(uint16_u *)(g_14a9b3d20 + (v88 << 1)) = v120;
                        v124 = (uint32_t)v122;
                        v125 = (v123 << 32) | ((uint64_t)v121 << 48) | v124;
                        v126 = *(uint64_u *)&g_14a9b3da8;
                        v127 = v125 == v126;
                        *(uint64_u *)&g_14a9b3da8 = v127 ? (v123 << 48) | (v88 << 32) | v124 : v126;
                        v122 = v127 ? v125 : v126;
                        v120 = v122 >> 32;
                        v121 = v122 >> 48;
                    } while (v125 != v126);
                } else {
                    v2 = (struct s_140a9ae40_33 *)local_1f0;
                    v28 = local_208;
                }
            }
        } else {
            v34 = 0;
        }
    L_b79:
        v128 = a1->f0x30_8;
        v129 = ((v2->f0x5c_8 & 0x10) >> 4) | a2;
        v130 = v129;
        if (v128 == 2) {
            v131 = a1->f0xfa_8;
            local_1f8 = (uint64_t)a1;
            if ((uint8_t)(v131 - 12) <= 2) {
                v34 = (uint8_t)sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92)) != 0 ? (uint32_t)(uint8_t)v34 : 0;
            }
            v132 = v28 + 1664;
            v133 = *(uint64_u *)v132;
            local_208 = v28;
            v134 = (uint64_t)(uint8_t)v31 << 32;
            v135 = (uint32_t)(uint8_t)v34 << 29;
            *(uint64_u *)v132 = (v133 & 0xfffffffedfffffff) | v134 | v135;
            v136 = v2->f0x54_32;
            if (v136 >= 2) {
                v137 = *(ptr_u *)&g_14924f9a0;
                v138 = 1;
                v139 = v136;
                do {
                    sub_145310650(v2, local_1a8, v138);
                    v140 = *(uint16_u *)local_1a8;
                    if (v140 <= 2047) {
                        v141 = v137->f0x20_64 + (uint64_t)v140 * 1696 + 1664;
                        *(uint64_u *)v141 = (*(uint64_u *)v141 & 0xfffffffedfffffff) | (v134 | v135);
                        v139 = v2->f0x54_32;
                    }
                    v142 = v138 + 1;
                    v138 = v142;
                } while (v138 < v139);
                v34 = v142;
            }
            a1 = (struct s_140a9ae40_0 *)local_1f8;
            if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
                if (sub_144eb3750(a1->f0x9c_32) == 0) {
                    v143 = 0;
                } else {
                    v143 = (uint32_t)(uint8_t)sub_144ee78d0(a1, 0) << 13;
                }
            } else {
                v143 = 0;
            }
            v28 = local_208;
            v144 = v28 + 1664;
            *(uint64_u *)v144 = (*(uint64_u *)v144 & 0xffffffffffffdfff) | v143;
        } else {
            if (v128 == 3) {
                v145 = v28 + 1664;
                v146 = ((uint64_t)(uint8_t)v31 << 32) | ((*(uint64_u *)v145 & 0xfffffffedfffffff) | ((uint32_t)(uint8_t)v34 << 29));
                *(uint64_u *)v145 = v146;
                v147 = (struct s_140a9ae40_42 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
                if (v147 == NULL) {
                    v148 = 0;
                } else {
                    v148 = v147->f0x11_8;
                }
            } else {
                if (v128 != 4) {
                    return;
                }
                v149 = v28 + 1664;
                v150 = *(uint64_u *)v149;
                if (((uint8_t)v150 & 0x20) != 0) {
                    return;
                }
                if (((uint32_t)v150 & 0x400004) == 0x400000) {
                    if ((uint8_t)sub_144e3f9a0(a1->f0x9c_32) != 0) {
                        *(uint64_u *)v149 = v150 & 0xffffffffffbfffdb;
                        sub_145361c50();
                        v150 = *(uint64_u *)v149;
                    }
                }
                v146 = ((uint64_t)(uint8_t)v31 << 32) | ((uint32_t)(uint8_t)v34 << 29) | (v150 & 0xfffffffedfffffff);
                *(uint64_u *)v149 = v146;
                v130 = (v150 >> 43) & 1 ? 1 : (uint32_t)v129;
                v148 = 0;
            }
            if ((uint8_t)v34 != 0 && v148 == 0) {
                if ((v146 & 0x10000000000) == 0) {
                    return;
                }
            }
        }
        if (as_f32((uint32_t)VCALL(a1, 66)(a1)) > 60.0f) {
            return;
        }
        v151 = v28 + 1681;
        if ((*(uint8_t *)v151 & 1) != 0) {
            if (v130 == 0) {
                return;
            }
            while ((*(uint8_t *)v151 & 1) != 0) {
            }
        }
        v152 = v28 + 1664;
        v153 = v28 + 672;
        v154 = (*(uint32_u *)v152 >> 9) & 1 ? v153 : v28 + 32;
        if (*(uint8_t *)local_1e0 != 0) {
            v155 = (struct s_145026220_0 *)VCALL(a1, 21)(a1);
            if (v155 != NULL) {
                sub_145026220(v155, 0, local_1a8);
                v34 = (uint64_t)local_1a8;
                v156 = *(uint128_t *)(v34 + 48);
                goto L_b141;
            }
        }
        if (a1->f0x30_8 == 4) {
            if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
                v157 = (struct s_144fbdf60_0 *)sub_144fbbe70(a1->f0x9c_32);
                if (v157 != NULL) {
                    sub_144fbdf60(v157, local_1a8);
                    v34 = (uint64_t)local_1a8;
                    v156 = *(uint128_t *)(v34 + 48);
                    goto L_b141;
                }
            }
        }
        v158 = (void *)a1->f0x38_64;
        if (v158 == NULL) {
            v159 = *(v256_u *)((void *)a1 + 64);
            v160 = *(v256_u *)((void *)a1 + 80);
            v161 = trunc128_256(v160);
            v162 = extract128_256(v160, 128);
            v163 = trunc128_256(v159);
            v164 = extract128_256(v159, 128);
            v165 = (void *)a1 + 112;
        } else {
            v166 = *(v256_u *)(v158 + 80);
            v167 = *(v256_u *)(v158 + 96);
            v161 = trunc128_256(v167);
            v162 = extract128_256(v167, 128);
            v163 = trunc128_256(v166);
            v164 = extract128_256(v166, 128);
            v165 = v158 + 128;
        }
        *(v256_u *)&local_1d8[16] = concat256_128(v162, v161);
        *(v256_u *)local_1d8 = concat256_128(v164, v163);
        v168 = *(uint128_t *)v165;
        *(v256_u *)&local_1a8[16] = *(v256_u *)&local_1d8[16];
        v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v168, v168, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v156 = v_fmuladd32x4(v_shuffle64x2(v169, v169, 1, 3), 0x4200000042000000, v168);
        *(v256_u *)local_1a8 = *(v256_u *)local_1d8;
        *(uint128_t *)&local_1a8[48] = v156;
    L_b141:
        v170 = v_fsub32x4(v156, *(uint128_u *)v154);
        v171 = v130 != 0;
        if (!v171 && (v172 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7), v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)), 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))))) {
            v34 = *(uint64_u *)atan2f;
            v174 = *(float_u *)(g_146176ba8 + ((uint64_t)((*(uint8_t *)v152 & 4) == 0) << 2));
            v175 = ((fn_t)v34)(g_146176ba8, *(uint32_u *)&local_1a8[20]);
            v176 = ((fn_t)v34)(*(uint32_u *)&local_1a8[32], *(uint32_u *)local_1a8);
            v177 = *(float_u *)&local_1a8[24];
            v178 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v177) ^ 0x80000000), v177) + -1.0f);
            v179 = *(float_u *)(v154 + 608) - as_f32((uint32_t)v_select32x4((uint128_t)v178, v176, v175));
            v180 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v179), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v181 = fmodf(v180 + v179, 6.2831855f);
            v182 = as_f32((uint32_t)v181) - v180;
            v183 = as_f32((uint32_t)v_select32x4(insert128(v181, (uint32_t)-(int32_t)(v182 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v181, as_u32(v182), 0, 32)));
            if (v174 > f32_max_x86(as_f32(as_u32(v183) ^ 0x80000000), v183)) {
                if (!(v177 > -1.0f)) {
                    v184 = -1.5707964f;
                } else if (!(1.0f > v177)) {
                    v184 = 1.5707964f;
                } else {
                    v184 = as_f32((uint32_t)as_u128(asinf(v177)));
                }
                v185 = *(float_u *)(v154 + 616) - v184;
                v186 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v185), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v187 = fmodf(v186 + v185, 6.2831855f);
                v188 = as_f32((uint32_t)v187) - v186;
                v189 = as_f32((uint32_t)v_select32x4(insert128(v187, (uint32_t)-(int32_t)(v188 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v187, as_u32(v188), 0, 32)));
                if (v174 > f32_max_x86(as_f32(as_u32(v189) ^ 0x80000000), v189)) {
                    v190 = atan2f((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[40]);
                    v191 = *(float_u *)(v154 + 612) - as_f32(~v178 & (uint32_t)v190);
                    v192 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v191), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v193 = fmodf(v192 + v191, 6.2831855f);
                    v194 = as_f32((uint32_t)v193) - v192;
                    v195 = v_select32x4(insert128(v193, (uint32_t)-(int32_t)(v194 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v193, as_u32(v194), 0, 32));
                    if (v174 > f32_max_x86(as_f32((uint32_t)(v195 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v195))) {
                        return;
                    }
                }
            }
        }
        sub_145361c50();
        v196 = *(float_u *)&local_1a8[24];
        if (!(v196 > -1.0f)) {
            v197 = -1.5707964f;
        } else if (!(1.0f > v196)) {
            v197 = 1.5707964f;
        } else {
            v197 = as_f32((uint32_t)as_u128(asinf(v196)));
        }
        v198 = *(float_u *)(v154 + 616) - v197;
        v199 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v198), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v200 = fmodf(v199 + v198, 6.2831855f);
        v201 = as_f32((uint32_t)v200) - v199;
        v202 = v_select32x4(insert128(v200, (uint32_t)-(int32_t)(v201 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v200, as_u32(v201), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v202 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v202)) >= 0.17453292f) {
            v203 = atan2f((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[40]);
            v204 = *(float_u *)(v154 + 612) - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v196) ^ 0x80000000), v196) + -1.0f) & (uint32_t)v203);
            v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v204), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v206 = fmodf(v205 + v204, 6.2831855f);
            v207 = as_f32((uint32_t)v206) - v205;
            v208 = v_select32x4(insert128(v206, (uint32_t)-(int32_t)(v207 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v206, as_u32(v207), 0, 32));
            v209 = (v34 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v208 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v208)) >= 0.17453292f);
        } else {
            v209 = 0;
        }
        if ((uint8_t)sub_144f28d00(a1) == 0) {
            v210 = v28 + 1682;
            v211 = *(uint8_t *)v210;
            *(uint8_t *)v210 = 1;
            v212 = v211 == 0;
            v213 = v212 ? v210 : 0;
            if (!v212) {
                return;
            }
            local_1fc = v209;
            *(uint64_u *)local_1e0 = v153;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v214 = a1->f0x9c_32;
            v215 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v216 = v215->f0x138b_8;
            *(ptr_u *)&local_162[2] = v215;
            v217 = (struct s_140a9ae40_45 *)sub_144e25990(v214);
            v218 = 1;
            local_1f0 = (uint64_t)v2;
            local_208 = v28;
            v219 = v217 == NULL;
            if (!v219 && v216 != 0) {
                v220 = v217->f0x14_16;
                v221 = (uint64_t)v220 & 0xff;
                if (v221 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v221 >> 6) << 3) + 5016) >> ((uint64_t)v220 & 0x3f)) & 1)) {
                    v222 = ((uint32_t)v220 & 0xffffff00) + v221 + 256;
                    v223 = v220;
                    v224 = v220;
                    for (;;) {
                        v225 = v217->f0x14_16;
                        v226 = (uint16_t)v223 == v225;
                        v217->f0x14_16 = v226 ? v222 : v225;
                        v223 = v226 ? v223 : (v223 & 0xffffffffffff0000) | v225;
                        if (v226) break;
                        v222 = (uint32_t)v223 + 256;
                        v224 = v223;
                    }
                    local_1f8 = (uint64_t)a1;
                    *(uint64_u *)local_1e8 = v213;
                    if ((uint16_t)v224 > 255) {
                        if ((uint8_t)v224 != 255) {
                            v227 = v224;
                        } else {
                            do {
                                v228 = v217->f0x14_16;
                            } while ((uint8_t)v228 == 255);
                            v227 = v228;
                        }
                    } else {
                        for (;;) {
                        continue_140a9c0fd:
                            v229 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v229 >> 32) == 64) continue;
                            v230 = v229 >> 48;
                            v231 = *(uint64_u *)&g_14a9b3da8;
                            v232 = v229 == v231;
                            *(uint64_u *)&g_14a9b3da8 = v232 ? (uint32_t)(v229 + 1) | ((v230 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v230 << 1)) << 48)) : v231;
                            if (v232) {
                                v227 = v229 >> 32;
                            } else {
                                v233 = v232 ? v229 : v231;
                                for (;;) {
                                    if ((uint16_t)(v233 >> 32) == 64) goto continue_140a9c0fd;
                                    v234 = v233 >> 48;
                                    v235 = *(uint64_u *)&g_14a9b3da8;
                                    v236 = v233 == v235;
                                    *(uint64_u *)&g_14a9b3da8 = v236 ? (uint32_t)(v233 + 1) | ((v234 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v234 << 1)) << 48)) : v235;
                                    if (v233 != v235) {
                                        v233 = v236 ? v233 : v235;
                                    } else {
                                        v227 = v233 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v227 <= 63) break;
                        }
                        v237 = v227;
                        v238 = v224 | 0x100;
                        v239 = v217->f0x14_16;
                        v240 = (uint16_t)v238 == v239;
                        v217->f0x14_16 = v240 ? (uint16_t)(v237 | 0x100) : v239;
                        if (!v240) {
                            v241 = v240 ? (uint64_t)v238 : ((uint64_t)v238 & 0xffffffffffff0000) | v239;
                            for (;;) {
                                v242 = v217->f0x14_16;
                                v243 = (uint16_t)v241 == v242;
                                v217->f0x14_16 = v243 ? (uint16_t)(((uint32_t)v241 & 0xffffff00) | v237) : v242;
                                if ((uint16_t)v241 != v242) {
                                    v241 = v243 ? v241 : (v241 & 0xffffffffffff0000) | v242;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v244 = (uint64_t)v227 * 24;
                    v245 = v244 + (uint64_t)g_14a9b3708;
                    v246 = (void *)g_14a9b3710 + v244;
                    v247 = *(uint32_u *)v245;
                    for (;;) {
                    continue_b198:
                        if ((v247 & 0x1ff0000) == 0) {
                            v248 = *(uint32_u *)v245;
                            v249 = v247 == v248;
                            *(uint32_u *)v245 = v249 ? v247 + 1 : v248;
                            if (v247 == v248) break;
                            v247 = v249 ? (uint64_t)v247 : (uint64_t)v248;
                        } else {
                            v250 = v247;
                            v251 = *(uint32_u *)v245;
                            v252 = v247 == v251;
                            *(uint32_u *)v245 = v252 ? v247 + 256 : v251;
                            if (v247 != v251) {
                                v247 = v252 ? v250 : (uint64_t)v251;
                                continue;
                            }
                            v253 = ((uint32_t)*(uint64_u *)v246 >> 7) & 0xffffff;
                            v254 = *(uint64_u *)v246;
                            v255 = v253;
                            while (v255 != 0) {
                                if (v254 < 4294967296) {
                                    pause();
                                    v254 = *(uint64_u *)v246;
                                } else {
                                    v256 = *(uint64_u *)v246;
                                    v257 = v254 == v256;
                                    *(uint64_u *)v246 = v257 ? v254 + -4294967296 : v256;
                                    v258 = v257 ? v254 : v256;
                                    if (v254 == v258) {
                                        v247 = v250;
                                        goto continue_b198;
                                    }
                                    v254 = v258;
                                }
                                v255 = v255 - 1;
                            }
                            v259 = *(uint64_u *)v246;
                            do {
                                *(uint64_u *)local_1d8 = v259;
                                for (; v259 <= 4294967295; v259 = *(uint64_u *)local_1d8) {
                                    if ((uint8_t)sub_140006180(v246, 1, local_1d8) != 0) {
                                        v247 = v250;
                                        goto continue_b198;
                                    }
                                }
                                v260 = *(uint64_u *)v246;
                                v261 = v259 == v260;
                                *(uint64_u *)v246 = v261 ? v259 + -4294967296 : v260;
                                v259 = v261 ? v259 : v260;
                            } while (*(uint64_u *)local_1d8 != (uint64_t)v259);
                            v247 = v250;
                        }
                    }
                    a1 = (struct s_140a9ae40_0 *)local_1f8;
                    v28 = local_208;
                    v213 = *(uint64_u *)local_1e8;
                    v262 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v227 >> 6) << 3) + 5016;
                    *(uint64_u *)v262 = *(uint64_u *)v262 | ((uint64_t)1 << (v227 & 0x3f));
                    v218 = 0;
                }
            }
            v263 = (struct s_140a9ae40_46 *)sub_144e258f0(a1);
            v264 = a1->f0x30_8;
            if (v264 != 3) {
                if (((v263 == NULL) | (v264 != 4)) != 0) {
                    sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                } else {
                    v265 = (struct s_140251fc0_1 *)v263->f0x170_64;
                    if (v265 == NULL) {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                    } else if ((v263->f0x1bb_8 & 0x20) != 0 || (v263->f0x1b9_8 & 0x10) != 0) {
                        if ((uint8_t)sub_144e34620(v265) == 0) {
                            sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                        } else {
                            sub_140251fc0(*(uint64_u *)local_1e0, v265);
                        }
                    } else {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                    }
                }
            } else {
                v266 = a1->f0x9c_32;
                if ((uint8_t)sub_144e23920(v266) != 0) {
                    sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                } else {
                    if ((uint8_t)sub_144ed9fc0(v266) != 0) {
                        v267 = (struct s_140a9ae40_47 *)sub_1450f21c0(v266);
                        if ((uint8_t)sub_144ead4e0(v267->f0x8_64, v267->f0x28_64) != 0) {
                            sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                            goto L_140a9c390;
                        }
                    }
                    if (!(a1->f0x68_f32 > 0.9f)) {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v130);
                    } else {
                        sub_143a8ca10(*(uint64_u *)local_1e0, a1);
                    }
                }
            }
        L_140a9c390:
            v268 = *(uint64_u *)atan2f;
            v269 = ((fn_t)v268)((uint128_t)*(uint32_u *)&local_1a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[20]);
            v270 = ((fn_t)v268)(*(uint32_u *)&local_1a8[32], *(uint32_u *)local_1a8);
            v271 = *(float_u *)&local_1a8[24];
            v272 = -1.0f + f32_max_x86(as_f32(as_u32(v271) ^ 0x80000000), v271);
            *(uint32_u *)(v28 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v272), v270, v269);
            v273 = *(uint32_u *)&local_1a8[40];
            v274 = ((fn_t)v268)((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), v273);
            if (v272 >= 0.0f) {
                v275 = 0;
            } else {
                v275 = v274;
            }
            *(uint32_u *)(v28 + 1284) = v275;
            if (!(v271 > -1.0f)) {
                v276 = 0xbfc90fdb;
            } else if (!(1.0f > v271)) {
                v276 = 0x3fc90fdb;
            } else {
                v276 = asinf(v271);
            }
            v277 = (struct s_140a9ae40_48 *)local_208;
            v277->f0x508_32 = v276;
            v277->f0x50c_32 = v273;
            v277->f0x681_8 = v277->f0x681_8 | 2;
            if ((v219 | v218) == 0) {
                *(uint64_u *)local_1e8 = v213;
                v278 = v217->f0x14_16;
                v279 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v278 >> 6) << 3) + 5016;
                *(uint64_u *)v279 = *(uint64_u *)v279 & rol64(0xfffffffffffffffe, v278 & 0x3f);
                v280 = (uint8_t)v217->f0x14_16;
                v281 = v280 * 24;
                v282 = v281 + (uint64_t)g_14a9b3708;
                v283 = *(uint32_u *)v282 - 1;
                *(uint32_u *)v282 = v283;
                if ((uint8_t)v283 == 0) {
                    if ((v283 & 0xff0000) == 0) {
                        if ((v283 & 0xff00) != 0) {
                            v284 = *(uint32_u *)v282;
                            for (;;) {
                                v285 = *(uint32_u *)v282;
                                v286 = v284 == v285;
                                *(uint32_u *)v282 = v286 ? v284 & 0xffff00ff : v285;
                                v287 = v286 ? (uint64_t)v284 : (uint64_t)v285;
                                if (v284 != v285) {
                                    v284 = v287;
                                } else {
                                    break;
                                }
                            }
                            v288 = (v287 >> 8) & 0xff;
                            if (v288 != 0) {
                                v289 = (void *)g_14a9b3710 + v281;
                                v290 = *(uint64_u *)v289;
                                *(uint64_u *)local_1d8 = v290;
                                for (;;) {
                                    if (v290 < 0) {
                                        if ((uint8_t)sub_1400062d0(v289, v288, local_1d8) != 0) break;
                                        v290 = *(uint64_u *)local_1d8;
                                    } else {
                                        v291 = *(uint64_u *)v289;
                                        v292 = v290 == v291;
                                        *(uint64_u *)v289 = v292 ? v290 + ((uint64_t)v288 << 32) : (uint64_t)v291;
                                        v290 = v292 ? v290 : v291;
                                        if (*(uint64_u *)local_1d8 == (uint64_t)v290) break;
                                        *(uint64_u *)local_1d8 = v290;
                                    }
                                }
                            }
                        }
                    } else {
                        v293 = (void *)g_14a9b3718 + v281;
                        v294 = v283;
                        for (;;) {
                            if (((uint32_t)v294 & 0xff0000) == 0) break;
                            v295 = *(uint32_u *)v282;
                            v296 = (uint32_t)v294 == v295;
                            *(uint32_u *)v282 = v296 ? (uint32_t)(v294 - 0x10000) : v295;
                            v297 = (uint32_t)v294 != v295;
                            if (v297) {
                                v294 = v296 ? (uint64_t)(uint32_t)v294 : (uint64_t)v295;
                            } else {
                                v298 = *(uint64_u *)v293;
                                for (;;) {
                                    *(uint64_u *)local_1d8 = v298;
                                    for (;;) {
                                        if (v298 > -1) {
                                            v299 = *(uint64_u *)v293;
                                            v300 = v298 == v299;
                                            *(uint64_u *)v293 = v300 ? v298 + 4294967296 : v299;
                                            v298 = v300 ? v298 : v299;
                                            if (*(uint64_u *)local_1d8 == (uint64_t)v298) goto break_b268;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v293, 1, local_1d8) != 0) goto break_b268;
                                        v298 = *(uint64_u *)local_1d8;
                                    }
                                }
                            }
                        break_b268:
                            if (!v297) break;
                        }
                    }
                }
                v301 = v217->f0x15_8;
                v302 = v217->f0x14_8;
                v303 = (uint64_t)v301 - 1;
                v304 = ((uint32_t)v301 << 8) | v302;
                v305 = v217->f0x14_16;
                v306 = (uint16_t)v304 == v305;
                v217->f0x14_16 = v306 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v303 == 0) | v302) | ((uint32_t)(uint8_t)v303 << 8)) : v305;
                if (v306) {
                    v307 = v303;
                } else {
                    v308 = v306 ? (uint64_t)v304 : ((uint64_t)v304 & 0xffffffffffff0000) | v305;
                    for (;;) {
                        v309 = (uint8_t)(v308 >> 8) - 1;
                        v310 = v217->f0x14_16;
                        v311 = (uint16_t)v308 == v310;
                        v217->f0x14_16 = v311 ? (uint16_t)(((uint8_t)(v308 >> 8) == 1 ? 255 : (uint32_t)v308 & 0xff) | ((uint32_t)v309 << 8)) : v310;
                        if ((uint16_t)v308 != v310) {
                            v308 = v311 ? v308 : (v308 & 0xffffffffffff0000) | v310;
                        } else {
                            v307 = v309;
                            break;
                        }
                    }
                }
                v213 = *(uint64_u *)local_1e8;
                if (v307 == 0) {
                    v312 = *(uint16_u *)&g_14a9b3dac;
                    v313 = *(uint16_u *)&g_14a9b3dae;
                    v314 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v315 = v312;
                        *(uint16_u *)(g_14a9b3d20 + (v280 << 1)) = v312;
                        v316 = (uint32_t)v314;
                        v317 = (v315 << 32) | ((uint64_t)v313 << 48) | v316;
                        v318 = *(uint64_u *)&g_14a9b3da8;
                        v319 = v317 == v318;
                        *(uint64_u *)&g_14a9b3da8 = v319 ? (v315 << 48) | (v280 << 32) | v316 : v318;
                        v314 = v319 ? v317 : v318;
                        v312 = v314 >> 32;
                        v313 = v314 >> 48;
                    } while (v317 != v318);
                }
            }
            *(uint8_t *)v213 = 0;
            v320 = a1->f0x30_8;
            if (v320 == 2) {
                sub_14542c550(a1);
                sub_144f600c0(a1);
                v28 = local_208;
            } else {
                v28 = local_208;
                if (v320 != 4) {
                    *(uint8_t *)(v28 + 1683) = 1;
                    return;
                }
                if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
                    sub_143a8b3d0(v28, a1);
                } else {
                    v321 = *(uint64_u *)&local_162[2] + 5003;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v322 = *(uint8_t *)v321;
                    v323 = (struct s_140a9ae40_51 *)sub_144e25990(a1->f0x9c_32);
                    v324 = 1;
                    v325 = v323 == NULL;
                    if (!v325 && v322 != 0) {
                        v326 = v323->f0x14_16;
                        v327 = (uint64_t)v326 & 0xff;
                        if (v327 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v327 >> 6) << 3) + 5016) >> ((uint64_t)v326 & 0x3f)) & 1)) {
                            v328 = ((uint32_t)v326 & 0xffffff00) + v327 + 256;
                            v329 = v326;
                            v330 = v326;
                            for (;;) {
                                v331 = v323->f0x14_16;
                                v332 = (uint16_t)v329 == v331;
                                v323->f0x14_16 = v332 ? v328 : v331;
                                v329 = v332 ? v329 : (v329 & 0xffffffffffff0000) | v331;
                                if (v332) break;
                                v328 = (uint32_t)v329 + 256;
                                v330 = v329;
                            }
                            local_1f8 = (uint64_t)a1;
                            if ((uint16_t)v330 > 255) {
                                if ((uint8_t)v330 != 255) {
                                    v333 = v330;
                                } else {
                                    do {
                                        v334 = v323->f0x14_16;
                                    } while ((uint8_t)v334 == 255);
                                    v333 = v334;
                                }
                            } else {
                                for (;;) {
                                continue_140a9c818:
                                    v335 = *(uint64_u *)&g_14a9b3da8;
                                    if ((uint16_t)(v335 >> 32) == 64) continue;
                                    v336 = v335 >> 48;
                                    v337 = *(uint64_u *)&g_14a9b3da8;
                                    v338 = v335 == v337;
                                    *(uint64_u *)&g_14a9b3da8 = v338 ? (uint32_t)(v335 + 1) | ((v336 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v336 << 1)) << 48)) : v337;
                                    if (v338) {
                                        v333 = v335 >> 32;
                                    } else {
                                        v339 = v338 ? v335 : v337;
                                        for (;;) {
                                            if ((uint16_t)(v339 >> 32) == 64) goto continue_140a9c818;
                                            v340 = v339 >> 48;
                                            v341 = *(uint64_u *)&g_14a9b3da8;
                                            v342 = v339 == v341;
                                            *(uint64_u *)&g_14a9b3da8 = v342 ? (uint32_t)(v339 + 1) | ((v340 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v340 << 1)) << 48)) : v341;
                                            if (v339 != v341) {
                                                v339 = v342 ? v339 : v341;
                                            } else {
                                                v333 = v339 >> 32;
                                                break;
                                            }
                                        }
                                    }
                                    if (v333 <= 63) break;
                                }
                                v343 = v333;
                                v344 = v330 | 0x100;
                                v345 = v323->f0x14_16;
                                v346 = (uint16_t)v344 == v345;
                                v323->f0x14_16 = v346 ? (uint16_t)(v343 | 0x100) : v345;
                                if (!v346) {
                                    v347 = v346 ? (uint64_t)v344 : ((uint64_t)v344 & 0xffffffffffff0000) | v345;
                                    for (;;) {
                                        v348 = v323->f0x14_16;
                                        v349 = (uint16_t)v347 == v348;
                                        v323->f0x14_16 = v349 ? (uint16_t)(((uint32_t)v347 & 0xffffff00) | v343) : v348;
                                        if ((uint16_t)v347 != v348) {
                                            v347 = v349 ? v347 : (v347 & 0xffffffffffff0000) | v348;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            v350 = (uint64_t)v333 * 24;
                            v351 = v350 + (uint64_t)g_14a9b3708;
                            v352 = (void *)g_14a9b3710 + v350;
                            v353 = *(uint32_u *)v351;
                            for (;;) {
                            continue_b294:
                                if ((v353 & 0x1ff0000) == 0) {
                                    v354 = *(uint32_u *)v351;
                                    v355 = v353 == v354;
                                    *(uint32_u *)v351 = v355 ? v353 + 1 : v354;
                                    if (v353 == v354) break;
                                    v353 = v355 ? (uint64_t)v353 : (uint64_t)v354;
                                } else {
                                    v356 = v353;
                                    v357 = *(uint32_u *)v351;
                                    v358 = v353 == v357;
                                    *(uint32_u *)v351 = v358 ? v353 + 256 : v357;
                                    if (v353 != v357) {
                                        v353 = v358 ? v356 : (uint64_t)v357;
                                        continue;
                                    }
                                    v359 = ((uint32_t)*(uint64_u *)v352 >> 7) & 0xffffff;
                                    v360 = *(uint64_u *)v352;
                                    v361 = v359;
                                    while (v361 != 0) {
                                        if (v360 < 4294967296) {
                                            pause();
                                            v360 = *(uint64_u *)v352;
                                        } else {
                                            v362 = *(uint64_u *)v352;
                                            v363 = v360 == v362;
                                            *(uint64_u *)v352 = v363 ? v360 + -4294967296 : v362;
                                            v364 = v363 ? v360 : v362;
                                            if (v360 == v364) {
                                                v353 = v356;
                                                goto continue_b294;
                                            }
                                            v360 = v364;
                                        }
                                        v361 = v361 - 1;
                                    }
                                    v365 = *(uint64_u *)v352;
                                    do {
                                        *(uint64_u *)local_1d8 = v365;
                                        for (; v365 <= 4294967295; v365 = *(uint64_u *)local_1d8) {
                                            if ((uint8_t)sub_140006180(v352, 1, local_1d8) != 0) {
                                                v353 = v356;
                                                goto continue_b294;
                                            }
                                        }
                                        v366 = *(uint64_u *)v352;
                                        v367 = v365 == v366;
                                        *(uint64_u *)v352 = v367 ? v365 + -4294967296 : v366;
                                        v365 = v367 ? v365 : v366;
                                    } while (*(uint64_u *)local_1d8 != (uint64_t)v365);
                                    v353 = v356;
                                }
                            }
                            a1 = (struct s_140a9ae40_0 *)local_1f8;
                            v28 = local_208;
                            v368 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v333 >> 6) << 3) + 5016;
                            *(uint64_u *)v368 = *(uint64_u *)v368 | ((uint64_t)1 << (v333 & 0x3f));
                            v324 = 0;
                        }
                    }
                    v369 = (struct s_140a9ae40_52 *)sub_144e258f0(a1);
                    if (v369 == NULL) {
                        v370 = 0;
                    } else if (!(*(float_u *)(v369->f0x1a8_64 + 188) > 0.0f)) {
                        v370 = 0;
                    } else {
                        v370 = (uint32_t)((uint8_t)sub_144e3f9a0(a1->f0x9c_32) ^ 1) << 22;
                    }
                    v371 = v28 + 1664;
                    v372 = (*(uint64_u *)v371 & 0xffffffffffbfffff) | v370;
                    *(uint64_u *)v371 = v372;
                    *(uint64_u *)v371 = (v372 & 0xffffffffff7ffffd) | ((uint32_t)(uint8_t)sub_144e3f9a0(a1->f0x9c_32) << 23);
                    if ((v325 | v324) == 0) {
                        v373 = v323->f0x14_16;
                        v374 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v373 >> 6) << 3) + 5016;
                        *(uint64_u *)v374 = *(uint64_u *)v374 & rol64(0xfffffffffffffffe, v373 & 0x3f);
                        v375 = (uint8_t)v323->f0x14_16;
                        v376 = v375 * 24;
                        v377 = v376 + (uint64_t)g_14a9b3708;
                        v378 = *(uint32_u *)v377 - 1;
                        *(uint32_u *)v377 = v378;
                        if ((uint8_t)v378 == 0) {
                            if ((v378 & 0xff0000) == 0) {
                                if ((v378 & 0xff00) != 0) {
                                    v379 = *(uint32_u *)v377;
                                    for (;;) {
                                        v380 = *(uint32_u *)v377;
                                        v381 = v379 == v380;
                                        *(uint32_u *)v377 = v381 ? v379 & 0xffff00ff : v380;
                                        v382 = v381 ? (uint64_t)v379 : (uint64_t)v380;
                                        if (v379 != v380) {
                                            v379 = v382;
                                        } else {
                                            break;
                                        }
                                    }
                                    v383 = (v382 >> 8) & 0xff;
                                    if (v383 != 0) {
                                        v384 = (void *)g_14a9b3710 + v376;
                                        v385 = *(uint64_u *)v384;
                                        *(uint64_u *)local_1d8 = v385;
                                        for (;;) {
                                            if (v385 < 0) {
                                                if ((uint8_t)sub_1400062d0(v384, v383, local_1d8) != 0) break;
                                                v385 = *(uint64_u *)local_1d8;
                                            } else {
                                                v386 = *(uint64_u *)v384;
                                                v387 = v385 == v386;
                                                *(uint64_u *)v384 = v387 ? v385 + ((uint64_t)v383 << 32) : (uint64_t)v386;
                                                v385 = v387 ? v385 : v386;
                                                if (*(uint64_u *)local_1d8 == (uint64_t)v385) break;
                                                *(uint64_u *)local_1d8 = v385;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v388 = (void *)g_14a9b3718 + v376;
                                v389 = v378;
                                for (;;) {
                                    if (((uint32_t)v389 & 0xff0000) == 0) break;
                                    v390 = *(uint32_u *)v377;
                                    v391 = (uint32_t)v389 == v390;
                                    *(uint32_u *)v377 = v391 ? (uint32_t)(v389 - 0x10000) : v390;
                                    v392 = (uint32_t)v389 != v390;
                                    if (v392) {
                                        v389 = v391 ? (uint64_t)(uint32_t)v389 : (uint64_t)v390;
                                    } else {
                                        v393 = *(uint64_u *)v388;
                                        for (;;) {
                                            *(uint64_u *)local_1d8 = v393;
                                            for (;;) {
                                                if (v393 > -1) {
                                                    v394 = *(uint64_u *)v388;
                                                    v395 = v393 == v394;
                                                    *(uint64_u *)v388 = v395 ? v393 + 4294967296 : v394;
                                                    v393 = v395 ? v393 : v394;
                                                    if (*(uint64_u *)local_1d8 == (uint64_t)v393) goto break_b342;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v388, 1, local_1d8) != 0) goto break_b342;
                                                v393 = *(uint64_u *)local_1d8;
                                            }
                                        }
                                    }
                                break_b342:
                                    if (!v392) break;
                                }
                            }
                        }
                        v396 = v323->f0x15_8;
                        v397 = v323->f0x14_8;
                        v398 = (uint64_t)v396 - 1;
                        v399 = ((uint32_t)v396 << 8) | v397;
                        v400 = v323->f0x14_16;
                        v401 = (uint16_t)v399 == v400;
                        v323->f0x14_16 = v401 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v398 == 0) | v397) | ((uint32_t)(uint8_t)v398 << 8)) : v400;
                        if (v401) {
                            v402 = v398;
                        } else {
                            v403 = v401 ? (uint64_t)v399 : ((uint64_t)v399 & 0xffffffffffff0000) | v400;
                            for (;;) {
                                v404 = (uint8_t)(v403 >> 8) - 1;
                                v405 = v323->f0x14_16;
                                v406 = (uint16_t)v403 == v405;
                                v323->f0x14_16 = v406 ? (uint16_t)(((uint8_t)(v403 >> 8) == 1 ? 255 : (uint32_t)v403 & 0xff) | ((uint32_t)v404 << 8)) : v405;
                                if ((uint16_t)v403 != v405) {
                                    v403 = v406 ? v403 : (v403 & 0xffffffffffff0000) | v405;
                                } else {
                                    v402 = v404;
                                    break;
                                }
                            }
                        }
                        if (v402 == 0) {
                            v407 = *(uint16_u *)&g_14a9b3dac;
                            v408 = *(uint16_u *)&g_14a9b3dae;
                            v409 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v410 = v407;
                                *(uint16_u *)(g_14a9b3d20 + (v375 << 1)) = v407;
                                v411 = (uint32_t)v409;
                                v412 = (v410 << 32) | ((uint64_t)v408 << 48) | v411;
                                v413 = *(uint64_u *)&g_14a9b3da8;
                                v414 = v412 == v413;
                                *(uint64_u *)&g_14a9b3da8 = v414 ? (v410 << 48) | (v375 << 32) | v411 : v413;
                                v409 = v414 ? v412 : v413;
                                v407 = v409 >> 32;
                                v408 = v409 >> 48;
                            } while (v412 != v413);
                        }
                    }
                }
                v415 = local_1f0 + 92;
                *(uint8_t *)v415 = *(uint8_t *)v415 & 0xef;
                v416 = (struct s_140a9ae40_55 *)sub_144de6230(a1->f0x9c_32);
                v28 = local_208;
                if (v416 != NULL && v416->f0x30_8 == 3) {
                    v417 = v28 + 1664;
                    *(uint64_u *)v417 = *(uint64_u *)v417 & 0xfffffffeffffffff;
                }
                if ((*(uint8_t *)(a1->f0x20_64 + 155) & 4) != 0) {
                    sub_14033a070(a1, 0);
                }
                if ((*(uint8_t *)(v28 + 1669) & 8) != 0) {
                    v418 = (void *)sub_1455c43f0(a1->f0x20_64);
                    if (v418 != NULL) {
                        sub_145bb57a0(a1, v418);
                        v419 = (a1->f0xb4_32 & 0x3e) == 10;
                        v420 = v28 + 1664;
                        *(uint64_u *)v420 = (*(uint64_u *)v420 & 0xfffffffefffffffe) | (v419 << 32) | v419;
                    }
                }
            }
        } else {
            if (v171) {
                v421 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                v422 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                v421 = (uint32_t)((v209 & 0xffffffffffffff00) | ((uint8_t)v209 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7))) > 0.0025000002f)));
            }
            sub_141198570(a1, local_1a8, v421);
        }
        *(uint8_t *)(v28 + 1683) = 1;
    }
    return;
}
