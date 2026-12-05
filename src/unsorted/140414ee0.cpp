#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140414ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066ad0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bd2d0.h"
#include "unsorted/140411110.h"
#include "unsorted/14052bfa0.h"
#include "unsorted/14077edd0.h"
#include "unsorted/1408007d0.h"
#include "unsorted/1408f5390.h"
#include "unsorted/1409e05d0.h"
#include "unsorted/1414f1030.h"
#include "unsorted/1420efb50.h"
#include "unsorted/144438c00.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e39140.h"
#include "unsorted/144e4ae10.h"
#include "unsorted/144fdb7f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450e6cc0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145258e30.h"
#include "unsorted/1453184d0.h"
#include "unsorted/1453c0d80.h"
#include "unsorted/1453c1460.h"
#include "unsorted/1453c1f60.h"
#include "unsorted/145560210.h"
#include "unsorted/145647140.h"

void sub_140414ee0(struct s_140414ee0_0 *a1, struct s_140414ee0_1 *a2, void *a3)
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
    uint8_t v1, v68;
    int32_t v2, v29;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v97, v98, v99, v100, v101, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v165, v166, v167, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v187, v188, v189, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v205, v206, v207, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v241, v242, v243, v244, v245,
        v246, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376,
        v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392,
        v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v412,
        v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428,
        v429, v430, v431, v432, v433, v434, v435, v436, v447, v448, v449, v450, v451, v452, v453, v454,
        v455, v456, v460, v461, v462, v463, v464, v465;
    v256_t v4, v5, v6, v13, v14, v15, v16, v17, v65, v66, v104, v108, v263, v289, v321, v325, v410;
    uint16_t v18, v437, v438;
    struct s_140414ee0_32 *v19;
    uint32_t v20, v21, v22, v36, v458, v459;
    void *v23, *v103, *v105, *v262, *v264, *v288, *v320, *v322, *v409, *v440, *v441, *v443, *v444, *v445,
        *v446;
    uint64_t v24, v25, v28, v30, v32, v67, v69, v81, v82, v83, v96, v102, v106, v107, v109, v110, v163,
        v164, v168, v182, v183, v184, v185, v186, v190, v204, v208, v222, v240, v247, v261, v265, v266,
        v287, v290, v323, v324, v326, v327, v408, v411, v442, v457;
    struct s_140414ee0_34 *v26;
    struct s_140414ee0_35 *v27;
    struct s_140414ee0_38 *v31;
    float v64, v439;
    struct s_1401bd2d0_1 *v162;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[144];
    uint8_t local_378[16];
    uint8_t local_368[82];
    uint8_t local_304[4];
    uint8_t local_300[104];
    uint8_t local_290[40];
    uint8_t local_268[144];
    uint8_t local_1d8[96];
    uint8_t local_178[64];
    uint8_t local_138[80];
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
    v1 = a2->f0x1e_8;
    if (v1 != 5) {
        v2 = *(uint32_u *)a3;
        if (((a2->f0x18_16 == 0) & (v2 > 0)) != 0) {
            return;
        }
        *(uint32_u *)&local_268[128] = 0xffffffff;
        if (v1 <= 12) {
            switch ((uint64_t)v1) {
            case 0: case 1:
                *(v256_u *)local_268 = *(v256_u *)(((char *)((void *)a2)) + 48);
                *(uint32_u *)&local_268[128] = 1;
                break;
            case 2:
                v3 = a2->f0x40_32;
                *(uint128_t *)local_268 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                *(uint128_t *)&local_268[16] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
                *(uint32_u *)&local_268[128] = 0;
                break;
            case 3:
                v4 = *(v256_u *)(((char *)((void *)a2)) + 176);
                v5 = *(v256_u *)(((char *)((void *)a2)) + 208);
                v6 = *(v256_u *)&a2->f0xf0_8;
                *(v256_u *)&local_268[96] = *(v256_u *)(((char *)((void *)a2)) + 272);
                *(v256_u *)&local_268[64] = v6;
                *(v256_u *)&local_268[32] = v5;
                *(v256_u *)local_268 = v4;
                *(uint32_u *)&local_268[128] = a2->f0x130_32;
                *(uint32_u *)&local_268[140] = a2->f0x13c_32;
                *(uint64_u *)&local_268[132] = a2->f0x134_64;
                break;
            case 4: case 6: case 7:
                v7 = *(uint128_t *)&a2->f0x40_32;
                v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v9 = *(uint128_t *)&a2->f0x50_32;
                v10 = v_fsub32x4(v7, v8);
                goto L_b17;
            case 5:
                break;
            case 8: case 9:
                v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v11 = (uint128_t)as_u32(f32_max_x86(a2->f0x50_f32, a2->f0x54_f32));
                v10 = v_fsub32x4(*(uint128_t *)&a2->f0x40_32, v8);
                v9 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                goto L_b17;
            case 10:
                v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v8 = *(uint128_t *)&a2->f0x60_32;
                v9 = *(uint128_t *)(((char *)((void *)a2)) + 160);
                v10 = v_fsub32x4(v12, v8);
                goto L_b17;
            case 11:
                v13 = *(v256_u *)(((char *)((void *)a2)) + 112);
                v14 = *(v256_u *)(((char *)((void *)a2)) + 144);
                *(v256_u *)&local_1d8[32] = v14;
                *(v256_u *)local_1d8 = v13;
                v15 = *(v256_u *)(((char *)((void *)a2)) + 176);
                v16 = *(v256_u *)(((char *)((void *)a2)) + 208);
                *(v256_u *)local_268 = v13;
                *(v256_u *)&local_268[32] = v14;
                *(v256_u *)&local_268[64] = v15;
                *(v256_u *)&local_268[96] = v16;
                *(uint32_u *)&local_268[128] = 8;
                break;
            case 12:
                v17 = *(v256_u *)(((char *)((void *)a2)) + 48);
                *(v256_u *)&local_268[32] = *(v256_u *)&a2->f0x50_32;
                *(v256_u *)local_268 = v17;
                *(uint128_t *)&local_268[64] = *(uint128_t *)(((char *)((void *)a2)) + 112);
                *(uint32_u *)&local_268[128] = 4;
                break;
            default:
                __unreachable();
            }
        }
    L_b18:
        v18 = a2->f0x1a_16;
        v19 = (struct s_140414ee0_32 *)a1->f0x10_64;
        if (v19 == NULL) {
            v20 = v18;
            v21 = v18;
            v22 = v2;
        } else {
            if (v19->f0x10_16 == 0) {
                v20 = v18;
                v21 = v18;
                v22 = v2;
                *(uint32_u *)a3 = v20 - v21 + v22;
                return;
            }
            *(ptr_u *)&local_290[32] = a3;
            *(uint32_u *)&local_178[52] = v18;
            *(ptr_u *)&local_178[56] = a1;
            *(ptr_u *)&local_300[16] = v19;
            *(ptr_u *)&local_300[24] = ((char *)((void *)a1)) + 32;
            v23 = ((char *)((void *)a2)) + 48;
            *(ptr_u *)&local_138[72] = v23;
            *(ptr_u *)&local_300[32] = ((char *)((void *)a2)) + 96;
            *(ptr_u *)&local_290[16] = ((char *)((void *)a2)) + 112;
            *(ptr_u *)&local_290[24] = ((char *)((void *)a2)) + 176;
            *(uint64_u *)&local_408[64] = 0;
            *(uint64_u *)&local_408[72] = 0x3d23d70a00000000;
            *(uint64_u *)&local_408[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_408[24] = 0xffffffffffffffff;
            *(uint32_u *)&local_178[48] = rcpss(rsqrtss(0x40000000));
            *(uint64_u *)&local_408[32] = 0x100000001;
            *(uint64_u *)&local_408[40] = 0x100000001;
            *(uint64_u *)&local_408[48] = 0x200000002;
            *(uint64_u *)&local_408[56] = 0x200000002;
            v24 = 0;
            v25 = (uint64_t)&local_458;
            do {
                v19->f0x26_16 = v24;
                v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(v19->f0x8_64 + (v24 << 3)) << 4))));
                if ((v26->f0xfb_8 & 2) == 0) goto continue_b72;
                local_458 = *(uint128_t *)(((char *)((void *)v26)) + 160);
                local_448 = *(uint128_t *)(((char *)((void *)v26)) + 144);
                if ((uint8_t)sub_144e39140(((struct s_1407800a0_0 *)(local_268)), &local_448, &local_458) == 0) goto continue_b72;
                if ((uint8_t)sub_144e4ae10(((struct s_142d7d580_59 *)(*(uint64_u *)&local_300[24])), v26, a1->f0x492_8) == 0 || (v26->f0x154_8 & 1) == 0) goto continue_b72;
                v27 = (struct s_140414ee0_35 *)v26->f0x48_64;
                if (v27 == NULL || v27->f0x30_8 != 2) goto continue_b72;
                v28 = ((uint64_t)(sub_14515d910(v27->f0x9c_32)));
                *(uint64_u *)&local_290[8] = v28;
                if (v28 == 0) goto continue_b72;
                v29 = *(uint32_u *)(*(uint64_u *)&local_290[8] + 148);
                *(uint64_u *)&local_300[8] = v29;
                if (v29 < 1) goto continue_b72;
                v30 = 0;
                do {
                    v31 = ((struct s_140414ee0_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_290[8] + 152) + (v30 << 3))));
                    if (v31->f0x11ae_16 == 0xffff) goto continue_b63;
                    v32 = v25 - 32;
                    sub_145560210(((struct s_1400f3720_0 *)(v31)), local_138, local_378);
                    v33 = *(uint128_t *)local_378;
                    v34 = *(uint32_u *)&local_378[4];
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = v31->f0x1294_32;
                    v37 = *(uint128_t *)&local_138[48];
                    local_438 = v35;
                    local_428 = v37;
                    if ((uint8_t)sub_144e39140(((struct s_1407800a0_0 *)(local_268)), &local_428, &local_438) == 0) goto continue_b63;
                    ((struct class_146209118 *)((struct class_146209118 *)local_1d8))->ctor_14();
                    *(ptr_u *)local_1d8 = (void *)&g_14667af70;
                    *(uint32_u *)&local_1d8[16] = 511;
                    *(uint64_u *)&local_1d8[20] = 0;
                    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)local_178 = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[8] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[32] = 0;
                    *(uint64_u *)&local_1d8[40] = 0x3d23d70a00000000;
                    *(uint32_u *)&local_1d8[60] = 1;
                    *(uint32_u *)&local_178[44] = v36;
                    v38 = *(uint128_t *)&local_408[16];
                    *(ptr_u *)local_1d8 = (void *)&g_14667c1b0;
                    *(uint8_t *)&local_1d8[16] = 9;
                    if (v38 == 0) {
                        *(uint32_u *)&local_1d8[44] = 0x3d23d70a;
                        v39 = *(uint128_t *)&local_1d8[32];
                    } else {
                        v39 = *(uint128_t *)&local_408[64];
                    }
                    *(uint64_u *)&local_1d8[48] = 0xbf800000bf800000;
                    *(uint32_u *)&local_1d8[56] = 0xbf800000;
                    *(uint128_t *)&local_1d8[32] = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39, 0, 1, 2, 7);
                    *(uint32_u *)&local_1d8[20] = *(uint32_u *)&local_178[48];
                    sub_1450e6ed0(1.0f, 2.0f, local_178);
                    *(uint32_u *)&local_178[12] = 0x40c90fdb;
                    VCALL(local_1d8, 12)(local_1d8, 0, 0xffffffff);
                    v40 = *(uint128_t *)&local_408[32];
                    v41 = v_sitof32x4(v40);
                    v42 = v40 & u128(0x100000001, 0x100000001);
                    v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v46 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                    v47 = v_select32x4(v_sub32x4(0, v42), v46, v45);
                    v48 = v_select32x4(v_eq32x4(v42, 0), v46, v45);
                    v49 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v50 = *(uint128_t *)&local_138[16];
                    v51 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[64], 0, 1, 2, 7);
                    v52 = v_select32x4(v_eq32x4(*(uint128_u *)&local_408[48] & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v53 = *(uint128_t *)local_138;
                    *(uint128_t *)&local_1d8[64] = v51;
                    *(uint128_t *)&local_178[16] = 0;
                    v54 = v_fmuladd32x4(v_fneg32x4(v53), v49, v_fmul32x4(v52, v50));
                    v55 = *(uint32_u *)&local_1d8[44];
                    v56 = v_fmuladd32x4(v50, v49, v_fmul32x4(v52, v53));
                    v57 = (uint32_t)v33;
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = v_fmin_x86_32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmin_x86_32x4(v35, v58)));
                    *(uint128_t *)local_138 = v56;
                    *(uint128_t *)&local_138[16] = v54;
                    if (v_fcmp_ole32x4(0, v59) == 0) {
                        *(uint32_u *)&local_1d8[44] = 0x3d23d70a;
                        v60 = *(uint128_t *)&local_1d8[32];
                    } else {
                        v60 = v_shuffle32x4(v59, *(uint128_u *)&local_1d8[32], 4, 5, 6, 3);
                    }
                    v61 = v_shuffle32x4(v35, v58, 0, 4, 1, 5);
                    v62 = v_fsub32x4(v51, v61);
                    *(uint64_u *)&local_1d8[48] = v62;
                    *(uint32_u *)&local_1d8[56] = (uint32_t)(v62 >> 64);
                    *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v_fadd32x4(v51, v61), v60, 0, 1, 2, 7);
                    v63 = v_fmul32x4(v33, v33);
                    v64 = as_f32((uint32_t)v33) + as_f32((uint32_t)v33);
                    *(uint32_u *)&local_1d8[20] = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))));
                    sub_1450e6ed0(v35, insert128(v33, as_u32(v64), 0, 32), local_178);
                    *(float_u *)&local_178[12] = v64 * (as_f32((uint32_t)v35) * as_f32((uint32_t)v35) * 3.1415927f);
                    *(uint32_u *)&local_1d8[92] = 0xffffffff;
                    *(uint32_u *)&local_1d8[76] = 0xffffffff;
                    sub_144e25b10(v26, ((struct s_1402c5990_0 *)(local_300)), v31->f0x11ae_16);
                    v65 = *(v256_u *)local_138;
                    v66 = *(v256_u *)&local_138[32];
                    v67 = *(uint64_u *)local_300;
                    *(uint16_u *)&local_368[80] = 0xffff;
                    *(v256_u *)&local_368[32] = v66;
                    *(v256_u *)local_368 = v65;
                    *(ptr_u *)&local_368[64] = v26;
                    *(uint64_u *)&local_368[72] = v67;
                    v68 = a2->f0x1e_8;
                    if (v68 > 12) goto continue_b63;
                    switch ((uint64_t)v68) {
                    case 0:
                        __chkstk();
                        *(v256_u *)v32 = *(v256_u *)*(uint64_u *)&local_138[72];
                        __chkstk();
                        v69 = v25 - 64;
                        v70 = *(uint128_t *)&local_138[48];
                        v71 = *(uint128_t *)&local_138[32];
                        v72 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v73 = v_fsub32x4(*(uint128_t *)(v25 - 16), v70);
                        v74 = v_shuffle32x4(v56, v71, 0, 4, 1, 5);
                        v75 = v_fsub32x4(*(uint128_t *)v32, v70);
                        v76 = v_shuffle32x4(v_shuffle32x4(v56, v71, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v77 = v_shuffle32x4(v74, v72, 0, 4, 1, 5);
                        v78 = v_shuffle32x4(v74, v72, 2, 6, 3, 7);
                        v79 = (uint32_t)v73;
                        v80 = (uint32_t)v75;
                        *(uint128_t *)v69 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v77)));
                        *(uint128_t *)(v25 - 48) = v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                        v81 = sub_144fdccd0(a2, ((void *)(v69)), ((struct class_14667c1b0 *)(local_1d8)), local_368);
                        v82 = v25 - 96;
                        goto L_b52;
                    case 1:
                        __chkstk();
                        *(v256_u *)v32 = *(v256_u *)*(uint64_u *)&local_138[72];
                        __chkstk();
                        v83 = v25 - 64;
                        v84 = *(uint128_t *)&local_138[48];
                        v85 = *(uint128_t *)&local_138[32];
                        v86 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v87 = v_fsub32x4(*(uint128_t *)(v25 - 16), v84);
                        v88 = v_shuffle32x4(v56, v85, 0, 4, 1, 5);
                        v89 = v_fsub32x4(*(uint128_t *)v32, v84);
                        v90 = v_shuffle32x4(v_shuffle32x4(v56, v85, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v91 = v_shuffle32x4(v88, v86, 0, 4, 1, 5);
                        v92 = v_shuffle32x4(v88, v86, 2, 6, 3, 7);
                        v93 = (uint32_t)v87;
                        v94 = (uint32_t)v89;
                        *(uint128_t *)v83 = v_fmuladd32x4(v90, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v91)));
                        *(uint128_t *)(v25 - 48) = v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                        v81 = sub_14443f000(a2, ((void *)(v83)), ((struct s_1419a6320_33 *)(local_1d8)), local_368);
                        v82 = v25 - 96;
                        goto L_b52;
                    case 2:
                        v95 = *(uint128_t *)v23;
                        __chkstk();
                        v96 = v25 - 16;
                        v97 = v_fsub32x4(v95, *(uint128_u *)&local_138[48]);
                        v98 = *(uint128_t *)&local_138[32];
                        v99 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v100 = v_shuffle32x4(v56, v98, 0, 4, 1, 5);
                        v101 = (uint32_t)v97;
                        *(uint128_t *)v96 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v56, v98, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v100, v99, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v99, 0, 4, 1, 5), v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                        v81 = sub_1409e0750(a2, ((void *)(v96)), ((struct s_1400535c0_34 *)(local_1d8)), local_368);
                        v82 = v25 - 48;
                        goto L_b52;
                    case 3:
                        __chkstk();
                        v102 = v25 - 272;
                        memcpy(((void *)(v102)), ((void *)(*(uint64_u *)&local_290[24])), 144);
                        v103 = *(ptr_u *)&local_138[72];
                        v104 = *(v256_u *)(((char *)(v103)) + 32);
                        v105 = *(ptr_u *)&local_290[16];
                        v106 = v25 - 128;
                        *(v256_u *)v106 = *(v256_u *)v103;
                        v107 = v25 - 96;
                        *(v256_u *)v107 = v104;
                        v108 = *(v256_u *)(((char *)(v105)) + 32);
                        v109 = v25 - 64;
                        *(v256_u *)v109 = *(v256_u *)v105;
                        *(v256_u *)v32 = v108;
                        __chkstk();
                        v110 = v25 - 544;
                        sub_1453c1f60(((struct s_1407800a0_0 *)(v102)), ((struct s_140096f50_198 *)(v110)), ((struct s_14029a420_1 *)(local_138)));
                        v111 = *(uint128_t *)v106;
                        v112 = *(uint128_t *)(v25 - 112);
                        v113 = *(uint128_t *)&local_138[32];
                        v114 = *(uint128_t *)v107;
                        v115 = *(uint128_t *)&local_138[48];
                        v116 = v_fsub32x4(*(uint128_t *)(v25 - 80), v115);
                        v117 = v_shuffle32x4(v_fmul32x4(v56, v111), 0, 0, 1, 2, 7);
                        v118 = v_shuffle32x4(v_fmul32x4(v54, v111), 0, 0, 1, 2, 7);
                        v119 = v_shuffle32x4(v_fmul32x4(v113, v111), 0, 0, 1, 2, 7);
                        v120 = v_shuffle32x4(v_fmul32x4(v56, v112), 0, 0, 1, 2, 7);
                        v121 = v_shuffle32x4(v_fmul32x4(v54, v112), 0, 0, 1, 2, 7);
                        v122 = v_shuffle32x4(v_fmul32x4(v113, v112), 0, 0, 1, 2, 7);
                        v123 = v_shuffle32x4(v_fmul32x4(v56, v114), 0, 0, 1, 2, 7);
                        v124 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
                        v125 = v_fadd32x4(v_shuffle32x4(v117, v118, 0, 2, 4, 6), v_shuffle32x4(v117, v118, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v122, v121, 0, 2, 4, 6), v_shuffle32x4(v122, v121, 1, 3, 5, 7));
                        v127 = v_fadd32x4(v_shuffle32x4(v120, v121, 0, 2, 4, 6), v_shuffle32x4(v120, v121, 1, 3, 5, 7));
                        v128 = v_shuffle32x4(v_fmul32x4(v54, v114), 0, 0, 1, 2, 7);
                        v129 = v_shuffle32x4(v_fmul32x4(v113, v114), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v128, 0, 2, 4, 6), v_shuffle32x4(v129, v128, 1, 3, 5, 7));
                        v131 = v_shuffle32x4(v_fmul32x4(v56, v116), 0, 0, 1, 2, 7);
                        *(uint128_t *)(v25 - 400) = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 384) = v_fadd32x4(v_shuffle32x4(v127, v126, 0, 2, 4, 6), v_shuffle32x4(v127, v126, 1, 3, 5, 7));
                        v132 = v_fadd32x4(v_shuffle32x4(v123, v128, 0, 2, 4, 6), v_shuffle32x4(v123, v128, 1, 3, 5, 7));
                        v133 = v_shuffle32x4(v_fmul32x4(v54, v116), 0, 0, 1, 2, 7);
                        v134 = v_shuffle32x4(v_fmul32x4(v116, v113), 0, 0, 1, 2, 7);
                        v135 = v_fadd32x4(v_shuffle32x4(v134, v133, 0, 2, 4, 6), v_shuffle32x4(v134, v133, 1, 3, 5, 7));
                        v136 = *(uint128_t *)(v25 - 16);
                        *(uint128_t *)(v25 - 368) = v_fadd32x4(v_shuffle32x4(v132, v130, 0, 2, 4, 6), v_shuffle32x4(v132, v130, 1, 3, 5, 7));
                        v137 = v_fadd32x4(v_shuffle32x4(v131, v133, 0, 2, 4, 6), v_shuffle32x4(v131, v133, 1, 3, 5, 7));
                        v138 = *(uint128_t *)v32;
                        v139 = v_fsub32x4(v136, v115);
                        v140 = *(uint128_t *)(v25 - 48);
                        *(uint128_t *)(v25 - 352) = v_fadd32x4(v_shuffle32x4(v137, v135, 0, 2, 4, 6), v_shuffle32x4(v137, v135, 1, 3, 5, 7));
                        v141 = *(uint128_t *)v109;
                        v142 = v_shuffle32x4(v_fmul32x4(v140, v113), 0, 0, 1, 2, 7);
                        v143 = v_shuffle32x4(v_fmul32x4(v56, v141), 0, 0, 1, 2, 7);
                        v144 = v_shuffle32x4(v_fmul32x4(v54, v141), 0, 0, 1, 2, 7);
                        v145 = v_shuffle32x4(v_fmul32x4(v141, v113), 0, 0, 1, 2, 7);
                        v146 = v_shuffle32x4(v_fmul32x4(v139, v113), 0, 0, 1, 2, 7);
                        v147 = v_fadd32x4(v_shuffle32x4(v145, v144, 0, 2, 4, 6), v_shuffle32x4(v145, v144, 1, 3, 5, 7));
                        v148 = v_fadd32x4(v_shuffle32x4(v143, v144, 0, 2, 4, 6), v_shuffle32x4(v143, v144, 1, 3, 5, 7));
                        v149 = v_shuffle32x4(v_fmul32x4(v54, v140), 0, 0, 1, 2, 7);
                        v150 = v_fadd32x4(v_shuffle32x4(v142, v149, 0, 2, 4, 6), v_shuffle32x4(v142, v149, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 336) = v_fadd32x4(v_shuffle32x4(v148, v147, 0, 2, 4, 6), v_shuffle32x4(v148, v147, 1, 3, 5, 7));
                        v151 = v_shuffle32x4(v_fmul32x4(v56, v140), 0, 0, 1, 2, 7);
                        v152 = v_fadd32x4(v_shuffle32x4(v151, v149, 0, 2, 4, 6), v_shuffle32x4(v151, v149, 1, 3, 5, 7));
                        v153 = v_shuffle32x4(v_fmul32x4(v54, v138), 0, 0, 1, 2, 7);
                        v154 = v_shuffle32x4(v_fmul32x4(v138, v113), 0, 0, 1, 2, 7);
                        v155 = v_fadd32x4(v_shuffle32x4(v154, v153, 0, 2, 4, 6), v_shuffle32x4(v154, v153, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 320) = v_fadd32x4(v_shuffle32x4(v152, v150, 0, 2, 4, 6), v_shuffle32x4(v152, v150, 1, 3, 5, 7));
                        v156 = v_shuffle32x4(v_fmul32x4(v56, v138), 0, 0, 1, 2, 7);
                        v157 = v_fadd32x4(v_shuffle32x4(v156, v153, 0, 2, 4, 6), v_shuffle32x4(v156, v153, 1, 3, 5, 7));
                        v158 = v_shuffle32x4(v_fmul32x4(v54, v139), 0, 0, 1, 2, 7);
                        v159 = v_fadd32x4(v_shuffle32x4(v146, v158, 0, 2, 4, 6), v_shuffle32x4(v146, v158, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 304) = v_fadd32x4(v_shuffle32x4(v157, v155, 0, 2, 4, 6), v_shuffle32x4(v157, v155, 1, 3, 5, 7));
                        v160 = v_shuffle32x4(v_fmul32x4(v56, v139), 0, 0, 1, 2, 7);
                        v161 = v_fadd32x4(v_shuffle32x4(v160, v158, 0, 2, 4, 6), v_shuffle32x4(v160, v158, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 288) = v_fadd32x4(v_shuffle32x4(v161, v159, 0, 2, 4, 6), v_shuffle32x4(v161, v159, 1, 3, 5, 7));
                        v162 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        a1 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        *(ptr_u *)(v25 - 552) = local_368;
                        *(ptr_u *)(v25 - 560) = local_1d8;
                        v81 = sub_1401bd2d0(((struct s_1401bd2d0_0 *)(a2)), v162, v110, v102, __unset(stack_28), __unset(stack_30));
                        v163 = v25 - 592;
                        break;
                    case 4:
                        __chkstk();
                        v164 = v25 - 64;
                        v165 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v164 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v166 = *(uint128_t *)v23;
                        v167 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v166, v167), v165);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v166, v167), v165);
                        __chkstk();
                        v168 = v25 - 128;
                        v169 = *(uint128_t *)&local_138[48];
                        v170 = *(uint128_t *)&local_138[32];
                        v171 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v172 = v_fsub32x4(*(uint128_t *)(v25 - 48), v169);
                        v173 = v_shuffle32x4(v56, v170, 0, 4, 1, 5);
                        v174 = v_fsub32x4(*(uint128_t *)v164, v169);
                        v175 = v_shuffle32x4(v_shuffle32x4(v56, v170, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v176 = v_shuffle32x4(v173, v171, 0, 4, 1, 5);
                        v177 = v_shuffle32x4(v173, v171, 2, 6, 3, 7);
                        v178 = (uint32_t)v172;
                        v179 = v_fmuladd32x4(v175, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v176, v_shuffle32x4(v178, v178, 0, 0, 0, 0))));
                        v180 = (uint32_t)v174;
                        v181 = v_fmuladd32x4(v175, v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v176)));
                        *(uint128_t *)v168 = v181;
                        *(uint128_t *)(v25 - 112) = v179;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v181, v179), v165);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v181, v179), v165);
                        v81 = sub_14052bfa0(a2, ((void *)(v168)), ((struct s_14052bfa0_2 *)(local_1d8)), local_368);
                        v82 = v25 - 160;
                        goto L_b52;
                    case 5:
                        v182 = ((uint64_t)a2->f0xcc_32 + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v183 = v25 - v182;
                        sub_1420efb50(a2, ((void *)(v183)));
                        v184 = ((uint64_t)a2->f0xcc_32 + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v185 = v183 - v184;
                        sub_1453c1460(a2, ((struct s_1407800a0_0 *)(v183)), ((struct s_140096f50_198 *)(v185)), ((struct s_14029a420_1 *)(local_138)));
                        a1 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        v81 = sub_1453c0d80(a2, ((void *)(v185)), ((struct class_14667bba0 *)(local_1d8)), ((struct s_1403a1c80_33 *)(local_368)));
                        v82 = v185 - 32;
                        goto L_b52;
                    case 6:
                        __chkstk();
                        v186 = v25 - 64;
                        v187 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v186 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v188 = *(uint128_t *)v23;
                        v189 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v188, v189), v187);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v188, v189), v187);
                        __chkstk();
                        v190 = v25 - 128;
                        v191 = *(uint128_t *)&local_138[48];
                        v192 = *(uint128_t *)&local_138[32];
                        v193 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v194 = v_fsub32x4(*(uint128_t *)(v25 - 48), v191);
                        v195 = v_shuffle32x4(v56, v192, 0, 4, 1, 5);
                        v196 = v_fsub32x4(*(uint128_t *)v186, v191);
                        v197 = v_shuffle32x4(v_shuffle32x4(v56, v192, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v198 = v_shuffle32x4(v195, v193, 0, 4, 1, 5);
                        v199 = v_shuffle32x4(v195, v193, 2, 6, 3, 7);
                        v200 = (uint32_t)v194;
                        v201 = v_fmuladd32x4(v197, v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_fmuladd32x4(v199, v_shuffle32x4(v194, v194, 1, 1, 5, 5), v_fmul32x4(v198, v_shuffle32x4(v200, v200, 0, 0, 0, 0))));
                        v202 = (uint32_t)v196;
                        v203 = v_fmuladd32x4(v197, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v199, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v198)));
                        *(uint128_t *)v190 = v203;
                        *(uint128_t *)(v25 - 112) = v201;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v203, v201), v187);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v203, v201), v187);
                        v81 = sub_144feca00(a2, ((void *)(v190)), ((struct s_14443dcb0_2 *)(local_1d8)), local_368);
                        v82 = v25 - 160;
                        goto L_b52;
                    case 7:
                        __chkstk();
                        v204 = v25 - 64;
                        v205 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v204 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v206 = *(uint128_t *)v23;
                        v207 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v206, v207), v205);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v206, v207), v205);
                        __chkstk();
                        v208 = v25 - 128;
                        v209 = *(uint128_t *)&local_138[48];
                        v210 = *(uint128_t *)&local_138[32];
                        v211 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v212 = v_fsub32x4(*(uint128_t *)(v25 - 48), v209);
                        v213 = v_shuffle32x4(v56, v210, 0, 4, 1, 5);
                        v214 = v_fsub32x4(*(uint128_t *)v204, v209);
                        v215 = v_shuffle32x4(v_shuffle32x4(v56, v210, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v216 = v_shuffle32x4(v213, v211, 0, 4, 1, 5);
                        v217 = v_shuffle32x4(v213, v211, 2, 6, 3, 7);
                        v218 = (uint32_t)v212;
                        v219 = v_fmuladd32x4(v215, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmul32x4(v216, v_shuffle32x4(v218, v218, 0, 0, 0, 0))));
                        v220 = (uint32_t)v214;
                        v221 = v_fmuladd32x4(v215, v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v216)));
                        *(uint128_t *)v208 = v221;
                        *(uint128_t *)(v25 - 112) = v219;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v221, v219), v205);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v221, v219), v205);
                        v81 = sub_14443dcb0(a2, ((void *)(v208)), ((struct s_14443dcb0_2 *)(local_1d8)), local_368);
                        v82 = v25 - 160;
                        goto L_b52;
                    case 8:
                        __chkstk();
                        v222 = v25 - 64;
                        v223 = a2->f0x54_32;
                        v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                        v225 = a2->f0x50_32;
                        v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
                        *(v256_u *)v222 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v227 = *(uint128_t *)v23;
                        v228 = *(uint128_t *)&a2->f0x40_32;
                        v229 = *(uint128_t *)&local_138[48];
                        v230 = *(uint128_t *)&local_138[32];
                        v231 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        *(uint128_t *)v32 = v_fmin_x86_32x4(v_fsub32x4(v227, v226), v_fsub32x4(v228, v224));
                        *(uint128_t *)(v25 - 16) = v_fmax_x86_32x4(v_fadd32x4(v227, v226), v_fadd32x4(v228, v224));
                        v232 = v_shuffle32x4(v56, v230, 0, 4, 1, 5);
                        v233 = v_shuffle32x4(v_shuffle32x4(v56, v230, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v234 = v_shuffle32x4(v232, v231, 0, 4, 1, 5);
                        v235 = v_shuffle32x4(v232, v231, 2, 6, 3, 7);
                        v236 = v_fsub32x4(*(uint128_t *)(v25 - 48), v229);
                        v237 = v_fsub32x4(*(uint128_t *)v222, v229);
                        v238 = (uint32_t)v236;
                        v239 = (uint32_t)v237;
                        *(uint128_t *)local_408 = v_fmuladd32x4(v233, v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_fmul32x4(v234, v_shuffle32x4(v238, v238, 0, 0, 0, 0))));
                        local_418 = v_fmuladd32x4(v233, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v234)));
                        *(ptr_u *)(v25 - 80) = local_368;
                        v81 = sub_1408007d0(a2, &local_418, local_408, ((struct class_14667bba0 *)(local_1d8)), __unset(stack_28));
                        v163 = v25 - 112;
                        break;
                    case 9:
                        __chkstk();
                        v240 = v25 - 64;
                        v241 = a2->f0x54_32;
                        v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
                        v243 = a2->f0x50_32;
                        v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
                        *(v256_u *)v240 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v245 = *(uint128_t *)v23;
                        v246 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fmin_x86_32x4(v_fsub32x4(v245, v244), v_fsub32x4(v246, v242));
                        *(uint128_t *)(v25 - 16) = v_fmax_x86_32x4(v_fadd32x4(v245, v244), v_fadd32x4(v246, v242));
                        __chkstk();
                        v247 = v25 - 128;
                        v248 = *(uint128_t *)&local_138[48];
                        v249 = *(uint128_t *)&local_138[32];
                        v250 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v251 = v_fsub32x4(*(uint128_t *)(v25 - 48), v248);
                        v252 = v_shuffle32x4(v56, v249, 0, 4, 1, 5);
                        v253 = v_fsub32x4(*(uint128_t *)v240, v248);
                        v254 = v_shuffle32x4(v_shuffle32x4(v56, v249, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v255 = v_shuffle32x4(v252, v250, 0, 4, 1, 5);
                        v256 = v_shuffle32x4(v252, v250, 2, 6, 3, 7);
                        v257 = (uint32_t)v251;
                        v258 = v_fmuladd32x4(v254, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_fmul32x4(v255, v_shuffle32x4(v257, v257, 0, 0, 0, 0))));
                        v259 = (uint32_t)v253;
                        v260 = v_fmuladd32x4(v254, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v255, v_shuffle32x4(v259, v259, 0, 0, 0, 0))));
                        *(uint128_t *)v247 = v260;
                        *(uint128_t *)(v25 - 112) = v258;
                        *(uint128_t *)(v25 - 96) = v_fmin_x86_32x4(v_fsub32x4(v260, v244), v_fsub32x4(v258, v242));
                        *(uint128_t *)(v25 - 80) = v_fmax_x86_32x4(v_fadd32x4(v260, v244), v_fadd32x4(v258, v242));
                        v81 = sub_14077ee10(a2, ((void *)(v247)), ((struct class_14667bba0 *)(local_1d8)), local_368);
                        v82 = v25 - 160;
                        goto L_b52;
                    case 10:
                        __chkstk();
                        v261 = v25 - 80;
                        v262 = *(ptr_u *)&local_138[72];
                        v263 = *(v256_u *)v262;
                        v264 = *(ptr_u *)&local_300[32];
                        v265 = v25 - 64;
                        *(v256_u *)v265 = *(v256_u *)(((char *)(v262)) + 16);
                        *(v256_u *)v261 = v263;
                        *(v256_u *)v32 = *(v256_u *)v264;
                        __chkstk();
                        v266 = v25 - 160;
                        v267 = *(uint128_t *)&local_138[48];
                        v268 = *(uint128_t *)&local_138[32];
                        v269 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v270 = *(uint32_u *)(v25 - 44);
                        v271 = v_fsub32x4(*(uint128_t *)(v25 - 16), v267);
                        v272 = v_shuffle32x4(v56, v268, 0, 4, 1, 5);
                        v273 = v_fsub32x4(*(uint128_t *)v32, v267);
                        v274 = v_shuffle32x4(v_shuffle32x4(v56, v268, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v275 = v_shuffle32x4(v272, v269, 0, 4, 1, 5);
                        v276 = v_shuffle32x4(v272, v269, 2, 6, 3, 7);
                        v277 = (uint32_t)v271;
                        v278 = (uint32_t)v273;
                        v279 = *(uint32_u *)(v25 - 40);
                        v280 = *(uint32_u *)(v25 - 72);
                        v281 = *(uint32_u *)v261;
                        *(uint128_t *)(v25 - 112) = v_fmuladd32x4(v274, v_shuffle32x4(v273, v273, 2, 2, 6, 6), v_fmuladd32x4(v276, v_shuffle32x4(v273, v273, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v275)));
                        v282 = *(uint32_u *)(v25 - 76);
                        *(uint128_t *)(v25 - 96) = v_fmuladd32x4(v274, v_shuffle32x4(v271, v271, 2, 2, 6, 6), v_fmuladd32x4(v276, v_shuffle32x4(v271, v271, 1, 1, 5, 5), v_fmul32x4(v275, v_shuffle32x4(v277, v277, 0, 0, 0, 0))));
                        v283 = *(uint32_u *)(v25 - 56);
                        v284 = *(uint32_u *)v265;
                        v285 = *(uint32_u *)(v25 - 60);
                        *(uint128_t *)v266 = v_fmuladd32x4(v274, v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmuladd32x4(v276, v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v275)));
                        v286 = *(uint32_u *)(v25 - 48);
                        *(uint128_t *)(v25 - 144) = v_fmuladd32x4(v274, v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_fmuladd32x4(v276, v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v275)));
                        *(uint128_t *)(v25 - 128) = v_fmuladd32x4(v274, v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_fmuladd32x4(v276, v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v275)));
                        v81 = sub_1414f1030(a2, ((void *)(v266)), ((uint64_t)(local_1d8)), local_368);
                        v82 = v25 - 192;
                        goto L_b52;
                    case 11:
                        __chkstk();
                        v287 = v25 - 256;
                        v288 = *(ptr_u *)&local_138[72];
                        v289 = *(v256_u *)v288;
                        v290 = v25 - 224;
                        *(v256_u *)v290 = *(v256_u *)(((char *)(v288)) + 32);
                        *(v256_u *)v287 = v289;
                        if (a2->f0xf0_8 != 0) {
                            v291 = *(uint128_t *)&a2->f0x50_32;
                            v292 = *(uint128_t *)&a2->f0x40_32;
                            v293 = *(uint128_t *)v23;
                            v294 = v_shuffle32x4(v292, v292, 2, 0, 5, 7);
                            v295 = v_shuffle32x4(v292, v292, 1, 2, 4, 7);
                            v296 = v_shuffle32x4(v293, v293, 1, 2, 4, 7);
                            v297 = v_shuffle32x4(v293, v293, 2, 0, 5, 7);
                            v298 = v_fmuladd32x4(v_fneg32x4(v295), v297, v_fmul32x4(v294, v296));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v291)) & 7) == 0) {
                                v291 = v298;
                            }
                            v299 = v_shuffle32x4(v291, v291, 1, 2, 4, 7);
                            v300 = v_shuffle32x4(v291, v291, 2, 0, 5, 7);
                            v301 = v_fmuladd32x4(v_fneg32x4(v300), v296, v_fmul32x4(v299, v297));
                            v302 = v_fmuladd32x4(v_fneg32x4(v299), v294, v_fmul32x4(v300, v295));
                            v303 = v_shuffle32x4(v_fmul32x4(v291, v298), 0, 0, 1, 2, 7);
                            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                            v305 = v_shuffle32x4(v302, v298, 0, 4, 1, 5);
                            v306 = a2->f0x60_32;
                            v307 = v_shuffle32x4(v301, 0, 0, 4, 1, 5);
                            v308 = v_shuffle32x4(v_shuffle32x4(v302, v298, 2, 6, 3, 7), v_shuffle32x4(v301, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v309 = v_shuffle32x4(v305, v307, 0, 4, 1, 5);
                            v310 = v_shuffle32x4(v305, v307, 2, 6, 3, 7);
                            v311 = a2->f0x64_32;
                            v312 = a2->f0x68_32;
                            v313 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                            v314 = rcpps(v313);
                            v315 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v314, v313, u128(0xbf800000bf800000, 0xbf800000bf800000))), v314, v314);
                            v316 = v_fmul32x4(v309, v315);
                            v317 = v_fmul32x4(v308, v315);
                            v318 = v_fmul32x4(v310, v315);
                            v319 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v308), v_shuffle32x4(v312, v312, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v310, v_shuffle32x4(v311, v311, 0, 0, 0, 0), v_fmul32x4(v309, v_shuffle32x4(v306, v306, 0, 0, 0, 0))))), v315);
                            *(uint128_t *)(v25 - 192) = v316;
                            *(uint128_t *)(v25 - 176) = v318;
                            *(uint128_t *)(v25 - 160) = v317;
                            *(uint128_t *)&local_300[88] = v316;
                            *(uint128_t *)&local_300[72] = v317;
                            *(uint128_t *)(v25 - 144) = v319;
                        } else {
                            *(v256_u *)(v25 - 160) = v256(0, 0, 0, 0);
                            *(v256_u *)(v25 - 192) = v256(0, 0, 0, 0);
                            *(uint128_t *)&local_300[88] = 0;
                            *(uint128_t *)&local_300[72] = 0;
                            v318 = 0;
                            v319 = 0;
                        }
                        v320 = *(ptr_u *)&local_290[16];
                        v321 = *(v256_u *)v320;
                        v322 = *(ptr_u *)&local_290[24];
                        v323 = v25 - 96;
                        *(v256_u *)v323 = *(v256_u *)(((char *)(v320)) + 32);
                        v324 = v25 - 128;
                        *(v256_u *)v324 = v321;
                        v325 = *(v256_u *)(((char *)(v322)) + 32);
                        v326 = v25 - 64;
                        *(v256_u *)v326 = *(v256_u *)v322;
                        *(v256_u *)v32 = v325;
                        __chkstk();
                        v327 = v25 - 512;
                        v328 = *(uint128_t *)v287;
                        v329 = *(uint128_t *)&local_138[32];
                        v330 = *(uint128_t *)(v25 - 240);
                        v331 = *(uint128_t *)v290;
                        v332 = *(uint128_t *)&local_138[48];
                        v333 = *(uint32_u *)&local_138[32];
                        v334 = v_shuffle32x4(v333, v333, 0, 0, 0, 0);
                        v335 = v_fsub32x4(*(uint128_t *)(v25 - 208), v332);
                        *(uint128_t *)&local_408[80] = v329;
                        *(uint128_t *)&local_408[128] = v334;
                        *(uint128_t *)&local_300[40] = v332;
                        v336 = (uint32_t)v54;
                        v337 = v_shuffle32x4(v336, v336, 0, 0, 0, 0);
                        v338 = v_shuffle32x4(v_fmul32x4(v56, v328), 0, 0, 1, 2, 7);
                        v339 = v_shuffle32x4(v_fmul32x4(v329, v328), 0, 0, 1, 2, 7);
                        v340 = v_shuffle32x4(v_fmul32x4(v54, v328), 0, 0, 1, 2, 7);
                        v341 = v_fadd32x4(v_shuffle32x4(v339, v340, 0, 2, 4, 6), v_shuffle32x4(v339, v340, 1, 3, 5, 7));
                        v342 = v_fadd32x4(v_shuffle32x4(v338, v340, 0, 2, 4, 6), v_shuffle32x4(v338, v340, 1, 3, 5, 7));
                        v343 = v_shuffle32x4(v_fmul32x4(v56, v330), 0, 0, 1, 2, 7);
                        v344 = v_shuffle32x4(v_fmul32x4(v56, v331), 0, 0, 1, 2, 7);
                        v345 = v_shuffle32x4(v_fmul32x4(v54, v330), 0, 0, 1, 2, 7);
                        v346 = v_shuffle32x4(v_fmul32x4(v330, v329), 0, 0, 1, 2, 7);
                        v347 = v_fadd32x4(v_shuffle32x4(v346, v345, 0, 2, 4, 6), v_shuffle32x4(v346, v345, 1, 3, 5, 7));
                        v348 = v_fadd32x4(v_shuffle32x4(v343, v345, 0, 2, 4, 6), v_shuffle32x4(v343, v345, 1, 3, 5, 7));
                        v349 = v_shuffle32x4(v_fmul32x4(v54, v335), 0, 0, 1, 2, 7);
                        v350 = v_shuffle32x4(v_fmul32x4(v54, v331), 0, 0, 1, 2, 7);
                        v351 = v_shuffle32x4(v_fmul32x4(v329, v331), 0, 0, 1, 2, 7);
                        v352 = (uint32_t)v56;
                        v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
                        *(uint128_t *)v327 = v_fadd32x4(v_shuffle32x4(v342, v341, 0, 2, 4, 6), v_shuffle32x4(v342, v341, 1, 3, 5, 7));
                        v354 = *(uint32_u *)&local_138[48];
                        v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
                        v356 = v_shuffle32x4(v_fmul32x4(v335, v329), 0, 0, 1, 2, 7);
                        v357 = v_shuffle32x4(v_fmul32x4(v56, v335), 0, 0, 1, 2, 7);
                        v358 = v_fadd32x4(v_shuffle32x4(v356, v349, 0, 2, 4, 6), v_shuffle32x4(v356, v349, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 496) = v_fadd32x4(v_shuffle32x4(v348, v347, 0, 2, 4, 6), v_shuffle32x4(v348, v347, 1, 3, 5, 7));
                        v359 = v_fadd32x4(v_shuffle32x4(v351, v350, 0, 2, 4, 6), v_shuffle32x4(v351, v350, 1, 3, 5, 7));
                        v360 = v_fadd32x4(v_shuffle32x4(v344, v350, 0, 2, 4, 6), v_shuffle32x4(v344, v350, 1, 3, 5, 7));
                        v361 = *(uint32_u *)&local_138[36];
                        v362 = v_shuffle32x4(v361, v361, 0, 0, 0, 0);
                        v363 = *(uint32_u *)&local_138[52];
                        v364 = v_shuffle32x4(v363, v363, 0, 0, 0, 0);
                        *(uint128_t *)&local_408[112] = v355;
                        *(uint128_t *)(v25 - 480) = v_fadd32x4(v_shuffle32x4(v360, v359, 0, 2, 4, 6), v_shuffle32x4(v360, v359, 1, 3, 5, 7));
                        v365 = v_fadd32x4(v_shuffle32x4(v357, v349, 0, 2, 4, 6), v_shuffle32x4(v357, v349, 1, 3, 5, 7));
                        v366 = *(uint128_t *)&local_300[88];
                        v367 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                        v368 = *(uint128_t *)&local_300[72];
                        *(uint128_t *)(v25 - 464) = v_fadd32x4(v_shuffle32x4(v365, v358, 0, 2, 4, 6), v_shuffle32x4(v365, v358, 1, 3, 5, 7));
                        v369 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
                        *(uint128_t *)&local_300[56] = v369;
                        v370 = *(uint32_u *)&local_138[40];
                        v371 = v_shuffle32x4(v370, v370, 0, 0, 0, 0);
                        v372 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                        v373 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                        *(uint128_t *)&local_408[96] = v371;
                        v374 = *(uint32_u *)&local_138[56];
                        v375 = v_shuffle32x4(v374, v374, 0, 0, 0, 0);
                        *(uint128_t *)(v25 - 448) = v_fmuladd32x4(v373, v368, v_fmuladd32x4(v369, v318, v_fmul32x4(v353, v366)));
                        *(uint128_t *)(v25 - 432) = v_fmuladd32x4(v372, v368, v_fmuladd32x4(v367, v318, v_fmul32x4(v366, v337)));
                        *(uint128_t *)(v25 - 416) = v_fmuladd32x4(v371, v368, v_fmuladd32x4(v362, v318, v_fmul32x4(v366, v334)));
                        v376 = *(uint128_t *)(v25 - 48);
                        v377 = *(uint128_t *)v324;
                        v378 = *(uint128_t *)v326;
                        *(uint128_t *)&local_300[88] = v375;
                        *(uint128_t *)(v25 - 400) = v_fmuladd32x4(v375, v368, v_fmuladd32x4(v364, v318, v_fmuladd32x4(v355, v366, v319)));
                        v379 = v_fmuladd32x4(v376, *(uint128_u *)&local_300[56], v_fmul32x4(v353, v378));
                        v380 = *(uint128_t *)&local_408[80];
                        v381 = *(uint128_t *)(v25 - 112);
                        v382 = *(uint128_t *)v32;
                        v383 = v_fmuladd32x4(v382, *(uint128_u *)&local_408[96], v_fmuladd32x4(v376, v362, v_fmul32x4(v378, *(uint128_u *)&local_408[128])));
                        v384 = *(uint128_t *)v323;
                        v385 = *(uint128_t *)(v25 - 80);
                        v386 = v_fmuladd32x4(v382, *(uint128_u *)&local_300[88], v_fmuladd32x4(v364, v376, v_fmuladd32x4(*(uint128_t *)&local_408[112], v378, *(uint128_u *)(v25 - 16))));
                        *(uint128_t *)&local_300[56] = v_fmul32x4(v381, v56);
                        v387 = v_fsub32x4(v385, *(uint128_u *)&local_300[40]);
                        v388 = v_shuffle32x4(v_fmul32x4(v377, v56), 0, 0, 1, 2, 7);
                        v389 = v_shuffle32x4(v_fmul32x4(v377, v54), 0, 0, 1, 2, 7);
                        v390 = v_shuffle32x4(v_fmul32x4(v377, v380), 0, 0, 1, 2, 7);
                        v391 = v_fadd32x4(v_shuffle32x4(v390, v389, 0, 2, 4, 6), v_shuffle32x4(v390, v389, 1, 3, 5, 7));
                        v392 = v_fadd32x4(v_shuffle32x4(v388, v389, 0, 2, 4, 6), v_shuffle32x4(v388, v389, 1, 3, 5, 7));
                        v393 = v_shuffle32x4(v_fmul32x4(v381, v380), 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_300[40] = v_fmul32x4(v56, v384);
                        v394 = v_shuffle32x4(v_fmul32x4(v381, v54), 0, 0, 1, 2, 7);
                        v395 = v_fadd32x4(v_shuffle32x4(v393, v394, 0, 2, 4, 6), v_shuffle32x4(v393, v394, 1, 3, 5, 7));
                        *(uint128_t *)&local_300[72] = v_fmul32x4(v54, v384);
                        v396 = v_shuffle32x4(0, *(uint128_u *)&local_300[56], 4, 5, 6, 3);
                        v397 = v_shuffle32x4(v_fmul32x4(v384, v380), 0, 0, 1, 2, 7);
                        v398 = v_fadd32x4(v_shuffle32x4(v396, v394, 0, 2, 4, 6), v_shuffle32x4(v396, v394, 1, 3, 5, 7));
                        v399 = v_shuffle32x4(0, *(uint128_u *)&local_300[40], 4, 5, 6, 3);
                        *(uint128_t *)(v25 - 384) = v_fadd32x4(v_shuffle32x4(v392, v391, 0, 2, 4, 6), v_shuffle32x4(v392, v391, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 368) = v_fadd32x4(v_shuffle32x4(v398, v395, 0, 2, 4, 6), v_shuffle32x4(v398, v395, 1, 3, 5, 7));
                        v400 = v_shuffle32x4(0, *(uint128_u *)&local_300[72], 4, 5, 6, 3);
                        v401 = v_fadd32x4(v_shuffle32x4(v397, v400, 0, 2, 4, 6), v_shuffle32x4(v397, v400, 1, 3, 5, 7));
                        v402 = v_fadd32x4(v_shuffle32x4(v399, v400, 0, 2, 4, 6), v_shuffle32x4(v399, v400, 1, 3, 5, 7));
                        v403 = v_shuffle32x4(v_fmul32x4(v387, v380), 0, 0, 1, 2, 7);
                        v404 = v_shuffle32x4(v_fmul32x4(v387, v54), 0, 0, 1, 2, 7);
                        v405 = v_fadd32x4(v_shuffle32x4(v403, v404, 0, 2, 4, 6), v_shuffle32x4(v403, v404, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 352) = v_fadd32x4(v_shuffle32x4(v402, v401, 0, 2, 4, 6), v_shuffle32x4(v402, v401, 1, 3, 5, 7));
                        v406 = v_shuffle32x4(v_fmul32x4(v387, v56), 0, 0, 1, 2, 7);
                        v407 = v_fadd32x4(v_shuffle32x4(v406, v404, 0, 2, 4, 6), v_shuffle32x4(v406, v404, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 336) = v_fadd32x4(v_shuffle32x4(v407, v405, 0, 2, 4, 6), v_shuffle32x4(v407, v405, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 320) = v_fmuladd32x4(v382, v373, v379);
                        *(uint128_t *)(v25 - 304) = v_fmuladd32x4(v382, v372, v_fmuladd32x4(v376, v367, v_fmul32x4(v378, v337)));
                        *(uint128_t *)(v25 - 288) = v383;
                        *(uint128_t *)(v25 - 272) = v386;
                        v81 = sub_1453199d0(a2, ((void *)(v327)), local_1d8, ((struct s_1403a1c80_33 *)(local_368)));
                        goto L_b53;
                    case 12:
                        __chkstk();
                        v408 = v25 - 64;
                        v409 = *(ptr_u *)&local_138[72];
                        v410 = *(v256_u *)v409;
                        *(v256_u *)v32 = *(v256_u *)(((char *)(v409)) + 32);
                        *(v256_u *)v408 = v410;
                        __chkstk();
                        v411 = v25 - 128;
                        v412 = *(uint128_t *)v408;
                        v413 = *(uint128_t *)&local_138[32];
                        v414 = *(uint128_t *)(v25 - 48);
                        v415 = *(uint128_t *)v32;
                        v416 = v_fsub32x4(*(uint128_t *)(v25 - 16), *(uint128_u *)&local_138[48]);
                        v417 = v_shuffle32x4(v_fmul32x4(v56, v412), 0, 0, 1, 2, 7);
                        v418 = v_shuffle32x4(v_fmul32x4(v54, v412), 0, 0, 1, 2, 7);
                        v419 = v_shuffle32x4(v_fmul32x4(v413, v412), 0, 0, 1, 2, 7);
                        v420 = v_shuffle32x4(v_fmul32x4(v56, v414), 0, 0, 1, 2, 7);
                        v421 = v_shuffle32x4(v_fmul32x4(v54, v414), 0, 0, 1, 2, 7);
                        v422 = v_shuffle32x4(v_fmul32x4(v413, v414), 0, 0, 1, 2, 7);
                        v423 = v_shuffle32x4(v_fmul32x4(v56, v415), 0, 0, 1, 2, 7);
                        v424 = v_shuffle32x4(v_fmul32x4(v54, v415), 0, 0, 1, 2, 7);
                        v425 = v_shuffle32x4(v_fmul32x4(v413, v415), 0, 0, 1, 2, 7);
                        v426 = v_fadd32x4(v_shuffle32x4(v419, v418, 0, 2, 4, 6), v_shuffle32x4(v419, v418, 1, 3, 5, 7));
                        v427 = v_fadd32x4(v_shuffle32x4(v417, v418, 0, 2, 4, 6), v_shuffle32x4(v417, v418, 1, 3, 5, 7));
                        v428 = v_shuffle32x4(v_fmul32x4(v56, v416), 0, 0, 1, 2, 7);
                        v429 = v_shuffle32x4(v_fmul32x4(v54, v416), 0, 0, 1, 2, 7);
                        v430 = v_shuffle32x4(v_fmul32x4(v416, v413), 0, 0, 1, 2, 7);
                        *(uint128_t *)v411 = v_fadd32x4(v_shuffle32x4(v427, v426, 0, 2, 4, 6), v_shuffle32x4(v427, v426, 1, 3, 5, 7));
                        v431 = v_fadd32x4(v_shuffle32x4(v422, v421, 0, 2, 4, 6), v_shuffle32x4(v422, v421, 1, 3, 5, 7));
                        v432 = v_fadd32x4(v_shuffle32x4(v420, v421, 0, 2, 4, 6), v_shuffle32x4(v420, v421, 1, 3, 5, 7));
                        v433 = v_fadd32x4(v_shuffle32x4(v423, v424, 0, 2, 4, 6), v_shuffle32x4(v423, v424, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 112) = v_fadd32x4(v_shuffle32x4(v432, v431, 0, 2, 4, 6), v_shuffle32x4(v432, v431, 1, 3, 5, 7));
                        v434 = v_fadd32x4(v_shuffle32x4(v425, v424, 0, 2, 4, 6), v_shuffle32x4(v425, v424, 1, 3, 5, 7));
                        v435 = v_fadd32x4(v_shuffle32x4(v428, v429, 0, 2, 4, 6), v_shuffle32x4(v428, v429, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 96) = v_fadd32x4(v_shuffle32x4(v433, v434, 0, 2, 4, 6), v_shuffle32x4(v433, v434, 1, 3, 5, 7));
                        v436 = v_fadd32x4(v_shuffle32x4(v430, v429, 0, 2, 4, 6), v_shuffle32x4(v430, v429, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_shuffle32x4(v435, v436, 0, 2, 4, 6), v_shuffle32x4(v435, v436, 1, 3, 5, 7));
                        v81 = sub_1408f5970(a2, ((void *)(v411)), ((struct s_14087fda0_41 *)(local_1d8)), local_368);
                        v82 = v25 - 160;
                        goto L_b52;
                    default:
                        __unreachable();
                    }
                    v327 = v163 + 48;
                    goto L_b53;
                L_b52:
                    v327 = v82 + 32;
                L_b53:
                    if ((uint8_t)v81 == 0) {
                        v25 = v327;
                        goto continue_b63;
                    }
                    v437 = a2->f0x18_16;
                    if (v437 == 0) {
                        *(uint32_u *)*(uint64_u *)&local_290[32] = 1;
                        return;
                    }
                    *(uint64_u *)local_290 = 0;
                    sub_145258e30(a2->f0x0_64, v437, local_290, local_304);
                    v438 = a2->f0x1a_16;
                    if (v438 == 0) {
                        v25 = v327;
                        goto continue_b63;
                    }
                    v439 = *(float_u *)&local_178[44];
                    v440 = *(ptr_u *)&g_14a9b33c0;
                    v441 = *(ptr_u *)local_290;
                    v442 = 0;
                    do {
                        v443 = ((char *)(v441)) + v442;
                        v444 = ((char *)(v443)) + 12;
                        v445 = ((char *)(v443)) + 28;
                        if ((*(uint32_u *)v444 & *(uint32_u *)v445) != -1) goto continue_b62;
                        if ((v31->f0x119a_8 & 0x20) != 0) {
                            v446 = ((char *)(v440)) + 664;
                        } else {
                            v447 = *(uint128_t *)&local_138[16];
                            v448 = *(uint128_t *)local_138;
                            v449 = *(uint128_t *)&local_138[32];
                            v450 = v_fsub32x4(*(uint128_t *)v443, *(uint128_u *)&local_138[48]);
                            v451 = v_shuffle32x4(v448, v449, 0, 4, 1, 5);
                            v452 = v_shuffle32x4(v447, 0, 0, 4, 1, 5);
                            v453 = (uint32_t)v450;
                            v454 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v448, v449, 2, 6, 3, 7), v_shuffle32x4(v447, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v450, v450, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v451, v452, 2, 6, 3, 7), v_shuffle32x4(v450, v450, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v451, v452, 0, 4, 1, 5), v_shuffle32x4(v453, v453, 0, 0, 0, 0))));
                            v455 = v_fmul32x4(v454, v454);
                            v456 = v_shuffle32x4(v455, v455, 0, 2, 4, 6);
                            if (!(v439 * v439 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7))))) {
                                v446 = ((char *)(v440)) + 536;
                            } else {
                                v446 = ((char *)(v440)) + 544;
                            }
                        }
                        v457 = *(uint64_u *)v446;
                        *(uint32_u *)v444 = (uint32_t)(v457 >> 32) | 8;
                        *(uint32_u *)v445 = v457;
                    continue_b62:
                        v442 = v442 + 64;
                    } while ((uint32_t)v438 << 6 != v442);
                    v25 = v327;
                continue_b63:
                    v30 = v30 + 1;
                } while (v30 != *(uint64_u *)&local_300[8]);
            continue_b72:
                v19 = ((struct s_140411110_33 *)(*(ptr_u *)&local_300[16]));
                v24 = v24 + 1;
            } while (v24 < v19->f0x10_16);
            a3 = *(ptr_u *)&local_290[32];
            v20 = a2->f0x1a_16;
            v21 = *(uint32_u *)&local_178[52];
            v22 = *(uint32_u *)a3;
        }
        *(uint32_u *)a3 = v20 - v21 + v22;
    } else if (a2->f0xe8_8 != 0) {
        v458 = 0;
        do {
            sub_140414ee0(a1, ((struct s_1400d0610_32 *)(a2->f0xc8_32 * v458 + a2->f0xc0_64)), a3);
            v459 = v458 + 1;
            v458 = v459;
        } while (v458 < a2->f0xe8_8);
    }
    return;
L_b17:
    *(uint128_t *)local_268 = v8;
    v460 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
    v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
    v463 = rsqrtps(v462);
    v464 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v463, v463), v462), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v463, v463);
    v465 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v462) & v_fmul32x4(v464, v462);
    *(uint128_t *)&local_268[16] = v_fcmp_une32x4(v465, 0) & v_fmul32x4(v464, v10);
    *(uint128_t *)&local_268[32] = v465;
    *(uint128_t *)&local_268[48] = v9;
    *(uint32_u *)&local_268[128] = 3;
    goto L_b18;
}
