#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fa58c0.h"
#include "unsorted/140006000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140034db0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400882c0.h"
#include "unsorted/140096250.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14046a0c0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404f3710.h"
#include "unsorted/1406092e0.h"
#include "unsorted/14062ec80.h"
#include "unsorted/1406b0e10.h"
#include "unsorted/14072e590.h"
#include "unsorted/140d2c420.h"
#include "unsorted/140d2d510.h"
#include "unsorted/141336e70.h"
#include "unsorted/1414f6c50.h"
#include "unsorted/1414f8cf0.h"
#include "unsorted/1414f9100.h"
#include "unsorted/14153c180.h"
#include "unsorted/14165fa90.h"
#include "unsorted/14214f550.h"
#include "unsorted/14214f600.h"
#include "unsorted/14214f640.h"
#include "unsorted/14214f6f0.h"
#include "unsorted/142150720.h"
#include "unsorted/142150da0.h"
#include "unsorted/142151410.h"
#include "unsorted/142151430.h"
#include "unsorted/1421515d0.h"
#include "unsorted/144ce7370.h"
#include "unsorted/144daa460.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f340.h"
#include "unsorted/144e3f530.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450429a0.h"
#include "unsorted/14516d800.h"
#include "unsorted/14516d840.h"
#include "unsorted/14516f1c0.h"
#include "unsorted/1451b8980.h"
#include "unsorted/145233d50.h"
#include "unsorted/145260950.h"
#include "unsorted/14528da60.h"
#include "unsorted/145293910.h"
#include "unsorted/1452dd270.h"
#include "unsorted/1452ef4a0.h"
#include "unsorted/1452f95c0.h"
#include "unsorted/14531de20.h"
#include "unsorted/1453d8440.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/1453d8ff0.h"
#include "unsorted/1454baae0.h"
#include "unsorted/1455a7780.h"
#include "unsorted/1455a93d0.h"
#include "unsorted/1455da0a0.h"
#include "unsorted/145647140.h"

void sub_140fa58c0(struct s_140fa58c0_0 *a1, struct s_140fa58c0_1 *a2)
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
    int8_t v1;
    struct s_144ee2e80_0 *v2;
    void *v3, *v11, *v33, *v52, *v53, *v57, *v58, *v62, *v63, *v66, *v83, *v85, *v89, *v91, *v94, *v122,
        *v124, *v132, *v137, *v142, *v143, *v255, *v261, *v266, *v344, *v347, *v362, *v364, *v470, *v472,
        *v479, *v480;
    struct s_140fa58c0_32 *v4;
    struct s_140fa58c0_33 *v5;
    uint8_t v6, v7, v20, v48, v80, v116, v149, v150, v182, v184, v190, v193, v259, v271, v349, v376, v464,
        v465, v466, v467, v468;
    uint32_t v8, v21, v25, v27, v28, v29, v34, v39, v54, v59, v64, v86, v92, v129, v130, v131, v133, v134,
        v135, v136, v138, v139, v140, v141, v185, v186, v188, v254, v348, v365, v461, v462, v473, v481;
    uint16_t v9, v49, v55, v81, v103, v350, v351, v368, v397, v399;
    uint128_t v10, v15, v16, v17, v18, v36, v37, v60, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v87, v93, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110,
        v111, v117, v118, v119, v156, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v194, v208, v210, v213, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v229, v230, v231, v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v243,
        v257, v258, v262, v263, v265, v267, v268, v269, v270, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v294, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v345,
        v352, v353, v354, v355, v356, v357, v358, v359, v360, v366, v367, v369, v370, v371, v372, v373,
        v374, v375, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390,
        v391, v392, v393, v394, v395, v396, v398, v400, v401, v402, v403, v404, v405, v406, v407, v408,
        v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424,
        v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440,
        v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456,
        v457, v458, v482, v483, v484, v485, v486, v487, v488, v489, v490;
    struct s_144e2ac90_0 *v12;
    struct s_144e2abb0_3 *v13;
    uint64_t v14, v23, v24, v26, v30, v32, v40, v41, v43, v44, v45, v46, v47, v50, v79, v112, v113, v114,
        v115, v120, v121, v123, v125, v126, v144, v153, v155, v159, v161, v165, v166, v181, v187, v189,
        v191, v192, v200, v201, v202, v203, v228, v236, v253, v264, v293, v295, v346, v460, v463, v474,
        v477;
    bool v19, v22;
    struct s_144ce73d0_0 *v31;
    v256_t v35, v256;
    struct s_144f64b10_0 *v38;
    struct s_1453d8fb0_0 *v42, *v146;
    struct s_140fa58c0_44 *v51;
    struct s_140fa58c0_43 *v56;
    struct s_140fa58c0_42 *v61;
    struct s_140fa58c0_45 *v76;
    struct s_140fa58c0_46 *v77;
    struct s_144ce7440_0 *v78;
    struct s_140fa58c0_36 *v82, *v88;
    struct s_140fa58c0_38 *v84, *v90;
    int64_t v127, v145, v154, v160, v162, v195, v197, v206, v211, v245, v246, v250;
    struct s_1455a7780_2 *v128;
    struct s_140fa58c0_49 *v147;
    struct s_140fa58c0_50 *v148;
    struct s_140fa58c0_53 *v151, *v157;
    struct s_144f64640_0 *v152, *v158, *v164;
    struct s_140fa58c0_72 *v163;
    struct s_140fa58c0_51 *v167;
    struct s_140fa58c0_52 *v168;
    struct s_140fa58c0_54 *v183;
    struct s_140fa58c0_67 *v196;
    struct s_140fa58c0_69 *v198;
    struct s_140fa58c0_70 *v199;
    struct s_140fa58c0_55 *v204;
    struct s_140fa58c0_56 *v205;
    struct s_140fa58c0_57 *v207;
    struct s_140fa58c0_58 *v209;
    struct s_140fa58c0_59 *v212;
    struct s_140fa58c0_60 *v214;
    struct s_140fa58c0_61 *v244;
    struct s_140fa58c0_63 *v247;
    struct s_140fa58c0_64 *v248;
    struct s_140fa58c0_65 *v249;
    struct s_140fa58c0_66 *v251, *v361;
    struct s_140fa58c0_71 *v252, *v260;
    struct s_140fa58c0_73 *v363;
    struct s_145233d50_0 *v459;
    struct s_140fa58c0_79 *v469;
    struct s_140fa58c0_80 *v471;
    struct s_140fa58c0_81 *v475;
    struct s_140fa58c0_82 *v476;
    struct s_140fa58c0_84 *v478;
    uint8_t local_9408[32];
    uint8_t local_9388[14996];
    uint8_t local_58e8[15136];
    uint8_t local_1dc8[384];
    uint8_t local_1c48[32];
    uint8_t local_1c08[416];
    uint8_t local_1a68[32];
    uint8_t local_1a48[32];
    uint8_t local_1a28[32];
    uint8_t local_1a08[32];
    uint8_t local_19e8[32];
    uint8_t local_19c8[32];
    uint8_t local_19a8[128];
    uint8_t local_1928[32];
    uint8_t local_1908[32];
    uint8_t local_18e8[32];
    uint8_t local_18c8[32];
    uint8_t local_18a8[32];
    uint8_t local_1888[32];
    uint8_t local_1868[32];
    uint8_t local_dc8[1792];
    uint8_t local_6c8[818];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[48];
    uint8_t local_1e8[32];
    uint8_t local_1c0[24];
    uint8_t local_1a8[128];
    uint8_t local_128[48];
    uint8_t local_f8[16];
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
    __chkstk();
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
    v1 = a1->f0xa9d_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if (a1->f0x6b8_64 == 0) {
        return;
    }
    if (a1->f0x6c8_64 == 0) {
        return;
    }
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_140fa58c0_32 *)sub_144ee2e80(v2, v3, 0);
    v5 = (struct s_140fa58c0_33 *)sub_144ee2e80(v2, v3, 1);
    v6 = a1->f0xa98_8;
    if (v6 == 255) {
        v4->f0x164_32 = 0;
        v5->f0x164_32 = 0;
        *(uint32_u *)(sub_144ee2e80(v2, a1->f0x18_64, 2) + 416) = 0;
        *(uint32_u *)(sub_144ee2e80(v2, a1->f0x18_64, 3) + 416) = 0;
    } else {
        v7 = a1->f0xa9e_8;
        if ((v7 & 4) != 0) {
            sub_14165fa90(a1, a2->f0x18_64); return;
        }
        *(ptr_u *)&local_218[16] = v5;
        *(ptr_u *)&local_218[32] = v4;
        if (((v6 > 2) | ((v1 & 2) == 0)) != 0) {
            v8 = 0;
        } else if (a1->f0x70c_f32 > 0.0f || a1->f0x708_f32 > 0.0f) {
            v8 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v1 > -1) | (((int8_t)a1->f0x5fa_8 < 0) | ((v7 & 0x40) >> 6)));
        } else {
            v8 = 0;
        }
        v9 = a1->f0x890_16;
        sub_144e19210(a2->f0x0_64, a2->f0x8_64, v9, local_2c8);
        v10 = *(uint128_t *)&local_2c8[16];
        local_308 = v10;
        sub_14528da60(a1, a1->f0x6b8_64, &local_308);
        sub_1451b8980(a1, a1->f0x6b8_64);
        if ((a1->f0x5fd_8 & 8) != 0) {
            sub_144ce7370(a1, a2, a1->f0x704_32);
        }
        v11 = (void *)sub_1452f95c0(a1->f0x40_64);
        *(uint64_u *)local_1c0 = 0;
        v12 = *(ptr_u *)(VCALL(v11, 36)(v11)   + 168);
        v13 = (struct s_144e2abb0_3 *)VCALL(v11, 21)(v11);
        sub_144e2abb0(v12, local_1c0, *(uint64_u *)(a1->f0x6b8_64 + 8), v13);
        v14 = *(uint64_u *)a1->f0x6b8_64;
        sub_14516d800(local_58e8, VCALL(v11, 21)(v11), v14, local_1c0);
        sub_144f64ac0(local_58e8, v9, local_2a8);
        if (a1->f0xa8f_8 == 0) {
            v15 = *(uint128_t *)local_2a8;
            v16 = *(uint128_t *)local_2c8;
            v17 = v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v16) & v_fcmp_ole32x4(v16, v17)) & v_eq32x4(v17, v17)) == 0) {
                v18 = *(uint128_t *)&local_2a8[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v18, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) goto L_b190;
            }
        }
        *(uint64_u *)&local_1c0[8] = v9;
        *(uint32_u *)&local_9388[2184] = 0;
        *(uint32_u *)&local_9388[14992] = 0;
        *(v256_u *)local_9408 = v256(0, 0, 0, 0);
        v19 = a1->f0xa90_8 == 1;
        v20 = a1->f0xa91_8 == 1;
        if ((uint8_t)sub_142150720(a1) == 0) {
            sub_144e2aa90(local_9408);
        } else {
            v21 = a1->f0xa60_32;
            v22 = a1->f0xa64_8 == 0;
            v23 = (uint64_t)v21 << 4;
            *(uint64_u *)&local_218[24] = v23;
            __chkstk();
            v24 = (uint64_t)local_9408 - v23;
            *(uint64_u *)&local_1a8[64] = v24;
            *(uint64_u *)&local_128[40] = v21;
            v25 = v21 - v22;
            *(uint32_u *)&local_1a8[92] = v25;
            if (v21 == v22) {
                v26 = 0;
            } else {
                __chkstk();
                v24 = v24 - (uint64_t)v25 * 3520;
                v26 = v24;
            }
            *(ptr_u *)&local_128[32] = a2;
            v27 = *(uint32_u *)&local_1a8[92];
            v28 = *(uint32_u *)&local_128[40];
            *(uint32_u *)&local_1a8[88] = v8;
            if (v27 >= v28) {
                v29 = 0;
            } else {
                sub_144ce73c0(*(uint64_u *)&local_1a8[64], local_58e8, *(uint64_u *)&local_1c0[8]);
                v29 = 1;
            }
            *(ptr_u *)&local_1a8[96] = (void *)a1 + 2192;
            if (v27 != 0) {
                *(uint64_u *)&local_1a8[112] = v19 | v20;
                v30 = v26;
                v31 = (struct s_144ce73d0_0 *)(*(uint64_u *)&local_1a8[64] + (v29 << 4));
                v32 = v25;
                do {
                    if (v26 != 0) {
                        v33 = *(ptr_u *)(*(uint64_u *)&local_128[32] + 16);
                        v34 = *(uint8_t *)((void *)a1 + *(uint64_u *)&local_1a8[112] + 2710);
                        v35 = *(v256_u *)v33;
                        *(v256_u *)&local_1dc8[16] = *(v256_u *)(v33 + 16);
                        *(v256_u *)local_1dc8 = v35;
                        v36 = *(uint128_t *)(v33 + 48);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_1dc8[48] = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
                        *(uint32_u *)(v24 - 16) = v34;
                        sub_1455da0a0(v30, local_1dc8, *(uint64_u *)&local_1a8[96], (void *)a1 + 2304, __unset(stack_28));
                    }
                    sub_144ce73d0(v31, v30);
                    v30 = v30 + 3520;
                    v31 = (void *)v31 + 16;
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
            v38 = *(ptr_u *)&local_128[32];
            *(ptr_u *)&local_6c8[192] = v38;
            *(ptr_u *)&local_6c8[200] = local_58e8;
            *(uint64_u *)&local_6c8[312] = 0;
            *(uint16_u *)&local_6c8[816] = 0;
            *(uint128_u *)&local_6c8[744] = 0;
            *(uint128_u *)&local_6c8[756] = 0;
            sub_144f64ac0(v38, *(uint64_u *)&local_1c0[8], local_1a68);
            v39 = *(uint32_u *)&local_1a8[92];
            if (v39 != 0) {
                sub_1455a93d0(v26, local_58e8);
                if (v39 != 1) {
                    v40 = v26 + 3520;
                    v41 = (uint64_t)v25 - 1;
                    do {
                        sub_144ce73f0(v40, v26);
                        v40 = v40 + 3520;
                        v41 = v41 - 1;
                    } while (v41 != 0);
                }
            }
            v42 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
            *(uint64_u *)&local_6c8[320] = sub_1453d8fb0(v42, 4);
            v43 = sub_1453d8fb0(v42, 5);
            v44 = *(uint64_u *)&local_218[32];
            v45 = *(uint64_u *)&local_218[16];
            *(uint64_u *)&local_6c8[328] = v43;
            *(uint64_u *)&local_6c8[360] = v44;
            *(uint64_u *)&local_6c8[368] = v45;
            if (a1->f0xa60_32 != 0) {
                *(ptr_u *)&local_1a8[112] = (void *)a1 + 1680;
                v46 = 0;
                v47 = *(uint64_u *)&local_1a8[64];
                do {
                    v48 = *(uint8_t *)((void *)a1 + v46 + 2660);
                    v49 = *(uint16_u *)((void *)a1 + ((uint64_t)v48 << 1) + 2564);
                    if (v49 == 0xffff) {
                        *(v256_u *)(&local_1dc8[32] + ((uint32_t)v48 << 5)) = *(v256_u *)&g_14614f7a0;
                    } else {
                        sub_1450429a0(v48, *(uint64_u *)&local_128[32], v49, &local_1dc8[32] + ((uint32_t)v48 << 5));
                    }
                    if (v48 > 11 || !(((uint32_t)3074 >> ((uint32_t)v48 & 0x1f)) & 1)) goto continue_b55;
                    v50 = *(uint64_u *)(*(uint64_u *)&local_128[32] + 24);
                    sub_144e3f530(local_1a8, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), v50);
                    if (v48 == 11) {
                        v51 = *(ptr_u *)&local_1a8[8];
                        v52 = *(ptr_u *)local_1a8;
                        v53 = (void *)v51->f0x0_64;
                        v54 = v51->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v52, v53, v54, 0xa8219307, __unset(stack_28), __unset(stack_30)) == 0) {
                            v55 = a1->f0xa10_16;
                            if (v55 != 0xffff) {
                                sub_1450429a0(6, *(uint64_u *)&local_128[32], v55, local_1c48);
                            }
                        } else {
                            *(uint128_t *)local_1c48 = *(uint128_t *)local_128;
                            *(uint128_t *)&local_1c48[16] = 0;
                        }
                    } else if (v48 == 10) {
                        v56 = *(ptr_u *)&local_1a8[8];
                        v57 = *(ptr_u *)local_1a8;
                        v58 = (void *)v56->f0x0_64;
                        v59 = v56->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v57, v58, v59, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                            v60 = *(uint128_t *)local_128;
                            *(uint128_t *)&local_1dc8[352] = v_shuffle32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60, 0, 1, 2, 7);
                            *(uint128_t *)&local_1dc8[368] = 0;
                        }
                    } else if (v48 == 1) {
                        v61 = *(ptr_u *)&local_1a8[8];
                        v62 = *(ptr_u *)local_1a8;
                        v63 = (void *)v61->f0x0_64;
                        v64 = v61->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v62, v63, v64, 0xbd8d191d, __unset(stack_28), __unset(stack_30)) != 0) {
                            v65 = *(uint128_t *)*(uint64_u *)&local_1a8[112];
                            if ((v_fcmp_une32x4(v65, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v66 = *(ptr_u *)&local_1a8[112];
                                *(uint128_t *)v66 = *(uint128_t *)local_128;
                                v65 = *(uint128_t *)v66;
                            }
                            v67 = *(uint32_u *)&local_128[12];
                            v68 = *(uint32_u *)local_128;
                            v69 = *(uint32_u *)&local_128[4];
                            v70 = *(uint32_u *)&local_128[8];
                            v71 = v_shuffle32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65, 0, 1, 2, 7);
                            v72 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v73 = v_shuffle32x4(v72, v71, 0, 5, 2, 7);
                            v74 = v_shuffle32x4(v72, v71, 4, 1, 2, 7);
                            v75 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle64x2(v71, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v71))));
                            *(uint128_t *)&local_1dc8[64] = v_shuffle32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75, 0, 1, 2, 7);
                            *(uint128_t *)&local_1dc8[80] = 0;
                        }
                    }
                    sub_144e3f340(local_1a8);
                continue_b55:
                    *(uint64_u *)(local_9388 + ((uint64_t)v48 << 3) + 0x8d90) = v47;
                    v46 = v46 + 1;
                    v47 = v47 + 16;
                } while (v46 < a1->f0xa60_32);
            }
            v76 = *(ptr_u *)&local_128[32];
            if ((int8_t)a1->f0xa9d_8 >= 0 && (a1->f0x5fb_8 & 8) != 0) {
                v77 = (struct s_140fa58c0_46 *)sub_1450278b0(a1);
                if (v77 == NULL || v77->f0x150_8 == 1) {
                    sub_1404f3710(a1, local_1dc8, v76, local_58e8);
                }
            }
            sub_142150da0(a1, local_1dc8, v76);
            sub_1453d8440(a1, local_1dc8, local_58e8);
            v78 = *(ptr_u *)&local_1a8[64];
            if (*(uint64_u *)&local_128[40] != 0) {
                *(ptr_u *)&local_1a8[112] = (void *)a1 + 1696;
                v79 = 0;
                do {
                    v80 = *(uint8_t *)((void *)a1 + v79 + 2660);
                    v81 = *(uint16_u *)((void *)a1 + ((uint64_t)v80 << 1) + 2564);
                    if (v80 == 10) {
                        v82 = (struct s_140fa58c0_36 *)a1->f0x6b8_64;
                        v83 = (void *)v82->f0x0_64;
                        v84 = (struct s_140fa58c0_38 *)v82->f0x8_64;
                        v85 = (void *)v84->f0x0_64;
                        v86 = v84->f0x30_32;
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v83, v85, v86, 0x103ca38a, __unset(stack_28), __unset(stack_30)) == 0) goto L_b72;
                        v87 = *(uint128_t *)local_f8;
                    } else {
                        if (v80 != 1) goto L_b72;
                        v88 = (struct s_140fa58c0_36 *)a1->f0x6b8_64;
                        v89 = (void *)v88->f0x0_64;
                        v90 = (struct s_140fa58c0_38 *)v88->f0x8_64;
                        v91 = (void *)v90->f0x0_64;
                        v92 = v90->f0x30_32;
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v89, v91, v92, 0xbd8d191d, __unset(stack_28), __unset(stack_30)) == 0) goto L_b72;
                        v93 = *(uint128_t *)*(uint64_u *)&local_1a8[112];
                        if ((v_fcmp_une32x4(0, v93) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v94 = *(ptr_u *)&local_1a8[112];
                            *(uint128_t *)v94 = *(uint128_t *)local_f8;
                            v93 = *(uint128_t *)v94;
                        }
                        v95 = *(uint32_u *)&local_f8[12];
                        v96 = *(uint32_u *)local_f8;
                        v97 = *(uint32_u *)&local_f8[4];
                        v98 = *(uint32_u *)&local_f8[8];
                        v99 = v_shuffle32x4(v93 ^ u128(0x8000000080000000, 0x8000000080000000), v93, 0, 1, 2, 7);
                        v100 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v101 = v_shuffle32x4(v100, v99, 0, 5, 2, 7);
                        v102 = v_shuffle32x4(v100, v99, 4, 1, 2, 7);
                        v87 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle64x2(v99, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v99))));
                    }
                    *(uint128_t *)local_f8 = v_shuffle32x4(v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87, 0, 1, 2, 7);
                    goto L_b79;
                L_b72:
                    if (v81 == 0xffff) {
                        *(uint64_u *)local_f8 = 0;
                        *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
                    } else {
                        sub_145261160(v80, local_58e8, v81, local_f8);
                    }
                    if (v80 == 4) {
                        v103 = a1->f0xa08_16;
                        if (v103 == 0xffff) goto continue_b84;
                        sub_145261160(2, local_58e8, v103, local_1a8);
                        v104 = *(uint128_t *)&local_1dc8[96];
                        v105 = *(uint32_u *)&local_1a8[12];
                        v106 = *(uint32_u *)local_1a8;
                        v107 = *(uint32_u *)&local_1a8[4];
                        v108 = *(uint32_u *)&local_1a8[8];
                        v109 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_218 = *(uint128_t *)&local_1dc8[160];
                        v110 = v_shuffle32x4(v109, v104, 0, 5, 2, 7);
                        v111 = v_shuffle32x4(v109, v104, 4, 1, 2, 7);
                        local_228 = *(uint128_t *)local_f8;
                        local_238 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0)), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle64x2(v104, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v104))))));
                        v112 = (uint64_t)local_218;
                        v113 = (uint64_t)&local_228;
                        v114 = (uint64_t)&local_238;
                        v115 = v24 - 32;
                    } else {
                        if (v80 != 0) goto L_b79;
                        v116 = a1->f0x5f8_8;
                        if (v116 == 0) goto L_b79;
                        sub_145261160(v116, v76, *(uint16_u *)((void *)a1 + ((uint64_t)v116 << 1) + 2564), local_1a8);
                        v117 = *(uint128_t *)local_f8;
                        v118 = *(uint128_t *)&local_1dc8[32];
                        local_288 = *(uint128_t *)local_1a8;
                        local_278 = v117;
                        local_268 = v118;
                        v112 = (uint64_t)&local_268;
                        v113 = (uint64_t)&local_278;
                        v114 = (uint64_t)&local_288;
                        v115 = v24 - 32;
                    }
                    sub_144ce7440(v78, v112, v113, v114);
                    v24 = v115 + 32;
                    goto continue_b84;
                L_b79:
                    v119 = *(uint128_t *)(&local_1dc8[32] + ((uint32_t)v80 << 5));
                    local_258 = *(uint128_t *)local_f8;
                    local_248 = v119;
                    sub_14516f1c0(v78, &local_248, &local_258);
                    v120 = v24 - 32;
                    v24 = v120 + 32;
                continue_b84:
                    v79 = v79 + 1;
                    v78 = (void *)v78 + 16;
                } while (*(uint64_u *)&local_128[40] != v79);
                v121 = *(uint64_u *)&local_218[24];
                v122 = *(ptr_u *)&local_1a8[64];
                v123 = 0;
                do {
                    v124 = v122 + v123;
                    sub_1452ef4a0(*(uint64_u *)v124, *(uint8_t *)(v124 + 12));
                    v123 = v123 + 16;
                } while (v121 != v123);
            }
            if (a1->f0xa96_8 >= 4) {
                v125 = 1099;
                v126 = (uint64_t)local_dc8;
                for (;;) {
                    sub_144f64580(v76, *(uint16_u *)((void *)a1 + (v125 << 1)), v126);
                    if (v125 - 1095 < a1->f0xa96_8) {
                        v125 = v125 + 1;
                        v126 = v126 + 32;
                    } else {
                        break;
                    }
                }
            }
            v127 = *(uint64_u *)&local_1c0[8];
            v128 = *(ptr_u *)&local_1a8[96];
            if (*(uint8_t *)&local_1a8[88] != 0) {
                v129 = *(uint32_u *)&local_6c8[744];
                v130 = v129;
                while (v130 <= *(uint32_u *)&local_6c8[748]) {
                    sub_144daa460(v76, local_1a8, *(uint16_u *)((void *)v128 + ((uint64_t)v130 << 1)));
                    v131 = v130 + 1;
                    *(uint128_t *)(local_6c8 + ((uint64_t)(v130 - *(uint32_u *)&local_6c8[744]) << 4)) = *(uint128_t *)local_1a8;
                    v130 = v131;
                }
            }
            if ((a1->f0xa9e_8 & 1) != 0) {
                sub_1455a7780(a1->f0x6f8_64, v76, v128);
                v132 = (void *)a1 + ((uint64_t)a1->f0xa96_8 << 1);
                v133 = *(uint16_u *)(v132 + 2196);
                v134 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192);
                v135 = *(uint16_u *)(v132 + 2206);
                v136 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192);
                *(uint32_u *)local_1a8 = a1->f0x890_16;
                *(uint32_u *)&local_1a8[4] = v133;
                *(uint32_u *)&local_1a8[8] = v135;
                *(uint32_u *)&local_1a8[12] = v134;
                *(uint32_u *)&local_1a8[16] = v136;
                sub_14214f550(a1->f0x6f8_64, v76, local_1a8);
                v137 = (void *)a1 + ((uint64_t)a1->f0xa96_8 << 1);
                v138 = *(uint16_u *)(v137 + 2196);
                v139 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192);
                v140 = *(uint16_u *)(v137 + 2206);
                v141 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192);
                *(uint32_u *)local_128 = a1->f0x890_16;
                *(uint32_u *)&local_128[4] = v138;
                *(uint32_u *)&local_128[8] = v140;
                *(uint32_u *)&local_128[12] = v139;
                *(uint32_u *)&local_128[16] = v141;
                sub_14214f640(a1->f0x6f8_64, v76, local_128);
            }
            sub_144f64580(v76, *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 36), local_1a48);
            sub_144f64580(v76, *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 36), local_1a28);
            sub_144f64580(v76, a1->f0xa4c_16, local_1a08);
            sub_144f64580(v76, a1->f0xa4e_16, local_19e8);
            if ((a1->f0xa9d_8 & 2) != 0) {
                if ((a1->f0x5fc_8 & 0x20) != 0) {
                    v142 = (void *)a1 + 2596;
                } else {
                    v142 = (void *)v128 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1);
                }
                sub_144f64580(v76, *(uint16_u *)v142, local_388);
                if ((a1->f0x5fc_8 & 0x20) != 0) {
                    v143 = (void *)a1 + 2598;
                } else {
                    v143 = (void *)v128 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1);
                }
                v144 = (uint64_t)local_368;
                v145 = *(uint16_u *)v143;
            } else {
                v146 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
                v147 = (struct s_140fa58c0_49 *)sub_1453d8fb0(v146, 6);
                v148 = (struct s_140fa58c0_50 *)sub_1453d8fb0(v146, 7);
                sub_144f64580(v76, v147->f0x28_32, local_348);
                v144 = (uint64_t)local_328;
                v145 = v148->f0x28_32;
            }
            sub_144f64580(v76, v145, v144);
            if (a1->f0xa8f_8 == 1) {
                v149 = a1->f0xa82_8;
                v150 = a1->f0xa83_8;
                if (v149 == v150) {
                    v151 = *(ptr_u *)(local_9388 + ((uint64_t)v149 << 3) + 0x8d90);
                    v152 = (struct s_144f64640_0 *)v151->f0x0_64;
                    v153 = (__clobbered_rdx & 0xffffffffffffff00) | v151->f0xc_8;
                    v154 = v127;
                    v155 = (uint64_t)local_19c8;
                    sub_1454baae0(v152, v153, v154, v155);
                } else {
                    v156 = *(uint128_t *)&local_dc8[1776];
                    if ((v_fcmp_une32x4(v156, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v157 = *(ptr_u *)(local_9388 + ((uint64_t)v149 << 3) + 0x8d90);
                        v158 = (struct s_144f64640_0 *)v157->f0x0_64;
                        v159 = (__clobbered_rdx & 0xffffffffffffff00) | v157->f0xc_8;
                        v160 = v127;
                        v161 = (uint64_t)local_19c8;
                        sub_1454baae0(v158, v159, v160, v161);
                    } else {
                        v162 = (uint32_t)v127;
                        if ((v_fcmp_une32x4(v156, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v163 = *(ptr_u *)(local_9388 + ((uint64_t)v150 << 3) + 0x8d90);
                            v164 = (struct s_144f64640_0 *)v163->f0x0_64;
                            v165 = (__clobbered_rdx & 0xffffffffffffff00) | v163->f0xc_8;
                            v166 = (uint64_t)local_19c8;
                            sub_1454baae0(v164, v165, v162, v166);
                        } else {
                            v167 = *(ptr_u *)(local_9388 + ((uint64_t)v149 << 3) + 0x8d90);
                            sub_1454baae0(v167->f0x0_64, v167->f0xc_8, v162, local_1a8);
                            v168 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                            sub_1454baae0(v168->f0x0_64, v168->f0xc_8, v162, &local_1a8[32]);
                            v169 = *(uint128_t *)&local_1a8[16];
                            v170 = *(uint128_t *)&local_dc8[1776];
                            v171 = *(uint128_t *)local_1a8;
                            v172 = *(uint128_t *)&local_1a8[32];
                            v173 = v_fmuladd32x4(v170, v_fsub32x4(*(uint128_t *)&local_1a8[48], v169), v169);
                            v174 = v_fmul32x4(v171, v172);
                            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                            v176 = v_fmuladd32x4(v170, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)), 0), v172 ^ u128(0x8000000080000000, 0x8000000080000000), v172), v171), v171);
                            v177 = v_fmul32x4(v176, v176);
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                            v180 = rsqrtps(v179);
                            *(uint128_t *)local_19c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v176);
                            *(uint128_t *)&local_19c8[16] = v173;
                        }
                    }
                }
            }
            *(ptr_u *)&local_128[40] = a1;
            v181 = 0;
            v182 = 1;
            for (;;) {
                if (*(uint8_t *)((void *)a1 + v181 + 2704) != 1) goto continue_b119;
                v183 = *(ptr_u *)(local_9388 + (v181 << 3) + 0x8e00);
                v184 = a1->f0xa97_8;
                v185 = (uint32_t)(uint8_t)~v182 & 1;
                v186 = v183->f0x1c_32;
                v187 = v184 + (uint64_t)(v185 * 5);
                v188 = v187 - 10;
                v189 = (uint32_t)(v187 - 9);
                v190 = a1->f0xa83_8;
                v191 = (-v185 | 0xfffffffa) + v184;
                v192 = *(uint16_u *)((void *)a1 + (v181 << 1) + 2636);
                *(uint64_u *)&local_1a8[96] = v183->f0x20_32;
                v193 = a1->f0xa82_8;
                if (v193 != v190) {
                    v194 = *(uint128_t *)&local_dc8[1776];
                    if ((v_fcmp_une32x4(0, v194) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v195 = (v191 << 32) | v192;
                        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v194) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v196 = *(ptr_u *)(local_9388 + ((uint64_t)v190 << 3) + 0x8d90);
                            sub_1454baae0(v196->f0x0_64, v196->f0xc_8, v195, local_19a8 + (v181 << 5));
                            v197 = ((uint64_t)v188 << 32) | v186;
                            v198 = *(ptr_u *)(local_9388 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_128[40] + 2691) << 3) + 0x8d90);
                            sub_1452958e0(v198->f0x0_64, v198->f0xc_8, local_1a8, v197);
                            v199 = *(ptr_u *)&local_128[40];
                            v200 = v181 << 4;
                            *(uint128_t *)(local_19a8 + v200 + 64) = *(uint128_t *)local_1a8;
                            v201 = v199->f0xa83_8;
                            v202 = (uint64_t)local_1a8;
                            v203 = (uint64_t)local_19a8;
                            goto L_b117;
                        }
                        v204 = *(ptr_u *)(local_9388 + ((uint64_t)v193 << 3) + 0x8d90);
                        sub_1454baae0(v204->f0x0_64, v204->f0xc_8, v195, local_1a8);
                        v205 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1454baae0(v205->f0x0_64, v205->f0xc_8, v195, &local_1a8[32]);
                        v206 = ((uint64_t)v188 << 32) | v186;
                        v207 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa82_8 << 3) + 0x8d90);
                        sub_1452958e0(v207->f0x0_64, v207->f0xc_8, local_128, v206);
                        v208 = *(uint128_t *)local_128;
                        v209 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1452958e0(v209->f0x0_64, v209->f0xc_8, local_128, v206);
                        v210 = *(uint128_t *)local_128;
                        v211 = (v189 << 32) + *(uint64_u *)&local_1a8[96];
                        v212 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa82_8 << 3) + 0x8d90);
                        sub_1452958e0(v212->f0x0_64, v212->f0xc_8, local_128, v211);
                        v213 = *(uint128_t *)local_128;
                        v214 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1452958e0(v214->f0x0_64, v214->f0xc_8, local_128, v211);
                        v215 = *(uint128_t *)&local_1a8[16];
                        v216 = *(uint128_t *)&local_1a8[32];
                        v217 = *(uint128_t *)&local_dc8[1776];
                        v218 = *(uint128_t *)local_1a8;
                        v219 = *(uint128_t *)local_128;
                        v220 = v_fmuladd32x4(v217, v_fsub32x4(*(uint128_t *)&local_1a8[48], v215), v215);
                        v221 = v_fmul32x4(v218, v216);
                        v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                        v223 = v_fmuladd32x4(v217, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)), 0), v216 ^ u128(0x8000000080000000, 0x8000000080000000), v216), v218), v218);
                        v224 = v_fmul32x4(v223, v223);
                        v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                        v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                        v227 = rsqrtps(v226);
                        v228 = (uint64_t)local_19a8 + (v181 << 5);
                        *(uint128_t *)v228 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227), v223);
                        v229 = v_fmul32x4(v210, v208);
                        *(uint128_t *)(v228 + 16) = v220;
                        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                        v231 = v_fmuladd32x4(v217, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7)), 0), v210 ^ u128(0x8000000080000000, 0x8000000080000000), v210), v208), v208);
                        v232 = v_fmul32x4(v231, v231);
                        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                        v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                        v235 = rsqrtps(v234);
                        v236 = (uint64_t)local_19a8 + (v181 << 4);
                        *(uint128_t *)(v236 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v231);
                        v237 = v_fmul32x4(v213, v219);
                        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                        v239 = v_fmuladd32x4(v217, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7)), 0), v219 ^ u128(0x8000000080000000, 0x8000000080000000), v219), v213), v213);
                        v240 = v_fmul32x4(v239, v239);
                        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                        v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                        v243 = rsqrtps(v242);
                        *(uint128_t *)(v236 + 96) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), v239);
                        v76 = *(ptr_u *)&local_128[32];
                        goto continue_b119;
                    }
                }
                v244 = *(ptr_u *)(local_9388 + ((uint64_t)v193 << 3) + 0x8d90);
                v245 = (v191 << 32) | v192;
                sub_1454baae0(v244->f0x0_64, v244->f0xc_8, v245, local_19a8 + (v181 << 5));
                v246 = ((uint64_t)v188 << 32) | v186;
                v247 = *(ptr_u *)(local_9388 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_128[40] + 2690) << 3) + 0x8d90);
                sub_1452958e0(v247->f0x0_64, v247->f0xc_8, local_1a8, v246);
                v248 = *(ptr_u *)&local_128[40];
                v200 = v181 << 4;
                *(uint128_t *)(local_19a8 + v200 + 64) = *(uint128_t *)local_1a8;
                v201 = v248->f0xa82_8;
                v202 = (uint64_t)local_1a8;
                v203 = (uint64_t)local_19a8;
            L_b117:
                v249 = *(ptr_u *)(local_9388 + (v201 << 3) + 0x8d90);
                v250 = (v189 << 32) + *(uint64_u *)&local_1a8[96];
                sub_1452958e0(v249->f0x0_64, v249->f0xc_8, v202, v250);
                *(uint128_t *)(v203 + v200 + 96) = *(uint128_t *)local_1a8;
                a1 = *(ptr_u *)&local_128[40];
                v76 = *(ptr_u *)&local_128[32];
            continue_b119:
                if ((v182 & 1) != 0) {
                    v181 = 1;
                    v182 = 0;
                } else {
                    break;
                }
            }
            v251 = (struct s_140fa58c0_66 *)a1->f0x6c0_64;
            if (v251 == NULL) {
                v252 = (struct s_140fa58c0_71 *)a1->f0x6d0_64;
                if (v252 == NULL) {
                    *(ptr_u *)local_128 = (void *)sub_144ce7a20;
                    *(ptr_u *)&local_128[8] = (void *)sub_144ce7a20;
                    *(ptr_u *)&local_128[16] = (void *)sub_144ce7a30;
                    *(ptr_u *)&local_128[24] = (void *)sub_144ce7a30;
                    v253 = v24;
                } else {
                    *(ptr_u *)local_128 = (void *)sub_1452960f0;
                    *(ptr_u *)&local_128[8] = (void *)sub_14046a0c0;
                    *(ptr_u *)&local_128[16] = (void *)sub_140d2d510;
                    *(ptr_u *)&local_128[24] = (void *)sub_144ce7620;
                    v254 = v252->f0x7fc_32;
                    __chkstk();
                    v253 = v24 - 3520;
                    *(uint64_u *)&local_6c8[312] = v253;
                    v255 = (void *)v76->f0x10_64;
                    v256 = *(v256_u *)v255;
                    *(v256_u *)&local_1a8[16] = *(v256_u *)(v255 + 16);
                    *(v256_u *)local_1a8 = v256;
                    v257 = *(uint128_t *)(v255 + 48);
                    v258 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v257, v257, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v258, v258, 1, 3), 0x4200000042000000, v257);
                    *(uint32_u *)(v24 - 3536) = v254;
                    sub_1455da0a0(v253, local_1a8, (void *)v252 + 1936, (void *)v252 + 2048, __unset(stack_28));
                    sub_144ce7a10(*(uint64_u *)&local_6c8[312], a1->f0x6d0_64);
                    sub_1452ef4c0(*(uint64_u *)&local_6c8[312]);
                    v259 = a1->f0xa82_8;
                    v260 = (struct s_140fa58c0_71 *)a1->f0x6d0_64;
                    v261 = *(ptr_u *)&local_6c8[312];
                    v262 = *(uint128_t *)v261;
                    v263 = *(uint128_t *)(v261 + 16);
                    v264 = (uint32_t)v259 << 4;
                    v265 = *(uint128_t *)(local_9388 + v264 + 0x7780);
                    v266 = (void *)v260 + v264;
                    v267 = *(uint32_u *)(v266 + 1740);
                    v268 = *(uint32_u *)(v266 + 1728);
                    v269 = *(uint32_u *)(v266 + 1732);
                    v270 = *(uint32_u *)(v266 + 1736);
                    v271 = a1->f0xa83_8;
                    v272 = v_shuffle32x4(v263, v263, 2, 0, 5, 7);
                    v273 = v265 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v274 = v_shuffle32x4(v273, v265, 0, 5, 2, 7);
                    v275 = v_shuffle32x4(v273, v265, 4, 1, 2, 7);
                    v276 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0)), v_shuffle32x4(v275, v275, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v_shuffle64x2(v265, v273, 1, 2), v_fmuladd32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v_shuffle32x4(v274, v274, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v265))))));
                    v277 = v262 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v278 = v_shuffle32x4(v277, v262, 0, 5, 2, 7);
                    v279 = v_shuffle32x4(v278, v278, 3, 2, 5, 4);
                    v280 = v_shuffle64x2(v262, v277, 1, 2);
                    v281 = v_shuffle32x4(v277, v262, 4, 1, 2, 7);
                    v282 = v_shuffle32x4(v281, v281, 1, 0, 7, 6);
                    v283 = v_shuffle32x4(v276, v276, 3, 3, 7, 7);
                    v284 = (uint32_t)v276;
                    v285 = v_shuffle32x4(v276, v276, 1, 2, 4, 7);
                    v286 = v_fmuladd32x4(v282, v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_fmuladd32x4(v279, v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_fmul32x4(v283, v262))));
                    v287 = v_shuffle32x4(v263, v263, 1, 2, 4, 7);
                    v288 = v_fneg32x4(v_shuffle32x4(v276, v276, 2, 0, 5, 7));
                    v289 = v_fmuladd32x4(v288, v287, v_fmul32x4(v272, v285));
                    v290 = v_fadd32x4(v289, v289);
                    v291 = v_fadd32x4(v_fmuladd32x4(v290, v283, v263), v_fmuladd32x4(v288, v_shuffle32x4(v290, v290, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v290, v290, 2, 0, 5, 7), v285)));
                    if (v259 != v271) {
                        v292 = *(uint128_t *)&local_dc8[1776];
                        if ((v_fcmp_uge32x4(0, v292) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v293 = (uint32_t)v271 << 4;
                            *(uint128_t *)&local_1a8[96] = v291;
                            *(uint128_t *)&local_1a8[112] = v263;
                            v294 = *(uint128_t *)(local_1c08 + v293);
                            v295 = (uint64_t)v260 + 1728 + v293;
                            v296 = *(uint32_u *)(v295 + 12);
                            v297 = *(uint32_u *)(v295 + 8);
                            v298 = *(uint32_u *)v295;
                            v299 = *(uint32_u *)(v295 + 4);
                            v300 = v294 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&local_1c0[8] = v_shuffle32x4(v297, v297, 0, 0, 0, 0);
                            v301 = v_shuffle32x4(v300, v294, 0, 5, 2, 7);
                            v302 = v_shuffle32x4(v300, v294, 4, 1, 2, 7);
                            v303 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v302, v302, 1, 0, 7, 6)), *(uint128_u *)&local_1c0[8], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_shuffle64x2(v294, v300, 1, 2), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v301, v301, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v294))))));
                            v304 = v_shuffle32x4(v303, v303, 3, 3, 7, 7);
                            v305 = (uint32_t)v303;
                            *(uint128_t *)&local_1c0[8] = v304;
                            v306 = v_shuffle32x4(v303, v303, 1, 2, 4, 7);
                            v307 = v_shuffle32x4(v303, v303, 2, 0, 5, 7);
                            v308 = v_fmuladd32x4(v_fneg32x4(v307), v287, v_fmul32x4(v272, v306));
                            v309 = v_fmuladd32x4(v282, v_shuffle32x4(v303, v303, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v303, v303, 1, 1, 5, 5), v_fmuladd32x4(v279, v_shuffle32x4(v305, v305, 0, 0, 0, 0), v_fmul32x4(v304, v262))));
                            v310 = v_fadd32x4(v308, v308);
                            v311 = v_fmul32x4(v309, v286);
                            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                            v313 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7)), 0), v309 ^ u128(0x8000000080000000, 0x8000000080000000), v309);
                            *(uint128_t *)&local_1a8[64] = v313;
                            v314 = v_fmul32x4(v313, v286);
                            v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
                            v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
                            v317 = rcpps(v316);
                            v318 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v316), v316, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v319 = rsqrtps(v318);
                            v320 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v319, v319), v318), u128(0x3f0000003f000000, 0x3f0000003f000000)), v319, v319), v318) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v318);
                            v321 = v_fmul32x4(v320, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v316, v317, u128(0xbf800000bf800000, 0xbf800000bf800000))), v317, v317));
                            v322 = rcpps(v321);
                            v323 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v321 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v324 = v_select32x4(v323, v_fmuladd32x4(v_fmuladd32x4(v321, v322, u128(0xbf800000bf800000, 0xbf800000bf800000)), v322, v_fneg32x4(v322)), v321);
                            v325 = v_fmul32x4(v324, v324);
                            v326 = v_fmul32x4(v325, v325);
                            v327 = v316 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v328 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v326, v326), v324), v_fmuladd32x4(v325, v_fmuladd32x4(v325, v_fmuladd32x4(v325, v_fmuladd32x4(v325, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v325, v324), v_fmuladd32x4(v325, v_fmuladd32x4(v325, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v323 & ((v321 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v324)));
                            v329 = v320 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v330 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v316, v327), v_select32x4(v_fcmp_olt32x4(v329, v320), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v316, v327), v_fadd32x4(v328, v_select32x4(v_fcmp_olt32x4(v320, v329), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v328)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v292), v292, 0, 4, 1, 5));
                            v331 = v_fround_rne32x4(v_fmul32x4(v330, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v332 = v_fmuladd32x4(v331, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v330);
                            v333 = v_fmul32x4(v332, v332);
                            v334 = v_fmuladd32x4(v333, v_fmuladd32x4(v333, v_fmuladd32x4(v333, v_fmuladd32x4(v333, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v335 = rcpps(v320);
                            v336 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v320, v335, u128(0xbf800000bf800000, 0xbf800000bf800000))), v335, v335), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v331) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v332, v334), v_fmuladd32x4(v_fneg32x4(v332), v334, u128(0x8000000080000000, 0x8000000080000000))));
                            v337 = (uint32_t)v336;
                            v338 = v_fmuladd32x4(v_shuffle32x4(v336, v336, 1, 1, 5, 5), *(uint128_u *)&local_1a8[64], v_fmul32x4(v_shuffle32x4(v337, v337, 0, 0, 0, 0), v286));
                            v339 = v_fmul32x4(v338, v338);
                            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                            v342 = rsqrtps(v341);
                            v263 = *(uint128_t *)&local_1a8[112];
                            v286 = v_select32x4(v_fcmp_oeq32x4(v329, v320), v286, v_fmul32x4(v338, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v341), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342)));
                            v291 = v_fmuladd32x4(v_fneg32x4(v292), v_fadd32x4(v_fmuladd32x4(v307, v_shuffle32x4(v310, v310, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v310, v310, 2, 0, 5, 7), v306))), v_fmuladd32x4(v_fneg32x4(v310), *(uint128_u *)&local_1c0[8], v_fsub32x4(*(uint128_t *)&local_1a8[96], v263))), *(uint128_t *)&local_1a8[96]);
                        }
                    }
                    v343 = v_fcmp_ole32x4(v262, v_fadd32x4(v286, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v286, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v262) & v343) & v_eq32x4(v343, v343)) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v291, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v263) & v_fcmp_ole32x4(v263, v_fadd32x4(v291, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
                        *(uint128_t *)v261 = v286;
                        *(uint128_t *)(*(uint64_u *)&local_6c8[312] + 16) = v291;
                        sub_1452ef4c0(*(uint64_u *)&local_6c8[312]);
                    }
                    v344 = *(ptr_u *)&local_6c8[312];
                    *(v256_u *)local_1928 = *(v256_u *)(v344 + 1728);
                    *(v256_u *)local_18c8 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 10) << 5) + 1728);
                    *(v256_u *)local_18a8 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 5) << 5) + 1728);
                    *(v256_u *)local_1888 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 9) << 5) + 1728);
                    *(v256_u *)local_1868 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 4) << 5) + 1728);
                    *(v256_u *)local_1908 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 6) << 5) + 1728);
                    *(v256_u *)local_18e8 = *(v256_u *)(v344 + ((int64_t)(int32_t)(v254 - 1) << 5) + 1728);
                }
            } else {
                v345 = *(uint128_t *)&local_2c8[16];
                *(ptr_u *)local_128 = (void *)sub_145295920;
                *(ptr_u *)&local_128[8] = (void *)sub_145295d70;
                *(ptr_u *)&local_128[16] = (void *)sub_1414f9100;
                *(ptr_u *)&local_128[24] = (void *)sub_1414f8cf0;
                local_2f8 = v345;
                sub_14528da60(a1, v251, &local_2f8);
                sub_1451b8980(a1, a1->f0x6c0_64);
                v346 = *(uint64_u *)a1->f0x6c0_64;
                v347 = (void *)sub_1452f95c0(a1->f0x40_64);
                sub_14516d840(local_9408, VCALL(v347, 21)(v347), v346, local_1c0);
                *(ptr_u *)&local_6c8[312] = local_9408;
                sub_1453d8ff0(a1, local_1dc8);
                v348 = *(uint64_u *)&local_1c0[8];
                sub_144f64ac0(*(uint64_u *)&local_6c8[312], v348, local_1a8);
                v349 = a1->f0xa82_8;
                v350 = *(uint16_u *)((void *)a1 + ((uint64_t)v349 << 1) + 2564);
                if (v350 == 0xffff) {
                    *(uint64_u *)local_f8 = 0;
                    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
                } else {
                    sub_145261160(v349, *(uint64_u *)&local_6c8[312], v350, local_f8);
                    if (v349 == 4) {
                        v351 = a1->f0xa08_16;
                        if (v351 == 0xffff) goto L_140fa7a67;
                        sub_145261160(2, *(uint64_u *)&local_6c8[312], v351, local_1e8);
                        v352 = *(uint128_t *)local_f8;
                        v353 = *(uint32_u *)&local_1e8[12];
                        v354 = *(uint32_u *)local_1e8;
                        v355 = *(uint32_u *)&local_1e8[4];
                        v356 = *(uint32_u *)&local_1e8[8];
                        v357 = v352 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v358 = v_shuffle32x4(v357, v352, 0, 5, 2, 7);
                        v359 = v_shuffle32x4(v357, v352, 4, 1, 2, 7);
                        v360 = v_fmuladd32x4(v_shuffle32x4(v356, v356, 0, 0, 0, 0), v_shuffle32x4(v359, v359, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v_shuffle64x2(v352, v357, 1, 2), v_fmuladd32x4(v_shuffle32x4(v354, v354, 0, 0, 0, 0), v_shuffle32x4(v358, v358, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v352))));
                        *(uint128_t *)local_f8 = v360;
                        goto L_140fa7a67;
                    }
                }
                if ((v349 & 0xfe) == 10) {
                    v361 = (struct s_140fa58c0_66 *)a1->f0x6c0_64;
                    v362 = (void *)v361->f0x0_64;
                    v363 = (struct s_140fa58c0_73 *)v361->f0x8_64;
                    v364 = (void *)v363->f0x0_64;
                    v365 = v363->f0x30_32;
                    if (v349 != 11) {
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v362, v364, v365, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                            v366 = *(uint128_t *)local_f8;
                            v367 = v_shuffle32x4(v366 ^ u128(0x8000000080000000, 0x8000000080000000), v366, 0, 1, 2, 7);
                            *(uint128_t *)local_f8 = v367;
                        }
                    } else {
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v362, v364, v365, 0xa8219307, __unset(stack_28), __unset(stack_30)) == 0) {
                            v368 = a1->f0xa10_16;
                            if (v368 != 0xffff) {
                                sub_145261160(6, *(uint64_u *)&local_6c8[312], v368, local_f8);
                            }
                        }
                    }
                }
            L_140fa7a67:
                v369 = *(uint32_u *)&local_f8[12];
                v370 = *(uint32_u *)local_f8;
                v371 = *(uint32_u *)&local_f8[4];
                v372 = *(uint32_u *)&local_f8[8];
                v373 = *(uint128_t *)local_1a8;
                v374 = *(uint128_t *)&local_1a8[16];
                v375 = *(uint128_t *)(local_9388 + ((uint32_t)v349 << 4) + 0x7780);
                v376 = a1->f0xa83_8;
                v377 = v_shuffle32x4(v374, v374, 2, 0, 5, 7);
                v378 = v375 ^ u128(0x8000000080000000, 0x8000000080000000);
                v379 = v_shuffle32x4(v378, v375, 0, 5, 2, 7);
                v380 = v_shuffle32x4(v378, v375, 4, 1, 2, 7);
                v381 = v373 ^ u128(0x8000000080000000, 0x8000000080000000);
                v382 = v_shuffle64x2(v373, v381, 1, 2);
                v383 = v_shuffle32x4(v381, v373, 0, 5, 2, 7);
                v384 = v_shuffle32x4(v381, v373, 4, 1, 2, 7);
                v385 = v_shuffle32x4(v383, v383, 3, 2, 5, 4);
                v386 = v_shuffle32x4(v384, v384, 1, 0, 7, 6);
                v387 = v_shuffle32x4(v374, v374, 1, 2, 4, 7);
                v388 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0)), v_shuffle32x4(v380, v380, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v371, v371, 0, 0, 0, 0), v_shuffle64x2(v375, v378, 1, 2), v_fmuladd32x4(v_shuffle32x4(v370, v370, 0, 0, 0, 0), v_shuffle32x4(v379, v379, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), v375))))));
                v389 = v_shuffle32x4(v388, v388, 3, 3, 7, 7);
                v390 = (uint32_t)v388;
                v391 = v_shuffle32x4(v388, v388, 1, 2, 4, 7);
                v392 = v_fneg32x4(v_shuffle32x4(v388, v388, 2, 0, 5, 7));
                v393 = v_fmuladd32x4(v392, v387, v_fmul32x4(v377, v391));
                v394 = v_fadd32x4(v393, v393);
                v395 = v_fmuladd32x4(v386, v_shuffle32x4(v388, v388, 2, 2, 6, 6), v_fmuladd32x4(v382, v_shuffle32x4(v388, v388, 1, 1, 5, 5), v_fmuladd32x4(v385, v_shuffle32x4(v390, v390, 0, 0, 0, 0), v_fmul32x4(v373, v389))));
                v396 = v_fadd32x4(v_fmuladd32x4(v394, v389, v374), v_fmuladd32x4(v392, v_shuffle32x4(v394, v394, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v394, v394, 2, 0, 5, 7), v391)));
                if (a1->f0xa82_8 != v376) {
                    if ((v_fcmp_uge32x4(0, *(uint128_u *)&local_dc8[1776]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v397 = *(uint16_u *)((void *)a1 + ((uint64_t)v376 << 1) + 2564);
                        *(uint128_t *)&local_1a8[96] = v396;
                        if (v397 == 0xffff) {
                            v398 = u128(0x3f80000000000000, 0x0);
                            *(uint128_t *)local_f8 = v398;
                        } else {
                            sub_145261160(v376, *(uint64_u *)&local_6c8[312], v397, local_f8);
                            if (v376 == 4) {
                                v399 = a1->f0xa08_16;
                                if (v399 != 0xffff) {
                                    sub_145261160(2, *(uint64_u *)&local_6c8[312], v399, local_1e8);
                                    v400 = *(uint128_t *)local_f8;
                                    v401 = *(uint32_u *)&local_1e8[12];
                                    v402 = *(uint32_u *)local_1e8;
                                    v403 = *(uint32_u *)&local_1e8[4];
                                    v404 = *(uint32_u *)&local_1e8[8];
                                    v405 = v400 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v406 = v_shuffle32x4(v405, v400, 0, 5, 2, 7);
                                    v407 = v_shuffle32x4(v405, v400, 4, 1, 2, 7);
                                    v408 = v_fmuladd32x4(v_shuffle32x4(v404, v404, 0, 0, 0, 0), v_shuffle32x4(v407, v407, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v403, v403, 0, 0, 0, 0), v_shuffle64x2(v400, v405, 1, 2), v_fmuladd32x4(v_shuffle32x4(v402, v402, 0, 0, 0, 0), v_shuffle32x4(v406, v406, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v401, v401, 0, 0, 0, 0), v400))));
                                    *(uint128_t *)local_f8 = v408;
                                }
                            }
                        }
                        v409 = *(uint32_u *)&local_f8[12];
                        v410 = *(uint32_u *)local_f8;
                        v411 = *(uint32_u *)&local_f8[4];
                        v412 = *(uint32_u *)&local_f8[8];
                        v413 = *(uint128_t *)(local_1c08 + ((uint32_t)v376 << 4));
                        v414 = v413 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v415 = v_shuffle32x4(v414, v413, 0, 5, 2, 7);
                        v416 = v_shuffle32x4(v414, v413, 4, 1, 2, 7);
                        v417 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v412, v412, 0, 0, 0, 0)), v_shuffle32x4(v416, v416, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v411, v411, 0, 0, 0, 0), v_shuffle64x2(v413, v414, 1, 2), v_fmuladd32x4(v_shuffle32x4(v410, v410, 0, 0, 0, 0), v_shuffle32x4(v415, v415, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v409, v409, 0, 0, 0, 0), v413))))));
                        v418 = v_shuffle32x4(v417, v417, 3, 3, 7, 7);
                        v419 = (uint32_t)v417;
                        *(uint128_t *)&local_1a8[112] = v418;
                        v420 = v_shuffle32x4(v417, v417, 1, 2, 4, 7);
                        v421 = v_shuffle32x4(v417, v417, 2, 0, 5, 7);
                        v422 = v_fmuladd32x4(v_fneg32x4(v421), v387, v_fmul32x4(v377, v420));
                        v423 = v_fmuladd32x4(v386, v_shuffle32x4(v417, v417, 2, 2, 6, 6), v_fmuladd32x4(v382, v_shuffle32x4(v417, v417, 1, 1, 5, 5), v_fmuladd32x4(v385, v_shuffle32x4(v419, v419, 0, 0, 0, 0), v_fmul32x4(v373, v418))));
                        v424 = v_fadd32x4(v422, v422);
                        *(uint128_t *)&local_1a8[64] = v424;
                        v425 = v_fmul32x4(v395, v423);
                        v426 = v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7));
                        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v421, v_shuffle32x4(v424, v424, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v424, v424, 2, 0, 5, 7), v420)));
                        v427 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7)), 0), v423 ^ u128(0x8000000080000000, 0x8000000080000000), v423);
                        v428 = v_fmul32x4(v395, v427);
                        v429 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
                        v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
                        v431 = rcpps(v430);
                        v432 = v430 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v433 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v430), v430, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v434 = rsqrtps(v433);
                        v435 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v433) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v434, v434), v433), u128(0x3f0000003f000000, 0x3f0000003f000000)), v434, v434), v433);
                        v436 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v430, v431, u128(0xbf800000bf800000, 0xbf800000bf800000))), v431, v431), v435);
                        v437 = rcpps(v436);
                        v438 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v436 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v439 = v_select32x4(v438, v_fmuladd32x4(v_fmuladd32x4(v436, v437, u128(0xbf800000bf800000, 0xbf800000bf800000)), v437, v_fneg32x4(v437)), v436);
                        v440 = v_fmul32x4(v439, v439);
                        v441 = v_fmul32x4(v440, v440);
                        v442 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v441, v441), v439), v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v440, v439), v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v438 & ((v436 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v439)));
                        v443 = v435 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v444 = *(uint128_t *)&local_dc8[1776];
                        v445 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v444), v444, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v430, v432), v_select32x4(v_fcmp_olt32x4(v443, v435), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v430, v432), v_fadd32x4(v442, v_select32x4(v_fcmp_olt32x4(v435, v443), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v442)));
                        v446 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v445));
                        v447 = v_fmuladd32x4(v446, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v445);
                        v448 = v_fmul32x4(v447, v447);
                        v449 = v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v450 = rcpps(v435);
                        v451 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v446) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v449, v447), v_fmuladd32x4(v_fneg32x4(v447), v449, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v435, v450, u128(0xbf800000bf800000, 0xbf800000bf800000))), v450, v450));
                        v452 = (uint32_t)v451;
                        v453 = v_fmuladd32x4(v427, v_shuffle32x4(v451, v451, 1, 1, 5, 5), v_fmul32x4(v395, v_shuffle32x4(v452, v452, 0, 0, 0, 0)));
                        v454 = v_fmul32x4(v453, v453);
                        v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
                        v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 0, 2, 4, 6), v_shuffle32x4(v455, v455, 1, 3, 5, 7));
                        v457 = rsqrtps(v456);
                        v458 = *(uint128_t *)&local_1a8[96];
                        v395 = v_select32x4(v_fcmp_oeq32x4(v435, v443), v395, v_fmul32x4(v453, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v457, v457), v456), u128(0x3f0000003f000000, 0x3f0000003f000000)), v457, v457)));
                        v396 = v_fmuladd32x4(v_fneg32x4(v444), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_1a8[64]), *(uint128_u *)&local_1a8[112], v_fsub32x4(v458, v374)), *(uint128_u *)&local_218[32]), v458);
                    }
                }
                v459 = *(ptr_u *)&local_6c8[312];
                *(uint128_t *)local_1a8 = v395;
                *(uint128_t *)&local_1a8[16] = v396;
                sub_145233d50(v459, v348, local_1a8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], v348, local_1928);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 28), local_18c8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 28), local_18a8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 32), local_1888);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 32), local_1868);
                sub_144f64580(*(uint64_u *)&local_6c8[312], a1->f0xa4c_16, local_1908);
                sub_144f64580(*(uint64_u *)&local_6c8[312], a1->f0xa4e_16, local_18e8);
                v253 = v24;
            }
            v460 = v253 - 16;
            *(uint32_u *)v460 = *(uint32_u *)&local_6c8[744];
            sub_145293910(a1, local_1dc8, local_128, 3, __unset(stack_28));
            if ((a1->f0xa9e_8 & 1) != 0) {
                if ((v_fcmp_une32x4(0, *(uint128_u *)&local_dc8[1728]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_14214f600(a1->f0x6f8_64, v76, 3, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192));
                    sub_14214f6f0(a1->f0x6f8_64, v76, 3, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192));
                }
                if ((v_fcmp_une32x4(0, *(uint128_u *)&local_dc8[1744]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_14214f600(a1->f0x6f8_64, v76, 4, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192));
                    sub_14214f6f0(a1->f0x6f8_64, v76, 4, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192));
                }
            }
            v461 = *(uint32_u *)&local_6c8[744];
            *(uint32_u *)v460 = a1->f0xa96_8;
            sub_145293910(a1, local_1dc8, local_128, v461, __unset(stack_28));
            if ((a1->f0xa9e_8 & 8) != 0) {
                v462 = *(uint32_u *)&local_6c8[760];
                *(uint32_u *)v460 = v462 + 1;
                sub_1414f6c50(a1, local_1dc8, local_128, v462, __unset(stack_28));
            }
            if (*(uint8_t *)&local_1a8[88] != 0) {
                sub_14531de20(a1, local_1dc8, v76);
            }
            sub_1406b0e10(a1, local_1dc8, v76, local_58e8);
            sub_140037fc0(a1, local_1dc8, v76->f0x18_64, a1->f0x6b8_64);
            ((void (*)(FD_ANYARGS))sub_144ce7a50)(a1, local_1dc8, local_128,   &v463);
            v464 = a1->f0x5fd_8;
            if ((v464 & 1) == 0) {
                if ((v464 & 2) == 0) {
                } else {
                    sub_144ceb1a0(a1, v76->f0x18_64, (void *)a1 + 2160);
                }
            } else {
                sub_14153c180(a1, v76, a1->f0x704_32);
            }
            v465 = a1->f0x5fd_8;
            if ((v465 & 4) == 0) {
                v466 = v465;
            } else {
                sub_141336e70(a1, v76->f0x18_64, a1->f0x704_32);
                v466 = a1->f0x5fd_8;
            }
            if ((v466 & 0x10) != 0) {
                sub_142151410(a1->f0xa20_16, *(uint64_u *)&local_6c8[192], *(uint64_u *)&local_6c8[200], a1->f0x704_32);
                v466 = a1->f0x5fd_8;
            }
            if ((v466 & 0x20) != 0) {
                sub_142151410(a1->f0xa22_16, *(uint64_u *)&local_6c8[192], *(uint64_u *)&local_6c8[200], a1->f0x708_32);
            }
            if ((a1->f0xa9d_8 & 2) != 0) {
                sub_140d2c420(a1, local_1dc8, local_388, local_128);
            } else {
                sub_142151430(a1, local_1dc8, local_348);
            }
            if ((int8_t)a1->f0xa9d_8 > -1 || (a1->f0x5ff_8 & 8) != 0) {
                v467 = a1->f0x5fe_8;
                if ((v467 & 2) == 0) {
                    if (a1->f0x3a0_64 == 0) {
                        if ((int8_t)a1->f0x5fc_8 > -1) {
                            sub_144e2aa90(local_9408);
                            goto L_b190;
                        }
                        if ((a1->f0x5fb_8 & 8) != 0) {
                            sub_144e2aa90(local_9408);
                            goto L_b190;
                        }
                        local_2e8 = u128(0x3f80000000000000, 0x0);
                        sub_1452dd270(a1, v76, local_58e8, &local_2e8);
                    } else {
                        sub_145260950(a1, local_1dc8, v76, local_58e8);
                    }
                    sub_144e2aa90(local_9408);
                    goto L_b190;
                }
                v468 = v467;
            } else {
                v468 = a1->f0x5fe_8;
            }
            *(v256_u *)local_1e8 = *(v256_u *)&g_146724f10;
            if ((v468 & 1) != 0) {
                v469 = *(ptr_u *)(*(uint64_u *)&local_128[40] + 1720);
                v470 = (void *)v469->f0x0_64;
                v471 = (struct s_140fa58c0_80 *)v469->f0x8_64;
                v472 = (void *)v471->f0x0_64;
                v473 = v471->f0x30_32;
                v474 = v253 - 8;
                *(ptr_u *)v474 = &local_1e8[16];
                *(uint32_u *)v460 = 0;
                if ((uint8_t)sub_1401cfec0(v470, v472, v473, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                    v475 = *(ptr_u *)&local_128[32];
                    v476 = *(ptr_u *)&local_128[40];
                    local_2d8 = u128(0x3f80000000000000, 0x0);
                    v477 = v475->f0x18_64;
                    sub_144e3f530(local_1a8, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(v476->f0x6c8_64 + 56)), v477);
                    v478 = *(ptr_u *)&local_1a8[8];
                    v479 = *(ptr_u *)local_1a8;
                    v480 = (void *)v478->f0x0_64;
                    v481 = v478->f0x30_32;
                    *(ptr_u *)v474 = &local_2d8;
                    *(uint32_u *)v460 = 0;
                    sub_1401cfec0(v479, v480, v481, 0x103ca38a, __unset(stack_28), __unset(stack_30));
                    v482 = local_2d8;
                    v483 = *(uint32_u *)&local_1e8[28];
                    v484 = *(uint32_u *)&local_1e8[16];
                    v485 = *(uint32_u *)&local_1e8[20];
                    v486 = *(uint32_u *)&local_1e8[24];
                    v487 = v_shuffle32x4(v482 ^ u128(0x8000000080000000, 0x8000000080000000), v482, 0, 1, 2, 7);
                    v488 = v487 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v489 = v_shuffle32x4(v488, v487, 0, 5, 2, 7);
                    v490 = v_shuffle32x4(v488, v487, 4, 1, 2, 7);
                    *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v_shuffle32x4(v486, v486, 0, 0, 0, 0), v_shuffle32x4(v490, v490, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v485, v485, 0, 0, 0, 0), v_shuffle64x2(v487, v488, 1, 2), v_fmuladd32x4(v_shuffle32x4(v484, v484, 0, 0, 0, 0), v_shuffle32x4(v489, v489, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v483, v483, 0, 0, 0, 0), v487))));
                    sub_144e3f340(local_1a8);
                }
            }
            *(ptr_u *)v460 = local_1e8;
            sub_1421515d0(*(uint64_u *)&local_128[40], local_1dc8, *(uint64_u *)&local_128[32], local_58e8, __unset(stack_28));
            sub_144e2aa90(local_9408);
        }
    L_b190:
        sub_144e2aa90(local_58e8);
        sub_144e2aa90(local_1c0);
    }
    return;
}
