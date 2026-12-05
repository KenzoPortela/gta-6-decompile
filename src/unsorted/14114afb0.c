#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14114afb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010a630.h"
#include "unsorted/140115100.h"
#include "unsorted/14012c050.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140289570.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140860bd0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140bdb960.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1411ac480.h"
#include "unsorted/1414386e0.h"
#include "unsorted/1420603a0.h"
#include "unsorted/1420f15b0.h"
#include "unsorted/143869da0.h"
#include "unsorted/1438849c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f80cf0.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145082f80.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145162950.h"
#include "unsorted/1451f88f0.h"
#include "unsorted/145400de0.h"
#include "unsorted/145405fa0.h"
#include "unsorted/145406060.h"
#include "unsorted/145464ab0.h"
#include "unsorted/1455db8cc.h"

void sub_14114afb0(uint64_t a1, struct s_14114aff0_1 *a2)
{
    void *v1;
    struct s_14114afb0_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_14114afb0_32 *)sub_144fcff50(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_14114aff0(v2->f0x8_64, a2);
    }
    sub_14114b320(v1, a2); return;
}

void sub_14114aff0(uint64_t a1, struct s_14114aff0_1 *a2)
{
    uint64_t r12;
    void *v1;
    uint32_t v2, v14, v15, v17;
    struct s_14114aff0_33 *v3;
    struct s_14114aff0_34 *v4;
    struct s_14114aff0_35 *v5;
    struct s_14114aff0_36 *v6, *v9;
    int32_t v7, v8, v10, v31, v37, v38;
    uint16_t v11, v16;
    uint64_t v12, v20, v22, v24;
    struct s_14114aff0_38 *v13;
    struct s_14114aff0_39 *v18;
    int16_t v19;
    struct s_14114aff0_42 *v21;
    struct s_14114aff0_37 *v23;
    float v25, v26, v27, v28, v29, v34;
    uint128_t v30, v32, v33, v35, v36;
    struct s_14114aff0_41 *v39;
    uint8_t v40, v41, v42;
    struct s_14114aff0_43 *v43;
    struct s_14114aff0_40 *v44;
    uint128_t local_48;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v4 = (struct s_14114aff0_34 *)sub_14515d910(v2);
    v5 = (struct s_14114aff0_35 *)sub_144f80cf0(v1);
    if (v5 == NULL) {
        return;
    }
    sub_145464ab0(a2);
    v6 = (struct s_14114aff0_36 *)a2->f0x30_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a2->f0x8_32;
    v8 = a2->f0xc_32;
    for (;;) {
        if (v7 < v8) {
            for (;;) {
                v9 = (struct s_14114aff0_36 *)a2->f0x30_64;
                v10 = a2->f0x0_32;
                if (lshr32(v9->f0x8c_32, (uint32_t)(v10 != 0)) & 1) {
                    v11 = 0xffff;
                } else {
                    v11 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v10 << 1) + 240);
                }
                v12 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v10 << 3) + 32), *(uint16_u *)((void *)v9 + ((uint64_t)(uint32_t)v10 << 1) + 40));
                v13 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x10_32;
                    v14 = v15 + (v15 == 0);
                }
                v16 = (uint16_t)sub_140193d70(v3, v14 | (((uint64_t)(uint16_t)v12 << 32) | ((uint64_t)v11 << 48)), 1);
                if (v16 == 0xffff) {
                    v17 = 0;
                } else {
                    v18 = (struct s_14114aff0_39 *)v3->f0x1a8_64;
                    v19 = *(uint16_u *)(v18->f0x28_64 + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
                    if (v19 == -1) {
                        v17 = 0;
                    } else {
                        v17 = *(uint32_u *)(v18->f0x20_64 + (int64_t)v19 * 112 + 8);
                    }
                }
                v20 = sub_14010a630(v3, v17);
                if ((uint32_t)v20 == v5->f0x30_32) {
                    v21 = *(ptr_u *)&g_14a9b33c0;
                    v22 = (int32_t)a2->f0x4_32;
                    v23 = (struct s_14114aff0_37 *)a2->f0x38_64;
                    v24 = v21->f0x10_64 & *(uint64_u *)((void *)v23 + (v22 << 3) + 192);
                    if (v24 >= v21->f0x18_32) {
                        v24 = 0;
                    }
                    v25 = v5->f0x8_f32;
                    if (0.0f > v25) {
                        v26 = *(float_u *)(v21->f0x20_64 + v24 * v21->f0x1c_32 + 36);
                        v23->f0x2c_f32 = v26 + v26;
                    } else {
                        v27 = f32_min_x86(1.0f, v25);
                        if (v27 == 0.0f) {
                            v28 = *(float_u *)(v21->f0x20_64 + v24 * v21->f0x1c_32 + 36);
                            v23->f0x2c_f32 = v28 + v28;
                        }
                    }
                    if (v4 != NULL) {
                        v29 = v4->f0x110_f32;
                        if (v29 >= 0.0f) {
                            v30 = *(uint128_t *)((void *)v23 + 64);
                            v31 = a2->f0x0_32;
                            if (v31 != 0) {
                                v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v32 = v_shuffle32x4(v_fmul32x4(v30, v_fsub32x4(*(uint128_t *)((void *)v23 + (v22 << 4)), *(uint128_u *)((void *)v23 + ((int64_t)v31 << 4)))), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                            if (!(v34 > 0.0f)) {
                                v35 = 0;
                            } else {
                                v36 = (uint128_t)as_u32(v34 * v29 / v34);
                                v35 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                            }
                            local_48 = v35;
                            sub_1420f15b0(v23, &local_48);
                        }
                    }
                }
                v37 = a2->f0x8_32;
                v38 = v37 + 1;
                a2->f0x8_32 = v38;
                v6 = (struct s_14114aff0_36 *)a2->f0x30_64;
                if (v38 >= (int32_t)a2->f0xc_32) break;
                v39 = (struct s_14114aff0_41 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)((void *)v6 + ((int64_t)v37 << 1) + 114) * v39->f0x14_32 + v39->f0x8_64;
            }
            if (v6 == NULL) {
                return;
            }
            r12 = v37;
        }
        v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
        a2->f0x30_64 = (uint64_t)v6;
        if (v6 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v40 = v6->f0x8b_8;
        a2->f0xc_32 = v40;
        if (v40 == 0) {
            v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v6 == NULL) goto break_14114b2e0;
                    v41 = v6->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v41;
                    if (v41 != 0) break;
                    v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v6 == NULL) goto break_14114b2e0;
                    v42 = v6->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v42;
                    if (v42 != 0 && v6->f0x4c_8 != 1) break;
                    v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
                }
            }
            v43 = (struct s_14114aff0_43 *)sub_145165400();
            a2->f0x38_64 = v6->f0x70_16 * v43->f0x14_32 + v43->f0x8_64;
            a2->f0xc_32 = (uint8_t)r12;
            a2->f0x30_64 = (uint64_t)v6;
            v7 = 0;
            v8 = (uint8_t)r12;
        } else {
            v44 = (struct s_14114aff0_40 *)sub_145165400();
            a2->f0x38_64 = v6->f0x70_16 * v44->f0x14_32 + v44->f0x8_64;
            v7 = 0;
            v8 = v40;
        }
    }
break_14114b2e0:
    a2->f0x8_32 = v40;
    a2->f0x30_64 = 0;
    return;
}

void sub_14114b320(struct s_14114b320_0 *a1, struct s_14114b320_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v25, v27, v38, v51, v52, v60, v61,
        v64, v66, v68, v82, v83, v84, v86, v87, v94, v102, v103, v119, v141, v158, v170, v175, v178, v179,
        v209, v210, v211, v213, v214, v221, v230, v231, v249, v261, v266, v267, v278, v279, v281, v283,
        v285, v307, v308, v310, v311, v313, v314, v320, v328, v329, v348, v360, v365, v366, v377, v378,
        v380, v382, v384, v402, v403, v407, v420, v421, v429, v430, v449, v453;
    struct s_14114b320_33 *v2;
    void *v8, *v12, *v32, *v59, *v88, *v92, *v146, *v215, *v219, *v277, *v292, *v296, *v300, *v303, *v315,
        *v319, *v376, *v412;
    uint128_t v9, v13, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v136, v137,
        v145, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v161, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v394, v395, v396;
    uint64_t v18, v20, v22, v37, v43, v44, v45, v47, v48, v49, v55, v57, v58, v63, v76, v78, v79, v80,
        v81, v93, v107, v113, v114, v115, v116, v117, v120, v128, v135, v138, v142, v143, v159, v160,
        v162, v168, v171, v176, v201, v202, v204, v205, v206, v207, v208, v220, v227, v235, v241, v242,
        v243, v244, v245, v254, v257, v258, v259, v262, v263, v264, v270, v274, v276, v293, v294, v295,
        v297, v299, v301, v302, v304, v305, v306, v316, v317, v333, v337, v340, v341, v342, v343, v344,
        v353, v356, v357, v358, v361, v362, v363, v369, v373, v375, v391, v392, v400, v404, v413, v418,
        v427, v431, v432;
    struct s_1450bb7f0_0 *v19;
    struct s_1450bb7f0_0 *v21;
    struct s_14114b320_36 *v23;
    uint8_t v24, v29, v41, v77, v100, v101, v106, v108, v121, v139, v140, v165, v166, v167, v169, v196,
        v198, v199, v203, v228, v229, v234, v236, v247, v248, v252, v253, v298, v326, v327, v332, v334,
        v346, v347, v351, v352, v397, v414, v447, v448, v450;
    struct s_14114b320_37 *v26;
    struct s_14114b320_39 *v28, *v75;
    struct s_14114b320_40 *v30, *v33, *v35;
    bool v31, v40, v46, v50, v54, v62, v65, v70, v74, v85, v91, v95, v96, v99, v105, v110, v118, v212,
        v218, v222, v223, v226, v233, v238, v246, v251, v256, v260, v265, v269, v272, v280, v282, v287,
        v291, v309, v312, v318, v321, v322, v325, v331, v336, v345, v350, v355, v359, v364, v368, v371,
        v379, v381, v386, v390;
    uint16_t v34, v36, v39, v42, v53, v56, v104, v109, v111, v112, v200, v232, v237, v239, v240, v250,
        v255, v268, v271, v275, v330, v335, v338, v339, v349, v354, v367, v370, v374, v417, v423, v435;
    int64_t v67, v69, v71, v72, v73, v89, v90, v97, v98, v216, v217, v224, v225, v273, v284, v286, v288,
        v289, v290, v323, v324, v372, v383, v385, v387, v388, v389;
    struct s_14114b320_42 *v144;
    float v163, v438, v440, v442;
    struct s_14114b320_44 *v164, *v398, *v411, *v415, *v437, *v444, *v446;
    struct s_14114b320_46 *v172;
    struct s_14114b320_47 *v173;
    int32_t v174, v399, v405, v406, v408, v409, v410, v416, v426, v436, v443;
    struct s_14114b320_50 *v177;
    struct s_14114b320_48 *v180, *v393, *v439, *v441;
    struct s_14114b320_53 *v197;
    struct s_14114b320_55 *v401;
    struct s_14114b320_58 *v419;
    struct s_14114b320_59 *v422;
    struct s_14114b320_60 *v424;
    int16_t v425;
    struct s_14114b320_61 *v428;
    struct s_14114b320_63 *v433;
    struct s_14114b320_65 *v434;
    struct s_14114b320_67 *v445;
    struct s_14114b320_69 *v451;
    struct s_14114b320_68 *v452;
    uint8_t local_1b9;
    uint8_t local_1b8[96];
    uint8_t local_158[104];
    uint32_t local_f0;
    uint8_t local_ec[4];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14114b320_33 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14114b429;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                *(uint64_u *)&local_1b8[64] = v18;
                if (v18 == 0) {
                    return;
                }
                *(uint64_u *)&local_158[96] = *(uint64_u *)(sub_144e25990(v1) + 24);
                v19 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                v20 = sub_1450bb7f0(v19);
                v21 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                v22 = sub_1450bb7f0(v21);
                *(uint64_u *)&local_1b8[72] = v22;
                if (((v22 == (uint64_t)a1) | (v22 == 0)) != 0) {
                    return;
                }
                *(ptr_u *)&local_1b8[48] = v21;
                v23 = *(ptr_u *)&local_1b8[72];
                v24 = (uint8_t)sub_145405fa0(v23, a1->f0x9c_32);
                local_1b9 = v24;
                if (v24 == 0) {
                    v25 = (r12 & 0xffffffffffffff00) | (uint8_t)(sub_1411ac480(v23) != 0);
                } else {
                    v25 = 0;
                }
                *(ptr_u *)&local_1b8[16] = v19;
                v26 = *(ptr_u *)&local_1b8[48];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = v23->f0x9c_32;
                v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v29 = v28->f0x138b_8;
                *(ptr_u *)&local_1b8[40] = v28;
                v30 = (struct s_14114b320_40 *)sub_144dd11e0(v27);
                *(ptr_u *)&local_1b8[24] = a1;
                *(uint64_u *)&local_1b8[88] = v20;
                *(uint32_u *)&local_1b8[8] = v25;
                v31 = v30 == NULL;
                if (v31 || v29 == 0) {
                    if (v31) {
                        *(uint32_u *)&local_1b8[12] = 0;
                        v32 = *(ptr_u *)&local_1b8[16];
                    } else {
                        v33 = v30;
                        *(uint32_u *)&local_1b8[12] = ((uint64_t)v33 & 0xffffffffffffff00) | ((v30->f0x307_8 & 2) >> 1);
                        v32 = *(ptr_u *)&local_1b8[16];
                    }
                } else {
                    v34 = v30->f0x214_16;
                    v35 = (struct s_14114b320_40 *)((uint64_t)v34 & 0xff);
                    if ((uint64_t)v35 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v35 >> 6) << 3) + 5016) >> ((uint64_t)v34 & 0x3f)) & 1)) {
                        v36 = ((uint32_t)v34 & 0xffffff00) + (uint64_t)v35 + 256;
                        v37 = v34;
                        v38 = v34;
                        for (;;) {
                            v39 = v30->f0x214_16;
                            v40 = (uint16_t)v37 == v39;
                            v30->f0x214_16 = v40 ? v36 : v39;
                            v37 = v40 ? v37 : (v37 & 0xffffffffffff0000) | v39;
                            if (v40) break;
                            v36 = (uint32_t)v37 + 256;
                            v38 = v37;
                        }
                        if ((uint16_t)v38 > 255) {
                            if ((uint8_t)v38 != 255) {
                                v41 = v38;
                            } else {
                                do {
                                    v42 = v30->f0x214_16;
                                } while ((uint8_t)v42 == 255);
                                v41 = v42;
                            }
                        } else {
                            for (;;) {
                            continue_14114b605:
                                v43 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v43 >> 32) == 64) continue;
                                v44 = v43 >> 48;
                                v45 = *(uint64_u *)&g_14a9b3da8;
                                v46 = v43 == v45;
                                *(uint64_u *)&g_14a9b3da8 = v46 ? (uint32_t)(v43 + 1) | ((v44 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v44 << 1)) << 48)) : v45;
                                if (v46) {
                                    v41 = v43 >> 32;
                                } else {
                                    v47 = v46 ? v43 : v45;
                                    for (;;) {
                                        if ((uint16_t)(v47 >> 32) == 64) goto continue_14114b605;
                                        v48 = v47 >> 48;
                                        v49 = *(uint64_u *)&g_14a9b3da8;
                                        v50 = v47 == v49;
                                        *(uint64_u *)&g_14a9b3da8 = v50 ? (uint32_t)(v47 + 1) | ((v48 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v48 << 1)) << 48)) : v49;
                                        if (v47 != v49) {
                                            v47 = v50 ? v47 : v49;
                                        } else {
                                            v41 = v47 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v41 <= 63) break;
                            }
                            v51 = v41;
                            v52 = v38 | 0x100;
                            v53 = v30->f0x214_16;
                            v54 = (uint16_t)v52 == v53;
                            v30->f0x214_16 = v54 ? (uint16_t)(v51 | 0x100) : v53;
                            v55 = v54 ? (uint64_t)v52 : ((uint64_t)v52 & 0xffffffffffff0000) | v53;
                            while (!v54) {
                                v56 = v30->f0x214_16;
                                v54 = (uint16_t)v55 == v56;
                                v30->f0x214_16 = v54 ? (uint16_t)(((uint32_t)v55 & 0xffffff00) | v51) : v56;
                                v55 = v54 ? v55 : (v55 & 0xffffffffffff0000) | v56;
                            }
                        }
                        v57 = (uint64_t)v41 * 24;
                        v58 = v57 + (uint64_t)g_14a9b3708;
                        v59 = (void *)g_14a9b3710 + v57;
                        v60 = *(uint32_u *)v58;
                        for (;;) {
                        continue_b39:
                            if ((v60 & 0x1ff0000) == 0) {
                                v61 = *(uint32_u *)v58;
                                v62 = v60 == v61;
                                *(uint32_u *)v58 = v62 ? v60 + 1 : v61;
                                if (v60 == v61) break;
                                v60 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                            } else {
                                v63 = v60;
                                v64 = *(uint32_u *)v58;
                                v65 = v60 == v64;
                                *(uint32_u *)v58 = v65 ? v60 + 256 : v64;
                                if (v60 != v64) {
                                    v60 = v65 ? v63 : (uint64_t)v64;
                                    continue;
                                }
                                v66 = ((uint32_t)*(uint64_u *)v59 >> 7) & 0xffffff;
                                v67 = *(uint64_u *)v59;
                                v68 = v66;
                                while (v68 != 0) {
                                    if (v67 < 4294967296) {
                                        pause();
                                        v67 = *(uint64_u *)v59;
                                    } else {
                                        v69 = *(uint64_u *)v59;
                                        v70 = v67 == v69;
                                        *(uint64_u *)v59 = v70 ? v67 + -4294967296 : v69;
                                        v71 = v70 ? v67 : v69;
                                        if (v67 == v71) {
                                            v60 = v63;
                                            goto continue_b39;
                                        }
                                        v67 = v71;
                                    }
                                    v68 = v68 - 1;
                                }
                                v72 = *(uint64_u *)v59;
                                do {
                                    *(uint64_u *)local_158 = v72;
                                    for (; v72 <= 4294967295; v72 = *(uint64_u *)local_158) {
                                        if ((uint8_t)sub_140006180(v59, 1, local_158) != 0) {
                                            v60 = v63;
                                            goto continue_b39;
                                        }
                                    }
                                    v73 = *(uint64_u *)v59;
                                    v74 = v72 == v73;
                                    *(uint64_u *)v59 = v74 ? v72 + -4294967296 : v73;
                                    v72 = v74 ? v72 : v73;
                                } while (*(uint64_u *)local_158 != (uint64_t)v72);
                                v60 = v63;
                            }
                        }
                        v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v76 = (uint64_t)v75 + ((uint64_t)((uint32_t)v41 >> 6) << 3) + 5016;
                        *(uint64_u *)v76 = *(uint64_u *)v76 | ((uint64_t)1 << (v41 & 0x3f));
                        *(uint32_u *)&local_1b8[12] = (v30->f0x304_32 >> 25) & 1;
                        v77 = v30->f0x214_16;
                        v78 = (uint64_t)v75 + ((uint64_t)((uint32_t)v77 >> 6) << 3) + 5016;
                        *(uint64_u *)v78 = *(uint64_u *)v78 & rol64(0xfffffffffffffffe, v77 & 0x3f);
                        v79 = (uint8_t)v30->f0x214_16;
                        v80 = v79 * 24;
                        v81 = v80 + (uint64_t)g_14a9b3708;
                        v82 = *(uint32_u *)v81 - 1;
                        *(uint32_u *)v81 = v82;
                        if ((uint8_t)v82 == 0) {
                            if ((v82 & 0xff0000) == 0) {
                                if ((v82 & 0xff00) != 0) {
                                    v83 = *(uint32_u *)v81;
                                    for (;;) {
                                        v84 = *(uint32_u *)v81;
                                        v85 = v83 == v84;
                                        *(uint32_u *)v81 = v85 ? v83 & 0xffff00ff : v84;
                                        v86 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                                        if (v83 != v84) {
                                            v83 = v86;
                                        } else {
                                            break;
                                        }
                                    }
                                    v87 = (v86 >> 8) & 0xff;
                                    if (v87 != 0) {
                                        v88 = (void *)g_14a9b3710 + v80;
                                        v89 = *(uint64_u *)v88;
                                        *(uint64_u *)local_158 = v89;
                                        for (;;) {
                                            if (v89 < 0) {
                                                if ((uint8_t)sub_1400062d0(v88, v87, local_158) != 0) break;
                                                v89 = *(uint64_u *)local_158;
                                            } else {
                                                v90 = *(uint64_u *)v88;
                                                v91 = v89 == v90;
                                                *(uint64_u *)v88 = v91 ? v89 + ((uint64_t)v87 << 32) : (uint64_t)v90;
                                                v89 = v91 ? v89 : v90;
                                                if (*(uint64_u *)local_158 == (uint64_t)v89) break;
                                                *(uint64_u *)local_158 = v89;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v92 = (void *)g_14a9b3718 + v80;
                                v93 = v82;
                                for (;;) {
                                    if (((uint32_t)v93 & 0xff0000) == 0) break;
                                    v94 = *(uint32_u *)v81;
                                    v95 = (uint32_t)v93 == v94;
                                    *(uint32_u *)v81 = v95 ? (uint32_t)(v93 - 0x10000) : v94;
                                    v96 = (uint32_t)v93 != v94;
                                    if (v96) {
                                        v93 = v95 ? (uint64_t)(uint32_t)v93 : (uint64_t)v94;
                                    } else {
                                        v97 = *(uint64_u *)v92;
                                        for (;;) {
                                            *(uint64_u *)local_158 = v97;
                                            for (;;) {
                                                if (v97 > -1) {
                                                    v98 = *(uint64_u *)v92;
                                                    v99 = v97 == v98;
                                                    *(uint64_u *)v92 = v99 ? v97 + 4294967296 : v98;
                                                    v97 = v99 ? v97 : v98;
                                                    if (*(uint64_u *)local_158 == (uint64_t)v97) goto break_b310;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v92, 1, local_158) != 0) goto break_b310;
                                                v97 = *(uint64_u *)local_158;
                                            }
                                        }
                                    }
                                break_b310:
                                    if (!v96) break;
                                }
                            }
                        }
                        v100 = v30->f0x215_8;
                        v101 = v30->f0x214_8;
                        v102 = (uint64_t)v100 - 1;
                        v103 = ((uint32_t)v100 << 8) | v101;
                        v104 = v30->f0x214_16;
                        v105 = (uint16_t)v103 == v104;
                        v30->f0x214_16 = v105 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v102 == 0) | v101) | ((uint32_t)(uint8_t)v102 << 8)) : v104;
                        if (v105) {
                            v106 = v102;
                        } else {
                            v107 = v105 ? (uint64_t)v103 : ((uint64_t)v103 & 0xffffffffffff0000) | v104;
                            for (;;) {
                                v108 = (uint8_t)(v107 >> 8) - 1;
                                v109 = v30->f0x214_16;
                                v110 = (uint16_t)v107 == v109;
                                v30->f0x214_16 = v110 ? (uint16_t)(((uint8_t)(v107 >> 8) == 1 ? 255 : (uint32_t)v107 & 0xff) | ((uint32_t)v108 << 8)) : v109;
                                if ((uint16_t)v107 != v109) {
                                    v107 = v110 ? v107 : (v107 & 0xffffffffffff0000) | v109;
                                } else {
                                    v106 = v108;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_1b8[24];
                        v20 = *(uint64_u *)&local_1b8[88];
                        if (v106 == 0) {
                            v32 = *(ptr_u *)&local_1b8[16];
                            v111 = *(uint16_u *)&g_14a9b3dac;
                            v112 = *(uint16_u *)&g_14a9b3dae;
                            v113 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v114 = v111;
                                *(uint16_u *)(g_14a9b3d20 + (v79 << 1)) = v111;
                                v115 = (uint32_t)v113;
                                v116 = (v114 << 32) | ((uint64_t)v112 << 48) | v115;
                                v117 = *(uint64_u *)&g_14a9b3da8;
                                v118 = v116 == v117;
                                *(uint64_u *)&g_14a9b3da8 = v118 ? (v114 << 48) | (v79 << 32) | v115 : v117;
                                v113 = v118 ? v116 : v117;
                                v111 = v113 >> 32;
                                v112 = v113 >> 48;
                            } while (v116 != v117);
                            v26 = *(ptr_u *)&local_1b8[48];
                        } else {
                            v26 = *(ptr_u *)&local_1b8[48];
                            v32 = *(ptr_u *)&local_1b8[16];
                        }
                    } else {
                        *(uint32_u *)&local_1b8[12] = ((uint64_t)v35 & 0xffffffffffffff00) | ((v30->f0x307_8 & 2) >> 1);
                        v32 = *(ptr_u *)&local_1b8[16];
                    }
                }
                v119 = a1->f0x9c_32;
                *(uint8_t *)&local_1b8[16] = v26->f0x155_8;
                v120 = sub_144dc40b0(v119);
                v121 = local_1b9 ^ 1;
                if (((v20 == (uint64_t)a1) | v121) == 0) {
                    v122 = *(uint128_t *)(v32 + 128);
                    v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v124 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v122);
                    v125 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v126 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v125, v125);
                    v127 = v_fround_rtz32x4(v_fmul32x4(v124, v126));
                    v128 = v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
                    v129 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), ((uint128_t)v128 << 64) | v128, 0, 1, 2, 4);
                    v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v131 = *(uint128_t *)((void *)v26 + 128);
                    v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v133 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v132, v132, 1, 3), v131);
                    v134 = v_fround_rtz32x4(v_fmul32x4(v133, v126));
                    v135 = v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
                    v136 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), v133), 4, 5, 2, 3), ((uint128_t)v135 << 64) | v135, 0, 1, 2, 4);
                    v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v136, v136, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (((uint8_t)(v_fcmp_olt32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v137, v137, 1, 3), v136), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v130, v130, 1, 3), v129)) >> 64) & 1) != 0) {
                        return;
                    }
                }
                *(uint64_u *)&local_1b8[56] = v120;
                v138 = sub_145406060(v119);
                if (v138 == 0) {
                    *(uint32_u *)&local_1b8[8] = 0;
                    v139 = 1;
                } else {
                    v140 = *(uint8_t *)(v138 + 2438);
                    v141 = *(uint32_u *)&local_1b8[8];
                    v139 = (*(uint8_t *)(v138 + 2437) | v140) ^ 1;
                    *(uint32_u *)&local_1b8[8] = ((uint64_t)v141 & 0xffffffffffffff00) | ((uint8_t)v141 | v140);
                }
                v142 = sub_145082f80(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248));
                v143 = sub_140289570(a1, 0x1b5fbc3c, local_ec);
                *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                if ((uint8_t)v143 == 0) {
                    *(uint64_u *)&local_1b8[80] = 0;
                } else {
                    *(uint64_u *)&local_1b8[80] = 0;
                    if ((uint8_t)sub_145400de0(a1, local_158, 0, 0, 0) != 0) {
                        v144 = *(ptr_u *)&local_1b8[48];
                        v145 = *(uint128_t *)&local_158[64];
                        v146 = *(ptr_u *)(v144->f0x8_64 + 32);
                        v147 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v146 + 32), *(uint128_u *)(v146 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v148 = *(uint128_t *)((void *)v144 + 128);
                        v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v150 = (uint32_t)v147;
                        v151 = *(uint128_t *)&local_158[32];
                        v152 = *(uint128_t *)&local_158[48];
                        v153 = v_shuffle32x4(v151, v145, 0, 4, 1, 5);
                        v154 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), *(uint128_u *)((void *)v144 + 112), v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), *(uint128_u *)((void *)v144 + 96), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), *(uint128_u *)((void *)v144 + 80), v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v148))));
                        v155 = v_shuffle32x4(v152, 0, 0, 4, 1, 5);
                        v156 = (uint32_t)v154;
                        v157 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v151, v145, 2, 6, 3, 7), v_shuffle32x4(v152, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v153, v155, 2, 6, 3, 7), v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v153, v155, 0, 4, 1, 5))));
                        v158 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_158, v157) & v_fcmp_ole32x4(v157, *(uint128_u *)&local_158[16]));
                        *(uint64_u *)&local_1b8[80] = ((uint64_t)v158 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v158 & 7) == 0);
                    }
                }
                v159 = *(uint64_u *)&local_1b8[72];
                v160 = sub_14386a7d0(*(uint64_u *)&local_1b8[24], v159, 0, &local_f0, 1);
                v161 = sub_1438849c0(local_f0, *(uint64_u *)&local_1b8[64]);
                v162 = ((uint32_t)28 >> (*(uint32_u *)(v159 + 48) & 0x1f)) & 1 ? v159 : 0;
                if ((((uint8_t)v142 ^ 1) | (v162 == 0)) != 0) {
                    v163 = as_f32((uint32_t)v161);
                } else {
                    v163 = f32_fma(as_f32((uint32_t)sub_143883540(*(uint64_u *)&local_1b8[24], v162)), as_f32((uint32_t)v161) + -1.0f, 1.0f);
                }
                sub_145464ab0(a2);
                v164 = (struct s_14114b320_44 *)a2->f0x30_64;
                if (v164 == NULL) {
                    return;
                }
                v165 = local_1b9;
                *(uint64_u *)&local_158[88] = *(uint64_u *)&local_1b8[40] + 5003;
                v166 = *(uint64_u *)&local_1b8[56] == *(uint64_u *)&local_1b8[72];
                v167 = *(uint8_t *)&local_1b8[16] == 9;
                *(uint8_t *)&local_1b8[16] = v165 & v166;
                v168 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_1b8[56] = v168 + 5008;
                v169 = *(uint32_u *)&local_1b8[8];
                *(uint64_u *)&local_1b8[40] = v168 + 5016;
                v170 = *(uint32_u *)&local_1b8[12];
                *(uint8_t *)&local_1b8[8] = (uint8_t)v142 & (uint8_t)v160 & v169;
                *(uint32_u *)&local_1b8[12] = ((uint64_t)v170 & 0xffffffffffffff00) | ((uint8_t)v170 | v167 | v166);
                v171 = (uint32_t)v160;
                for (;;) {
                    v172 = (struct s_14114b320_46 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)&local_1b8[24] + 156));
                    if (v172 != NULL) {
                        v173 = (struct s_14114b320_47 *)sub_1451f88f0(v172->f0x24_32, v172->f0x30_64, 5);
                        if (v173 != NULL) {
                            v174 = a2->f0x0_32;
                            if (lshr32(v164->f0x8c_32, (uint32_t)(v174 != 0)) & 1) {
                                v171 = (v171 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v171 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v174 << 1) + 240);
                            }
                            v175 = *(uint32_u *)(v173->f0x8_64 + 48);
                            v176 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v174 << 3) + 32), *(uint16_u *)((void *)v164 + ((uint64_t)(uint32_t)v174 << 1) + 40));
                            v177 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            if (v177 == NULL) {
                                v178 = 0;
                            } else {
                                v179 = v177->f0x10_32;
                                v178 = v179 + (v179 == 0);
                            }
                            if (v175 != (uint32_t)sub_14108d2a0(v178 | (((uint64_t)(uint16_t)v176 << 32) | ((uint64_t)(uint16_t)v171 << 48)))) {
                                v159 = v175;
                            } else {
                                if (*(uint8_t *)&local_1b8[16] == 0) {
                                    v159 = v175;
                                } else {
                                    v180 = (struct s_14114b320_48 *)a2->f0x38_64;
                                    v181 = *(uint128_t *)((void *)v180 + 64);
                                    v182 = v180->f0x50_32;
                                    v183 = v181 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v184 = (uint32_t)v183;
                                    v185 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v183, v183, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v181, v181, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v181, v181, 2, 1, 4, 5)));
                                    v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                                    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                                    v189 = rsqrtps(v188);
                                    v190 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v185);
                                    v191 = v180->f0x54_32;
                                    v192 = v180->f0x58_32;
                                    v193 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7)), v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_shuffle32x4(v181, v181, 1, 2, 4, 7))), v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v190, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v181)));
                                    v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                                    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))) > 0.0f)) {
                                        v159 = v175;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v196 = *(uint8_t *)*(uint64_u *)&local_158[88];
                                        v171 = (v171 & 0xffffffffffffff00) | v196;
                                        v197 = (struct s_14114b320_53 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)&local_1b8[24] + 156));
                                        v198 = (v197 != NULL) & v196;
                                        if (v198 != 1) {
                                            v159 = v175;
                                            v199 = 0;
                                        } else {
                                            v200 = v197->f0x558_16;
                                            v159 = ((uint64_t)v175 & 0xffffffffffffff00) | 1;
                                            v201 = (uint64_t)v200 & 0xff;
                                            if (v201 != 255) {
                                                v202 = (uint64_t)((uint32_t)v201 >> 6) << 3;
                                                if ((*(uint64_u *)(*(uint64_u *)&local_1b8[56] + v202) >> ((uint64_t)v200 & 0x3f)) & 1) {
                                                    v203 = 0;
                                                    v199 = 0;
                                                    goto L_b136;
                                                }
                                                v204 = (uint64_t)1 << ((uint8_t)v200 & 0x3f);
                                                v205 = *(uint64_u *)(*(uint64_u *)&local_1b8[40] + v202);
                                                if ((v205 & v204) != 0) {
                                                    *(uint64_u *)(*(uint64_u *)&local_1b8[40] + v202) = ~v204 & v205;
                                                    v206 = (uint8_t)v197->f0x558_16;
                                                    v207 = v206 * 24;
                                                    v208 = v207 + (uint64_t)g_14a9b3708;
                                                    v209 = *(uint32_u *)v208 - 1;
                                                    *(uint32_u *)v208 = v209;
                                                    if ((uint8_t)v209 == 0) {
                                                        *(uint64_u *)&local_1b8[32] = v206;
                                                        if ((v209 & 0xff0000) == 0) {
                                                            if ((v209 & 0xff00) != 0) {
                                                                v210 = *(uint32_u *)v208;
                                                                for (;;) {
                                                                    v211 = *(uint32_u *)v208;
                                                                    v212 = v210 == v211;
                                                                    *(uint32_u *)v208 = v212 ? v210 & 0xffff00ff : v211;
                                                                    v213 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                                                                    if (v210 != v211) {
                                                                        v210 = v213;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                v214 = (v213 >> 8) & 0xff;
                                                                if (v214 == 0) {
                                                                    v206 = *(uint64_u *)&local_1b8[32];
                                                                } else {
                                                                    v215 = (void *)g_14a9b3710 + v207;
                                                                    v216 = *(uint64_u *)v215;
                                                                    *(uint64_u *)local_1b8 = v216;
                                                                    for (;;) {
                                                                        if (v216 < 0) {
                                                                            if ((uint8_t)sub_1400062d0(v215, v214, local_1b8) != 0) break;
                                                                            v216 = *(uint64_u *)local_1b8;
                                                                        } else {
                                                                            v217 = *(uint64_u *)v215;
                                                                            v218 = v216 == v217;
                                                                            *(uint64_u *)v215 = v218 ? v216 + ((uint64_t)v214 << 32) : (uint64_t)v217;
                                                                            v216 = v218 ? v216 : v217;
                                                                            if (*(uint64_u *)local_1b8 == (uint64_t)v216) break;
                                                                            *(uint64_u *)local_1b8 = v216;
                                                                        }
                                                                    }
                                                                    v206 = *(uint64_u *)&local_1b8[32];
                                                                }
                                                            }
                                                        } else {
                                                            v219 = (void *)g_14a9b3718 + v207;
                                                            v220 = v209;
                                                            for (;;) {
                                                                if (((uint32_t)v220 & 0xff0000) == 0) break;
                                                                v221 = *(uint32_u *)v208;
                                                                v222 = (uint32_t)v220 == v221;
                                                                *(uint32_u *)v208 = v222 ? (uint32_t)(v220 - 0x10000) : v221;
                                                                v223 = (uint32_t)v220 != v221;
                                                                if (v223) {
                                                                    v220 = v222 ? (uint64_t)(uint32_t)v220 : (uint64_t)v221;
                                                                } else {
                                                                    v224 = *(uint64_u *)v219;
                                                                    for (;;) {
                                                                        *(uint64_u *)local_1b8 = v224;
                                                                        for (;;) {
                                                                            if (v224 > -1) {
                                                                                v225 = *(uint64_u *)v219;
                                                                                v226 = v224 == v225;
                                                                                *(uint64_u *)v219 = v226 ? v224 + 4294967296 : v225;
                                                                                v224 = v226 ? v224 : v225;
                                                                                if (*(uint64_u *)local_1b8 == (uint64_t)v224) goto break_b283;
                                                                                break;
                                                                            }
                                                                            v227 = sub_1400062d0(v219, 1, local_1b8);
                                                                            v206 = *(uint64_u *)&local_1b8[32];
                                                                            if ((uint8_t)v227 != 0) goto break_b283;
                                                                            v224 = *(uint64_u *)local_1b8;
                                                                        }
                                                                    }
                                                                }
                                                            break_b283:
                                                                if (!v223) break;
                                                            }
                                                        }
                                                    }
                                                    v228 = v197->f0x559_8;
                                                    v229 = v197->f0x558_8;
                                                    v230 = (uint64_t)v228 - 1;
                                                    v231 = ((uint32_t)v228 << 8) | v229;
                                                    v232 = v197->f0x558_16;
                                                    v233 = (uint16_t)v231 == v232;
                                                    v197->f0x558_16 = v233 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v230 == 0) | v229) | ((uint32_t)(uint8_t)v230 << 8)) : v232;
                                                    if (v233) {
                                                        v234 = v230;
                                                    } else {
                                                        v235 = v233 ? (uint64_t)v231 : ((uint64_t)v231 & 0xffffffffffff0000) | v232;
                                                        for (;;) {
                                                            v236 = (uint8_t)(v235 >> 8) - 1;
                                                            v237 = v197->f0x558_16;
                                                            v238 = (uint16_t)v235 == v237;
                                                            v197->f0x558_16 = v238 ? (uint16_t)(((uint8_t)(v235 >> 8) == 1 ? 255 : (uint32_t)v235 & 0xff) | ((uint32_t)v236 << 8)) : v237;
                                                            if ((uint16_t)v235 != v237) {
                                                                v235 = v238 ? v235 : (v235 & 0xffffffffffff0000) | v237;
                                                            } else {
                                                                v234 = v236;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (v234 == 0) {
                                                        v239 = *(uint16_u *)&g_14a9b3dac;
                                                        v240 = *(uint16_u *)&g_14a9b3dae;
                                                        v241 = *(uint32_u *)&g_14a9b3da8;
                                                        do {
                                                            v242 = v239;
                                                            *(uint16_u *)(g_14a9b3d20 + (v206 << 1)) = v239;
                                                            v243 = (uint32_t)v241;
                                                            v244 = (v242 << 32) | ((uint64_t)v240 << 48) | v243;
                                                            v245 = *(uint64_u *)&g_14a9b3da8;
                                                            v246 = v244 == v245;
                                                            *(uint64_u *)&g_14a9b3da8 = v246 ? (v242 << 48) | (v206 << 32) | v243 : v245;
                                                            v241 = v246 ? v244 : v245;
                                                            v239 = v241 >> 32;
                                                            v240 = v241 >> 48;
                                                        } while (v244 != v245);
                                                    }
                                                    v159 = 0;
                                                }
                                            }
                                            v247 = v197->f0x559_8;
                                            v248 = v197->f0x558_8;
                                            v249 = ((uint32_t)v247 << 8) | v248;
                                            v250 = v197->f0x558_16;
                                            v251 = (uint16_t)v249 == v250;
                                            v197->f0x558_16 = v251 ? (uint16_t)(((uint32_t)(uint8_t)(v247 + 1) << 8) | v248) : v250;
                                            if (v251) {
                                                v252 = v247;
                                                v253 = v248;
                                            } else {
                                                v254 = v251 ? (uint64_t)v249 : ((uint64_t)v249 & 0xffffffffffff0000) | v250;
                                                for (;;) {
                                                    v255 = v197->f0x558_16;
                                                    v256 = (uint16_t)v254 == v255;
                                                    v197->f0x558_16 = v256 ? (uint16_t)((uint32_t)v254 + 256) : v255;
                                                    if ((uint16_t)v254 != v255) {
                                                        v254 = v256 ? v254 : (v254 & 0xffffffffffff0000) | v255;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v252 = (uint32_t)v254 >> 8;
                                                v253 = v254;
                                            }
                                            *(uint32_u *)&local_1b8[32] = v159;
                                            if (v252 == 0) {
                                                for (;;) {
                                                continue_14114bf7e:
                                                    v257 = *(uint64_u *)&g_14a9b3da8;
                                                    if ((uint16_t)(v257 >> 32) == 64) continue;
                                                    v258 = v257 >> 48;
                                                    v259 = *(uint64_u *)&g_14a9b3da8;
                                                    v260 = v257 == v259;
                                                    *(uint64_u *)&g_14a9b3da8 = v260 ? (uint32_t)(v257 + 1) | ((v258 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v258 << 1)) << 48)) : v259;
                                                    if (v260) {
                                                        v261 = v257 >> 32;
                                                    } else {
                                                        v262 = v260 ? v257 : v259;
                                                        for (;;) {
                                                            if ((uint16_t)(v262 >> 32) == 64) goto continue_14114bf7e;
                                                            v263 = v262 >> 48;
                                                            v264 = *(uint64_u *)&g_14a9b3da8;
                                                            v265 = v262 == v264;
                                                            *(uint64_u *)&g_14a9b3da8 = v265 ? (uint32_t)(v262 + 1) | ((v263 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v263 << 1)) << 48)) : v264;
                                                            if (v262 != v264) {
                                                                v262 = v265 ? v262 : v264;
                                                            } else {
                                                                v261 = v262 >> 32;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if ((uint8_t)v261 <= 63) break;
                                                }
                                                v266 = (uint8_t)v261;
                                                v267 = (uint32_t)v253 | 0x100;
                                                v268 = v197->f0x558_16;
                                                v269 = (uint16_t)v267 == v268;
                                                v197->f0x558_16 = v269 ? (uint16_t)(v266 | 0x100) : v268;
                                                if ((uint16_t)v267 != v268) {
                                                    v270 = v269 ? (uint64_t)v267 : ((uint64_t)v267 & 0xffffffffffff0000) | v268;
                                                    for (;;) {
                                                        v271 = v197->f0x558_16;
                                                        v272 = (uint16_t)v270 == v271;
                                                        v197->f0x558_16 = v272 ? (uint16_t)(((uint32_t)v270 & 0xffffff00) | v266) : v271;
                                                        if ((uint16_t)v270 != v271) {
                                                            v270 = v272 ? v270 : (v270 & 0xffffffffffff0000) | v271;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v253 = v261;
                                                    v273 = 0x100000000;
                                                    v274 = 0xffffffff00000000;
                                                } else {
                                                    v253 = v261;
                                                    v273 = 0x100000000;
                                                    v274 = 0xffffffff00000000;
                                                }
                                            } else if (v253 != 255) {
                                                v273 = 0x100000000;
                                                v274 = 0xffffffff00000000;
                                            } else {
                                                do {
                                                    v275 = v197->f0x558_16;
                                                } while ((uint8_t)v275 == 255);
                                                v253 = v275;
                                                v273 = 0x100000000;
                                                v274 = 0xffffffff00000000;
                                            }
                                            v276 = (uint64_t)v253 * 24;
                                            v159 = v276 + (uint64_t)g_14a9b3708;
                                            v277 = (void *)g_14a9b3718 + v276;
                                            v278 = *(uint32_u *)v159;
                                            for (;;) {
                                            continue_b118:
                                                v171 = v278;
                                                if ((v278 & 0x10000ff) == 0) {
                                                    v279 = *(uint32_u *)v159;
                                                    v280 = v278 == v279;
                                                    *(uint32_u *)v159 = v280 ? v278 | 0x1000000 : v279;
                                                    if (v278 == v279) break;
                                                    v278 = v280 ? v171 : (uint64_t)v279;
                                                } else {
                                                    v281 = *(uint32_u *)v159;
                                                    v282 = v278 == v281;
                                                    *(uint32_u *)v159 = v282 ? v278 + 0x10000 : v281;
                                                    if (v278 != v281) {
                                                        v278 = v282 ? v171 : (uint64_t)v281;
                                                        continue;
                                                    }
                                                    v283 = ((uint32_t)*(uint64_u *)v277 >> 7) & 0xffffff;
                                                    v284 = *(uint64_u *)v277;
                                                    v285 = v283;
                                                    while (v285 != 0) {
                                                        if (v284 < v273) {
                                                            pause();
                                                            v284 = *(uint64_u *)v277;
                                                        } else {
                                                            v286 = *(uint64_u *)v277;
                                                            v287 = v284 == v286;
                                                            *(uint64_u *)v277 = v287 ? v284 + v274 : (uint64_t)v286;
                                                            v288 = v287 ? v284 : v286;
                                                            if (v284 == v288) {
                                                                v278 = v171;
                                                                goto continue_b118;
                                                            }
                                                            v284 = v288;
                                                        }
                                                        v285 = v285 - 1;
                                                    }
                                                    v289 = *(uint64_u *)v277;
                                                    do {
                                                        *(uint64_u *)local_1b8 = v289;
                                                        for (; v289 < v273; v289 = *(uint64_u *)local_1b8, v273 = 0x100000000, v274 = 0xffffffff00000000) {
                                                            if ((uint8_t)sub_140006180(v277, 1, local_1b8) != 0) {
                                                                v273 = 0x100000000;
                                                                v274 = 0xffffffff00000000;
                                                                v278 = v171;
                                                                goto continue_b118;
                                                            }
                                                        }
                                                        v290 = *(uint64_u *)v277;
                                                        v291 = v289 == v290;
                                                        *(uint64_u *)v277 = v291 ? v289 + v274 : (uint64_t)v290;
                                                        v289 = v291 ? v289 : v290;
                                                    } while (*(uint64_u *)local_1b8 != (uint64_t)v289);
                                                    v278 = v171;
                                                }
                                            }
                                            v292 = *(ptr_u *)&local_1b8[56];
                                            v293 = (uint64_t)1 << (v253 & 0x3f);
                                            v294 = (uint32_t)v253 >> 6 << 3;
                                            v295 = *(uint64_u *)&local_1b8[40] + v294;
                                            *(uint64_u *)v295 = *(uint64_u *)v295 | v293;
                                            v296 = v292 + v294;
                                            *(uint64_u *)v296 = *(uint64_u *)v296 | v293;
                                            v199 = *(uint32_u *)&local_1b8[32];
                                        }
                                        if (v197 == NULL) goto L_b204;
                                        v203 = v198;
                                    L_b136:
                                        v297 = sub_14099b8c0(v197->f0x24_32, v197->f0x30_64, 5);
                                        *(uint32_u *)local_1b8 = 0;
                                        sub_1414397d0(v297, 1.0f, 2, local_1b8, 0);
                                        if (v203 != 0) {
                                            v298 = v197->f0x558_16;
                                            v299 = rol64(0xfffffffffffffffe, v298 & 0x3f);
                                            v300 = *(ptr_u *)&local_1b8[40];
                                            v301 = (uint32_t)v298 >> 6 << 3;
                                            v302 = *(uint64_u *)&local_1b8[56] + v301;
                                            *(uint64_u *)v302 = *(uint64_u *)v302 & v299;
                                            v303 = v300 + v301;
                                            *(uint64_u *)v303 = *(uint64_u *)v303 & v299;
                                            v304 = (uint8_t)v197->f0x558_16;
                                            v305 = v304 * 24;
                                            v306 = v305 + (uint64_t)g_14a9b3708;
                                            v307 = *(uint32_u *)v306;
                                            for (;;) {
                                                v308 = *(uint32_u *)v306;
                                                v309 = v307 == v308;
                                                *(uint32_u *)v306 = v309 ? v307 & 0xfeffffff : v308;
                                                v171 = v309 ? (uint64_t)v307 : (uint64_t)v308;
                                                if (v307 != v308) {
                                                    v307 = v171;
                                                } else {
                                                    break;
                                                }
                                            }
                                            *(uint64_u *)&local_1b8[32] = v304;
                                            if (((uint32_t)v171 & 0xff0000) == 0) {
                                                if (((uint32_t)v171 & 0xff00) != 0) {
                                                    v310 = *(uint32_u *)v306;
                                                    for (;;) {
                                                        v311 = *(uint32_u *)v306;
                                                        v312 = v310 == v311;
                                                        *(uint32_u *)v306 = v312 ? v310 & 0xffff00ff : v311;
                                                        v313 = v312 ? (uint64_t)v310 : (uint64_t)v311;
                                                        if (v310 != v311) {
                                                            v310 = v313;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v314 = (v313 >> 8) & 0xff;
                                                    if (v314 == 0) {
                                                        v171 = v314;
                                                    } else {
                                                        v315 = (void *)g_14a9b3710 + v305;
                                                        v316 = *(uint64_u *)v315;
                                                        v159 = (uint64_t)v314 << 32;
                                                        *(uint64_u *)local_1b8 = v316;
                                                        for (;;) {
                                                            if ((int64_t)v316 < 0) {
                                                                if ((uint8_t)sub_1400062d0(v315, v314, local_1b8) != 0) {
                                                                    v171 = v314;
                                                                    break;
                                                                }
                                                                v316 = *(uint64_u *)local_1b8;
                                                            } else {
                                                                v317 = *(uint64_u *)v315;
                                                                v318 = v316 == v317;
                                                                *(uint64_u *)v315 = v318 ? v316 + v159 : v317;
                                                                v316 = v318 ? v316 : v317;
                                                                if (*(uint64_u *)local_1b8 == v316) {
                                                                    v171 = v314;
                                                                    break;
                                                                }
                                                                *(uint64_u *)local_1b8 = v316;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v319 = (void *)g_14a9b3718 + v305;
                                                v171 = (uint32_t)v171 & 0xfeffffff;
                                                for (;;) {
                                                    if (((uint32_t)v171 & 0xff0000) == 0) break;
                                                    v320 = *(uint32_u *)v306;
                                                    v321 = (uint32_t)v171 == v320;
                                                    *(uint32_u *)v306 = v321 ? (uint32_t)(v171 - 0x10000) : v320;
                                                    v159 = (v159 & 0xffffffffffffff00) | (uint8_t)v321;
                                                    v322 = (uint32_t)v171 != v320;
                                                    if (v322) {
                                                        v171 = v321 ? (uint64_t)(uint32_t)v171 : (uint64_t)v320;
                                                    } else {
                                                        v323 = *(uint64_u *)v319;
                                                        for (;;) {
                                                            *(uint64_u *)local_1b8 = v323;
                                                            for (;;) {
                                                                if (v323 > -1) {
                                                                    v324 = *(uint64_u *)v319;
                                                                    v325 = v323 == v324;
                                                                    *(uint64_u *)v319 = v325 ? v323 + 4294967296 : v324;
                                                                    v323 = v325 ? v323 : v324;
                                                                    if (*(uint64_u *)local_1b8 == (uint64_t)v323) goto break_b151;
                                                                    break;
                                                                }
                                                                if ((uint8_t)sub_1400062d0(v319, 1, local_1b8) != 0) goto break_b151;
                                                                v323 = *(uint64_u *)local_1b8;
                                                            }
                                                        }
                                                    }
                                                break_b151:
                                                    if (!v322) break;
                                                }
                                            }
                                            v326 = v197->f0x559_8;
                                            v327 = v197->f0x558_8;
                                            v328 = (uint64_t)v326 - 1;
                                            v329 = ((uint32_t)v326 << 8) | v327;
                                            v330 = v197->f0x558_16;
                                            v331 = (uint16_t)v329 == v330;
                                            v197->f0x558_16 = v331 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v328 == 0) | v327) | ((uint32_t)(uint8_t)v328 << 8)) : v330;
                                            if (v331) {
                                                v332 = v328;
                                            } else {
                                                v333 = v331 ? (uint64_t)v329 : ((uint64_t)v329 & 0xffffffffffff0000) | v330;
                                                for (;;) {
                                                    v334 = (uint8_t)(v333 >> 8) - 1;
                                                    v335 = v197->f0x558_16;
                                                    v336 = (uint16_t)v333 == v335;
                                                    v197->f0x558_16 = v336 ? (uint16_t)(((uint8_t)(v333 >> 8) == 1 ? 255 : (uint32_t)v333 & 0xff) | ((uint32_t)v334 << 8)) : v335;
                                                    if ((uint16_t)v333 != v335) {
                                                        v333 = v336 ? v333 : (v333 & 0xffffffffffff0000) | v335;
                                                    } else {
                                                        v332 = v334;
                                                        break;
                                                    }
                                                }
                                            }
                                            v337 = *(uint64_u *)&local_1b8[32];
                                            if (v332 == 0) {
                                                v338 = *(uint16_u *)&g_14a9b3dac;
                                                v339 = *(uint16_u *)&g_14a9b3dae;
                                                v340 = *(uint32_u *)&g_14a9b3da8;
                                                do {
                                                    v341 = v338;
                                                    *(uint16_u *)(g_14a9b3d20 + (v337 << 1)) = v338;
                                                    v342 = (uint32_t)v340;
                                                    v343 = (v341 << 32) | ((uint64_t)v339 << 48) | v342;
                                                    v344 = *(uint64_u *)&g_14a9b3da8;
                                                    v345 = v343 == v344;
                                                    *(uint64_u *)&g_14a9b3da8 = v345 ? (v341 << 48) | (v337 << 32) | v342 : v344;
                                                    v340 = v345 ? v343 : v344;
                                                    v338 = v340 >> 32;
                                                    v339 = v340 >> 48;
                                                } while (v343 != v344);
                                            }
                                            if (v199 == 0) {
                                                v346 = v197->f0x559_8;
                                                v347 = v197->f0x558_8;
                                                v348 = ((uint32_t)v346 << 8) | v347;
                                                v349 = v197->f0x558_16;
                                                v350 = (uint16_t)v348 == v349;
                                                v197->f0x558_16 = v350 ? (uint16_t)(((uint32_t)(uint8_t)(v346 + 1) << 8) | v347) : v349;
                                                if (v350) {
                                                    v351 = v346;
                                                    v352 = v347;
                                                } else {
                                                    v353 = v350 ? (uint64_t)v348 : ((uint64_t)v348 & 0xffffffffffff0000) | v349;
                                                    for (;;) {
                                                        v354 = v197->f0x558_16;
                                                        v355 = (uint16_t)v353 == v354;
                                                        v197->f0x558_16 = v355 ? (uint16_t)((uint32_t)v353 + 256) : v354;
                                                        if ((uint16_t)v353 != v354) {
                                                            v353 = v355 ? v353 : (v353 & 0xffffffffffff0000) | v354;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v351 = (uint32_t)v353 >> 8;
                                                    v352 = v353;
                                                }
                                                if (v351 == 0) {
                                                    for (;;) {
                                                    continue_14114c609:
                                                        v356 = *(uint64_u *)&g_14a9b3da8;
                                                        if ((uint16_t)(v356 >> 32) == 64) continue;
                                                        v357 = v356 >> 48;
                                                        v358 = *(uint64_u *)&g_14a9b3da8;
                                                        v359 = v356 == v358;
                                                        *(uint64_u *)&g_14a9b3da8 = v359 ? (uint32_t)(v356 + 1) | ((v357 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v357 << 1)) << 48)) : v358;
                                                        if (v359) {
                                                            v360 = v356 >> 32;
                                                        } else {
                                                            v361 = v359 ? v356 : v358;
                                                            for (;;) {
                                                                if ((uint16_t)(v361 >> 32) == 64) goto continue_14114c609;
                                                                v362 = v361 >> 48;
                                                                v363 = *(uint64_u *)&g_14a9b3da8;
                                                                v364 = v361 == v363;
                                                                *(uint64_u *)&g_14a9b3da8 = v364 ? (uint32_t)(v361 + 1) | ((v362 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v362 << 1)) << 48)) : v363;
                                                                if (v361 != v363) {
                                                                    v361 = v364 ? v361 : v363;
                                                                } else {
                                                                    v360 = v361 >> 32;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        if ((uint8_t)v360 <= 63) break;
                                                    }
                                                    v365 = (uint8_t)v360;
                                                    v366 = (uint32_t)v352 | 0x100;
                                                    v367 = v197->f0x558_16;
                                                    v368 = (uint16_t)v366 == v367;
                                                    v197->f0x558_16 = v368 ? (uint16_t)(v365 | 0x100) : v367;
                                                    if ((uint16_t)v366 != v367) {
                                                        v369 = v368 ? (uint64_t)v366 : ((uint64_t)v366 & 0xffffffffffff0000) | v367;
                                                        for (;;) {
                                                            v370 = v197->f0x558_16;
                                                            v371 = (uint16_t)v369 == v370;
                                                            v197->f0x558_16 = v371 ? (uint16_t)(((uint32_t)v369 & 0xffffff00) | v365) : v370;
                                                            if ((uint16_t)v369 != v370) {
                                                                v369 = v371 ? v369 : (v369 & 0xffffffffffff0000) | v370;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v352 = v360;
                                                        v372 = 0x100000000;
                                                        v373 = 0xffffffff00000000;
                                                    } else {
                                                        v352 = v360;
                                                        v372 = 0x100000000;
                                                        v373 = 0xffffffff00000000;
                                                    }
                                                } else if (v352 != 255) {
                                                    v372 = 0x100000000;
                                                    v373 = 0xffffffff00000000;
                                                } else {
                                                    do {
                                                        v374 = v197->f0x558_16;
                                                    } while ((uint8_t)v374 == 255);
                                                    v352 = v374;
                                                    v372 = 0x100000000;
                                                    v373 = 0xffffffff00000000;
                                                }
                                                v375 = (uint64_t)v352 * 24;
                                                v159 = v375 + (uint64_t)g_14a9b3708;
                                                v376 = (void *)g_14a9b3710 + v375;
                                                v377 = *(uint32_u *)v159;
                                                for (;;) {
                                                continue_b187:
                                                    v171 = v377;
                                                    if ((v377 & 0x1ff0000) == 0) {
                                                        v378 = *(uint32_u *)v159;
                                                        v379 = v377 == v378;
                                                        *(uint32_u *)v159 = v379 ? v377 + 1 : v378;
                                                        if (v377 == v378) break;
                                                        v377 = v379 ? v171 : (uint64_t)v378;
                                                    } else {
                                                        v380 = *(uint32_u *)v159;
                                                        v381 = v377 == v380;
                                                        *(uint32_u *)v159 = v381 ? v377 + 256 : v380;
                                                        if (v377 != v380) {
                                                            v377 = v381 ? v171 : (uint64_t)v380;
                                                            continue;
                                                        }
                                                        v382 = ((uint32_t)*(uint64_u *)v376 >> 7) & 0xffffff;
                                                        v383 = *(uint64_u *)v376;
                                                        v384 = v382;
                                                        while (v384 != 0) {
                                                            if (v383 < v372) {
                                                                pause();
                                                                v383 = *(uint64_u *)v376;
                                                            } else {
                                                                v385 = *(uint64_u *)v376;
                                                                v386 = v383 == v385;
                                                                *(uint64_u *)v376 = v386 ? v383 + v373 : (uint64_t)v385;
                                                                v387 = v386 ? v383 : v385;
                                                                if (v383 == v387) {
                                                                    v377 = v171;
                                                                    goto continue_b187;
                                                                }
                                                                v383 = v387;
                                                            }
                                                            v384 = v384 - 1;
                                                        }
                                                        v388 = *(uint64_u *)v376;
                                                        do {
                                                            *(uint64_u *)local_1b8 = v388;
                                                            for (; v388 < v372; v388 = *(uint64_u *)local_1b8, v372 = 0x100000000, v373 = 0xffffffff00000000) {
                                                                if ((uint8_t)sub_140006180(v376, 1, local_1b8) != 0) {
                                                                    v372 = 0x100000000;
                                                                    v373 = 0xffffffff00000000;
                                                                    v377 = v171;
                                                                    goto continue_b187;
                                                                }
                                                            }
                                                            v389 = *(uint64_u *)v376;
                                                            v390 = v388 == v389;
                                                            *(uint64_u *)v376 = v390 ? v388 + v373 : (uint64_t)v389;
                                                            v388 = v390 ? v388 : v389;
                                                        } while (*(uint64_u *)local_1b8 != (uint64_t)v388);
                                                        v377 = v171;
                                                    }
                                                }
                                                v391 = *(uint64_u *)&local_1b8[40] + ((uint64_t)((uint32_t)v352 >> 6) << 3);
                                                *(uint64_u *)v391 = *(uint64_u *)v391 | ((uint64_t)1 << (v352 & 0x3f));
                                            }
                                        }
                                    }
                                }
                            L_b204:
                                if (*(uint8_t *)(*(uint64_u *)&local_1b8[72] + 48) == 3) goto L_b258;
                            }
                        }
                    }
                    v392 = *(uint64_u *)&local_1b8[88];
                    if (v392 == *(uint64_u *)&local_1b8[24]) {
                        v393 = (struct s_14114b320_48 *)a2->f0x38_64;
                        v394 = *(uint128_t *)((void *)v393 + 64);
                        if (a2->f0x4_32 != 0) {
                            v394 = v394 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v171 = *(uint64_u *)&local_1b8[24];
                        v395 = v_shuffle32x4(v_fmul32x4(v394, *(uint128_u *)(v171 + 96)), 0, 0, 1, 2, 7);
                        v396 = v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7))) > 0.7f)) {
                            v397 = local_1b9;
                        } else {
                            v398 = (struct s_14114b320_44 *)a2->f0x30_64;
                            v399 = a2->f0x0_32;
                            if (lshr32(v398->f0x8c_32, (uint32_t)(v399 != 0)) & 1) {
                                v159 = (v159 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v159 = *(uint16_u *)((void *)v393 + ((int64_t)v399 << 1) + 240);
                            }
                            v400 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v399 << 3) + 32), *(uint16_u *)((void *)v398 + ((uint64_t)(uint32_t)v399 << 1) + 40));
                            v401 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            if (v401 == NULL) {
                                v402 = 0;
                            } else {
                                v403 = v401->f0x10_32;
                                v402 = v403 + (v403 == 0);
                            }
                            v404 = sub_1420603a0(v171, *(uint64_u *)&local_158[96], v402 | (((uint64_t)(uint16_t)v400 << 32) | ((uint64_t)(uint16_t)v159 << 48)), *(uint64_u *)&local_1b8[64]);
                            v397 = (uint8_t)v404 | local_1b9;
                        }
                        if ((v397 | *(uint8_t *)&local_1b8[80]) != 1) goto L_b258;
                    }
                    v405 = a2->f0x8_32;
                    v406 = a2->f0xc_32;
                    if (v405 >= v406) {
                        v159 = (uint32_t)v405;
                    } else {
                        v407 = *(uint32_u *)(*(uint64_u *)&local_1b8[64] + 280);
                        v408 = v406;
                        v409 = v405;
                        do {
                            if (((v121 | v139) & (((v139 & (uint8_t)v160) ^ 1) | v169) & 1) == 0) {
                                if (0.01f >= v163) {
                                    v410 = a2->f0x0_32;
                                    v411 = (struct s_14114b320_44 *)a2->f0x30_64;
                                    v411->f0x40_8 = 1;
                                    *(uint32_u *)((void *)v411 + ((int64_t)v410 << 2) + 48) = 0;
                                    *(uint32_u *)((void *)v411 + ((int64_t)(1 - v410) << 2) + 48) = 0x3f800000;
                                } else {
                                    v412 = *(ptr_u *)&local_1b8[48];
                                    v413 = VCALL(v412, 22)(v412);
                                    v414 = 1;
                                    if ((uint8_t)v413 != 0) {
                                        v415 = (struct s_14114b320_44 *)a2->f0x30_64;
                                        v416 = a2->f0x4_32;
                                        if (lshr32(v415->f0x8c_32, (uint32_t)(v416 != 0)) & 1) {
                                            v417 = 0xffff;
                                        } else {
                                            v417 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v416 << 1) + 240);
                                        }
                                        v418 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v416 << 3) + 32), *(uint16_u *)((void *)v415 + ((uint64_t)(uint32_t)v416 << 1) + 40));
                                        v419 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                                        if (v419 == NULL) {
                                            v420 = 0;
                                        } else {
                                            v421 = v419->f0x10_32;
                                            v420 = v421 + (v421 == 0);
                                        }
                                        v422 = *(ptr_u *)&local_1b8[48];
                                        v423 = (uint16_t)sub_140193d70(v422, v420 | (((uint64_t)(uint16_t)v418 << 32) | ((uint64_t)v417 << 48)), 0);
                                        if (v423 != 0xffff) {
                                            v424 = (struct s_14114b320_60 *)v422->f0x1a8_64;
                                            v425 = *(uint16_u *)(v424->f0x28_64 + ((uint32_t)((uint64_t)v423 * 5) << 4) + 72);
                                            if (v425 != -1) {
                                                v414 = (*(uint8_t *)(v424->f0x20_64 + (int64_t)v425 * 112) & 8) == 0;
                                            }
                                        }
                                    }
                                    v426 = a2->f0x4_32;
                                    v427 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v426 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v426 << 1) + 40));
                                    v428 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                                    if (v428 == NULL) {
                                        v429 = 0;
                                    } else {
                                        v430 = v428->f0x10_32;
                                        v429 = v430 + (v430 == 0);
                                    }
                                    v431 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v429 << 4);
                                    if (*(uint16_u *)(v431 + 8) != (uint16_t)(v429 >> 16)) {
                                        v432 = 0;
                                    } else {
                                        v433 = *(ptr_u *)v431;
                                        if (v433 == NULL) {
                                            v432 = 0;
                                        } else {
                                            v432 = v433->f0xf8_64;
                                            if ((uint16_t)v427 != 0xfffe) {
                                                v434 = *(ptr_u *)(v433->f0x8_64 + 32);
                                                if (v434->f0x10_8 == 6) {
                                                    if (v434->f0x88_64 != 0) {
                                                        v435 = (uint16_t)sub_1403dc2f0(v433, (uint16_t)v427);
                                                        if (v435 == 0xffff) {
                                                            v432 = 0;
                                                        } else {
                                                            v432 = v432 & *(uint64_u *)(v434->f0x88_64 + ((uint32_t)v435 << 4));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if ((!((v432 >> 19) & 1) & v414) == 1) {
                                        v436 = a2->f0x0_32;
                                        v437 = (struct s_14114b320_44 *)a2->f0x30_64;
                                        *(float_u *)((void *)v437 + ((int64_t)v436 << 2) + 48) = v163;
                                        *(uint32_u *)((void *)v437 + ((int64_t)(1 - v436) << 2) + 48) = 0x3f800000;
                                        v437->f0x40_8 = 1;
                                    }
                                }
                                if (*(uint8_t *)&local_1b8[12] != 0) {
                                    v438 = 0.0f;
                                } else {
                                    v438 = *(float_u *)(*(uint64_u *)&local_1b8[64] + 36);
                                }
                                v439 = (struct s_14114b320_48 *)a2->f0x38_64;
                                if (((uint8_t)v407 & 2) != 0) {
                                    v438 = v438 * v439->f0x2c_f32;
                                }
                                v439->f0x2c_f32 = v438;
                                v409 = a2->f0x8_32;
                                v408 = a2->f0xc_32;
                            } else if (*(uint8_t *)&local_1b8[8] == 0) {
                                v440 = *(float_u *)(*(uint64_u *)&local_1b8[64] + 40);
                                v441 = (struct s_14114b320_48 *)a2->f0x38_64;
                                if (((uint8_t)v407 & 2) == 0) {
                                    v442 = v440;
                                } else {
                                    v442 = v440 * v441->f0x2c_f32;
                                }
                                v441->f0x2c_f32 = v442;
                            } else {
                                *(uint32_u *)(a2->f0x38_64 + 44) = 0x3dcccccd;
                            }
                            v443 = v409 + 1;
                            a2->f0x8_32 = v443;
                            if (v443 < v408) {
                                v444 = (struct s_14114b320_44 *)a2->f0x30_64;
                                v445 = (struct s_14114b320_67 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)((void *)v444 + ((int64_t)v443 << 1) + 112) * v445->f0x14_32 + v445->f0x8_64;
                            }
                            v409 = v443;
                        } while (v409 < v408);
                        v171 = v407;
                        v159 = (uint32_t)v443;
                    }
                L_b258:
                    v446 = (struct s_14114b320_44 *)a2->f0x30_64;
                    if (v446 == NULL) {
                        return;
                    }
                    v164 = (struct s_14114b320_44 *)v446->f0x20_64;
                    a2->f0x30_64 = (uint64_t)v164;
                    if (v164 == NULL) {
                        return;
                    }
                    a2->f0x8_32 = 0;
                    v447 = v164->f0x8b_8;
                    a2->f0xc_32 = v447;
                    if (v447 == 0) {
                        v448 = a2->f0x10_8;
                        v449 = 1;
                        for (;;) {
                            v450 = v164->f0x8b_8;
                            if (v449 < v450) break;
                            v164 = (struct s_14114b320_44 *)v164->f0x20_64;
                            if (v164 == NULL || (v448 & 1) == 0) goto continue_b269;
                            do {
                                if (v164->f0x8b_8 != 0 && v164->f0x4c_8 != 1) goto continue_b269;
                                v164 = (struct s_14114b320_44 *)v164->f0x20_64;
                            } while (v164 != NULL);
                        L_14114cd37:
                            a2->f0x8_32 = v447;
                            a2->f0x30_64 = 0;
                            return;
                        continue_b269:
                            if (v164 == NULL) goto L_14114cd37;
                            v449 = 0;
                        }
                        a2->f0x8_32 = v449;
                        v171 = v449;
                        v451 = (struct s_14114b320_69 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)((void *)v164 + (v171 << 1) + 112) * v451->f0x14_32 + v451->f0x8_64;
                        a2->f0xc_32 = v450;
                        a2->f0x30_64 = (uint64_t)v164;
                        v159 = v450;
                    } else {
                        v452 = (struct s_14114b320_68 *)sub_145165400();
                        a2->f0x38_64 = v164->f0x70_16 * v452->f0x14_32 + v452->f0x8_64;
                    }
                }
            continue_14114b429:
                v453 = (v15 - 1) & v15;
                v15 = v453;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
