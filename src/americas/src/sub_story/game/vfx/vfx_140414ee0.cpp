#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140414ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408007d0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/physics/physics_1420efb50.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_145258e30.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0d80.h"
#include "americas/src/sub_story/game/physics/physics_1453c1460.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/vfx/vfx_145560210.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
        v93, v94, v95, v97, v98, v99, v100, v101, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v166, v167, v168, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v188, v189, v190, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v208, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v242, v243, v244, v245, v246,
        v247, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v287, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v329,
        v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361,
        v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377,
        v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393,
        v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v413,
        v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429,
        v430, v431, v432, v433, v434, v435, v436, v437, v453, v454, v455, v456, v457, v458, v459, v460,
        v461, v462, v466, v467, v468, v469, v470, v471;
    v256_t v4, v5, v6, v13, v14, v15, v16, v17, v65, v66, v105, v109, v264, v290, v322, v326, v411;
    uint16_t v18, v438, v439;
    struct s_140414ee0_32 *v19;
    uint32_t v20, v21, v22, v36, v464, v465;
    void *v23, *v104, *v106, *v263, *v265, *v289, *v321, *v323, *v410, *v441, *v442, *v444, *v445, *v446,
        *v449, *v450, *v451, *v452;
    uint64_t v24, v25, v28, v30, v32, v67, v69, v81, v82, v83, v96, v102, v103, v107, v108, v110, v111,
        v163, v165, v169, v183, v184, v185, v186, v187, v191, v205, v209, v223, v241, v248, v262, v266,
        v267, v288, v291, v324, v325, v327, v328, v409, v412, v443, v448, v463;
    struct s_140414ee0_34 *v26;
    struct s_140414ee0_35 *v27;
    struct s_140414ee0_38 *v31;
    float v64, v440, v447;
    struct s_1401bd2d0_1 *v164;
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
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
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
                        v81 = v25 - 96;
                        v82 = sub_144fdccd0(a2, ((void *)(v69)), ((struct class_14667c1b0 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 1:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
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
                        v81 = v25 - 96;
                        v82 = sub_14443f000(a2, ((void *)(v83)), ((struct s_1419a6320_33 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 2:
                        v95 = *(uint128_t *)v23;
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v96 = v25 - 16;
                        v97 = v_fsub32x4(v95, *(uint128_u *)&local_138[48]);
                        v98 = *(uint128_t *)&local_138[32];
                        v99 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v100 = v_shuffle32x4(v56, v98, 0, 4, 1, 5);
                        v101 = (uint32_t)v97;
                        *(uint128_t *)v96 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v56, v98, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v100, v99, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v99, 0, 4, 1, 5), v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                        v81 = v25 - 48;
                        v82 = sub_1409e0750(a2, ((void *)(v96)), ((struct s_1400535c0_34 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 3:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v102 = v25 - 272;
                        v103 = v25 - 304;
                        memcpy(((void *)(v102)), ((void *)(*(uint64_u *)&local_290[24])), 144);
                        v104 = *(ptr_u *)&local_138[72];
                        v105 = *(v256_u *)(((char *)(v104)) + 32);
                        v106 = *(ptr_u *)&local_290[16];
                        v107 = v25 - 128;
                        *(v256_u *)v107 = *(v256_u *)v104;
                        v108 = v25 - 96;
                        *(v256_u *)v108 = v105;
                        v109 = *(v256_u *)(((char *)(v106)) + 32);
                        v110 = v25 - 64;
                        *(v256_u *)v110 = *(v256_u *)v106;
                        *(v256_u *)v32 = v109;
                        __chkstk();
                        v111 = v25 - 544;
                        sub_1453c1f60(((struct s_1407800a0_0 *)(v102)), ((struct s_140096f50_193 *)(v111)), ((struct s_14029a420_1 *)(local_138)));
                        v112 = *(uint128_t *)v107;
                        v113 = *(uint128_t *)(v25 - 112);
                        v114 = *(uint128_t *)&local_138[32];
                        v115 = *(uint128_t *)v108;
                        v116 = *(uint128_t *)&local_138[48];
                        v117 = v_fsub32x4(*(uint128_t *)(v25 - 80), v116);
                        v118 = v_shuffle32x4(v_fmul32x4(v56, v112), 0, 0, 1, 2, 7);
                        v119 = v_shuffle32x4(v_fmul32x4(v54, v112), 0, 0, 1, 2, 7);
                        v120 = v_shuffle32x4(v_fmul32x4(v114, v112), 0, 0, 1, 2, 7);
                        v121 = v_shuffle32x4(v_fmul32x4(v56, v113), 0, 0, 1, 2, 7);
                        v122 = v_shuffle32x4(v_fmul32x4(v54, v113), 0, 0, 1, 2, 7);
                        v123 = v_shuffle32x4(v_fmul32x4(v114, v113), 0, 0, 1, 2, 7);
                        v124 = v_shuffle32x4(v_fmul32x4(v56, v115), 0, 0, 1, 2, 7);
                        v125 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v118, v119, 0, 2, 4, 6), v_shuffle32x4(v118, v119, 1, 3, 5, 7));
                        v127 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
                        v128 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
                        v129 = v_shuffle32x4(v_fmul32x4(v54, v115), 0, 0, 1, 2, 7);
                        v130 = v_shuffle32x4(v_fmul32x4(v114, v115), 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
                        v132 = v_shuffle32x4(v_fmul32x4(v56, v117), 0, 0, 1, 2, 7);
                        *(uint128_t *)(v25 - 400) = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 384) = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
                        v133 = v_fadd32x4(v_shuffle32x4(v124, v129, 0, 2, 4, 6), v_shuffle32x4(v124, v129, 1, 3, 5, 7));
                        v134 = v_shuffle32x4(v_fmul32x4(v54, v117), 0, 0, 1, 2, 7);
                        v135 = v_shuffle32x4(v_fmul32x4(v117, v114), 0, 0, 1, 2, 7);
                        v136 = v_fadd32x4(v_shuffle32x4(v135, v134, 0, 2, 4, 6), v_shuffle32x4(v135, v134, 1, 3, 5, 7));
                        v137 = *(uint128_t *)(v25 - 16);
                        *(uint128_t *)(v25 - 368) = v_fadd32x4(v_shuffle32x4(v133, v131, 0, 2, 4, 6), v_shuffle32x4(v133, v131, 1, 3, 5, 7));
                        v138 = v_fadd32x4(v_shuffle32x4(v132, v134, 0, 2, 4, 6), v_shuffle32x4(v132, v134, 1, 3, 5, 7));
                        v139 = *(uint128_t *)v32;
                        v140 = v_fsub32x4(v137, v116);
                        v141 = *(uint128_t *)(v25 - 48);
                        *(uint128_t *)(v25 - 352) = v_fadd32x4(v_shuffle32x4(v138, v136, 0, 2, 4, 6), v_shuffle32x4(v138, v136, 1, 3, 5, 7));
                        v142 = *(uint128_t *)v110;
                        v143 = v_shuffle32x4(v_fmul32x4(v141, v114), 0, 0, 1, 2, 7);
                        v144 = v_shuffle32x4(v_fmul32x4(v56, v142), 0, 0, 1, 2, 7);
                        v145 = v_shuffle32x4(v_fmul32x4(v54, v142), 0, 0, 1, 2, 7);
                        v146 = v_shuffle32x4(v_fmul32x4(v142, v114), 0, 0, 1, 2, 7);
                        v147 = v_shuffle32x4(v_fmul32x4(v140, v114), 0, 0, 1, 2, 7);
                        v148 = v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7));
                        v149 = v_fadd32x4(v_shuffle32x4(v144, v145, 0, 2, 4, 6), v_shuffle32x4(v144, v145, 1, 3, 5, 7));
                        v150 = v_shuffle32x4(v_fmul32x4(v54, v141), 0, 0, 1, 2, 7);
                        v151 = v_fadd32x4(v_shuffle32x4(v143, v150, 0, 2, 4, 6), v_shuffle32x4(v143, v150, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 336) = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
                        v152 = v_shuffle32x4(v_fmul32x4(v56, v141), 0, 0, 1, 2, 7);
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v150, 0, 2, 4, 6), v_shuffle32x4(v152, v150, 1, 3, 5, 7));
                        v154 = v_shuffle32x4(v_fmul32x4(v54, v139), 0, 0, 1, 2, 7);
                        v155 = v_shuffle32x4(v_fmul32x4(v139, v114), 0, 0, 1, 2, 7);
                        v156 = v_fadd32x4(v_shuffle32x4(v155, v154, 0, 2, 4, 6), v_shuffle32x4(v155, v154, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 320) = v_fadd32x4(v_shuffle32x4(v153, v151, 0, 2, 4, 6), v_shuffle32x4(v153, v151, 1, 3, 5, 7));
                        v157 = v_shuffle32x4(v_fmul32x4(v56, v139), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v154, 0, 2, 4, 6), v_shuffle32x4(v157, v154, 1, 3, 5, 7));
                        v159 = v_shuffle32x4(v_fmul32x4(v54, v140), 0, 0, 1, 2, 7);
                        v160 = v_fadd32x4(v_shuffle32x4(v147, v159, 0, 2, 4, 6), v_shuffle32x4(v147, v159, 1, 3, 5, 7));
                        *(uint128_t *)v103 = v_fadd32x4(v_shuffle32x4(v158, v156, 0, 2, 4, 6), v_shuffle32x4(v158, v156, 1, 3, 5, 7));
                        v161 = v_shuffle32x4(v_fmul32x4(v56, v140), 0, 0, 1, 2, 7);
                        v162 = v_fadd32x4(v_shuffle32x4(v161, v159, 0, 2, 4, 6), v_shuffle32x4(v161, v159, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 288) = v_fadd32x4(v_shuffle32x4(v162, v160, 0, 2, 4, 6), v_shuffle32x4(v162, v160, 1, 3, 5, 7));
                        v163 = v25 - 592;
                        v164 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        a1 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        *(ptr_u *)(v25 - 552) = local_368;
                        *(ptr_u *)(v25 - 560) = local_1d8;
                        v82 = sub_1401bd2d0(((struct s_1401bd2d0_0 *)(a2)), v164, v111, v102, __unset(stack_28), __unset(stack_30));
                        break;
                    case 4:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v165 = v25 - 64;
                        v166 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v165 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v167 = *(uint128_t *)v23;
                        v168 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v167, v168), v166);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v167, v168), v166);
                        __chkstk();
                        v169 = v25 - 128;
                        v170 = *(uint128_t *)&local_138[48];
                        v171 = *(uint128_t *)&local_138[32];
                        v172 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v173 = v_fsub32x4(*(uint128_t *)(v25 - 48), v170);
                        v174 = v_shuffle32x4(v56, v171, 0, 4, 1, 5);
                        v175 = v_fsub32x4(*(uint128_t *)v165, v170);
                        v176 = v_shuffle32x4(v_shuffle32x4(v56, v171, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v177 = v_shuffle32x4(v174, v172, 0, 4, 1, 5);
                        v178 = v_shuffle32x4(v174, v172, 2, 6, 3, 7);
                        v179 = (uint32_t)v173;
                        v180 = v_fmuladd32x4(v176, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
                        v181 = (uint32_t)v175;
                        v182 = v_fmuladd32x4(v176, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v177)));
                        *(uint128_t *)v169 = v182;
                        *(uint128_t *)(v25 - 112) = v180;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v182, v180), v166);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v182, v180), v166);
                        v81 = v25 - 160;
                        v82 = sub_14052bfa0(a2, ((void *)(v169)), ((struct s_14052bfa0_2 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 5:
                        v183 = ((uint64_t)a2->f0xcc_32 + 15) & 0xfffffffffffffff0;
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v184 = v25 - v183;
                        sub_1420efb50(a2, ((void *)(v184)));
                        v185 = ((uint64_t)a2->f0xcc_32 + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v186 = v184 - v185;
                        v81 = v186 - 32;
                        sub_1453c1460(a2, ((struct s_1407800a0_0 *)(v184)), ((struct s_140096f50_193 *)(v186)), ((struct s_14029a420_1 *)(local_138)));
                        a1 = ((struct s_140095710_0 *)(*(ptr_u *)&local_178[56]));
                        v82 = sub_1453c0d80(a2, ((void *)(v186)), ((struct class_14667bba0 *)(local_1d8)), ((struct s_1403a1c80_33 *)(local_368)));
                        goto L_b52;
                    case 6:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v187 = v25 - 64;
                        v188 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v187 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v189 = *(uint128_t *)v23;
                        v190 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v189, v190), v188);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v189, v190), v188);
                        __chkstk();
                        v191 = v25 - 128;
                        v192 = *(uint128_t *)&local_138[48];
                        v193 = *(uint128_t *)&local_138[32];
                        v194 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v195 = v_fsub32x4(*(uint128_t *)(v25 - 48), v192);
                        v196 = v_shuffle32x4(v56, v193, 0, 4, 1, 5);
                        v197 = v_fsub32x4(*(uint128_t *)v187, v192);
                        v198 = v_shuffle32x4(v_shuffle32x4(v56, v193, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v199 = v_shuffle32x4(v196, v194, 0, 4, 1, 5);
                        v200 = v_shuffle32x4(v196, v194, 2, 6, 3, 7);
                        v201 = (uint32_t)v195;
                        v202 = v_fmuladd32x4(v198, v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_fmul32x4(v199, v_shuffle32x4(v201, v201, 0, 0, 0, 0))));
                        v203 = (uint32_t)v197;
                        v204 = v_fmuladd32x4(v198, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v199)));
                        *(uint128_t *)v191 = v204;
                        *(uint128_t *)(v25 - 112) = v202;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v204, v202), v188);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v204, v202), v188);
                        v81 = v25 - 160;
                        v82 = sub_144feca00(a2, ((void *)(v191)), ((struct s_14443dcb0_2 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 7:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v205 = v25 - 64;
                        v206 = *(uint128_t *)&a2->f0x50_32;
                        *(v256_u *)v205 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v207 = *(uint128_t *)v23;
                        v208 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fsub32x4(v_fmin_x86_32x4(v207, v208), v206);
                        *(uint128_t *)(v25 - 16) = v_fadd32x4(v_fmax_x86_32x4(v207, v208), v206);
                        __chkstk();
                        v209 = v25 - 128;
                        v210 = *(uint128_t *)&local_138[48];
                        v211 = *(uint128_t *)&local_138[32];
                        v212 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v213 = v_fsub32x4(*(uint128_t *)(v25 - 48), v210);
                        v214 = v_shuffle32x4(v56, v211, 0, 4, 1, 5);
                        v215 = v_fsub32x4(*(uint128_t *)v205, v210);
                        v216 = v_shuffle32x4(v_shuffle32x4(v56, v211, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v217 = v_shuffle32x4(v214, v212, 0, 4, 1, 5);
                        v218 = v_shuffle32x4(v214, v212, 2, 6, 3, 7);
                        v219 = (uint32_t)v213;
                        v220 = v_fmuladd32x4(v216, v_shuffle32x4(v213, v213, 2, 2, 6, 6), v_fmuladd32x4(v218, v_shuffle32x4(v213, v213, 1, 1, 5, 5), v_fmul32x4(v217, v_shuffle32x4(v219, v219, 0, 0, 0, 0))));
                        v221 = (uint32_t)v215;
                        v222 = v_fmuladd32x4(v216, v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_fmuladd32x4(v218, v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v217)));
                        *(uint128_t *)v209 = v222;
                        *(uint128_t *)(v25 - 112) = v220;
                        *(uint128_t *)(v25 - 96) = v_fsub32x4(v_fmin_x86_32x4(v222, v220), v206);
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_fmax_x86_32x4(v222, v220), v206);
                        v81 = v25 - 160;
                        v82 = sub_14443dcb0(a2, ((void *)(v209)), ((struct s_14443dcb0_2 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 8:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v223 = v25 - 64;
                        v224 = a2->f0x54_32;
                        v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
                        v226 = a2->f0x50_32;
                        v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
                        *(v256_u *)v223 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v228 = *(uint128_t *)v23;
                        v229 = *(uint128_t *)&a2->f0x40_32;
                        v230 = *(uint128_t *)&local_138[48];
                        v231 = *(uint128_t *)&local_138[32];
                        v232 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        *(uint128_t *)v32 = v_fmin_x86_32x4(v_fsub32x4(v228, v227), v_fsub32x4(v229, v225));
                        *(uint128_t *)(v25 - 16) = v_fmax_x86_32x4(v_fadd32x4(v228, v227), v_fadd32x4(v229, v225));
                        v233 = v_shuffle32x4(v56, v231, 0, 4, 1, 5);
                        v234 = v_shuffle32x4(v_shuffle32x4(v56, v231, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v235 = v_shuffle32x4(v233, v232, 0, 4, 1, 5);
                        v236 = v_shuffle32x4(v233, v232, 2, 6, 3, 7);
                        v237 = v_fsub32x4(*(uint128_t *)(v25 - 48), v230);
                        v238 = v_fsub32x4(*(uint128_t *)v223, v230);
                        v239 = (uint32_t)v237;
                        v240 = (uint32_t)v238;
                        v163 = v25 - 112;
                        *(uint128_t *)local_408 = v_fmuladd32x4(v234, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v236, v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmul32x4(v235, v_shuffle32x4(v239, v239, 0, 0, 0, 0))));
                        local_418 = v_fmuladd32x4(v234, v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v236, v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v235)));
                        *(ptr_u *)(v25 - 80) = local_368;
                        v82 = sub_1408007d0(a2, &local_418, local_408, ((struct class_14667bba0 *)(local_1d8)), __unset(stack_28));
                        break;
                    case 9:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v241 = v25 - 64;
                        v242 = a2->f0x54_32;
                        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
                        v244 = a2->f0x50_32;
                        v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
                        *(v256_u *)v241 = *(v256_u *)*(uint64_u *)&local_138[72];
                        v246 = *(uint128_t *)v23;
                        v247 = *(uint128_t *)&a2->f0x40_32;
                        *(uint128_t *)v32 = v_fmin_x86_32x4(v_fsub32x4(v246, v245), v_fsub32x4(v247, v243));
                        *(uint128_t *)(v25 - 16) = v_fmax_x86_32x4(v_fadd32x4(v246, v245), v_fadd32x4(v247, v243));
                        __chkstk();
                        v248 = v25 - 128;
                        v249 = *(uint128_t *)&local_138[48];
                        v250 = *(uint128_t *)&local_138[32];
                        v251 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v252 = v_fsub32x4(*(uint128_t *)(v25 - 48), v249);
                        v253 = v_shuffle32x4(v56, v250, 0, 4, 1, 5);
                        v254 = v_fsub32x4(*(uint128_t *)v241, v249);
                        v255 = v_shuffle32x4(v_shuffle32x4(v56, v250, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v256 = v_shuffle32x4(v253, v251, 0, 4, 1, 5);
                        v257 = v_shuffle32x4(v253, v251, 2, 6, 3, 7);
                        v258 = (uint32_t)v252;
                        v259 = v_fmuladd32x4(v255, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v257, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fmul32x4(v256, v_shuffle32x4(v258, v258, 0, 0, 0, 0))));
                        v260 = (uint32_t)v254;
                        v261 = v_fmuladd32x4(v255, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v257, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmul32x4(v256, v_shuffle32x4(v260, v260, 0, 0, 0, 0))));
                        *(uint128_t *)v248 = v261;
                        *(uint128_t *)(v25 - 112) = v259;
                        *(uint128_t *)(v25 - 96) = v_fmin_x86_32x4(v_fsub32x4(v261, v245), v_fsub32x4(v259, v243));
                        *(uint128_t *)(v25 - 80) = v_fmax_x86_32x4(v_fadd32x4(v261, v245), v_fadd32x4(v259, v243));
                        v81 = v25 - 160;
                        v82 = sub_14077ee10(a2, ((void *)(v248)), ((struct class_14667bba0 *)(local_1d8)), local_368);
                        goto L_b52;
                    case 10:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v262 = v25 - 80;
                        v263 = *(ptr_u *)&local_138[72];
                        v264 = *(v256_u *)v263;
                        v265 = *(ptr_u *)&local_300[32];
                        v266 = v25 - 64;
                        *(v256_u *)v266 = *(v256_u *)(((char *)(v263)) + 16);
                        *(v256_u *)v262 = v264;
                        *(v256_u *)v32 = *(v256_u *)v265;
                        __chkstk();
                        v267 = v25 - 160;
                        v268 = *(uint128_t *)&local_138[48];
                        v269 = *(uint128_t *)&local_138[32];
                        v270 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                        v271 = *(uint32_u *)(v25 - 44);
                        v272 = v_fsub32x4(*(uint128_t *)(v25 - 16), v268);
                        v273 = v_shuffle32x4(v56, v269, 0, 4, 1, 5);
                        v274 = v_fsub32x4(*(uint128_t *)v32, v268);
                        v275 = v_shuffle32x4(v_shuffle32x4(v56, v269, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v276 = v_shuffle32x4(v273, v270, 0, 4, 1, 5);
                        v277 = v_shuffle32x4(v273, v270, 2, 6, 3, 7);
                        v278 = (uint32_t)v272;
                        v279 = (uint32_t)v274;
                        v280 = *(uint32_u *)(v25 - 40);
                        v281 = *(uint32_u *)(v25 - 72);
                        v282 = *(uint32_u *)v262;
                        *(uint128_t *)(v25 - 112) = v_fmuladd32x4(v275, v_shuffle32x4(v274, v274, 2, 2, 6, 6), v_fmuladd32x4(v277, v_shuffle32x4(v274, v274, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v276)));
                        v283 = *(uint32_u *)(v25 - 76);
                        *(uint128_t *)(v25 - 96) = v_fmuladd32x4(v275, v_shuffle32x4(v272, v272, 2, 2, 6, 6), v_fmuladd32x4(v277, v_shuffle32x4(v272, v272, 1, 1, 5, 5), v_fmul32x4(v276, v_shuffle32x4(v278, v278, 0, 0, 0, 0))));
                        v284 = *(uint32_u *)(v25 - 56);
                        v285 = *(uint32_u *)v266;
                        v286 = *(uint32_u *)(v25 - 60);
                        *(uint128_t *)v267 = v_fmuladd32x4(v275, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v276)));
                        v287 = *(uint32_u *)(v25 - 48);
                        *(uint128_t *)(v25 - 144) = v_fmuladd32x4(v275, v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v276)));
                        *(uint128_t *)(v25 - 128) = v_fmuladd32x4(v275, v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmuladd32x4(v277, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v276)));
                        v81 = v25 - 192;
                        v82 = sub_1414f1030(a2, ((void *)(v267)), ((uint64_t)(local_1d8)), local_368);
                        goto L_b52;
                    case 11:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v288 = v25 - 256;
                        v289 = *(ptr_u *)&local_138[72];
                        v290 = *(v256_u *)v289;
                        v291 = v25 - 224;
                        *(v256_u *)v291 = *(v256_u *)(((char *)(v289)) + 32);
                        *(v256_u *)v288 = v290;
                        if (a2->f0xf0_8 != 0) {
                            v292 = *(uint128_t *)&a2->f0x50_32;
                            v293 = *(uint128_t *)&a2->f0x40_32;
                            v294 = *(uint128_t *)v23;
                            v295 = v_shuffle32x4(v293, v293, 2, 0, 5, 7);
                            v296 = v_shuffle32x4(v293, v293, 1, 2, 4, 7);
                            v297 = v_shuffle32x4(v294, v294, 1, 2, 4, 7);
                            v298 = v_shuffle32x4(v294, v294, 2, 0, 5, 7);
                            v299 = v_fmuladd32x4(v_fneg32x4(v296), v298, v_fmul32x4(v295, v297));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v292)) & 7) == 0) {
                                v292 = v299;
                            }
                            v300 = v_shuffle32x4(v292, v292, 1, 2, 4, 7);
                            v301 = v_shuffle32x4(v292, v292, 2, 0, 5, 7);
                            v302 = v_fmuladd32x4(v_fneg32x4(v301), v297, v_fmul32x4(v300, v298));
                            v303 = v_fmuladd32x4(v_fneg32x4(v300), v295, v_fmul32x4(v301, v296));
                            v304 = v_shuffle32x4(v_fmul32x4(v292, v299), 0, 0, 1, 2, 7);
                            v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                            v306 = v_shuffle32x4(v303, v299, 0, 4, 1, 5);
                            v307 = a2->f0x60_32;
                            v308 = v_shuffle32x4(v302, 0, 0, 4, 1, 5);
                            v309 = v_shuffle32x4(v_shuffle32x4(v303, v299, 2, 6, 3, 7), v_shuffle32x4(v302, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v310 = v_shuffle32x4(v306, v308, 0, 4, 1, 5);
                            v311 = v_shuffle32x4(v306, v308, 2, 6, 3, 7);
                            v312 = a2->f0x64_32;
                            v313 = a2->f0x68_32;
                            v314 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                            v315 = rcpps(v314);
                            v316 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v315, v314, u128(0xbf800000bf800000, 0xbf800000bf800000))), v315, v315);
                            v317 = v_fmul32x4(v310, v316);
                            v318 = v_fmul32x4(v309, v316);
                            v319 = v_fmul32x4(v311, v316);
                            v320 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v309), v_shuffle32x4(v313, v313, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v311, v_shuffle32x4(v312, v312, 0, 0, 0, 0), v_fmul32x4(v310, v_shuffle32x4(v307, v307, 0, 0, 0, 0))))), v316);
                            *(uint128_t *)(v25 - 192) = v317;
                            *(uint128_t *)(v25 - 176) = v319;
                            *(uint128_t *)(v25 - 160) = v318;
                            *(uint128_t *)&local_300[88] = v317;
                            *(uint128_t *)&local_300[72] = v318;
                            *(uint128_t *)(v25 - 144) = v320;
                        } else {
                            *(v256_u *)(v25 - 160) = v256(0, 0, 0, 0);
                            *(v256_u *)(v25 - 192) = v256(0, 0, 0, 0);
                            *(uint128_t *)&local_300[88] = 0;
                            *(uint128_t *)&local_300[72] = 0;
                            v319 = 0;
                            v320 = 0;
                        }
                        v321 = *(ptr_u *)&local_290[16];
                        v322 = *(v256_u *)v321;
                        v323 = *(ptr_u *)&local_290[24];
                        v324 = v25 - 96;
                        *(v256_u *)v324 = *(v256_u *)(((char *)(v321)) + 32);
                        v325 = v25 - 128;
                        *(v256_u *)v325 = v322;
                        v326 = *(v256_u *)(((char *)(v323)) + 32);
                        v327 = v25 - 64;
                        *(v256_u *)v327 = *(v256_u *)v323;
                        *(v256_u *)v32 = v326;
                        __chkstk();
                        v328 = v25 - 512;
                        v329 = *(uint128_t *)v288;
                        v330 = *(uint128_t *)&local_138[32];
                        v331 = *(uint128_t *)(v25 - 240);
                        v332 = *(uint128_t *)v291;
                        v333 = *(uint128_t *)&local_138[48];
                        v334 = *(uint32_u *)&local_138[32];
                        v335 = v_shuffle32x4(v334, v334, 0, 0, 0, 0);
                        v336 = v_fsub32x4(*(uint128_t *)(v25 - 208), v333);
                        *(uint128_t *)&local_408[80] = v330;
                        *(uint128_t *)&local_408[128] = v335;
                        *(uint128_t *)&local_300[40] = v333;
                        v337 = (uint32_t)v54;
                        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                        v339 = v_shuffle32x4(v_fmul32x4(v56, v329), 0, 0, 1, 2, 7);
                        v340 = v_shuffle32x4(v_fmul32x4(v330, v329), 0, 0, 1, 2, 7);
                        v341 = v_shuffle32x4(v_fmul32x4(v54, v329), 0, 0, 1, 2, 7);
                        v342 = v_fadd32x4(v_shuffle32x4(v340, v341, 0, 2, 4, 6), v_shuffle32x4(v340, v341, 1, 3, 5, 7));
                        v343 = v_fadd32x4(v_shuffle32x4(v339, v341, 0, 2, 4, 6), v_shuffle32x4(v339, v341, 1, 3, 5, 7));
                        v344 = v_shuffle32x4(v_fmul32x4(v56, v331), 0, 0, 1, 2, 7);
                        v345 = v_shuffle32x4(v_fmul32x4(v56, v332), 0, 0, 1, 2, 7);
                        v346 = v_shuffle32x4(v_fmul32x4(v54, v331), 0, 0, 1, 2, 7);
                        v347 = v_shuffle32x4(v_fmul32x4(v331, v330), 0, 0, 1, 2, 7);
                        v348 = v_fadd32x4(v_shuffle32x4(v347, v346, 0, 2, 4, 6), v_shuffle32x4(v347, v346, 1, 3, 5, 7));
                        v349 = v_fadd32x4(v_shuffle32x4(v344, v346, 0, 2, 4, 6), v_shuffle32x4(v344, v346, 1, 3, 5, 7));
                        v350 = v_shuffle32x4(v_fmul32x4(v54, v336), 0, 0, 1, 2, 7);
                        v351 = v_shuffle32x4(v_fmul32x4(v54, v332), 0, 0, 1, 2, 7);
                        v352 = v_shuffle32x4(v_fmul32x4(v330, v332), 0, 0, 1, 2, 7);
                        v353 = (uint32_t)v56;
                        v354 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                        *(uint128_t *)v328 = v_fadd32x4(v_shuffle32x4(v343, v342, 0, 2, 4, 6), v_shuffle32x4(v343, v342, 1, 3, 5, 7));
                        v355 = *(uint32_u *)&local_138[48];
                        v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                        v357 = v_shuffle32x4(v_fmul32x4(v336, v330), 0, 0, 1, 2, 7);
                        v358 = v_shuffle32x4(v_fmul32x4(v56, v336), 0, 0, 1, 2, 7);
                        v359 = v_fadd32x4(v_shuffle32x4(v357, v350, 0, 2, 4, 6), v_shuffle32x4(v357, v350, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 496) = v_fadd32x4(v_shuffle32x4(v349, v348, 0, 2, 4, 6), v_shuffle32x4(v349, v348, 1, 3, 5, 7));
                        v360 = v_fadd32x4(v_shuffle32x4(v352, v351, 0, 2, 4, 6), v_shuffle32x4(v352, v351, 1, 3, 5, 7));
                        v361 = v_fadd32x4(v_shuffle32x4(v345, v351, 0, 2, 4, 6), v_shuffle32x4(v345, v351, 1, 3, 5, 7));
                        v362 = *(uint32_u *)&local_138[36];
                        v363 = v_shuffle32x4(v362, v362, 0, 0, 0, 0);
                        v364 = *(uint32_u *)&local_138[52];
                        v365 = v_shuffle32x4(v364, v364, 0, 0, 0, 0);
                        *(uint128_t *)&local_408[112] = v356;
                        *(uint128_t *)(v25 - 480) = v_fadd32x4(v_shuffle32x4(v361, v360, 0, 2, 4, 6), v_shuffle32x4(v361, v360, 1, 3, 5, 7));
                        v366 = v_fadd32x4(v_shuffle32x4(v358, v350, 0, 2, 4, 6), v_shuffle32x4(v358, v350, 1, 3, 5, 7));
                        v367 = *(uint128_t *)&local_300[88];
                        v368 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                        v369 = *(uint128_t *)&local_300[72];
                        *(uint128_t *)(v25 - 464) = v_fadd32x4(v_shuffle32x4(v366, v359, 0, 2, 4, 6), v_shuffle32x4(v366, v359, 1, 3, 5, 7));
                        v370 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
                        *(uint128_t *)&local_300[56] = v370;
                        v371 = *(uint32_u *)&local_138[40];
                        v372 = v_shuffle32x4(v371, v371, 0, 0, 0, 0);
                        v373 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                        v374 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                        *(uint128_t *)&local_408[96] = v372;
                        v375 = *(uint32_u *)&local_138[56];
                        v376 = v_shuffle32x4(v375, v375, 0, 0, 0, 0);
                        *(uint128_t *)(v25 - 448) = v_fmuladd32x4(v374, v369, v_fmuladd32x4(v370, v319, v_fmul32x4(v354, v367)));
                        *(uint128_t *)(v25 - 432) = v_fmuladd32x4(v373, v369, v_fmuladd32x4(v368, v319, v_fmul32x4(v367, v338)));
                        *(uint128_t *)(v25 - 416) = v_fmuladd32x4(v372, v369, v_fmuladd32x4(v363, v319, v_fmul32x4(v367, v335)));
                        v377 = *(uint128_t *)(v25 - 48);
                        v378 = *(uint128_t *)v325;
                        v379 = *(uint128_t *)v327;
                        *(uint128_t *)&local_300[88] = v376;
                        *(uint128_t *)(v25 - 400) = v_fmuladd32x4(v376, v369, v_fmuladd32x4(v365, v319, v_fmuladd32x4(v356, v367, v320)));
                        v380 = v_fmuladd32x4(v377, *(uint128_u *)&local_300[56], v_fmul32x4(v354, v379));
                        v381 = *(uint128_t *)&local_408[80];
                        v382 = *(uint128_t *)(v25 - 112);
                        v383 = *(uint128_t *)v32;
                        v384 = v_fmuladd32x4(v383, *(uint128_u *)&local_408[96], v_fmuladd32x4(v377, v363, v_fmul32x4(v379, *(uint128_u *)&local_408[128])));
                        v385 = *(uint128_t *)v324;
                        v386 = *(uint128_t *)(v25 - 80);
                        v387 = v_fmuladd32x4(v383, *(uint128_u *)&local_300[88], v_fmuladd32x4(v365, v377, v_fmuladd32x4(*(uint128_t *)&local_408[112], v379, *(uint128_u *)(v25 - 16))));
                        *(uint128_t *)&local_300[56] = v_fmul32x4(v382, v56);
                        v388 = v_fsub32x4(v386, *(uint128_u *)&local_300[40]);
                        v389 = v_shuffle32x4(v_fmul32x4(v378, v56), 0, 0, 1, 2, 7);
                        v390 = v_shuffle32x4(v_fmul32x4(v378, v54), 0, 0, 1, 2, 7);
                        v391 = v_shuffle32x4(v_fmul32x4(v378, v381), 0, 0, 1, 2, 7);
                        v392 = v_fadd32x4(v_shuffle32x4(v391, v390, 0, 2, 4, 6), v_shuffle32x4(v391, v390, 1, 3, 5, 7));
                        v393 = v_fadd32x4(v_shuffle32x4(v389, v390, 0, 2, 4, 6), v_shuffle32x4(v389, v390, 1, 3, 5, 7));
                        v394 = v_shuffle32x4(v_fmul32x4(v382, v381), 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_300[40] = v_fmul32x4(v56, v385);
                        v395 = v_shuffle32x4(v_fmul32x4(v382, v54), 0, 0, 1, 2, 7);
                        v396 = v_fadd32x4(v_shuffle32x4(v394, v395, 0, 2, 4, 6), v_shuffle32x4(v394, v395, 1, 3, 5, 7));
                        *(uint128_t *)&local_300[72] = v_fmul32x4(v54, v385);
                        v397 = v_shuffle32x4(0, *(uint128_u *)&local_300[56], 4, 5, 6, 3);
                        v398 = v_shuffle32x4(v_fmul32x4(v385, v381), 0, 0, 1, 2, 7);
                        v399 = v_fadd32x4(v_shuffle32x4(v397, v395, 0, 2, 4, 6), v_shuffle32x4(v397, v395, 1, 3, 5, 7));
                        v400 = v_shuffle32x4(0, *(uint128_u *)&local_300[40], 4, 5, 6, 3);
                        *(uint128_t *)(v25 - 384) = v_fadd32x4(v_shuffle32x4(v393, v392, 0, 2, 4, 6), v_shuffle32x4(v393, v392, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 368) = v_fadd32x4(v_shuffle32x4(v399, v396, 0, 2, 4, 6), v_shuffle32x4(v399, v396, 1, 3, 5, 7));
                        v401 = v_shuffle32x4(0, *(uint128_u *)&local_300[72], 4, 5, 6, 3);
                        v402 = v_fadd32x4(v_shuffle32x4(v398, v401, 0, 2, 4, 6), v_shuffle32x4(v398, v401, 1, 3, 5, 7));
                        v403 = v_fadd32x4(v_shuffle32x4(v400, v401, 0, 2, 4, 6), v_shuffle32x4(v400, v401, 1, 3, 5, 7));
                        v404 = v_shuffle32x4(v_fmul32x4(v388, v381), 0, 0, 1, 2, 7);
                        v405 = v_shuffle32x4(v_fmul32x4(v388, v54), 0, 0, 1, 2, 7);
                        v406 = v_fadd32x4(v_shuffle32x4(v404, v405, 0, 2, 4, 6), v_shuffle32x4(v404, v405, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 352) = v_fadd32x4(v_shuffle32x4(v403, v402, 0, 2, 4, 6), v_shuffle32x4(v403, v402, 1, 3, 5, 7));
                        v407 = v_shuffle32x4(v_fmul32x4(v388, v56), 0, 0, 1, 2, 7);
                        v408 = v_fadd32x4(v_shuffle32x4(v407, v405, 0, 2, 4, 6), v_shuffle32x4(v407, v405, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 336) = v_fadd32x4(v_shuffle32x4(v408, v406, 0, 2, 4, 6), v_shuffle32x4(v408, v406, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 320) = v_fmuladd32x4(v383, v374, v380);
                        *(uint128_t *)(v25 - 304) = v_fmuladd32x4(v383, v373, v_fmuladd32x4(v377, v368, v_fmul32x4(v379, v338)));
                        *(uint128_t *)(v25 - 288) = v384;
                        *(uint128_t *)(v25 - 272) = v387;
                        v82 = sub_1453199d0(a2, ((void *)(v328)), local_1d8, ((struct s_1403a1c80_33 *)(local_368)));
                        goto L_b53;
                    case 12:
                        ((void (*)(FD_ANYARGS))__chkstk)(132);
                        v409 = v25 - 64;
                        v410 = *(ptr_u *)&local_138[72];
                        v411 = *(v256_u *)v410;
                        *(v256_u *)v32 = *(v256_u *)(((char *)(v410)) + 32);
                        *(v256_u *)v409 = v411;
                        __chkstk();
                        v412 = v25 - 128;
                        v413 = *(uint128_t *)v409;
                        v414 = *(uint128_t *)&local_138[32];
                        v415 = *(uint128_t *)(v25 - 48);
                        v416 = *(uint128_t *)v32;
                        v417 = v_fsub32x4(*(uint128_t *)(v25 - 16), *(uint128_u *)&local_138[48]);
                        v418 = v_shuffle32x4(v_fmul32x4(v56, v413), 0, 0, 1, 2, 7);
                        v419 = v_shuffle32x4(v_fmul32x4(v54, v413), 0, 0, 1, 2, 7);
                        v420 = v_shuffle32x4(v_fmul32x4(v414, v413), 0, 0, 1, 2, 7);
                        v421 = v_shuffle32x4(v_fmul32x4(v56, v415), 0, 0, 1, 2, 7);
                        v422 = v_shuffle32x4(v_fmul32x4(v54, v415), 0, 0, 1, 2, 7);
                        v423 = v_shuffle32x4(v_fmul32x4(v414, v415), 0, 0, 1, 2, 7);
                        v424 = v_shuffle32x4(v_fmul32x4(v56, v416), 0, 0, 1, 2, 7);
                        v425 = v_shuffle32x4(v_fmul32x4(v54, v416), 0, 0, 1, 2, 7);
                        v426 = v_shuffle32x4(v_fmul32x4(v414, v416), 0, 0, 1, 2, 7);
                        v427 = v_fadd32x4(v_shuffle32x4(v420, v419, 0, 2, 4, 6), v_shuffle32x4(v420, v419, 1, 3, 5, 7));
                        v428 = v_fadd32x4(v_shuffle32x4(v418, v419, 0, 2, 4, 6), v_shuffle32x4(v418, v419, 1, 3, 5, 7));
                        v429 = v_shuffle32x4(v_fmul32x4(v56, v417), 0, 0, 1, 2, 7);
                        v430 = v_shuffle32x4(v_fmul32x4(v54, v417), 0, 0, 1, 2, 7);
                        v431 = v_shuffle32x4(v_fmul32x4(v417, v414), 0, 0, 1, 2, 7);
                        *(uint128_t *)v412 = v_fadd32x4(v_shuffle32x4(v428, v427, 0, 2, 4, 6), v_shuffle32x4(v428, v427, 1, 3, 5, 7));
                        v432 = v_fadd32x4(v_shuffle32x4(v423, v422, 0, 2, 4, 6), v_shuffle32x4(v423, v422, 1, 3, 5, 7));
                        v433 = v_fadd32x4(v_shuffle32x4(v421, v422, 0, 2, 4, 6), v_shuffle32x4(v421, v422, 1, 3, 5, 7));
                        v434 = v_fadd32x4(v_shuffle32x4(v424, v425, 0, 2, 4, 6), v_shuffle32x4(v424, v425, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 112) = v_fadd32x4(v_shuffle32x4(v433, v432, 0, 2, 4, 6), v_shuffle32x4(v433, v432, 1, 3, 5, 7));
                        v435 = v_fadd32x4(v_shuffle32x4(v426, v425, 0, 2, 4, 6), v_shuffle32x4(v426, v425, 1, 3, 5, 7));
                        v436 = v_fadd32x4(v_shuffle32x4(v429, v430, 0, 2, 4, 6), v_shuffle32x4(v429, v430, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 96) = v_fadd32x4(v_shuffle32x4(v434, v435, 0, 2, 4, 6), v_shuffle32x4(v434, v435, 1, 3, 5, 7));
                        v437 = v_fadd32x4(v_shuffle32x4(v431, v430, 0, 2, 4, 6), v_shuffle32x4(v431, v430, 1, 3, 5, 7));
                        *(uint128_t *)(v25 - 80) = v_fadd32x4(v_shuffle32x4(v436, v437, 0, 2, 4, 6), v_shuffle32x4(v436, v437, 1, 3, 5, 7));
                        v81 = v25 - 160;
                        v82 = sub_1408f5970(a2, ((void *)(v412)), ((struct s_14087fda0_41 *)(local_1d8)), local_368);
                        goto L_b52;
                    default:
                        __unreachable();
                    }
                    v328 = v163 + 48;
                    goto L_b53;
                L_b52:
                    v328 = v81 + 32;
                L_b53:
                    if ((uint8_t)v82 == 0) {
                        v25 = v328;
                        goto continue_b63;
                    }
                    v438 = a2->f0x18_16;
                    if (v438 == 0) {
                        *(uint32_u *)*(uint64_u *)&local_290[32] = 1;
                        return;
                    }
                    *(uint64_u *)local_290 = 0;
                    sub_145258e30(a2->f0x0_64, v438, local_290, local_304);
                    v439 = a2->f0x1a_16;
                    if (v439 == 0) {
                        v25 = v328;
                        goto continue_b63;
                    }
                    v440 = *(float_u *)&local_178[44];
                    v441 = *(ptr_u *)&g_14a9b33c0;
                    v442 = *(ptr_u *)local_290;
                    v443 = (uint32_t)v439 << 6;
                    v444 = ((char *)(v441)) + 664;
                    v445 = ((char *)(v441)) + 536;
                    v446 = ((char *)(v441)) + 544;
                    v447 = v440 * v440;
                    v448 = 0;
                    do {
                        v449 = ((char *)(v442)) + v448;
                        v450 = ((char *)(v449)) + 12;
                        v451 = ((char *)(v449)) + 28;
                        if ((*(uint32_u *)v450 & *(uint32_u *)v451) != -1) goto continue_b62;
                        if ((v31->f0x119a_8 & 0x20) != 0) {
                            v452 = v444;
                        } else {
                            v453 = *(uint128_t *)&local_138[16];
                            v454 = *(uint128_t *)local_138;
                            v455 = *(uint128_t *)&local_138[32];
                            v456 = v_fsub32x4(*(uint128_t *)v449, *(uint128_u *)&local_138[48]);
                            v457 = v_shuffle32x4(v454, v455, 0, 4, 1, 5);
                            v458 = v_shuffle32x4(v453, 0, 0, 4, 1, 5);
                            v459 = (uint32_t)v456;
                            v460 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v454, v455, 2, 6, 3, 7), v_shuffle32x4(v453, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v456, v456, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v457, v458, 2, 6, 3, 7), v_shuffle32x4(v456, v456, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v457, v458, 0, 4, 1, 5), v_shuffle32x4(v459, v459, 0, 0, 0, 0))));
                            v461 = v_fmul32x4(v460, v460);
                            v462 = v_shuffle32x4(v461, v461, 0, 2, 4, 6);
                            if (!(v447 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7))))) {
                                v452 = v445;
                            } else {
                                v452 = v446;
                            }
                        }
                        v463 = *(uint64_u *)v452;
                        *(uint32_u *)v450 = (uint32_t)(v463 >> 32) | 8;
                        *(uint32_u *)v451 = v463;
                    continue_b62:
                        v448 = v448 + 64;
                    } while (v443 != v448);
                    v25 = v328;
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
        v464 = 0;
        do {
            sub_140414ee0(a1, ((struct s_1400d0610_32 *)(a2->f0xc8_32 * v464 + a2->f0xc0_64)), a3);
            v465 = v464 + 1;
            v464 = v465;
        } while (v464 < a2->f0xe8_8);
    }
    return;
L_b17:
    *(uint128_t *)local_268 = v8;
    v466 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v467 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
    v468 = v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7));
    v469 = rsqrtps(v468);
    v470 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v469, v469), v468), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v469, v469);
    v471 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v468) & v_fmul32x4(v470, v468);
    *(uint128_t *)&local_268[16] = v_fcmp_une32x4(v471, 0) & v_fmul32x4(v470, v10);
    *(uint128_t *)&local_268[32] = v471;
    *(uint128_t *)&local_268[48] = v9;
    *(uint32_u *)&local_268[128] = 3;
    goto L_b18;
}
