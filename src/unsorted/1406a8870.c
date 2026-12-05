#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/140040870.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400751b0.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/1400ff240.h"
#include "unsorted/14011ca30.h"
#include "unsorted/140168500.h"
#include "unsorted/140180d00.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/140291a00.h"
#include "unsorted/1416ef290.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144dda370.h"
#include "unsorted/144e30830.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144fcc320.h"
#include "unsorted/145129860.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/1455758b0.h"
#include "unsorted/14558e1b0.h"
#include "unsorted/1455bb6d0.h"
#include "unsorted/1455bb700.h"
#include "unsorted/145647140.h"

uint64_t sub_1406a8870(void *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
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
    struct s_1406a8870_32 *v1;
    uint8_t v2, v43, v59, v60, v65, v67, v68, v69, v70, v72, v75, v93, v177, v222, v249, v376, v379, v405,
        v414, v418, v420, v424, v477, v487, v489, v492, v496;
    uint64_t v3, v4, v5, v7, v9, v10, v21, v35, v44, v52, v61, v63, v64, v73, v79, v81, v87, v88, v90,
        v92, v95, v98, v153, v157, v158, v159, v164, v165, v166, v167, v169, v170, v171, v174, v178, v198,
        v251, v253, v255, v259, v260, v265, v268, v269, v270, v282, v286, v287, v288, v293, v300, v301,
        v302, v311, v313, v321, v322, v323, v334, v339, v340, v341, v343, v344, v345, v346, v349, v350,
        v352, v355, v358, v359, v362, v363, v364, v368, v373, v377, v390, v393, v394, v396, v399, v400,
        v403, v404, v415, v417, v422, v423, v426, v429, v430, v433, v434, v435, v438, v439, v441, v445,
        v446, v447, v451, v452, v456, v457, v462, v464, v466, v469, v470, v473, v475, v478, v479, v480,
        v482, v483, v486, v493, v494, v495;
    uint32_t v6, v11, v13, v14, v17, v18, v19, v20, v55, v56, v58, v71, v76, v78, v82, v83, v84, v86,
        v91, v94, v96, v97, v154, v155, v156, v160, v161, v162, v163, v168, v172, v173, v175, v176, v195,
        v197, v261, v266, v267, v272, v273, v274, v275, v276, v277, v278, v283, v284, v285, v290, v291,
        v292, v294, v298, v299, v304, v305, v306, v307, v308, v309, v312, v318, v319, v320, v324, v325,
        v326, v342, v347, v348, v351, v356, v357, v361, v366, v367, v371, v378, v380, v386, v389, v392,
        v395, v397, v398, v413, v416, v419, v421, v425, v431, v432, v437, v443, v449, v450, v453, v454,
        v461, v465, v472, v476, v497;
    void *v8, *v15, *v24, *v25, *v218, *v252, *v338, *v374, *v382, *v383, *v411, *v412, *v440, *v442,
        *v444, *v455, *v458, *v460, *v481, *v485;
    uint128_t v12, v16, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39, v40, v41, v42, v45, v46,
        v47, v48, v49, v50, v51, v53, v54, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v219, v220, v221, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v271, v289, v295, v314, v328, v329, v330, v331,
        v332, v333, v336, v337, v360;
    struct s_1406a8870_33 *v22;
    bool v23, v179, v474;
    struct s_1406a8870_34 *v26;
    v256_t v38, v181, v262, v263, v279, v280, v296, v297, v315, v316, v327, v335, v407, v408, v409, v410,
        v459;
    struct s_1406a8870_36 *v57;
    struct s_1406a8870_38 *v62, *v66;
    struct s_1406a8870_39 *v74;
    struct s_1406a8870_40 *v77;
    struct s_1406a8870_41 *v80;
    struct s_1406a8870_42 *v85;
    struct s_1406a8870_43 *v89;
    struct s_1406a8870_47 *v99;
    struct s_1406a8870_49 *v180;
    struct s_1406a8870_44 *v196;
    struct s_1406a8870_46 *v250;
    struct s_144e51960_0 *v254;
    int16_t v256, v369;
    uint16_t v257, v264, v281, v303, v317, v354, v365, v372, v384, v406;
    struct s_1406a8870_48 *v258;
    struct s_1406a8870_50 *v310;
    struct s_1406a8870_53 *v353;
    struct s_1406a8870_54 *v370;
    struct s_1406a8870_56 *v375;
    struct s_144ee01d0_0 *v381;
    struct s_1406a8870_59 *v385;
    struct s_1406a8870_60 *v387;
    struct s_1406a8870_61 *v388, *v391;
    struct s_1406a8870_65 *v401;
    struct s_1406a8870_66 *v402;
    struct s_1406a8870_68 *v427, *v428;
    struct s_1406a8870_71 *v436;
    struct s_1406a8870_72 *v448;
    struct s_1406a8870_73 *v463, *v468;
    struct s_1406a8870_75 *v467, *v471;
    struct s_1406a8870_77 *v484;
    struct s_1406a8870_52 *v488;
    struct s_144e93bd0_0 *v490;
    struct s_144e93bd0_2 *v491;
    uint32_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint8_t local_538[112];
    uint8_t local_4c8[64];
    uint8_t local_488[48];
    uint8_t local_450[104];
    uint8_t local_3e8[64];
    uint8_t local_3a8[96];
    uint8_t local_348[116];
    uint8_t local_2c8[164];
    uint64_t local_220;
    uint8_t local_218[240];
    uint8_t local_124[52];
    uint8_t local_ee;
    uint8_t local_ed;
    uint8_t local_ec;
    uint8_t local_eb[3];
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
    local_18 = r14;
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
    *(uint32_u *)local_124 = a3;
    *(ptr_u *)&local_124[4] = a1;
    *(ptr_u *)&local_124[12] = a2;
    *(uint64_u *)&local_124[36] = a4;
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x138_8;
    *(ptr_u *)&local_218[232] = v1;
    *(uint8_t *)&local_eb[2] = v2;
    v3 = (uint64_t)(uint32_t)a4 * 640 + (uint64_t)v1;
    v4 = *(uint32_u *)&g_14840d8a8;
    local_220 = v3;
    v5 = v4 << 4;
    v6 = *(uint32_u *)(g_14840d870 + v5);
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = *(ptr_u *)(g_14840d878 + v5);
    } else {
        v8 = *(ptr_u *)(g_14840d878 + v5);
        v9 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & (v6 - 1);
            v15 = v8 + (uint64_t)v14 * 1936;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(v15 + 16 + (uint64_t)v19 * 120) == v3) {
                        v7 = v19 | (v14 << 4);
                        goto break_b9;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b9:
    v21 = (uint64_t)((uint32_t)v7 & 0xf) * 120 + ((uint64_t)((uint32_t)v7 >> 4) * 1936 + (uint64_t)v8) + 16;
    v22 = *(ptr_u *)&local_218[232];
    v23 = (uint32_t)v7 != -1;
    v24 = (void *)(v23 ? v21 : 0);
    local_ee = v23;
    if (!v23) {
        if (*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
            return 1024;
        }
        v21 = 1024;
    }
    if (v22->f0x8_64 == 0) {
        return v21;
    }
    v25 = (void *)v22->f0x0_64;
    *(ptr_u *)&local_218[16] = v24;
    VTCALL(v25, 22)(v22, local_538, v24, v7);
    v26 = *(ptr_u *)&local_218[232];
    v27 = *(uint128_t *)&local_538[48];
    v28 = *(uint128_t *)&g_14840d8c0;
    *(uint128_t *)&local_538[64] = v_sub16x8(v27, v28);
    v29 = v_shuffle32x4(v_fsub32x4(v27, v28), *(uint128_u *)&local_538[64], 0, 1, 2, 7);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v31));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    *(uint128_t *)&local_538[48] = v36;
    v37 = *(uint128_t *)&local_538[16];
    v38 = *(v256_u *)&local_538[16];
    v39 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v_shuffle32x4(v37, *(uint128_u *)&local_538[32], 3, 0, 7, 4), 3, 3, 6, 4));
    *(v256_u *)local_3a8 = *(v256_u *)local_538;
    *(v256_u *)&local_3a8[16] = v38;
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v36);
    *(uint128_t *)&local_3a8[48] = v41;
    *(uint128_t *)local_3a8 = v_fmul32x4(v39, *(uint128_u *)local_3a8);
    *(uint128_t *)&local_3a8[16] = v_fmul32x4(v39, *(uint128_u *)&local_3a8[16]);
    v42 = v_fmul32x4(v39, *(uint128_u *)&local_3a8[32]);
    *(uint128_t *)&local_3a8[32] = v42;
    v43 = v26->f0x138_8;
    if (v43 <= 17) {
        if (((uint32_t)0x38410 >> ((uint32_t)v43 & 0x1f)) & 1) {
            v44 = (v26->f0x1a0_8 & 1) == 0 ? (uint64_t)v26 + 64 : (uint64_t)v26 + 336;
            v45 = *(uint128_t *)(v44 + 48);
            v46 = *(uint128_t *)(v44 + 16);
            v39 = *(uint128_t *)(v44 + 32);
            v41 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v46, v_shuffle32x4(v39, v46, 3, 0, 7, 4), 3, 3, 4, 6));
            v47 = v_fmul32x4(v41, *(uint128_u *)v44);
            *(uint128_t *)&local_538[80] = v_sub16x8(v45, v28);
            v48 = v_shuffle32x4(v_fsub32x4(v45, v28), *(uint128_u *)&local_538[80], 0, 1, 2, 7);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
            *(uint128_t *)local_3a8 = v47;
            v51 = v_fround_rtz32x4(v_fmul32x4(v33, v50));
            v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v51, u128(0xc2000000c2000000, 0xc2000000c2000000), v50), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_fmul32x4(v41, v39);
            *(uint128_t *)&local_3a8[16] = v_fmul32x4(v41, v46);
            *(uint128_t *)&local_3a8[32] = v42;
            *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v53);
        }
    }
    v21 = VCALL(v26, 31)(v26, v42, v39, v41);
    if (v21 == 0) {
        return v21;
    }
    v55 = *(uint32_u *)(v21 + 12);
    if (*(uint64_u *)(v21 + 16) == 0 || *(uint32_u *)(v21 + 24) == 0) {
        v56 = v55;
    } else {
        v56 = *(uint32_u *)((*(uint32_u *)(v21 + 28) == -1 ? v21 : v21 + 16) + 12);
    }
    if (v55 == -1) {
        return v21;
    }
    v57 = *(ptr_u *)&local_124[12];
    *(uint32_u *)&local_218[4] = v55;
    *(uint32_u *)&local_218[8] = v56;
    v58 = v57->f0x8_64;
    if ((v58 & 0x3fc0) == 0) {
        v59 = *(uint8_t *)&local_eb[2];
        if (v59 != 1) {
            if (v59 != 16) {
                v60 = 96;
            } else {
                v60 = 128;
            }
        } else if ((*(uint8_t *)(*(uint64_u *)&local_218[232] + 2912) & 0x10) == 0) {
            v60 = 128;
        } else {
            v60 = 96;
        }
    } else {
        v60 = v58 >> 6;
    }
    v61 = *(uint64_u *)&local_124[4];
    v62 = *(ptr_u *)&local_218[232];
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    v63 = *(uint64_u *)&local_124[12];
    local_ed = v60;
    *(uint32_u *)local_218 = 0xffffffff;
    *(uint64_u *)local_450 = v61;
    *(ptr_u *)&local_450[8] = &local_ee;
    *(uint64_u *)&local_450[16] = v63;
    *(ptr_u *)&local_450[24] = &local_ed;
    *(ptr_u *)&local_450[32] = local_124;
    *(ptr_u *)&local_450[40] = local_218;
    v64 = VCALL(v62, 22)(v62, local_4c8, &local_ee, v61);
    v65 = *(uint8_t *)&local_eb[2];
    v66 = v65 == 16 ? v62 : NULL;
    *(ptr_u *)&local_218[24] = v66;
    if (v65 != 1) {
        v67 = v66->f0xb6f_8;
        *(uint64_u *)&local_218[216] = 0;
        v68 = v67 & 1;
        if (v65 == 16) {
            *(uint8_t *)&local_eb[1] = v68;
            *(ptr_u *)&local_218[208] = v62;
            goto L_b38;
        }
        *(uint64_u *)&local_218[208] = 0;
        v69 = v68;
    } else {
        v70 = v62->f0xb60_8;
        *(ptr_u *)&local_218[208] = v62;
        v69 = (v70 & 8) >> 3;
    }
    v71 = *(uint32_u *)&local_124[36];
    v72 = a5;
    *(uint8_t *)&local_eb[1] = v69;
    if (v71 != 3) {
        v73 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        *(uint64_u *)&local_218[216] = v73;
        if (v72 != 0) goto L_b38;
    } else {
        v74 = *(ptr_u *)&local_124[12];
        v75 = ((int8_t)v74->f0xe_8 > -1) | v72;
        *(uint64_u *)&local_218[216] = (v64 & 0xffffffffffffff00) | 1;
        if (v75 != 0) goto L_b38;
        v73 = ((uint64_t)v74 & 0xffffffffffffff00) | v75;
    }
    v76 = *(uint32_u *)&g_14840d90c;
    *(uint64_u *)&local_218[216] = (v73 & 0xffffffffffffff00) | 1;
    if (v76 < *(uint32_u *)&g_1484207dc) {
        *(uint64_u *)&local_218[216] = ((uint64_t)1024 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14840dc50 >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384));
    }
L_b38:
    v77 = *(ptr_u *)&local_218[208];
    v78 = (uint32_t)sub_1452f8e30(v77->f0x854_32, v77->f0xb14_16, 1);
    *(uint32_u *)&local_218[56] = v78;
    if (v78 == 0) {
        v79 = (uint64_t)local_538;
        v80 = NULL;
    } else {
        v81 = *(uint64_u *)&local_124[36];
        *(uint128_t *)&local_3a8[64] = v33;
        v82 = v81 - 1;
        *(uint32_u *)&local_124[44] = v82;
        *(uint64_u *)&local_3a8[80] = 0x8000000080000000;
        *(uint64_u *)&local_3a8[88] = 0x8000000080000000;
        v79 = (uint64_t)local_538;
        v83 = 0;
        v80 = NULL;
        v84 = v82;
        do {
            v85 = (struct s_1406a8870_42 *)sub_144fcc4b0(*(uint64_u *)&local_218[208], v83, 1);
            *(uint32_u *)&local_218[152] = v83;
            if (v85 == NULL) goto continue_b146;
            v86 = v85->f0x14_32;
            if (v86 == 0) goto continue_b146;
            *(uint64_u *)&local_124[28] = v86;
            v87 = 0;
            v88 = v86;
            do {
                v89 = *(ptr_u *)((void *)v85 + (v87 << 3) + 24);
                if (v89 == NULL) goto continue_b145;
                if ((v89->f0x5e_8 & 0x10) == 0) goto continue_b145;
                v90 = v79 - 32;
                if ((uint8_t)VCALL(v89, 12)(v89)   == 0) goto continue_b145;
                v91 = v89->f0x50_32;
                *(uint32_u *)&local_124[20] = v91;
                v80 = (struct s_1406a8870_41 *)(((uint64_t)v80 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v80 | (v91 != 0)));
                v92 = VCALL(v89, 13)(v89);
                if ((uint32_t)v92 == 1) {
                    if ((v89->f0x5d_8 & 2) != 0) {
                        if (v89->f0x90_32 == 0) goto continue_b145;
                    } else {
                        if ((uint32_t)VCALL(v89, 10)(v89)   == 0) goto continue_b145;
                        if (VCALL(v89, 9)(v89, 0)   == 0) goto continue_b145;
                        v93 = *(uint8_t *)(VCALL(v89, 9)(v89, 0)   + 140);
                        if ((uint8_t)sub_144f48c60(v93) == 0) goto continue_b145;
                    }
                    v94 = *(uint32_u *)&local_124[36];
                    *(ptr_u *)&local_218[224] = v80;
                    if (v94 == 0) {
                        v95 = VCALL(v89, 17)(v89, 0);
                    } else {
                        if (*(uint32_u *)&local_124[36] == 3) {
                            if (sub_144dda370(v89) == 0) {
                                v95 = VCALL(v89, 17)(v89, 0);
                                v96 = 0;
                                goto L_b95;
                            }
                            v95 = sub_144dda370(v89);
                            v96 = 0;
                            goto L_b95;
                        }
                        if (sub_144dda380(v89) == 0) {
                            v95 = VCALL(v89, 17)(v89, 0);
                        } else {
                            v95 = sub_144dda380(v89);
                        }
                    }
                    v97 = *(uint32_u *)&local_124[44];
                    if (v97 > 1) {
                        v96 = 0;
                        v88 = *(uint64_u *)&local_124[28];
                    } else {
                        v96 = sub_144dda380(v89) == 0 ? 0 : v97;
                        v88 = *(uint64_u *)&local_124[28];
                    }
                L_b95:
                    if (*(uint8_t *)&local_218[216] == 0) {
                        v98 = VCALL(v89, 15)(v89);
                        v99 = (struct s_1406a8870_47 *)VCALL(v89, 9)(v89, 0);
                        if (v99 == NULL) {
                            v100 = 0x3f800000;
                            v101 = 0x3f80000000000000;
                            v102 = u128(0x3f800000, 0x0);
                            v103 = 0;
                        } else if (v99->f0x38_32 == -1) {
                            v100 = 0x3f800000;
                            v101 = 0x3f80000000000000;
                            v102 = u128(0x3f800000, 0x0);
                            v103 = 0;
                        } else {
                            sub_14558e1b0(v99, local_2c8);
                            v104 = *(uint128_t *)local_2c8;
                            v105 = *(uint32_u *)&local_2c8[12];
                            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                            v107 = *(uint128_t *)local_4c8;
                            v108 = v_fadd32x4(v104, v104);
                            v109 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                            v110 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                            v111 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                            v112 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                            v113 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                            v114 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                            v115 = v_fmuladd32x4(v110, v108, v_fmul32x4(v112, v106));
                            v116 = v_fmuladd32x4(v_fneg32x4(v106), v113, v_fmul32x4(v109, v108));
                            v117 = v_fmuladd32x4(v_fneg32x4(v113), v110, v_fneg32x4(v_fmuladd32x4(v109, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v118 = *(uint128_t *)&local_4c8[48];
                            v119 = *(uint32_u *)&local_2c8[32];
                            v120 = v_fmul32x4(v_shuffle32x4(v116, v_shuffle32x4(v117, v115, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v119, v119, 0, 0, 0, 0));
                            v121 = *(uint32_u *)&local_2c8[36];
                            v122 = v_fmul32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v121, v121, 0, 0, 0, 0));
                            v123 = *(uint32_u *)&local_2c8[40];
                            v124 = *(uint128_t *)&local_4c8[32];
                            v125 = v_fmul32x4(v_shuffle32x4(v117, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v123, v123, 0, 0, 0, 0));
                            v126 = *(uint128_t *)&local_4c8[16];
                            v127 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
                            v128 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                            v129 = v_shuffle32x4(v126, v126, 2, 0, 1, 3);
                            v130 = v_shuffle32x4(v126, v126, 1, 2, 0, 3);
                            v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v132 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v131, v131, 1, 3)), 0x4200000042000000, v_fneg32x4(v118)), *(uint128_u *)&local_2c8[16]);
                            v133 = v_fmuladd32x4(v_fneg32x4(v130), v111, v_fmul32x4(v129, v114));
                            v134 = v_fmuladd32x4(v_fneg32x4(v128), v129, v_fmul32x4(v127, v130));
                            v135 = v_fmuladd32x4(v_fneg32x4(v114), v127, v_fmul32x4(v128, v111));
                            v136 = v_shuffle32x4(v_fmul32x4(v133, v124), 0, 0, 1, 2, 7);
                            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                            v138 = v_fadd32x4(v_shuffle32x4(v126, v_shuffle32x4(v124, v126, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                            v140 = rcpps(v138);
                            v141 = rcpps(v139);
                            v142 = v_shuffle32x4(v135, 0, 0, 4, 1, 5);
                            v143 = v_fcmp_une32x4(v139, v139 ^ *(uint128_u *)&local_3a8[80]) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141);
                            v144 = v_shuffle32x4(v134, v133, 0, 4, 1, 5);
                            v145 = v_fmul32x4(v143, v_shuffle32x4(v144, v142, 0, 4, 1, 5));
                            v146 = v_fmul32x4(v143, v_shuffle32x4(v144, v142, 2, 6, 3, 7));
                            v147 = (uint32_t)v120;
                            v148 = (uint32_t)v122;
                            v149 = v_fmul32x4(v143, v_shuffle32x4(v_shuffle32x4(v134, v133, 2, 6, 3, 7), v_shuffle32x4(v135, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v150 = (uint32_t)v125;
                            v151 = (uint32_t)v132;
                            v152 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
                            v100 = v_fmul32x4(v_fmuladd32x4(v149, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v147, v147, 0, 0, 0, 0)))), v152);
                            v101 = v_fmul32x4(v_fmuladd32x4(v149, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v148, v148, 0, 0, 0, 0)))), v152);
                            v102 = v_fmul32x4(v_fmuladd32x4(v149, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v150, v150, 0, 0, 0, 0)))), v152);
                            v103 = v_fmul32x4(v_fmuladd32x4(v149, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v145))), v152);
                            v33 = *(uint128_t *)&local_3a8[64];
                        }
                        if (*(uint8_t *)&local_eb[2] != 16) {
                            v153 = 0;
                        } else {
                            v153 = v89->f0x60_64;
                        }
                        v154 = *(uint32_u *)&g_148410504;
                        v88 = *(uint64_u *)&local_124[28];
                        *(uint32_u *)&g_148410504 = v154 + 1;
                        *(uint64_u *)(g_148410508 + ((uint64_t)v154 << 3)) = v95;
                        v80 = *(ptr_u *)&local_218[224];
                        v155 = *(uint32_u *)&g_14840fef4;
                        *(uint32_u *)&g_14840fef4 = v155 + 1;
                        *(uint32_u *)(g_14840fef8 + ((uint64_t)v155 << 2)) = *(uint32_u *)&local_124[20];
                        v156 = *(uint32_u *)&g_148410914;
                        v157 = (uint64_t)v156 << 6;
                        *(uint128_t *)(g_148410920 + v157) = v100;
                        *(uint128_t *)(g_148410930 + v157) = v101;
                        v158 = (uint64_t)(v156 + 1) << 6;
                        v159 = (uint64_t)(v156 + 2) << 6;
                        *(uint128_t *)(g_148410940 + v157) = v102;
                        *(uint128_t *)(g_148410950 + v157) = v103;
                        *(uint64_u *)(g_148410920 + v158) = 0x3f800000;
                        *(uint64_u *)(g_148410920 + v158 + 8) = 0;
                        *(uint64_u *)(g_148410930 + v158) = 0x3f80000000000000;
                        *(uint64_u *)(g_148410930 + v158 + 8) = 0;
                        *(uint64_u *)(g_148410940 + v158) = 0;
                        *(uint64_u *)(g_148410940 + v158 + 8) = 0x3f800000;
                        *(uint128_t *)(g_148410950 + v158) = 0;
                        *(uint32_u *)&g_148410914 = v156 + 3;
                        *(uint64_u *)(g_148410920 + v159) = 0x3f800000;
                        *(uint64_u *)(g_148410920 + v159 + 8) = 0;
                        *(uint64_u *)(g_148410930 + v159) = 0x3f80000000000000;
                        *(uint64_u *)(g_148410930 + v159 + 8) = 0;
                        *(uint64_u *)(g_148410940 + v159) = 0;
                        *(uint64_u *)(g_148410940 + v159 + 8) = 0x3f800000;
                        *(uint128_t *)(g_148410950 + v159) = 0;
                        v160 = *(uint32_u *)&g_14840fcec;
                        *(uint32_u *)&g_14840fcec = v160 + 1;
                        *(uint32_u *)(g_14840fcf0 + ((uint64_t)v160 << 2)) = (v96 << 30) | ((uint32_t)v98 & 0x3fffffff);
                        v84 = *(uint32_u *)&local_124[44];
                        v161 = *(uint32_u *)&g_148416924;
                        *(uint32_u *)&g_148416924 = v161 + 1;
                        *(uint64_u *)(g_148416928 + ((uint64_t)v161 << 3)) = 0;
                        v162 = *(uint32_u *)&g_148416d2c;
                        *(uint32_u *)&g_148416d2c = v162 + 1;
                        *(uint16_u *)(g_148416d30 + ((uint64_t)v162 << 1)) = 0xffff;
                        v163 = *(uint32_u *)&g_148416e34;
                        *(uint32_u *)&g_148416e34 = v163 + 1;
                        *(uint64_u *)(g_148416e38 + ((uint64_t)v163 << 3)) = v153;
                        goto continue_b145;
                    }
                    *(uint128_u *)(v79 - 24) = 0;
                    *(uint64_u *)(v79 - 8) = 0;
                    *(uint32_u *)v90 = 0;
                    v164 = v96;
                    v165 = (uint64_t)local_3a8;
                    v166 = v79 - 64;
                    sub_14326d570(local_450, v95, v164, v165, local_558, local_550, local_548, local_540);
                    v79 = v166 + 64;
                } else {
                    if ((uint32_t)v92 != 0) {
                        *(uint64_u *)&local_218[96] = v92;
                        if ((uint32_t)v92 - 4 > 5) goto continue_b145;
                        if ((v89->f0x5d_8 & 2) != 0) {
                            if (*(uint32_u *)&local_124[36] == 3 || v89->f0x90_32 == 0) goto continue_b145;
                        } else {
                            v167 = VCALL(v89, 10)(v89);
                            if (*(uint32_u *)&local_124[36] == 3) goto continue_b145;
                            if ((uint32_t)v167 == 0) goto continue_b145;
                        }
                        v168 = *(uint64_u *)&local_218[96];
                        if (v168 != 9) {
                            if (v168 == 7) {
                                v169 = v89->f0x2f8_64;
                                v170 = v89->f0x300_64;
                                *(uint64_u *)&local_218[32] = 0;
                                *(uint64_u *)&local_218[160] = v169;
                                *(uint64_u *)&local_218[112] = v170;
                                goto L_1406aa060;
                            }
                            *(uint64_u *)&local_218[32] = 0;
                        } else {
                            *(uint64_u *)&local_218[32] = v89->f0x140_64;
                        }
                        *(uint64_u *)&local_218[112] = 0;
                        *(uint64_u *)&local_218[160] = 0;
                    L_1406aa060:
                        v171 = VCALL(v89, 11)(v89);
                        v172 = v89->f0x90_32;
                        *(uint32_u *)&local_218[64] = v171;
                        *(uint32_u *)&local_218[80] = v172;
                        if (((v172 != 0) & ((uint32_t)v171 != 0)) != 1) goto continue_b145;
                        v173 = *(uint32_u *)&local_218[96];
                        *(ptr_u *)&local_218[224] = v80;
                        *(ptr_u *)&local_218[200] = v85;
                        *(uint8_t *)&local_218[128] = (*(uint32_u *)&local_124[36] < 3) & (v173 == 7);
                        v174 = 1;
                        v175 = 0;
                        do {
                            v176 = v174 - 1;
                            v177 = *(uint32_u *)&local_124[36] != 0;
                            v178 = sub_144dda380(v89);
                            v179 = ((v178 != 0) & v177) != 0;
                            if (!v179) {
                                v178 = VCALL(v89, 17)(v89, v176);
                                if (v178 == 0) {
                                    v88 = *(uint64_u *)&local_124[28];
                                    v85 = *(ptr_u *)&local_218[200];
                                    goto L_b134;
                                }
                            }
                            *(uint64_u *)&local_124[20] = v178;
                            v180 = (struct s_1406a8870_49 *)VCALL(v89, 9)(v89, v176);
                            if ((uint8_t)sub_144f48c60(v180->f0x8c_8) == 0) {
                                v88 = *(uint64_u *)&local_124[28];
                                v85 = *(ptr_u *)&local_218[200];
                            } else {
                                v181 = *(v256_u *)local_3a8;
                                *(v256_u *)&local_2c8[32] = *(v256_u *)&local_3a8[32];
                                *(v256_u *)local_2c8 = v181;
                                if (v180->f0x38_32 != -1) {
                                    sub_14558e1b0(v180, local_348);
                                    if (*(uint32_u *)&local_218[96] != 7) {
                                        v182 = *(uint128_t *)&local_348[32];
                                        if (v180->f0x3c_8 != 0) {
                                            v182 = v_fmul32x4(v182, u128(0xbf8000003f800000, 0x3f800000bf800000));
                                        }
                                    } else {
                                        v182 = *(uint128_t *)&local_348[32];
                                    }
                                    v183 = *(uint128_t *)local_348;
                                    v184 = *(uint32_u *)&local_348[12];
                                    v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
                                    v186 = v_fadd32x4(v183, v183);
                                    v187 = v_shuffle32x4(v183, v183, 1, 2, 4, 7);
                                    v188 = v_shuffle32x4(v183, v183, 2, 0, 5, 7);
                                    v189 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                                    v190 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
                                    *(uint128_t *)&local_2c8[48] = v_fsub32x4(*(uint128_t *)&local_348[16], *(uint128_u *)&g_14840d8d0);
                                    v191 = (uint32_t)v182;
                                    v192 = v_fmuladd32x4(v188, v186, v_fmul32x4(v189, v185));
                                    v193 = v_fmuladd32x4(v_fneg32x4(v185), v190, v_fmul32x4(v187, v186));
                                    v194 = v_fmuladd32x4(v_fneg32x4(v190), v188, v_fneg32x4(v_fmuladd32x4(v187, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    *(uint128_t *)local_2c8 = v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_shuffle32x4(v193, v_shuffle32x4(v194, v192, 0, 5, 2, 3), 4, 5, 2, 3));
                                    *(uint128_t *)&local_2c8[16] = v_fmul32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle32x4(v192, v_shuffle32x4(v193, v194, 0, 5, 2, 3), 4, 5, 2, 3));
                                    *(uint128_t *)&local_2c8[32] = v_fmul32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_shuffle32x4(v194, v_shuffle32x4(v192, v193, 0, 5, 2, 3), 4, 5, 2, 3));
                                }
                                v195 = v179 ? *(uint32_u *)&local_124[44] : 0;
                                if (*(uint8_t *)&local_218[128] == 0) {
                                    sub_14326d570(local_450, *(uint64_u *)&local_124[20], v195, local_2c8, v175, *(uint64_u *)&local_218[32], *(uint64_u *)&local_218[160], *(uint64_u *)&local_218[112]);
                                } else {
                                    sub_1455758b0(*(uint64_u *)&local_124[4], *(uint64_u *)&local_124[12], *(uint32_u *)local_124, v195, local_2c8, *(uint64_u *)&local_124[20], v89, v180, v175, *(uint64_u *)&local_218[160], *(uint64_u *)&local_218[112]);
                                }
                                v175 = v175 + 1;
                                v88 = *(uint64_u *)&local_124[28];
                                v85 = *(ptr_u *)&local_218[200];
                            }
                        L_b134:
                            if ((uint32_t)v174 >= *(uint32_u *)&local_218[64]) {
                                v80 = *(ptr_u *)&local_218[224];
                                v84 = *(uint32_u *)&local_124[44];
                                goto continue_b145;
                            }
                            v174 = (uint32_t)v174 + 1;
                        } while (v175 < *(uint32_u *)&local_218[80]);
                        v80 = *(ptr_u *)&local_218[224];
                        v84 = *(uint32_u *)&local_124[44];
                        goto continue_b145;
                    }
                    if (*(uint32_u *)&local_124[36] == 0) {
                        v196 = (struct s_1406a8870_44 *)VCALL(v89, 16)(v89);
                    } else if (*(uint32_u *)&local_124[36] != 3) {
                        if (sub_144e51ee0(v89) == 0) {
                            v196 = (struct s_1406a8870_44 *)VCALL(v89, 16)(v89);
                        } else {
                            v196 = (struct s_1406a8870_44 *)sub_144e51ee0(v89);
                        }
                    } else if (sub_144e51ed0(v89) == 0) {
                        v196 = (struct s_1406a8870_44 *)VCALL(v89, 16)(v89);
                    } else {
                        v196 = (struct s_1406a8870_44 *)sub_144e51ed0(v89);
                    }
                    if (v196 == NULL) goto continue_b145;
                    *(ptr_u *)&local_218[224] = v80;
                    if (v84 > 1) {
                        v197 = 0;
                    } else {
                        v198 = sub_144e51ee0(v89);
                        v197 = v198 == 0 ? 0 : *(uint32_u *)&local_124[44];
                    }
                    if (*(uint8_t *)&local_218[216] == 0) {
                        *(ptr_u *)&local_218[200] = v85;
                        *(uint64_u *)&local_218[64] = 0;
                        *(uint64_u *)&local_218[72] = 0x3f800000;
                        *(v256_u *)local_348 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_348 = 0x3f800000;
                        *(uint32_u *)&local_348[20] = 0x3f800000;
                        *(uint32_u *)&local_348[40] = 0x3f800000;
                        if ((v89->f0x29c_8 & 1) == 0) {
                            v199 = 0x3f800000;
                            v200 = 0x3f80000000000000;
                            v201 = u128(0x3f800000, 0x0);
                            v202 = 0;
                            v203 = 0x3f800000;
                            v204 = 0x3f80000000000000;
                        } else {
                            *(uint64_u *)local_2c8 = 0x3f800000;
                            *(uint64_u *)&local_2c8[8] = 0;
                            *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_2c8[24] = 0;
                            *(uint64_u *)&local_2c8[32] = 0;
                            *(uint64_u *)&local_2c8[40] = 0x3f800000;
                            *(uint64_u *)local_3e8 = 0x3f800000;
                            *(uint64_u *)&local_3e8[8] = 0;
                            *(uint64_u *)&local_3e8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_3e8[24] = 0;
                            *(uint64_u *)&local_3e8[32] = 0;
                            *(uint64_u *)&local_3e8[40] = 0x3f800000;
                            *(uint128_t *)&local_2c8[48] = 0;
                            *(uint128_t *)&local_3e8[48] = 0;
                            VCALL(v89, 3)(v89, local_2c8, local_3e8, 0);
                            v205 = *(uint32_u *)&local_2c8[8];
                            v206 = *(uint32_u *)local_2c8;
                            v207 = *(uint32_u *)&local_2c8[16];
                            v208 = *(uint128_t *)&local_2c8[48];
                            v209 = *(uint128_t *)local_4c8;
                            v210 = *(uint128_t *)&local_4c8[16];
                            v211 = *(uint128_t *)&local_4c8[32];
                            v212 = *(uint128_t *)&local_4c8[48];
                            v213 = *(uint32_u *)&local_2c8[4];
                            v214 = *(uint32_u *)&local_2c8[20];
                            v215 = *(uint32_u *)&local_2c8[24];
                            v216 = *(uint32_u *)&local_2c8[36];
                            v217 = *(uint32_u *)&local_2c8[40];
                            v218 = (void *)v89->f0x0_64;
                            *(uint128_t *)&local_218[112] = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
                            v219 = *(uint32_u *)&local_2c8[32];
                            *(uint128_t *)&local_218[32] = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                            *(uint128_t *)&local_218[128] = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                            *(uint128_t *)&local_218[160] = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
                            VTCALL(v218, 4)(v89, local_488, 0);
                            v220 = *(uint128_t *)&local_488[16];
                            v221 = *(uint128_t *)&local_488[32];
                            v222 = *(uint8_t *)&g_14840d8e1;
                            *(uint128_t *)&local_218[80] = *(uint128_t *)local_488;
                            *(uint128_t *)&local_218[96] = v220;
                            *(uint128_t *)&local_218[64] = v221;
                            if (v222 == 1) {
                                VCALL(v89, 5)(v89, local_348, 0);
                            }
                            v223 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
                            v224 = v_shuffle32x4(v210, v210, 2, 0, 5, 7);
                            v225 = v_shuffle32x4(v209, v209, 2, 0, 5, 7);
                            v226 = v_shuffle32x4(v210, v210, 1, 2, 4, 7);
                            v227 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
                            v228 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
                            v229 = v_fmuladd32x4(v_fneg32x4(v226), v225, v_fmul32x4(v224, v223));
                            v230 = v_fmuladd32x4(v_fneg32x4(v228), v224, v_fmul32x4(v227, v226));
                            v231 = v_fmuladd32x4(v_fneg32x4(v223), v227, v_fmul32x4(v228, v225));
                            v232 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v212, v212, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v233 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v208, v208, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v234 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v233, v233, 1, 3), v208), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v232, v232, 1, 3), v_fneg32x4(v212)));
                            v235 = v_shuffle32x4(v_fmul32x4(v211, v229), 0, 0, 1, 2, 7);
                            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                            v238 = rcpps(v237);
                            v239 = v_shuffle32x4(v230, v229, 0, 4, 1, 5);
                            v240 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v237, v238, u128(0xbf800000bf800000, 0xbf800000bf800000))), v238, v238) & v_fcmp_une32x4(v237, v237 ^ *(uint128_u *)&local_3a8[80]);
                            v241 = v_shuffle32x4(v231, 0, 0, 4, 1, 5);
                            v242 = v_fmul32x4(v_shuffle32x4(v239, v241, 0, 4, 1, 5), v240);
                            v243 = v_fmul32x4(v240, v_shuffle32x4(v239, v241, 2, 6, 3, 7));
                            v244 = (uint32_t)v234;
                            v245 = v_fmul32x4(v240, v_shuffle32x4(v_shuffle32x4(v230, v229, 2, 6, 3, 7), v_shuffle32x4(v231, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v246 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v210, v_shuffle32x4(v211, v210, 3, 0, 7, 4), 3, 3, 4, 6));
                            v247 = rcpps(v246);
                            v248 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v247, v246, u128(0xbf800000bf800000, 0xbf800000bf800000))), v247, v247);
                            v199 = v_fmul32x4(v_fmuladd32x4(v245, *(uint128_t *)&local_218[112], v_fmuladd32x4(v243, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmul32x4(v242, *(uint128_u *)&local_218[32]))), v248);
                            v200 = v_fmul32x4(v_fmuladd32x4(v245, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmuladd32x4(v243, v_shuffle32x4(v214, v214, 0, 0, 0, 0), v_fmul32x4(v242, *(uint128_u *)&local_218[128]))), v248);
                            v201 = v_fmul32x4(v_fmuladd32x4(v245, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v243, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmul32x4(v242, *(uint128_u *)&local_218[160]))), v248);
                            v202 = v_fmul32x4(v_fmuladd32x4(v245, v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_fmuladd32x4(v243, v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v242))), v248);
                            v203 = *(uint128_t *)&local_218[80];
                            v204 = *(uint128_t *)&local_218[96];
                            v33 = *(uint128_t *)&local_3a8[64];
                        }
                        v249 = (uint8_t)sub_144db6ef0(v197);
                        sub_145129860(v89, local_2c8, *(uint64_u *)&local_218[208], v196, v249);
                        v250 = *(ptr_u *)&local_2c8[48];
                        if (v250 != NULL) {
                            v251 = VCALL(v89, 15)(v89);
                            v252 = (void *)v89->f0x0_64;
                            *(uint32_u *)&local_218[96] = (*(uint32_u *)&local_2c8[68] << 30) | ((uint32_t)v251 & 0x3fffffff);
                            v253 = VTCALL(v252, 15)(v89);
                            v254 = (struct s_144e51960_0 *)v250->f0x18_64;
                            v255 = v89->f0x290_64;
                            *(uint32_u *)&local_218[160] = ((uint32_t)*(uint8_t *)&local_2c8[69] << 30) | ((uint32_t)v253 & 0x3fffffff);
                            *(uint64_u *)&local_218[80] = v255;
                            if ((uint8_t)sub_144e51960(v254) == 0) {
                                v256 = v250->f0x34_16;
                                if (v256 >= 1) {
                                    v257 = *(uint16_u *)&local_2c8[66];
                                    v258 = *(ptr_u *)&local_2c8[56];
                                    *(uint16_u *)&local_218[112] = *(uint16_u *)&local_2c8[64];
                                    *(uint16_u *)&local_218[128] = v257;
                                    v259 = 0;
                                    v260 = 34;
                                    do {
                                        if ((uint8_t)sub_144f480e0(*(uint64_u *)&local_218[208], (uint32_t)v259) != 0) goto continue_b109;
                                        v261 = *(uint32_u *)&g_148410504;
                                        v262 = *(v256_u *)&local_348[32];
                                        v263 = *(v256_u *)local_348;
                                        v264 = *(uint16_u *)(v250->f0x20_64 + v260);
                                        v265 = (uint64_t)v264 * 272 + v250->f0x18_64;
                                        *(uint32_u *)&g_148410504 = v261 + 1;
                                        *(uint64_u *)(g_148410508 + ((uint64_t)v261 << 3)) = v264 != 0xffff ? v265 : 0;
                                        v266 = *(uint32_u *)&g_14840fef4;
                                        *(uint32_u *)&g_14840fef4 = v266 + 1;
                                        *(uint32_u *)(g_14840fef8 + ((uint64_t)v266 << 2)) = *(uint32_u *)&local_124[20];
                                        v267 = *(uint32_u *)&g_148410914;
                                        v268 = (uint64_t)v267 << 6;
                                        v269 = (uint64_t)(v267 + 1) << 6;
                                        *(uint128_t *)(g_148410920 + v268) = v199;
                                        *(uint128_t *)(g_148410930 + v268) = v200;
                                        *(uint128_t *)(g_148410940 + v268) = v201;
                                        *(uint128_t *)(g_148410950 + v268) = v202;
                                        v270 = (uint64_t)(v267 + 2) << 6;
                                        *(v256_u *)(g_148410940 + v269) = v262;
                                        v271 = *(uint128_t *)&local_218[64];
                                        *(v256_u *)(g_148410920 + v269) = v263;
                                        *(uint32_u *)&g_148410914 = v267 + 3;
                                        *(uint128_t *)(g_148410920 + v270) = v203;
                                        *(uint128_t *)(g_148410930 + v270) = v204;
                                        *(uint128_t *)(g_148410940 + v270) = v271;
                                        *(uint128_t *)(g_148410950 + v270) = 0;
                                        v272 = *(uint32_u *)&local_218[96];
                                        v273 = *(uint32_u *)&g_14840fcec;
                                        v274 = v273 + 1;
                                        *(uint32_u *)&g_14840fcec = v274;
                                        *(uint32_u *)(g_14840fcf0 + ((uint64_t)v273 << 2)) = v272;
                                        v275 = *(uint32_u *)&g_148416924;
                                        *(uint32_u *)&g_148416924 = v275 + 1;
                                        *(uint64_u *)(g_148416928 + ((uint64_t)v275 << 3)) = *(uint64_u *)&local_218[80];
                                        v276 = *(uint32_u *)&g_148416d2c;
                                        *(uint32_u *)&g_148416d2c = v276 + 1;
                                        *(uint16_u *)(g_148416d30 + ((uint64_t)v276 << 1)) = *(uint16_u *)&local_218[112];
                                        v277 = *(uint32_u *)&g_148416e34;
                                        *(uint32_u *)&g_148416e34 = v277 + 1;
                                        *(uint64_u *)(g_148416e38 + ((uint64_t)v277 << 3)) = 0;
                                        if (v258 != NULL) {
                                            v278 = *(uint32_u *)&g_148410504;
                                            v279 = *(v256_u *)&local_348[32];
                                            v280 = *(v256_u *)local_348;
                                            v281 = *(uint16_u *)(v258->f0x20_64 + v260);
                                            v282 = (uint64_t)v281 * 272 + v258->f0x18_64;
                                            *(uint32_u *)&g_148410504 = v278 + 1;
                                            *(uint64_u *)(g_148410508 + ((uint64_t)v278 << 3)) = v281 != 0xffff ? v282 : 0;
                                            v283 = *(uint32_u *)&local_124[20];
                                            v284 = *(uint32_u *)&g_14840fef4;
                                            *(uint32_u *)&g_14840fef4 = v284 + 1;
                                            *(uint32_u *)(g_14840fef8 + ((uint64_t)v284 << 2)) = v283;
                                            v285 = *(uint32_u *)&g_148410914;
                                            v286 = (uint64_t)v285 << 6;
                                            v287 = (uint64_t)(v285 + 1) << 6;
                                            *(uint128_t *)(g_148410920 + v286) = v199;
                                            *(uint128_t *)(g_148410930 + v286) = v200;
                                            *(uint128_t *)(g_148410940 + v286) = v201;
                                            *(uint128_t *)(g_148410950 + v286) = v202;
                                            v288 = (uint64_t)(v285 + 2) << 6;
                                            *(v256_u *)(g_148410940 + v287) = v279;
                                            v289 = *(uint128_t *)&local_218[64];
                                            *(v256_u *)(g_148410920 + v287) = v280;
                                            *(uint32_u *)&g_148410914 = v285 + 3;
                                            *(uint128_t *)(g_148410920 + v288) = v203;
                                            *(uint128_t *)(g_148410930 + v288) = v204;
                                            *(uint128_t *)(g_148410940 + v288) = v289;
                                            *(uint128_t *)(g_148410950 + v288) = 0;
                                            *(uint32_u *)&g_14840fcec = v273 + 2;
                                            *(uint32_u *)(g_14840fcf0 + ((uint64_t)v274 << 2)) = *(uint32_u *)&local_218[160];
                                            v290 = *(uint32_u *)&g_148416924;
                                            *(uint32_u *)&g_148416924 = v290 + 1;
                                            *(uint64_u *)(g_148416928 + ((uint64_t)v290 << 3)) = *(uint64_u *)&local_218[80];
                                            v291 = *(uint32_u *)&g_148416d2c;
                                            *(uint32_u *)&g_148416d2c = v291 + 1;
                                            *(uint16_u *)(g_148416d30 + ((uint64_t)v291 << 1)) = *(uint16_u *)&local_218[128];
                                            v292 = *(uint32_u *)&g_148416e34;
                                            *(uint32_u *)&g_148416e34 = v292 + 1;
                                            *(uint64_u *)(g_148416e38 + ((uint64_t)v292 << 3)) = 0;
                                        }
                                    continue_b109:
                                        v259 = v259 + 1;
                                        v260 = v260 + 112;
                                    } while ((uint64_t)v256 != v259);
                                }
                            } else {
                                if (*(uint8_t *)&local_eb[2] != 16) {
                                    v293 = 0;
                                } else {
                                    v293 = v89->f0x60_64;
                                }
                                v294 = *(uint32_u *)&g_148410504;
                                v295 = *(uint128_t *)&local_218[64];
                                v296 = *(v256_u *)local_348;
                                v297 = *(v256_u *)&local_348[32];
                                *(uint32_u *)&g_148410504 = v294 + 1;
                                *(ptr_u *)(g_148410508 + ((uint64_t)v294 << 3)) = v254;
                                v298 = *(uint32_u *)&g_14840fef4;
                                *(uint32_u *)&g_14840fef4 = v298 + 1;
                                *(uint32_u *)(g_14840fef8 + ((uint64_t)v298 << 2)) = *(uint32_u *)&local_124[20];
                                v299 = *(uint32_u *)&g_148410914;
                                v300 = (uint64_t)v299 << 6;
                                v301 = (uint64_t)(v299 + 1) << 6;
                                v302 = (uint64_t)(v299 + 2) << 6;
                                *(uint128_t *)(g_148410920 + v300) = v199;
                                *(uint128_t *)(g_148410930 + v300) = v200;
                                *(uint128_t *)(g_148410940 + v300) = v201;
                                *(uint128_t *)(g_148410950 + v300) = v202;
                                v303 = *(uint16_u *)&local_2c8[64];
                                *(uint128_t *)(g_148410920 + v301) = v203;
                                *(uint128_t *)(g_148410930 + v301) = v204;
                                *(uint128_t *)(g_148410940 + v301) = v295;
                                *(uint128_t *)(g_148410950 + v301) = 0;
                                *(uint32_u *)&g_148410914 = v299 + 3;
                                *(v256_u *)(g_148410940 + v302) = v297;
                                *(v256_u *)(g_148410920 + v302) = v296;
                                v304 = *(uint32_u *)&local_218[96];
                                v305 = *(uint32_u *)&g_14840fcec;
                                v306 = v305 + 1;
                                *(uint32_u *)&g_14840fcec = v306;
                                *(uint32_u *)(g_14840fcf0 + ((uint64_t)v305 << 2)) = v304;
                                v307 = *(uint32_u *)&g_148416924;
                                *(uint32_u *)&g_148416924 = v307 + 1;
                                *(uint64_u *)(g_148416928 + ((uint64_t)v307 << 3)) = *(uint64_u *)&local_218[80];
                                v308 = *(uint32_u *)&g_148416d2c;
                                *(uint32_u *)&g_148416d2c = v308 + 1;
                                *(uint16_u *)(g_148416d30 + ((uint64_t)v308 << 1)) = v303;
                                v309 = *(uint32_u *)&g_148416e34;
                                *(uint32_u *)&g_148416e34 = v309 + 1;
                                v310 = *(ptr_u *)&local_2c8[56];
                                *(uint64_u *)(g_148416e38 + ((uint64_t)v309 << 3)) = v293;
                                if (v310 != NULL) {
                                    if (*(uint8_t *)&local_eb[2] != 16) {
                                        v311 = 0;
                                    } else {
                                        v311 = v89->f0x70_64;
                                    }
                                    v312 = *(uint32_u *)&g_148410504;
                                    v313 = v310->f0x18_64;
                                    v314 = *(uint128_t *)&local_218[64];
                                    v315 = *(v256_u *)local_348;
                                    v316 = *(v256_u *)&local_348[32];
                                    v317 = *(uint16_u *)&local_2c8[66];
                                    *(uint32_u *)&g_148410504 = v312 + 1;
                                    *(uint64_u *)(g_148410508 + ((uint64_t)v312 << 3)) = v313;
                                    v318 = *(uint32_u *)&local_124[20];
                                    v319 = *(uint32_u *)&g_14840fef4;
                                    *(uint32_u *)&g_14840fef4 = v319 + 1;
                                    *(uint32_u *)(g_14840fef8 + ((uint64_t)v319 << 2)) = v318;
                                    v320 = *(uint32_u *)&g_148410914;
                                    v321 = (uint64_t)v320 << 6;
                                    *(uint128_t *)(g_148410920 + v321) = v199;
                                    v322 = (uint64_t)(v320 + 1) << 6;
                                    v323 = (uint64_t)(v320 + 2) << 6;
                                    *(uint128_t *)(g_148410930 + v321) = v200;
                                    *(uint128_t *)(g_148410940 + v321) = v201;
                                    *(uint128_t *)(g_148410950 + v321) = v202;
                                    *(uint128_t *)(g_148410920 + v322) = v203;
                                    *(uint128_t *)(g_148410930 + v322) = v204;
                                    *(uint128_t *)(g_148410940 + v322) = v314;
                                    *(uint128_t *)(g_148410950 + v322) = 0;
                                    *(uint32_u *)&g_148410914 = v320 + 3;
                                    *(v256_u *)(g_148410940 + v323) = v316;
                                    *(v256_u *)(g_148410920 + v323) = v315;
                                    *(uint32_u *)&g_14840fcec = v305 + 2;
                                    *(uint32_u *)(g_14840fcf0 + ((uint64_t)v306 << 2)) = *(uint32_u *)&local_218[160];
                                    v324 = *(uint32_u *)&g_148416924;
                                    *(uint32_u *)&g_148416924 = v324 + 1;
                                    *(uint64_u *)(g_148416928 + ((uint64_t)v324 << 3)) = *(uint64_u *)&local_218[80];
                                    v325 = *(uint32_u *)&g_148416d2c;
                                    *(uint32_u *)&g_148416d2c = v325 + 1;
                                    *(uint16_u *)(g_148416d30 + ((uint64_t)v325 << 1)) = v317;
                                    v326 = *(uint32_u *)&g_148416e34;
                                    *(uint32_u *)&g_148416e34 = v326 + 1;
                                    *(uint64_u *)(g_148416e38 + ((uint64_t)v326 << 3)) = v311;
                                }
                            }
                        }
                        v88 = *(uint64_u *)&local_124[28];
                        v85 = *(ptr_u *)&local_218[200];
                        v80 = *(ptr_u *)&local_218[224];
                        v84 = *(uint32_u *)&local_124[44];
                        goto continue_b145;
                    }
                    v327 = *(v256_u *)local_3a8;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)&local_3a8[32];
                    *(v256_u *)local_2c8 = v327;
                    if ((v89->f0x29c_8 & 1) != 0) {
                        *(uint64_u *)local_348 = 0x3f800000;
                        *(uint64_u *)&local_348[8] = 0;
                        *(uint64_u *)&local_348[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[24] = 0;
                        *(uint64_u *)&local_348[32] = 0;
                        *(uint64_u *)&local_348[40] = 0x3f800000;
                        *(uint64_u *)local_3e8 = 0x3f800000;
                        *(uint64_u *)&local_3e8[8] = 0;
                        *(uint64_u *)&local_3e8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_3e8[24] = 0;
                        *(uint64_u *)&local_3e8[32] = 0;
                        *(uint64_u *)&local_3e8[40] = 0x3f800000;
                        *(uint128_t *)&local_348[48] = 0;
                        *(uint128_t *)&local_3e8[48] = 0;
                        VCALL(v89, 3)(v89, local_348, local_3e8, 0);
                        v328 = *(uint128_t *)&local_348[48];
                        v329 = *(uint128_t *)&g_14840d8c0;
                        *(uint128_t *)&local_538[96] = v_sub16x8(v328, v329);
                        v330 = v_shuffle32x4(v_fsub32x4(v328, v329), *(uint128_u *)&local_538[96], 0, 1, 2, 7);
                        v331 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v330, v330, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v332 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v331, v331, 1, 3), v330);
                        v333 = v_fround_rtz32x4(v_fmul32x4(v33, v332));
                        v334 = v_truncsats32to16x4(v_ftosi_rtz32x4(v333));
                        v335 = *(v256_u *)&local_348[16];
                        v336 = v_shuffle32x4(v_shuffle32x4(v332, v_fmuladd32x4(v333, u128(0xc2000000c2000000, 0xc2000000c2000000), v332), 4, 5, 2, 3), ((uint128_t)v334 << 64) | v334, 0, 1, 2, 4);
                        *(v256_u *)local_2c8 = *(v256_u *)local_348;
                        *(v256_u *)&local_2c8[16] = v335;
                        v337 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v336, v336, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v337, v337, 1, 3), v336);
                    }
                    v338 = (void *)v196->f0x18_64;
                    *(uint128_u *)(v79 - 24) = 0;
                    *(uint64_u *)(v79 - 8) = 0;
                    *(uint32_u *)v90 = 0;
                    v339 = v197;
                    v340 = (uint64_t)local_2c8;
                    v341 = v79 - 64;
                    sub_14326d570(local_450, v338, v339, v340, local_558, local_550, local_548, local_540);
                    v79 = v341 + 64;
                }
                v80 = *(ptr_u *)&local_218[224];
                v84 = *(uint32_u *)&local_124[44];
            continue_b145:
                v87 = v87 + 1;
            } while (v87 != v88);
        continue_b146:
            v342 = *(uint32_u *)&local_218[152] + 1;
            v83 = v342;
        } while (v83 != *(uint32_u *)&local_218[56]);
    }
    if (local_ee == 0) {
        v343 = *(uint32_u *)&g_148410914;
        *(uint32_u *)&local_218[188] = *(uint16_u *)&g_14840d918;
        v344 = v343 << 3;
        __chkstk();
        v345 = v79 - ((v344 + 15) & 0xfffffffffffffff0);
        v346 = v345 - 32;
        *(uint64_u *)&local_218[192] = 0;
        memset(v345, 0, v344);
        v347 = *(uint32_u *)&g_148410504;
        *(uint32_u *)&local_218[160] = 0;
        *(ptr_u *)&local_218[224] = v80;
        *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_3e8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_3e8 = 0x3f800000;
        *(uint32_u *)&local_3e8[20] = 0x3f800000;
        *(uint32_u *)&local_3e8[40] = 0x3f800000;
        *(uint128_t *)&local_3e8[48] = 0;
        *(uint64_u *)&local_218[128] = 0;
        *(uint64_u *)&local_450[80] = v347;
        if (v347 == 0) {
            v348 = 0;
            v349 = v345;
            v21 = 0;
        } else {
            *(uint32_u *)&local_218[160] = 0;
            *(uint64_u *)&local_218[128] = 0;
            *(uint64_u *)&local_218[192] = 0;
            *(uint64_u *)&local_450[56] = v345;
            v350 = 0;
            v348 = 0;
            v349 = v345;
            do {
                v21 = *(uint64_u *)(g_148410508 + (v350 << 3));
                if (v21 == 0) goto continue_b205;
                *(uint64_u *)&local_124[44] = v350;
                v351 = *(uint32_u *)(g_14840fcf0 + (v350 << 2)) >> 30;
                v352 = *(uint64_u *)(v21 + ((uint64_t)v351 << 3) + 80) == 0 ? 0 : v351;
                v353 = *(ptr_u *)(v21 + (v352 << 3) + 80);
                *(uint64_u *)&local_218[112] = v352;
                if (v353 != NULL) {
                    v354 = v353->f0x8_16;
                    *(uint64_u *)&local_3a8[80] = v354;
                    if (v354 != 0) {
                        v355 = *(uint64_u *)&local_124[44];
                        v356 = v355 * 3;
                        *(uint64_u *)&local_218[152] = v355;
                        v357 = ((uint64_t)v80 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_450[88] = v356;
                        v358 = (uint64_t)v356 << 6;
                        v359 = v358 + (uint64_t)g_148410920;
                        v360 = v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)v359);
                        *(uint64_u *)&local_450[96] = v359;
                        if ((~(uint8_t)movemask32x4(v360) & 7) != 0) {
                            v361 = *(uint64_u *)&local_218[192];
                        } else {
                            v361 = *(uint64_u *)&local_218[192];
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v358))) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v358))) & 7) == 0) {
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v358))) & 7) == 0) {
                                        v362 = (uint64_t)(v356 + 1) << 6;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(g_148410920 + v362))) & 7) == 0) {
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v362))) & 7) == 0) {
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v362))) & 7) == 0) {
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v362))) & 7) == 0) {
                                                        if (*(uint8_t *)&g_14840d8e1 != 1) {
                                                            v357 = 0;
                                                        } else {
                                                            v363 = (uint64_t)(v356 + 2) << 6;
                                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(g_148410920 + v363))) & 7) == 0) {
                                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v363))) & 7) == 0) {
                                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v363))) & 7) == 0) {
                                                                        v357 = ((uint64_t)v80 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v363))) & 7) != 0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v80 = *(ptr_u *)(v21 + 16);
                        v364 = *(uint64_u *)&local_124[44];
                        *(uint32_u *)&local_218[12] = v357;
                        *(ptr_u *)&local_218[16] = v353;
                        v365 = *(uint16_u *)(g_148416d30 + (v364 << 1));
                        *(uint64_u *)&local_218[208] = *(uint64_u *)(g_148416e38 + (v364 << 3));
                        *(uint64_u *)&local_3a8[64] = v365;
                        *(uint64_u *)&local_450[48] = (uint32_t)v365 & 7;
                        *(uint64_u *)&local_450[64] = ((uint32_t)v365 >> 3) & 7;
                        v366 = *(uint64_u *)&local_218[152];
                        *(uint64_u *)&local_450[72] = ((uint32_t)v365 >> 6) & 7;
                        v367 = ((uint8_t)v357 & 1) != 0 ? v361 : 255;
                        *(uint64_u *)&local_218[152] = v366 & 0xff;
                        *(ptr_u *)&local_218[56] = v80;
                        *(uint32_u *)&local_218[32] = v367;
                        v368 = 0;
                        v21 = v367;
                        do {
                            v369 = *(uint16_u *)&local_3a8[64];
                            *(uint64_u *)&local_218[200] = v368;
                            if (v369 >= 0 && v368 != *(uint64_u *)&local_450[48] && v368 != *(uint64_u *)&local_450[64] && v368 != *(uint64_u *)&local_450[72]) goto continue_b200;
                            v370 = *(ptr_u *)(v353->f0x0_64 + (v368 << 3));
                            v371 = *(uint32_u *)(*(uint64_u *)&local_124[4] + 240) >> 8;
                            if ((v371 & v370->f0x34_8) == 0) {
                                v21 = v371;
                                goto continue_b200;
                            }
                            v372 = v370->f0x36_16;
                            *(uint64_u *)&local_124[20] = v372;
                            if (v372 == 0) {
                                v21 = v372;
                                goto continue_b200;
                            }
                            *(ptr_u *)&local_218[96] = v370;
                            v373 = 0;
                            do {
                                v374 = *(ptr_u *)(v80->f0x10_64 + ((uint64_t)*(uint16_u *)(v370->f0x20_64 + (v373 << 1)) << 3));
                                v375 = *(ptr_u *)&local_124[4];
                                *(uint8_t *)local_488 = 1;
                                local_ec = 0;
                                *(uint8_t *)local_eb = 0;
                                v376 = v375->f0x40b_8;
                                *(ptr_u *)&local_124[28] = v374;
                                v377 = sub_1455bb6d0(v374, v376);
                                if ((*(uint8_t *)(*(uint64_u *)&local_124[12] + 14) & 0x40) != 0) {
                                    v378 = 0;
                                } else {
                                    v378 = (uint32_t)sub_1455bb700(*(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_124[28] + 3348));
                                }
                                v379 = (uint8_t)v377 | (uint8_t)v378;
                                if (v379 == 0) {
                                    v380 = *(uint32_u *)(*(uint64_u *)&local_124[28] + 60);
                                    v381 = *(ptr_u *)&local_124[4];
                                    *(uint32_u *)(v345 - 16) = 0;
                                    *(uint32_u *)(v345 - 24) = 0;
                                    *(ptr_u *)v346 = local_eb;
                                    v21 = sub_144ee01d0(v381, v380, local_488, &local_ec, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                    if ((uint8_t)v21 == 0 || local_ec != 0) goto continue_b197;
                                    if (*(uint8_t *)local_eb != 0) goto continue_b197;
                                }
                                v382 = *(ptr_u *)&local_218[208];
                                if (v382 != NULL) {
                                    v21 = *(uint64_u *)(v382 + (*(uint64_u *)&local_218[200] << 3));
                                    if (!((v21 >> (v373 & 0x3f)) & 1)) goto continue_b197;
                                }
                                v383 = (void *)v370->f0x8_64;
                                *(uint32_u *)&local_218[64] = v378;
                                v384 = *(uint16_u *)&g_14840d918;
                                v385 = *(ptr_u *)(v383 + (v373 << 3));
                                v21 = sub_144ee01b0();
                                if ((uint32_t)v21 <= v384) {
                                    return v21;
                                }
                                v386 = *(uint32_u *)&g_14840f8e4;
                                if (v386 == *(uint32_u *)&g_14840f8e0) {
                                    v80 = *(ptr_u *)&local_218[56];
                                    goto continue_b200;
                                }
                                v387 = (struct s_1406a8870_60 *)v385->f0x8_64;
                                *(uint32_u *)&local_218[80] = v348;
                                v388 = (struct s_1406a8870_61 *)v385->f0x40_64;
                                v389 = *(uint32_u *)(v387->f0x40_64 + 312);
                                if ((uint8_t)sub_144d9db40(v388) == 0) {
                                    v390 = *(uint64_u *)&local_218[232];
                                    *(uint32_u *)&g_14840f8e4 = v386 + 1;
                                    *(uint64_u *)(g_14840f8e8 + ((uint64_t)v386 << 3)) = 0;
                                    v391 = (struct s_1406a8870_61 *)v385->f0x40_64;
                                    if (v391 == NULL) {
                                        v392 = *(uint32_u *)(v385->f0x10_64 + 8);
                                    } else {
                                        v392 = (v391->f0xa_32 & 0x7fffff) * 3;
                                    }
                                } else {
                                    v393 = v388->f0x8_64;
                                    v394 = *(uint64_u *)&local_218[128];
                                    *(uint64_u *)&local_218[128] = (v394 & 0xffffffffffffff00) | ((uint8_t)v394 | (uint8_t)(v393 >> 39));
                                    v390 = *(uint64_u *)&local_218[232];
                                    *(uint32_u *)&g_14840f8e4 = v386 + 1;
                                    *(ptr_u *)(g_14840f8e8 + ((uint64_t)v386 << 3)) = v388;
                                    v392 = ((uint32_t)(v393 >> 16) & 0x7fffff) * 3;
                                }
                                v395 = *(uint32_u *)&local_218[80];
                                *(uint32_u *)&local_218[160] = *(uint32_u *)&local_218[160] + v392;
                                v396 = *(uint64_u *)&local_124[44];
                                v397 = *(uint32_u *)local_218;
                                v398 = *(uint32_u *)local_124;
                                *(v256_u *)&local_348[84] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_348 = v256(0, 0, 0, 0);
                                v399 = *(uint64_u *)&local_124[28];
                                *(uint64_u *)local_2c8 = v399;
                                *(v256_u *)&local_2c8[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[48] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[16] = v256(0, 0, 0, 0);
                                *(ptr_u *)&local_2c8[128] = v385;
                                *(uint32_u *)&local_2c8[136] = 0x420000;
                                *(uint32_u *)&local_2c8[140] = v398;
                                *(uint32_u *)&local_2c8[144] = 0xffff;
                                *(uint32_u *)&local_2c8[148] = v397;
                                v400 = *(uint64_u *)(g_148416928 + (v396 << 3));
                                v401 = *(ptr_u *)&g_148406390;
                                *(uint16_u *)&local_2c8[152] = 0;
                                *(uint32_u *)&local_2c8[160] = 0;
                                *(uint64_u *)&local_2c8[8] = v390;
                                v402 = *(ptr_u *)&local_124[4];
                                *(uint64_u *)&local_2c8[40] = v400;
                                v403 = v402->f0xf8_32;
                                v404 = v402->f0xfc_32;
                                v405 = v402->f0xe9_8 ^ 1;
                                *(uint32_u *)(v345 - 16) = (uint32_t)((*(uint64_u *)(v401->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                                *(uint8_t *)(v345 - 8) = v405;
                                sub_144ee0570(local_2c8, local_348, v404, v403, __unset(stack_28), __unset(stack_30));
                                v406 = *(uint16_u *)&g_14840d918;
                                v407 = *(v256_u *)local_348;
                                v408 = *(v256_u *)&local_348[32];
                                v409 = *(v256_u *)&local_348[64];
                                v410 = *(v256_u *)&local_348[84];
                                v411 = *(ptr_u *)&g_1484063d8;
                                *(uint16_u *)&g_14840d918 = v406 + 1;
                                v412 = v411 + (uint64_t)v406 * 116;
                                *(v256_u *)(v412 + 84) = v410;
                                *(v256_u *)(v412 + 64) = v409;
                                *(v256_u *)(v412 + 32) = v408;
                                *(v256_u *)v412 = v407;
                                v413 = *(uint32_u *)&g_14840dcd4;
                                v414 = (v379 ^ 1) & *(uint8_t *)local_488;
                                v415 = (uint64_t)v413 * 48;
                                *(uint32_u *)&g_14840dcd4 = v413 + 1;
                                sub_144ee0430((void *)&g_14840dcd8 + v415, v385, v414, 0);
                                v416 = *(uint32_u *)&g_14840f4dc;
                                v417 = v385->f0x8_64;
                                v418 = *(uint8_t *)&local_218[64];
                                v80 = *(ptr_u *)&local_218[56];
                                *(uint32_u *)&g_14840f4dc = v416 + 1;
                                *(uint64_u *)(g_14840f4e0 + ((uint64_t)v416 << 3)) = v417;
                                v419 = *(uint32_u *)&g_1484100fc;
                                *(uint32_u *)&g_1484100fc = v419 + 1;
                                *(uint64_u *)(g_148410100 + ((uint64_t)v419 << 3)) = v399;
                                v420 = *(uint64_u *)&local_218[112];
                                *(uint8_t *)(g_14840dcd9 + v415) = v373;
                                *(uint8_t *)(g_14840dcdb + v415) = v420;
                                *(uint8_t *)(g_14840dcdc + v415) = *(uint64_u *)&local_218[152];
                                *(uint64_u *)(g_14840dd00 + v415) = v418 != 0 ? (uint64_t)local_3e8 : 0;
                                v421 = *(uint32_u *)&local_218[32];
                                *(uint8_t *)(g_14840dcda + v415) = v421;
                                v370 = *(ptr_u *)&local_218[96];
                                v348 = v395 + (v389 >> 10);
                                v21 = v421;
                            continue_b197:
                                v373 = v373 + 1;
                            } while (*(uint64_u *)&local_124[20] != v373);
                        continue_b200:
                            v349 = *(uint64_u *)&local_450[56];
                            v368 = *(uint64_u *)&local_218[200] + 1;
                            v353 = *(ptr_u *)&local_218[16];
                        } while (v368 != *(uint64_u *)&local_3a8[80]);
                        if ((*(uint8_t *)&local_218[12] & 1) != 0) {
                            v422 = *(uint64_u *)&local_218[192];
                            v423 = *(uint64_u *)&local_450[88];
                            *(uint64_u *)(v349 + ((uint64_t)(uint32_t)v422 << 3)) = *(uint64_u *)&local_450[96];
                            v424 = *(uint8_t *)&g_14840d8e1;
                            v21 = (uint32_t)(v422 + 2);
                            *(ptr_u *)(v349 + ((uint64_t)(uint32_t)(v422 + 1) << 3)) = (void *)g_148410920 + ((uint64_t)(uint32_t)(v423 + 1) << 6);
                            v350 = *(uint64_u *)&local_124[44];
                            if (v424 != 1) {
                                *(uint64_u *)&local_218[192] = v21;
                                goto continue_b205;
                            }
                            *(uint64_u *)&local_218[192] = (uint32_t)v422 + 3;
                            *(ptr_u *)(v349 + (v21 << 3)) = (void *)g_148410920 + ((uint64_t)((uint32_t)v423 + 2) << 6);
                            goto continue_b205;
                        }
                    }
                }
                v350 = *(uint64_u *)&local_124[44];
            continue_b205:
                v350 = v350 + 1;
            } while (v350 != *(uint64_u *)&local_450[80]);
        }
        v425 = *(uint32_u *)&g_14840dcd4;
        if (v425 == 0) {
            return v21;
        }
        v426 = sub_1400751c0(v348, v425);
        if ((uint8_t)v426 != 0) {
            if (((*(uint32_u *)&local_124[36] > 1) | (*(uint8_t *)&local_eb[2] != 1)) == 0) {
                v427 = *(ptr_u *)&local_124[4];
                v428 = (struct s_1406a8870_68 *)v427->f0xe0_64;
                v429 = (*(int16_u *)(*(uint64_u *)&local_124[12] + 8) > -1 ? (uint64_t)v427 : (v428 == NULL ? (uint64_t)v427 : (uint64_t)v428)) + 272;
                *(uint32_u *)v429 = *(uint32_u *)v429 + 1;
            }
            v430 = local_220;
            v431 = *(uint32_u *)(*(uint64_u *)&local_218[232] + 240);
            v432 = *(uint32_u *)&g_14840dcd4;
            v433 = *(uint32_u *)&local_218[160];
            v434 = v345 - 24;
            *(uint32_u *)v434 = v431;
            *(uint32_u *)v346 = v432;
            v435 = v345 - 16;
            *(uint8_t *)v435 = 0;
            v436 = (struct s_1406a8870_71 *)sub_144ee1950(v430, v348, v433, &g_14840dcd8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            if (v436 == NULL) {
                sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_2c8, &local_220);
                v437 = *(uint32_u *)&local_2c8[12];
                if (*(uint8_t *)&local_2c8[16] == 0) {
                    v438 = v437 >> 4;
                    v439 = v437 & 0xf;
                    v440 = *(ptr_u *)local_2c8;
                } else {
                    v439 = v437 & 0xf;
                    v440 = *(ptr_u *)local_2c8;
                    v438 = v437 >> 4;
                    v441 = v439 * 120 + (v438 * 1936 + (uint64_t)v440);
                    *(uint64_u *)(v441 + 16) = v430;
                    *(v256_u *)(v441 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(v441 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v441 + 80) = 0xffff000000000000;
                    v442 = (void *)(v441 + 24);
                    v443 = *(uint32_u *)v442 & 0x180;
                    *(v256_u *)(v441 + 88) = v256(0, 0, 0, 0);
                    *(v256_u *)(v441 + 104) = v256(0, 0, 0, 0);
                    *(uint32_u *)v442 = v443 | 0xffff0000;
                }
                v436 = v440 + v438 * 1936 + v439 * 120 + 24;
            }
            v436->f0x8_64 = v430;
            v436->f0x0_32 = (v436->f0x0_32 & 0xfff) | (*(uint32_u *)&local_218[188] << 16);
            v444 = (void *)v436 + 48;
            if (v436->f0x34_32 == 0) {
                v445 = sub_144ee03d0(v444, v431, 0);
            } else {
                v446 = v436->f0x20_64;
                v447 = v436->f0x18_64;
                v445 = sub_144ee03d0(v444, v431, 0);
                if ((v447 | v446) != 0) {
                    if ((uint8_t)v445 != 2) {
                        v445 = (v445 & 0xffffffffffffff00) | 1;
                        goto L_b227;
                    }
                    v448 = *(ptr_u *)&local_124[12];
                    if ((v448->f0xa_8 & 1) != 0) {
                        v445 = ((uint64_t)v448 & 0xffffffffffffff00) | 2;
                        if (((~(uint8_t)*(uint64_u *)&local_218[224] | *(uint8_t *)&local_218[216]) & 1) == 0) goto L_b227;
                    } else {
                        v445 = ((uint64_t)v448 & 0xffffffffffffff00) | 2;
                        if (*(uint8_t *)&local_218[216] == 0) goto L_b227;
                    }
                    v445 = (v445 & 0xffffffffffffff00) | 3;
                    goto L_b227;
                }
            }
            v436->f0x60_64 = 0;
            v436->f0x54_32 = v431;
        L_b227:
            v449 = *(uint32_u *)&g_14840dcd4;
            v450 = *(uint32_u *)&local_218[160];
            *(uint32_u *)v346 = v348;
            v451 = v345 - 8;
            *(uint8_t *)v451 = 0;
            *(uint8_t *)v435 = 0;
            *(uint32_u *)v434 = v450;
            sub_144ee12f0(v436, &g_14840dcd8, v449, (uint32_t)v445, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v452 = v436->f0x20_64 | v436->f0x18_64;
            *(ptr_u *)&local_124[28] = v436;
            if (v452 == 0) {
                if (((*(uint32_u *)&local_124[36] > 2) | (*(uint8_t *)&local_eb[2] == 16)) == 0) goto L_b233;
            } else {
                v453 = *(uint32_u *)&g_14840dc54;
                v436->f0x58_64 = (uint64_t)v453 * 72 + *(uint64_u *)&g_14840dc70;
                *(uint32_u *)&g_14840dc54 = v453 + v449;
                v454 = *(uint64_u *)&local_218[192];
                if (v454 == 0) {
                    v455 = NULL;
                } else {
                    v456 = (uint64_t)v454 << 6;
                    v455 = (void *)sub_144e319c0((uint32_t)v456, 6, 1);
                    v457 = 0;
                    do {
                        v458 = *(ptr_u *)(v349 + v457);
                        v459 = *(v256_u *)v458;
                        v460 = v455 + (v457 << 3);
                        *(v256_u *)(v460 + 32) = *(v256_u *)(v458 + 32);
                        *(v256_u *)v460 = v459;
                        v457 = v457 + 8;
                    } while ((uint64_t)v454 << 3 != v457);
                    sub_144e4b670(v455, v456);
                }
                v461 = v436->f0x0_32;
                v462 = *(uint8_t *)&local_eb[1];
                v463 = *(ptr_u *)&local_218[232];
                *(uint64_u *)&local_124[36] = v449;
                v436->f0x0_32 = v462 + (v461 & 0xfffffff0) + 1;
                if (v449 != 0) {
                    v464 = *(uint64_u *)g_148410100;
                    v465 = (uint32_t)*(uint8_t *)&local_218[128] << 31;
                    v466 = *(uint64_u *)&local_124[28] + 88;
                    v467 = *(ptr_u *)v466;
                    v468 = (struct s_1406a8870_73 *)(*(uint8_t *)&local_eb[2] == 1 ? (uint64_t)v463 : *(uint64_u *)&local_218[24]);
                    v469 = (uint64_t)*(uint32_u *)&local_218[188] * 116;
                    v470 = *(uint64_u *)&g_1484063d8 + v469;
                    *(ptr_u *)v435 = v463;
                    *(uint64_u *)v434 = v470;
                    *(uint8_t *)v451 = 0;
                    *(uint8_t *)v346 = 1;
                    sub_144ee02d0(v467, 0, &g_14840dcd0, v464, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v471 = *(ptr_u *)v466;
                    v472 = *(uint32_u *)&local_218[4];
                    *(uint32_u *)&local_124[20] = v465;
                    *(ptr_u *)&local_218[24] = v468;
                    v471->f0x10_32 = v472;
                    v471->f0x14_32 = *(uint32_u *)&local_218[8];
                    v471->f0x30_32 = ((uint32_t)*(uint8_t *)g_14840dcd9 << 24) | (v463->f0xc0_32 & 0xffffff);
                    v473 = (uint64_t)*(uint8_t *)g_14840dcdc << 2;
                    v471->f0x34_32 = *(uint8_t *)g_14840dcdb | (*(uint32_u *)(g_14840fcf0 + v473) << 8);
                    v471->f0x38_32 = (*(uint32_u *)(g_14840fef8 + v473) & 0x3fffffff) | v465;
                    v471->f0x3c_32 = v468->f0xb04_32;
                    v474 = v455 == NULL;
                    if (v474) {
                        v475 = 0xffffffff;
                        v476 = *(uint64_u *)&local_124[36];
                    } else {
                        v477 = *(uint8_t *)g_14840dcda;
                        v476 = *(uint64_u *)&local_124[36];
                        if (v477 == 255) {
                            v475 = 0xffffffff;
                        } else {
                            v475 = sub_144da2350(sub_144da8e10(v455 + ((uint32_t)v477 << 6)));
                        }
                    }
                    v471->f0x40_32 = v475;
                    if (v476 != 1) {
                        *(uint64_u *)&local_124[36] = *(uint64_u *)&local_124[36] - 1;
                        v478 = 0;
                        v479 = 72;
                        v480 = v469 + 116;
                        v481 = (void *)&g_14840dd0c;
                        do {
                            v482 = *(uint64_u *)(g_148410108 + (v478 << 3));
                            v478 = v478 + 1;
                            v483 = *(uint64_u *)&local_218[232];
                            *(uint64_u *)v434 = *(uint64_u *)&g_1484063d8 + v480;
                            *(uint8_t *)v451 = 0;
                            *(uint8_t *)v346 = 1;
                            *(uint64_u *)v435 = v483;
                            sub_144ee02d0((void *)v471 + v479, (uint32_t)v478, &g_14840dcd0, v482, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                            v471 = *(ptr_u *)(*(uint64_u *)&local_124[28] + 88);
                            v484 = *(ptr_u *)&local_218[232];
                            v485 = (void *)v471 + v479;
                            *(uint64_u *)(v485 + 16) = 0xffffffffffffffff;
                            *(uint32_u *)(v485 + 48) = ((uint32_t)*(uint8_t *)(v481 - 3) << 24) | (v484->f0xc0_32 & 0xffffff);
                            *(uint32_u *)(v485 + 52) = *(uint8_t *)(v481 - 1) | (*(uint32_u *)(g_14840fcf0 + ((uint64_t)*(uint8_t *)v481 << 2)) << 8);
                            *(uint32_u *)(v485 + 56) = (*(uint32_u *)(g_14840fef8 + ((uint64_t)*(uint8_t *)v481 << 2)) & 0x3fffffff) | *(uint32_u *)&local_124[20];
                            *(uint32_u *)(v485 + 60) = *(uint32_u *)(*(uint64_u *)&local_218[24] + 2820);
                            if (v474) {
                                v486 = 0xffffffff;
                                goto continue_b245;
                            }
                            v487 = *(uint8_t *)(v481 - 2);
                            if (v487 == 255) {
                                v486 = 0xffffffff;
                            } else {
                                v486 = sub_144da2350(sub_144da8e10(v455 + ((uint32_t)v487 << 6)));
                            }
                        continue_b245:
                            *(uint32_u *)(v485 + 64) = v486;
                            v479 = v479 + 72;
                            v480 = v480 + 116;
                            v481 = v481 + 48;
                        } while (*(uint64_u *)&local_124[36] != v478);
                    }
                }
            }
            v488 = *(ptr_u *)&local_124[12];
            v489 = (uint32_t)(v488->f0x8_64 >> 57) & 1;
            *(uint8_t *)(v345 - 64) = local_ed;
            v490 = *(ptr_u *)&local_124[4];
            *(uint8_t *)v346 = v489;
            *(uint64_u *)(v345 - 48) = 0;
            *(uint32_u *)(v345 - 56) = 0;
            *(uint8_t *)v435 = 0;
            *(uint8_t *)v434 = 0;
            *(uint8_t *)(v345 - 40) = 0;
            *(uint8_t *)(v345 - 72) = 0;
            *(uint32_u *)(v345 - 80) = *(uint32_u *)&local_218[188];
            v491 = *(ptr_u *)&local_124[28];
            v21 = sub_144e93bd0(v490, v488, v491, local_3a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
            return v21;
        }
        v492 = *(uint8_t *)&local_eb[2] == 16;
        if (((*(uint32_u *)&local_124[36] > 2) | v492) != 0) {
            return (v426 & 0xffffffffffffff00) | v492;
        }
    L_b233:
        v493 = *(uint32_u *)local_124;
        v494 = *(uint64_u *)&local_124[4];
        v495 = *(uint64_u *)&local_124[12];
        *(uint8_t *)(v345 - 16) = 1;
        v21 = sub_1406a8870(v494, v495, v493, 3, __unset(stack_28));
        return v21;
    }
    v496 = local_ed;
    v491 = (struct s_144e93bd0_2 *)(*(uint64_u *)&local_218[16] + 8);
    v497 = *(uint32_u *)v491;
    *(uint32_u *)(v79 - 80) = v497 >> 16;
    *(uint8_t *)(v79 - 72) = (uint8_t)(v497 >> 12) & 0xf;
    v490 = *(ptr_u *)&local_124[4];
    v488 = *(ptr_u *)&local_124[12];
    *(uint8_t *)(v79 - 64) = v496;
    *(uint64_u *)(v79 - 48) = 0;
    *(uint32_u *)(v79 - 56) = 0;
    *(uint8_t *)(v79 - 16) = 0;
    *(uint8_t *)(v79 - 24) = 0;
    *(uint8_t *)(v79 - 32) = 0;
    *(uint8_t *)(v79 - 40) = 0;
    v21 = sub_144e93bd0(v490, v488, v491, local_3a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
    return v21;
}
