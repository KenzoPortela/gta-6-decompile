#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/peds/peds_140234520.h"
#include "americas/src/sub_story/game/peds/peds_140234570.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_1402361a0.h"
#include "americas/src/sub_story/game/peds/peds_140236790.h"
#include "americas/src/sub_story/game/peds/peds_140236800.h"
#include "americas/src/sub_story/game/peds/peds_140237250.h"
#include "americas/src/sub_story/game/peds/peds_1402380c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/peds/peds_140239bc0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_14023bed0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140999470.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/network/network_144da4200.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ed97f0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450f2b70(struct s_1450f2b70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v13, v16, v17, v26, v48, v79, v108, v139, v167, v170, v194, v199, v219, v224, v228, v275,
        v300, v344, v350, v369, v371, v397, v399, v405, v424, v432, v442, v449, v463, v467, v472, v491,
        v493, v517, v523, v542, v549, v559, v566;
    struct s_1402361a0_0 *v2, *v436, *v553;
    uint32_t v3, v27, v38, v49, v66, v68, v73, v74, v87, v88, v89, v90, v92, v93, v99, v115, v116, v117,
        v118, v120, v121, v127, v140, v168, v182, v206, v213, v233, v236, v251, v253, v280, v281, v282,
        v283, v285, v286, v292, v304, v305, v306, v307, v309, v310, v316, v327, v338, v340, v345, v346,
        v362, v366, v372, v384, v396, v400, v402, v465, v468, v484, v488, v494, v506, v518, v520;
    uint64_t v4, v5, v6, v19, v20, v21, v25, v30, v33, v34, v36, v40, v44, v45, v47, v51, v53, v56, v57,
        v61, v67, v69, v70, v72, v75, v77, v81, v83, v84, v86, v95, v98, v101, v106, v107, v109, v111,
        v112, v114, v123, v126, v129, v136, v143, v145, v148, v149, v154, v155, v160, v162, v163, v165,
        v169, v174, v176, v178, v181, v190, v192, v196, v197, v200, v201, v205, v207, v208, v209, v211,
        v212, v215, v217, v221, v222, v225, v226, v229, v230, v231, v232, v237, v238, v254, v255, v265,
        v273, v277, v278, v279, v288, v291, v294, v301, v303, v312, v343, v349, v354, v356, v358, v361,
        v367, v368, v370, v376, v379, v380, v382, v386, v393, v398, v404, v409, v410, v412, v413, v415,
        v417, v419, v422, v426, v429, v430, v431, v433, v435, v440, v444, v446, v447, v448, v450, v452,
        v464, v466, v471, v476, v478, v480, v483, v489, v490, v492, v498, v501, v502, v504, v508, v515,
        v516, v522, v527, v528, v530, v531, v533, v535, v537, v540, v544, v546, v547, v548, v550, v552,
        v557, v561, v563, v564, v565, v567, v569, v577, v581;
    struct s_1450f2b70_35 *v7, *v438, *v555;
    float v8, v239, v269, v270, v574;
    uint128_t v9, v10, v14, v235, v241, v242, v243, v244, v246, v247, v248, v249, v252, v256, v257, v258,
        v259, v261, v262, v263, v264, v266, v267, v268, v325, v326, v329, v331, v332, v333, v334, v335,
        v336, v337, v389, v437, v453, v454, v456, v457, v458, v459, v460, v461, v462, v511, v554, v570,
        v571, v572, v573, v575, v576;
    struct s_1450f2b70_34 *v11, *v12, *v15;
    struct s_1450f2b70_0 *v18, *v42, *v161, *v271, *v395, *v421, *v539;
    uint8_t v22, v23, v32, v43, v55, v62, v64, v65, v76, v135, v137, v138, v147, v172, v173, v186, v187,
        v189, v204, v250, v323, v352, v353, v378, v407, v408, v474, v475, v500, v525, v526;
    void *v24, *v29, *v46, *v52, *v71, *v78, *v141, *v144, *v156, *v159, *v166, *v175, *v179, *v180, *v184,
        *v185, *v193, *v198, *v210, *v214, *v218, *v223, *v274, *v339, *v342, *v348, *v355, *v359, *v360,
        *v365, *v375, *v385, *v394, *v403, *v411, *v414, *v423, *v427, *v441, *v470, *v477, *v481, *v482,
        *v487, *v497, *v507, *v521, *v529, *v532, *v541, *v558, *v578, *v579;
    struct s_1450f2b70_37 *v28, *v41, *v50, *v63, *v142, *v157, *v227, *v234, *v347, *v401, *v420, *v469,
        *v519, *v538;
    struct s_1450f2b70_99 *v31;
    struct s_1450f2b70_100 *v35;
    struct s_1450f2b70_101 *v37;
    struct s_1450f2b70_48 *v39, *v60, *v153, *v364, *v418, *v486, *v536;
    struct s_1450f2b70_74 *v54;
    struct s_1450f2b70_75 *v58;
    struct s_1450f2b70_76 *v59;
    struct s_1450f2b70_47 *v80;
    struct s_1450f2b70_36 *v82, *v85, *v110, *v113, *v134, *v150, *v158, *v183, *v341, *v363, *v428, *v434,
        *v445, *v451, *v485, *v545, *v551, *v562, *v568;
    bool v91, v97, v100, v102, v105, v119, v125, v128, v130, v133, v240, v284, v290, v293, v295, v298,
        v308, v314, v317, v319, v322, v324;
    int64_t v94, v96, v103, v104, v122, v124, v131, v132, v287, v289, v296, v297, v299, v302, v311, v313,
        v315, v318, v320, v321;
    struct s_1450f2b70_71 *v146;
    struct s_1450f2b70_72 *v151;
    struct s_1450f2b70_73 *v152;
    struct s_1450f2b70_41 *v164, *v202;
    struct s_1450f2b70_77 *v171;
    struct s_1450f2b70_88 *v177;
    struct s_1450f2b70_42 *v188, *v203;
    int32_t v191, v216, v272, v439, v556;
    struct s_1450f2b70_70 *v195;
    struct s_1450f2b70_50 *v220;
    struct s_1450f2b70_68 *v245, *v260, *v330, *v455;
    struct s_1450f2b70_46 *v276;
    uint8_t v328;
    struct s_1450f2b70_51 *v351;
    struct s_1450f2b70_61 *v357;
    struct s_1450f2b70_89 *v373;
    struct s_1450f2b70_90 *v374;
    struct s_1450f2b70_91 *v377;
    struct s_1450f2b70_92 *v381;
    struct s_1450f2b70_93 *v383;
    struct s_1450f2b70_80 *v387;
    struct s_1450f2b70_81 *v388, *v392;
    struct s_1450f2b70_82 *v390, *v391;
    struct s_1450f2b70_55 *v406;
    struct s_1450f2b70_65 *v416;
    struct s_1450f2b70_63 *v425;
    struct s_1450f2b70_59 *v443;
    struct s_1450f2b70_53 *v473;
    struct s_1450f2b70_62 *v479;
    struct s_1450f2b70_94 *v495;
    struct s_1450f2b70_95 *v496;
    struct s_1450f2b70_96 *v499;
    struct s_1450f2b70_97 *v503;
    struct s_1450f2b70_98 *v505;
    struct s_1450f2b70_84 *v509;
    struct s_1450f2b70_85 *v510, *v514;
    struct s_1450f2b70_86 *v512, *v513;
    struct s_1450f2b70_57 *v524;
    struct s_1450f2b70_66 *v534;
    struct s_1450f2b70_64 *v543;
    struct s_1450f2b70_60 *v560;
    struct s_1450f2b70_43 *v580;
    uint8_t local_12a8[4096];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint8_t local_168[144];
    uint8_t local_d1[57];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a5;
    v2 = (struct s_1402361a0_0 *)a1->f0x28_64;
    *(uint64_u *)&local_1f8[24] = a4;
    *(uint64_u *)&local_168[104] = a2;
    *(uint64_u *)&local_208[8] = a3;
    v3 = (uint32_t)v1 >> 8;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95dea8 != 1), 0)) {
        v4 = 0;
        v5 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36) != 1) {
        v4 = 0;
        v5 = 0;
    } else {
        *(uint64_u *)&local_1a8[56] = 0;
        *(uint64_u *)&local_168[72] = 0;
        if ((uint16_t)(uint8_t)v1 != (uint16_t)((uint32_t)v1 >> 8)) {
            v4 = 0;
            v6 = (uint64_t)&local_2a8;
            v5 = 0;
            goto L_b5;
        }
        if ((uint8_t)sub_1450f69c0(a1->f0x1e_8, a1->f0x1f_8) != 0) {
            __chkstk();
            *(ptr_u *)&local_168[72] = local_12a8;
            *(uint64_u *)&local_1a8[56] = 4097;
            v4 = 1024;
            v6 = (uint64_t)local_12a8;
            v5 = 1;
            goto L_b5;
        }
        v4 = 0;
        v5 = 1;
    }
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint64_u *)&local_168[72] = 0;
    v6 = (uint64_t)&local_2a8;
L_b5:
    *(uint64_u *)&local_168[88] = v4;
    sub_140235000(a1);
    sub_140234c80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a1->f0x20_64 | (uint64_t)v2) == 0), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v7 = (struct s_1450f2b70_35 *)a1->f0x20_64;
    if (v7 != NULL) {
        v8 = (float)(int32_t)(uint32_t)(uint8_t)(v1 >> 8);
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = rcpps(v9);
        local_2a8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), *(uint128_u *)*(uint64_u *)&local_1f8[24]);
        sub_140237250(v7, &local_2a8, v1);
        v11 = ((struct s_140179e90_34 *)(*(ptr_u *)(a1->f0x0_64 + 472)));
        if ((void *)v11 != class_146208640__vf59) {
            if ((void *)v11 == sub_14503f490) goto L_b6;
            v12 = (struct s_1450f2b70_34 *)((fn_t)v11)(a1);
        } else {
            v12 = (struct s_1450f2b70_34 *)class_146208640__vf59((struct class_146208640 *)a1);
        }
        if (v12 != NULL && v12->f0x360_32 != 5) {
            v13 = (uint16_t)((uint32_t)v1 >> 8);
            v14 = (uint128_t)as_u32(*(float_u *)*(uint64_u *)&local_1f8[24] / v8);
            *(uint8_t *)(v6 - 16) = (uint16_t)(uint8_t)v1 == v13;
            sub_140238170(v12, ((struct class_146208640 *)(a1)), v14, v13, __unset(stack_28));
            v15 = (struct s_1450f2b70_34 *)sub_144ece020(v7);
            if (v15 != NULL) {
                sub_14097bc00(v7, ((char *)((void *)v15)) + 16);
            }
        }
    }
L_b6:
    v16 = (uint8_t)v1;
    v17 = (uint16_t)((uint32_t)v1 >> 8);
    if (__builtin_expect(!!(((v16 == v17) & (v2 != NULL)) == 1), 1)) {
        sub_1402361a0(v2);
    }
    *(uint8_t *)local_d1 = 0;
    *(uint64_u *)&local_d1[25] = v1;
    *(uint64_u *)&local_d1[17] = v5;
    if (__builtin_expect(!!(v16 != v17), 0)) {
        *(uint64_u *)&local_168[80] = 0;
        *(uint64_u *)&local_1a8[48] = 0;
        *(uint64_u *)&local_d1[1] = 0;
        v18 = a1;
        v19 = v1;
        v20 = 0;
        v21 = 0;
        v22 = v3;
    } else {
        *(uint32_u *)&local_168[128] = v3;
        v23 = ((uint8_t)v5 ^ 1) | *(uint8_t *)&local_1a8[56];
        *(uint8_t *)&local_168[123] = v23;
        if (__builtin_expect(!!(v23 != 1), 0)) {
            *(uint32_u *)local_168 = 0xffffffff;
            *(uint8_t *)&local_168[4] = 1;
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0), 0)) {
                v24 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_d1[41] = a1;
                v25 = *(uint64_u *)v24 + 4976;
                v26 = *(uint16_u *)v25;
                if (v26 != 0) {
                    v27 = v26;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v27 = *(uint16_u *)v25;
                }
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v19 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                *(uint16_u *)v25 = v27 + 1;
                v28 = (struct s_1450f2b70_37 *)a1->f0x38_64;
                if (v28 != NULL) {
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    v30 = *(uint64_u *)v29 + 4842;
                    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v32 = v31->f0x8_8;
                    if (*(uint16_u *)v30 == 0) {
                        v33 = 0;
                    } else {
                        v34 = v28->f0xa8_64;
                        v35 = (struct s_1450f2b70_100 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v36 = 0;
                        do {
                            if (v32 == 0) {
                                sub_1455db994();
                                v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v32 = v37->f0x8_8;
                            }
                            if (v35->f0x0_64 != v34) goto continue_1450f6890;
                            v35->f0x8_16 = v35->f0x8_16 + 1;
                            *(uint32_u *)local_168 = v36;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                            v19 = *(uint64_u *)&local_d1[25];
                            v5 = *(uint64_u *)&local_d1[17];
                            goto L_b368;
                        continue_1450f6890:
                            v33 = *(uint16_u *)v30;
                            v36 = v36 + 1;
                            v35 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 16));
                        } while (v36 < v33);
                    }
                    *(uint16_u *)v30 = v33 + 1;
                    v38 = (uint16_t)v33;
                    *(uint32_u *)local_168 = v38;
                    if (v32 == 0) {
                        sub_1455db994();
                    }
                    v39 = (struct s_1450f2b70_48 *)v28->f0xa8_64;
                    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v38 << 4);
                    *(ptr_u *)(v40 + 4848) = v39;
                    *(uint16_u *)(v40 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v39)) + 8)));
                    a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    v19 = *(uint64_u *)&local_d1[25];
                    v5 = *(uint64_u *)&local_d1[17];
                }
            } else {
                v19 = v1;
            }
        L_b368:
            *(ptr_u *)&local_168[8] = a1;
            v41 = (struct s_1450f2b70_37 *)a1->f0x38_64;
            *(ptr_u *)&local_168[16] = v41;
            v42 = a1;
            for (;;) {
                if (v42->f0x13c_16 != 0xffff) {
                    v43 = v42->f0x18_8;
                    if ((v43 & 4) == 0) {
                        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140236790(v42);
                    } else {
                        v42->f0x18_8 = v43 & 0xfb;
                    }
                }
                if (v41 == NULL) break;
                v41 = (struct s_1450f2b70_37 *)v41->f0xa0_64;
                if (v41 == NULL) break;
                v42 = (struct s_1450f2b70_0 *)v41->f0x80_64;
                if (v42 == NULL) break;
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
            *(uint64_u *)&local_d1[9] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_d1[1] = 0;
            v18 = a1;
            v44 = __clobbered_rdx;
        } else {
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            if (__builtin_expect(!!(*(uint16_u *)v45 == 0), 0)) {
                v46 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_d1[41] = a1;
                v47 = *(uint64_u *)v46 + 4976;
                v48 = *(uint16_u *)v47;
                if (v48 != 0) {
                    v49 = v48;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v49 = *(uint16_u *)v47;
                }
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v19 = *(uint64_u *)&local_d1[25];
                *(uint16_u *)v47 = v49 + 1;
                v50 = (struct s_1450f2b70_37 *)a1->f0x38_64;
                if (v50 == NULL) {
                    v51 = 0xffffffff;
                } else {
                    v52 = (void *)*(uint64_t __seg_gs *)0x58;
                    v53 = *(uint64_u *)v52 + 4842;
                    v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v52)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v55 = v54->f0x8_8;
                    if (*(uint16_u *)v53 == 0) {
                        v56 = 0;
                    } else {
                        v57 = v50->f0xa8_64;
                        v58 = (struct s_1450f2b70_75 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v51 = 0;
                        do {
                            if (v55 == 0) {
                                sub_1455db994();
                                v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v55 = v59->f0x8_8;
                            }
                            if (v58->f0x0_64 != v57) goto continue_1450f5c0b;
                            v58->f0x8_16 = v58->f0x8_16 + 1;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                            v19 = *(uint64_u *)&local_d1[25];
                            goto L_b10;
                        continue_1450f5c0b:
                            v56 = *(uint16_u *)v53;
                            v51 = v51 + 1;
                            v58 = ((struct s_140038110_0 *)(((char *)((void *)v58)) + 16));
                        } while (v51 < v56);
                    }
                    *(uint16_u *)v53 = v56 + 1;
                    if (v55 == 0) {
                        sub_1455db994();
                    }
                    v60 = (struct s_1450f2b70_48 *)v50->f0xa8_64;
                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v56 << 4);
                    *(ptr_u *)(v61 + 4848) = v60;
                    *(uint16_u *)(v61 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v60)) + 8)));
                    v51 = (uint16_t)v56;
                    a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    v19 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v51 = 0xffffffff;
                v19 = v1;
            }
        L_b10:
            v62 = *(uint64_u *)&local_1a8[56];
            v63 = (struct s_1450f2b70_37 *)a1->f0x38_64;
            *(uint64_u *)&local_d1[9] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_d1[1] = 0;
            v64 = v62 ^ 1;
            v18 = a1;
            for (;;) {
                v65 = (uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(a1, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v64);
                if (((uint8_t)*(uint64_u *)&local_1a8[56] & v65) == 1) {
                    v66 = *(uint64_u *)&local_d1[9];
                    if (v66 == *(uint32_u *)&local_168[88]) {
                        v67 = *(uint64_u *)&local_d1[9];
                        *(ptr_u *)&local_d1[41] = v18;
                        v68 = v67 << 1;
                        v69 = (uint64_t)v68 << 2;
                        *(uint64_u *)&local_1a8[40] = v69;
                        v70 = sub_144f97130(v69);
                        *(uint64_u *)&local_d1[1] = v70;
                        *(uint64_u *)&local_168[88] = v68;
                        if (__builtin_expect(!!(((v68 == 0) | (v70 == 0)) == 0), 1)) {
                            memset(((void *)(*(uint64_u *)&local_d1[1])), 0, *(uint64_u *)&local_1a8[40]);
                        }
                        v71 = *(ptr_u *)&local_168[72];
                        memcpy(((void *)(*(uint64_u *)&local_d1[1])), v71, (uint64_t)v66 << 2);
                        v72 = *(uint64_u *)&local_168[80];
                        *(uint64_u *)&local_168[72] = v71 == NULL ? *(uint64_u *)&local_d1[1] : (uint64_t)v71;
                        if (v72 != 0) {
                            sub_144d9c130(*(uint64_u *)&local_168[80]);
                        }
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        *(uint64_u *)&local_168[80] = *(uint64_u *)&local_d1[1];
                    }
                    v73 = a1->f0x10_32;
                    v44 = *(uint64_u *)&local_168[72];
                    v74 = *(uint64_u *)&local_d1[9];
                    *(uint32_u *)(v44 + ((uint64_t)v66 << 2)) = v73;
                    v19 = *(uint64_u *)&local_d1[25];
                    *(uint64_u *)&local_d1[9] = v74 + 1;
                    *(uint64_u *)&local_d1[1] = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
                } else {
                    v75 = *(uint64_u *)&local_d1[1];
                    *(uint64_u *)&local_d1[1] = (v75 & 0xffffffffffffff00) | ((uint8_t)v75 | v65);
                    v44 = __clobbered_rdx;
                }
                if (__builtin_expect(!!(a1->f0x13c_16 != 0xffff), 0)) {
                    v76 = a1->f0x18_8;
                    if ((v76 & 4) == 0) {
                        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140236790(a1);
                        v44 = __clobbered_rdx;
                    } else {
                        a1->f0x18_8 = v76 & 0xfb;
                    }
                }
                if (v63 == NULL) break;
                v63 = (struct s_1450f2b70_37 *)v63->f0xa0_64;
                if (v63 == NULL) break;
                a1 = (struct s_1450f2b70_0 *)v63->f0x80_64;
                if (a1 == NULL) break;
            }
            if (*(uint16_u *)v45 != 0) {
                v5 = *(uint64_u *)&local_d1[17];
                if (*(uint8_t *)&local_1a8[56] != 0) {
                    sub_1402357a0(v18, local_d1);
                    v44 = __clobbered_rdx;
                    goto L_b31;
                }
                goto L_b31;
            }
            if (__builtin_expect(!!((int32_t)v51 >= 0), 1)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v44 = __clobbered_rdx;
                }
                v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v51 << 4);
                v78 = (void *)(v77 + 4856);
                v79 = *(uint16_u *)v78;
                *(uint16_u *)v78 = v79 - 1;
                if (v79 == 1) {
                    v80 = ((struct s_144e26140_51 *)(*(ptr_u *)(v77 + 4848)));
                    v81 = v80->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v82 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v82->f0x1440_8 = 1;
                        v83 = sub_1400063f0();
                        v82->f0x1438_64 = v83;
                        v44 = __clobbered_rdx;
                    } else {
                        v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v83 != v81) {
                        v84 = v80->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v85 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v85->f0x1440_8 = 1;
                            v86 = sub_1400063f0();
                            v85->f0x1438_64 = v86;
                            v44 = __clobbered_rdx;
                        } else {
                            v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v86 != v84) {
                            v87 = atomic_add32((uint64_t)&v80->f0x8_32, 0xffffffff);
                            v88 = v87 - 1;
                            if ((uint8_t)v88 == 0) {
                                if ((v88 & 0xff0000) == 0) {
                                    if (__builtin_expect(!!((v88 & 0xff00) != 0), 0)) {
                                        v89 = v80->f0x8_32;
                                        for (;;) {
                                            v90 = atomic_cas32((uint64_t)&v80->f0x8_32, v89, v89 & 0xffff00ff);
                                            v91 = v89 == v90;
                                            v92 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                                            if (v89 != v90) {
                                                v89 = v92;
                                            } else {
                                                break;
                                            }
                                        }
                                        v93 = (v92 >> 8) & 0xff;
                                        if (v93 != 0) {
                                            v94 = v80->f0x10_64;
                                            v95 = (uint64_t)v93 << 32;
                                            *(uint64_u *)local_168 = v94;
                                            for (;;) {
                                                if (__builtin_expect(!!(v94 < 0), 0)) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v80)) + 16, v93, local_168) != 0) {
                                                        v44 = __clobbered_rdx;
                                                        break;
                                                    }
                                                    v94 = *(uint64_u *)local_168;
                                                    v44 = __clobbered_rdx;
                                                } else {
                                                    v96 = atomic_cas64((uint64_t)&v80->f0x10_64, (uint64_t)v94, v94 + v95);
                                                    v97 = v94 == v96;
                                                    v94 = v97 ? v94 : v96;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v94) break;
                                                    *(uint64_u *)local_168 = v94;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v98 = v88;
                                    for (;;) {
                                        if (((uint32_t)v98 & 0xff0000) == 0) break;
                                        v99 = atomic_cas32((uint64_t)&v80->f0x8_32, (uint32_t)v98, (uint32_t)(v98 - 0x10000));
                                        v100 = (uint32_t)v98 == v99;
                                        v101 = v100 ? (uint64_t)(uint32_t)v98 : (uint64_t)v99;
                                        v102 = (uint32_t)v98 != v99;
                                        if (__builtin_expect(!!(v102), 1)) {
                                            v98 = v101;
                                        } else {
                                            v103 = v80->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_168 = v103;
                                                for (;;) {
                                                    if (v103 > -1) {
                                                        v104 = atomic_cas64((uint64_t)&v80->f0x18_64, (uint64_t)v103, (uint64_t)(v103 + 4294967296));
                                                        v105 = v103 == v104;
                                                        v103 = v105 ? v103 : v104;
                                                        if (*(uint64_u *)local_168 == (uint64_t)v103) goto break_b312;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v80)) + 24, 1, local_168) != 0) {
                                                        v44 = __clobbered_rdx;
                                                        goto break_b312;
                                                    }
                                                    v103 = *(uint64_u *)local_168;
                                                    v44 = __clobbered_rdx;
                                                }
                                            }
                                        }
                                    break_b312:
                                        if (!v102) break;
                                    }
                                }
                            }
                        }
                    }
                    v19 = *(uint64_u *)&local_d1[25];
                    v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v106 = *(uint16_u *)v106 - 1;
                }
            }
            v5 = *(uint64_u *)&local_d1[17];
            v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v108 = *(uint16_u *)v107;
            *(uint16_u *)v107 = v108 - 1;
            if (v108 == 1) {
                v109 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v110 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v110->f0x1440_8 = 1;
                    v111 = sub_1400063f0();
                    v110->f0x1438_64 = v111;
                    v44 = __clobbered_rdx;
                } else {
                    v111 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v111 != v109) {
                    v112 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v113 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v113->f0x1440_8 = 1;
                        v114 = sub_1400063f0();
                        v113->f0x1438_64 = v114;
                        v44 = __clobbered_rdx;
                    } else {
                        v114 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v114 != v112) {
                        v115 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                        v116 = v115 - 1;
                        if ((uint8_t)v116 == 0) {
                            if ((v116 & 0xff0000) == 0) {
                                if ((v116 & 0xff00) != 0) {
                                    v117 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v118 = atomic_cas32((uint64_t)&g_14a95deb8, v117, v117 & 0xffff00ff);
                                        v119 = v117 == v118;
                                        v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                                        if (v117 != v118) {
                                            v117 = v120;
                                        } else {
                                            break;
                                        }
                                    }
                                    v121 = (v120 >> 8) & 0xff;
                                    if (v121 != 0) {
                                        v122 = *(uint64_u *)&g_14a95dec0;
                                        v123 = (uint64_t)v121 << 32;
                                        *(uint64_u *)local_168 = v122;
                                        for (;;) {
                                            if (v122 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v121, local_168) != 0) {
                                                    v44 = __clobbered_rdx;
                                                    break;
                                                }
                                                v122 = *(uint64_u *)local_168;
                                                v44 = __clobbered_rdx;
                                            } else {
                                                v124 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v122, v122 + v123);
                                                v125 = v122 == v124;
                                                v122 = v125 ? v122 : v124;
                                                if (*(uint64_u *)local_168 == (uint64_t)v122) break;
                                                *(uint64_u *)local_168 = v122;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v126 = v116;
                                for (;;) {
                                    if (((uint32_t)v126 & 0xff0000) == 0) break;
                                    v127 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v126, (uint32_t)(v126 - 0x10000));
                                    v128 = (uint32_t)v126 == v127;
                                    v129 = v128 ? (uint64_t)(uint32_t)v126 : (uint64_t)v127;
                                    v130 = (uint32_t)v126 != v127;
                                    if (v130) {
                                        v126 = v129;
                                    } else {
                                        v131 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v131;
                                            for (;;) {
                                                if (v131 > -1) {
                                                    v132 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v131, (uint64_t)(v131 + 4294967296));
                                                    v133 = v131 == v132;
                                                    v131 = v133 ? v131 : v132;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v131) goto break_b127;
                                                    break;
                                                }
                                                if (__builtin_expect(!!((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_168) != 0), 1)) {
                                                    v44 = __clobbered_rdx;
                                                    goto break_b127;
                                                }
                                                v131 = *(uint64_u *)local_168;
                                                v44 = __clobbered_rdx;
                                            }
                                        }
                                    }
                                break_b127:
                                    v5 = *(uint64_u *)&local_d1[17];
                                    if (!v130) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)&local_1a8[56] != 0) {
            sub_1402357a0(v18, local_d1);
            v44 = __clobbered_rdx;
        }
    L_b31:
        v134 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v135 = v18->f0x156_8 == 1;
        v136 = (v44 & 0xffffffffffffff00) | v135;
        v137 = v18->f0x1d_8 & 2;
        *(uint64_u *)&local_1a8[16] = 0xffffffff;
        v138 = v137 >> 1;
        if (__builtin_expect(!!(v134->f0x12e8_16 == 0), 0)) {
            v139 = v134->f0x1370_16;
            *(ptr_u *)&local_d1[41] = v18;
            *(uint8_t *)&local_d1[56] = v135;
            *(ptr_u *)&local_168[136] = ((char *)((void *)v134)) + 4976;
            if (v139 != 0) {
                v140 = v139;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v140 = *(uint16_u *)*(uint64_u *)&local_168[136];
                v136 = __clobbered_rdx;
            }
            v141 = *(ptr_u *)&local_168[136];
            v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
            v19 = *(uint64_u *)&local_d1[25];
            v5 = *(uint64_u *)&local_d1[17];
            v136 = (v136 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
            *(uint16_u *)v141 = v140 + 1;
            v142 = (struct s_1450f2b70_37 *)v18->f0x38_64;
            if (v142 == NULL) {
                v143 = __clobbered_r8;
            } else {
                v144 = (void *)*(uint64_t __seg_gs *)0x58;
                v145 = *(uint64_u *)v144 + 4842;
                v146 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v144)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v147 = v146->f0x8_8;
                if (*(uint16_u *)v145 == 0) {
                    v148 = 0;
                } else {
                    v149 = v142->f0xa8_64;
                    v150 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)&local_1a8[16] = 0;
                    v143 = __clobbered_r8;
                    v151 = ((struct s_140038110_0 *)(((char *)((void *)v150)) + 4848));
                    do {
                        if (v147 == 0) {
                            sub_1455db994();
                            v152 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v147 = v152->f0x8_8;
                            v136 = __clobbered_rdx;
                            v143 = __clobbered_r8;
                        }
                        if (v151->f0x0_64 != v149) goto continue_1450f5ad4;
                        v151->f0x8_16 = v151->f0x8_16 + 1;
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        v136 = (v136 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        v141 = *(ptr_u *)&local_168[136];
                        goto L_b32;
                    continue_1450f5ad4:
                        v148 = *(uint16_u *)v145;
                        v143 = *(uint64_u *)&local_1a8[16] + 1;
                        *(uint64_u *)&local_1a8[16] = v143;
                        v151 = ((struct s_140038110_0 *)(((char *)((void *)v151)) + 16));
                    } while (v143 < v148);
                }
                *(uint16_u *)v145 = v148 + 1;
                *(uint64_u *)&local_1a8[16] = (uint16_t)v148;
                if (v147 == 0) {
                    sub_1455db994();
                }
                v153 = (struct s_1450f2b70_48 *)v142->f0xa8_64;
                v154 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)*(uint64_u *)&local_1a8[16] << 4);
                *(ptr_u *)(v154 + 4848) = v153;
                *(uint16_u *)(v154 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v153)) + 8)));
                v155 = __clobbered_rdx;
                v143 = __clobbered_r8;
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v136 = (v155 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                v19 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                v141 = *(ptr_u *)&local_168[136];
            }
        } else {
            v143 = __clobbered_r8;
            v141 = ((char *)((void *)v134)) + 4976;
        }
    L_b32:
        v156 = (void *)*(uint64_t __seg_gs *)0x58;
        v157 = (struct s_1450f2b70_37 *)v18->f0x38_64;
        *(ptr_u *)&local_1a8[40] = ((char *)((void *)v134)) + 4840;
        v158 = ((struct s_14002dab0_33 *)(*(ptr_u *)v156));
        *(uint32_u *)&local_1c8[28] = 0;
        *(uint64_u *)&local_1a8[48] = 0;
        *(uint32_u *)&local_168[96] = 0;
        v159 = ((char *)((void *)v158)) + 4513;
        *(ptr_u *)&local_1a8[24] = ((char *)((void *)v158)) + 4842;
        *(ptr_u *)&local_168[112] = ((char *)((void *)v158)) + 5176;
        *(ptr_u *)&local_d1[33] = v159;
        v160 = (v136 & 0xffffffffffffff00) | ((uint8_t)v136 | v138);
        v161 = v18;
        do {
            if (__builtin_expect(!!((uint8_t)v160 != 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v159 = *(ptr_u *)&local_d1[33];
                    v160 = (uint32_t)v160;
                    v143 = __clobbered_r8;
                    v5 = *(uint64_u *)&local_d1[17];
                }
                *(uint8_t *)v159 = 1;
                v162 = *(uint64_u *)(v161->f0x0_64 + 712);
                if (v162 != (uint64_t)sub_144e89130) {
                    if (v162 != (uint64_t)class_14651c380__vf89) {
                        ((fn_t)v162)(v161, v160, v143, sub_14503f490);
                    } else {
                        class_14651c380__vf89((struct class_14651c380 *)v161);
                    }
                    v19 = *(uint64_u *)&local_d1[25];
                    v160 = (uint32_t)v160;
                    v143 = __clobbered_r8;
                    v159 = *(ptr_u *)&local_d1[33];
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v159 = *(ptr_u *)&local_d1[33];
                    v160 = (uint32_t)v160;
                    v143 = __clobbered_r8;
                    v5 = *(uint64_u *)&local_d1[17];
                }
                *(uint8_t *)v159 = 0;
            }
            v163 = *(uint64_u *)(v161->f0x0_64 + 720);
            if (v163 != (uint64_t)sub_14503f490) {
                *(uint8_t *)&local_d1[56] = v160;
                if (v163 != (uint64_t)class_14651c380__vf90) {
                    v164 = (struct s_1450f2b70_41 *)((fn_t)v163)(v161, v160, v143, sub_14503f490);
                    v160 = __clobbered_rdx;
                    v143 = __clobbered_r8;
                    v165 = __clobbered_r9;
                } else {
                    v164 = (struct s_1450f2b70_41 *)class_14651c380__vf90((struct class_14651c380 *)v161);
                    v165 = (uint64_t)sub_14503f490;
                }
                if (v164 == NULL) {
                    v19 = *(uint64_u *)&local_d1[25];
                    v160 = (v160 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                    v159 = *(ptr_u *)&local_d1[33];
                } else {
                    sub_140234c80(v164, (v160 & 0xffffffffffffff00) | 1, 0, (v165 & 0xffffffffffffff00) | 1);
                    sub_140235000(v164);
                    v166 = *(ptr_u *)&local_1a8[40];
                    *(ptr_u *)&local_168[136] = v141;
                    if (__builtin_expect(!!(*(uint16_u *)v166 == 0), 0)) {
                        v167 = *(uint16_u *)v141;
                        *(uint32_u *)&local_168[124] = 0xffffffff;
                        *(ptr_u *)&local_d1[41] = v18;
                        if (v167 != 0) {
                            v168 = v167;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v168 = *(uint16_u *)*(uint64_u *)&local_168[136];
                        }
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        *(uint16_u *)*(uint64_u *)&local_168[136] = v168 + 1;
                        v169 = v164->f0x38_64;
                        *(uint64_u *)&local_1a8[32] = v169;
                        if (__builtin_expect(!!(v169 != 0), 0)) {
                            v170 = *(uint16_u *)*(uint64_u *)&local_1a8[24];
                            v171 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v172 = v171->f0x8_8;
                            v173 = v172;
                            if (v170 != 0) {
                                v174 = *(uint64_u *)(*(uint64_u *)&local_1a8[32] + 168);
                                if (__builtin_expect(!!(v172 == 0), 1)) {
                                    v173 = 0;
                                    v175 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v176 = 0;
                                    for (;;) {
                                        if (v173 == 0) {
                                            sub_1455db994();
                                            v177 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v173 = v177->f0x8_8;
                                        }
                                        if (*(uint64_u *)v175 == v174) break;
                                        v176 = v176 + 1;
                                        v178 = *(uint16_u *)*(uint64_u *)&local_1a8[24];
                                        if (v176 >= v178) goto L_b559;
                                        v175 = ((char *)(v175)) + 16;
                                    }
                                } else {
                                    v179 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v176 = 0;
                                    while (*(uint64_u *)v179 != v174) {
                                        v176 = v176 + 1;
                                        if (v170 == v176) {
                                            *(uint16_u *)*(uint64_u *)&local_1a8[24] = v170 + 1;
                                            v178 = v170;
                                            goto L_b561;
                                        }
                                        v179 = ((char *)(v179)) + 16;
                                    }
                                }
                                v180 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint32_u *)&local_168[124] = (uint16_t)v176;
                                v181 = *(uint64_u *)v180 + (v176 << 4) + 4856;
                                *(uint16_u *)v181 = *(uint16_u *)v181 + 1;
                                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                                goto L_b49;
                            }
                            v178 = 0;
                        L_b559:
                            *(uint16_u *)*(uint64_u *)&local_1a8[24] = v178 + 1;
                            if (v173 == 0) {
                                sub_1455db994();
                            }
                        L_b561:
                            v182 = (uint16_t)v178;
                            v183 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            *(uint32_u *)&local_168[124] = v182;
                            v184 = *(ptr_u *)(*(uint64_u *)&local_1a8[32] + 168);
                            v185 = ((char *)((void *)v183)) + (v182 << 4);
                            *(ptr_u *)(((char *)(v185)) + 4848) = v184;
                            *(uint16_u *)(((char *)(v185)) + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v184)) + 8)));
                            v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        }
                    } else {
                        *(uint32_u *)&local_168[124] = 0xffffffff;
                    }
                L_b49:
                    v186 = *(uint64_u *)&local_1a8[56];
                    v187 = v186 ^ 1;
                    if (v186 == 0) {
                        if (*(uint8_t *)&local_168[123] != 0) {
                            v188 = (struct s_1450f2b70_42 *)v164->f0x38_64;
                            do {
                                v189 = *(uint64_u *)&local_d1[1];
                                v190 = ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v164, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v187);
                                *(uint64_u *)&local_d1[1] = (v190 & 0xffffffffffffff00) | ((uint8_t)v190 | v189);
                                if (v188 == NULL) break;
                                v188 = (struct s_1450f2b70_42 *)v188->f0xa0_64;
                                if (v188 == NULL) break;
                                v164 = (struct s_1450f2b70_41 *)v188->f0x80_64;
                            } while (v164 != NULL);
                        }
                        v5 = *(uint64_u *)&local_d1[17];
                        v160 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v159 = *(ptr_u *)&local_d1[33];
                        if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0), 1)) {
                            v191 = *(uint32_u *)&local_168[124];
                            v19 = *(uint64_u *)&local_d1[25];
                            v141 = *(ptr_u *)&local_168[136];
                            if (v191 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v160 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                    v159 = *(ptr_u *)&local_d1[33];
                                }
                                v192 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v191 << 4);
                                v193 = (void *)(v192 + 4856);
                                v194 = *(uint16_u *)v193;
                                *(uint16_u *)v193 = v194 - 1;
                                if (v194 == 1) {
                                    v195 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v192 + 4848)));
                                    v196 = v195->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v197 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_168[112] = v197;
                                        v160 = __clobbered_rdx;
                                    } else {
                                        v197 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                    }
                                    if (v197 != v196) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v195)) + 8)));
                                        v160 = __clobbered_rdx;
                                    }
                                    v198 = *(ptr_u *)&local_1a8[24];
                                    v19 = *(uint64_u *)&local_d1[25];
                                    v5 = *(uint64_u *)&local_d1[17];
                                    v141 = *(ptr_u *)&local_168[136];
                                    v160 = (v160 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                    v159 = *(ptr_u *)&local_d1[33];
                                    *(uint16_u *)v198 = *(uint16_u *)v198 - 1;
                                }
                            }
                            v199 = *(uint16_u *)v141;
                            *(uint16_u *)v141 = v199 - 1;
                            if (v199 != 1) {
                                v143 = __clobbered_r8;
                            } else {
                                v200 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v201 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_168[112] = v201;
                                    v160 = __clobbered_rdx;
                                } else {
                                    v201 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                }
                                if (v201 != v200) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                    v160 = __clobbered_rdx;
                                }
                                v141 = *(ptr_u *)&local_168[136];
                                v143 = __clobbered_r8;
                                v19 = *(uint64_u *)&local_d1[25];
                                v5 = *(uint64_u *)&local_d1[17];
                                v160 = (v160 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                v159 = *(ptr_u *)&local_d1[33];
                            }
                        } else {
                            v141 = *(ptr_u *)&local_168[136];
                            v143 = __clobbered_r8;
                            v19 = *(uint64_u *)&local_d1[25];
                        }
                    } else {
                        v202 = v164;
                        v203 = (struct s_1450f2b70_42 *)v164->f0x38_64;
                        do {
                            v204 = (uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v202, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v187);
                            if (v204 != 0) {
                                v205 = *(uint64_u *)&local_d1[9];
                                if ((uint32_t)v205 == *(uint32_u *)&local_168[88]) {
                                    *(ptr_u *)&local_d1[41] = v18;
                                    v206 = v205 << 1;
                                    v207 = (uint64_t)v206 << 2;
                                    *(uint64_u *)&local_1a8[32] = v207;
                                    v208 = sub_144f97130(v207);
                                    *(uint64_u *)&local_d1[1] = v208;
                                    *(uint64_u *)&local_168[88] = v206;
                                    if (__builtin_expect(!!(((v206 == 0) | (v208 == 0)) == 0), 1)) {
                                        memset(((void *)(*(uint64_u *)&local_d1[1])), 0, *(uint64_u *)&local_1a8[32]);
                                    }
                                    v209 = *(uint32_u *)&local_d1[9];
                                    *(uint64_u *)&local_1a8[32] = v209;
                                    v210 = *(ptr_u *)&local_168[72];
                                    memcpy(((void *)(*(uint64_u *)&local_d1[1])), v210, v209 << 2);
                                    v211 = *(uint64_u *)&local_168[80];
                                    *(uint64_u *)&local_168[72] = v210 == NULL ? *(uint64_u *)&local_d1[1] : (uint64_t)v210;
                                    if (v211 != 0) {
                                        sub_144d9c130(*(uint64_u *)&local_168[80]);
                                    }
                                    v205 = *(uint64_u *)&local_d1[9];
                                    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                                    v212 = *(uint64_u *)&local_1a8[32];
                                    *(uint64_u *)&local_168[80] = *(uint64_u *)&local_d1[1];
                                } else {
                                    v212 = (uint32_t)v205;
                                }
                                v213 = v202->f0x10_32;
                                v214 = *(ptr_u *)&local_168[72];
                                *(uint64_u *)&local_d1[9] = (uint32_t)v205 + 1;
                                *(uint32_u *)(((char *)(v214)) + (v212 << 2)) = v213;
                                *(uint64_u *)&local_d1[1] = ((uint64_t)v213 & 0xffffffffffffff00) | 1;
                            } else {
                                v215 = *(uint64_u *)&local_d1[1];
                                *(uint64_u *)&local_d1[1] = (v215 & 0xffffffffffffff00) | ((uint8_t)v215 | v204);
                            }
                            if (v203 == NULL) break;
                            v203 = (struct s_1450f2b70_42 *)v203->f0xa0_64;
                            if (v203 == NULL) break;
                            v202 = (struct s_1450f2b70_41 *)v203->f0x80_64;
                        } while (v202 != NULL);
                        v5 = *(uint64_u *)&local_d1[17];
                        v141 = *(ptr_u *)&local_168[136];
                        if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0), 0)) {
                            v216 = *(uint32_u *)&local_168[124];
                            if (v216 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v217 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v216 << 4);
                                v218 = (void *)(v217 + 4856);
                                v219 = *(uint16_u *)v218;
                                *(uint16_u *)v218 = v219 - 1;
                                if (v219 == 1) {
                                    v220 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v217 + 4848)));
                                    v221 = v220->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v222 = sub_1400063f0();
                                        v141 = *(ptr_u *)&local_168[136];
                                        *(uint64_u *)*(uint64_u *)&local_168[112] = v222;
                                    } else {
                                        v222 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                    }
                                    if (v222 != v221) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v220)) + 8)));
                                    }
                                    v223 = *(ptr_u *)&local_1a8[24];
                                    *(uint16_u *)v223 = *(uint16_u *)v223 - 1;
                                }
                            }
                            v224 = *(uint16_u *)v141;
                            *(uint16_u *)v141 = v224 - 1;
                            if (v224 == 1) {
                                v225 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v226 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_168[112] = v226;
                                } else {
                                    v226 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                }
                                if (v226 != v225) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                }
                            }
                        }
                        *(uint8_t *)local_168 = 0;
                        if ((uint8_t)sub_1402357a0(v164, local_168) != 0) {
                            if (*(uint32_u *)&local_168[96] == 0) {
                                v227 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                                if (v227 == NULL) {
                                    v228 = 1;
                                } else {
                                    v228 = *(uint32_u *)(v227->f0xa8_64 + 80) - *(uint32_u *)&local_1c8[28];
                                }
                                v229 = (uint32_t)v228 << 4;
                                __chkstk();
                                v6 = v6 - v229;
                                v230 = *(uint64_u *)&local_1a8[48];
                                *(uint32_u *)&local_168[96] = 1;
                                v231 = v230 != 0 ? v230 : v6;
                                *(uint64_u *)&local_1a8[48] = v231;
                                v232 = __clobbered_rdx;
                                *(uint8_t *)(v231 + 8) = 0;
                            } else {
                                v233 = *(uint32_u *)&local_168[96];
                                v232 = *(uint64_u *)&local_1a8[48];
                                *(uint32_u *)&local_168[96] = v233 + 1;
                                v231 = ((uint64_t)v233 << 4) + v232;
                                if (v232 == 0) {
                                    *(uint64_u *)&local_1a8[48] = 0;
                                } else {
                                    *(uint8_t *)(v231 + 8) = 0;
                                }
                            }
                            *(ptr_u *)v231 = v164;
                            v5 = *(uint64_u *)&local_d1[17];
                            v141 = *(ptr_u *)&local_168[136];
                            *(uint8_t *)(v231 + 8) = *(uint8_t *)local_168;
                        } else {
                            v232 = __clobbered_rdx;
                        }
                        *(uint32_u *)&local_1c8[28] = *(uint32_u *)&local_1c8[28] + 1;
                        v160 = (v232 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v143 = __clobbered_r8;
                        v19 = *(uint64_u *)&local_d1[25];
                        v159 = *(ptr_u *)&local_d1[33];
                    }
                }
            }
            v234 = (struct s_1450f2b70_37 *)v161->f0x38_64;
            if (v234 != NULL) {
                if (__builtin_expect(!!((v234->f0xce_8 & 4) != 0), 1)) {
                    *(ptr_u *)&local_168[136] = v141;
                    *(uint8_t *)&local_d1[56] = v160;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v235);
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(local_1c8)));
                    v236 = (uint32_t)(uint16_t)v235 | 0x10000;
                    v237 = sub_1411774d0(*(uint32_u *)local_1c8, *(uint16_u *)&local_1c8[4]);
                    *(uint32_u *)&local_168[124] = v236;
                    if ((uint8_t)v237 != 0) {
                        v143 = v236;
                    } else {
                        VCALL(v161, 13)(v161, local_168, local_1c8, v236);
                        v238 = *(uint64_u *)local_168;
                        *(uint64_u *)local_1d8 = v238;
                        if ((v238 & 0x7fffffff00000000) != 0) {
                            sub_144433140(*(uint64_u *)local_1c8, ((struct s_140025f40_2 *)(local_1d8)));
                            v239 = *(float_u *)local_1d8;
                        } else {
                            v239 = as_f32((uint32_t)v238);
                        }
                        v143 = *(uint32_u *)&local_168[124];
                        if (!(1.0f > v239)) {
                            v160 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                            v159 = *(ptr_u *)&local_d1[33];
                            v141 = *(ptr_u *)&local_168[136];
                            goto L_b41;
                        }
                    }
                    v240 = (uint8_t)v19 == 0;
                    sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v161, v143);
                    if ((int8_t)v161->f0x1a_8 > -1) {
                        v241 = *(uint128_t *)&local_168[48];
                        v242 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v241, v241, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v243 = v_fmuladd32x4(v_shuffle64x2(v242, v242, 1, 3), 0x4200000042000000, v241);
                    } else {
                        v244 = *(uint128_t *)&local_168[48];
                        v245 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v161->f0x8_64 + 32)));
                        v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v247 = v245->f0x50_32;
                        v248 = v245->f0x54_32;
                        v249 = v245->f0x58_32;
                        v243 = v_fmuladd32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v246, v246, 1, 3), 0x4200000042000000, v244))));
                    }
                    v250 = *(uint32_u *)&local_168[128];
                    v251 = ((uint32_t)(uint8_t)((v250 << 4) | ((uint8_t)v19 & 0xf)) << 24) | ((uint32_t)v240 << 18);
                    local_298 = v243;
                    __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)(uint8_t)v19 / (float)(int32_t)(uint32_t)v250), 0, 32),   &v252);
                    v253 = (uint16_t)v252 | v251;
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_220)));
                    v254 = local_220;
                    v255 = v6 - 16;
                    *(uint32_u *)v255 = v253;
                    sub_14026e850(local_1d8, v18, v254, ((uint64_t)(&local_298)), __unset(stack_28));
                    sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v161, *(uint32_u *)&local_168[124]);
                    if ((int8_t)v161->f0x1a_8 > -1) {
                        v256 = *(uint128_t *)&local_168[48];
                        v257 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v256, v256, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v258 = v_fmuladd32x4(v_shuffle64x2(v257, v257, 1, 3), 0x4200000042000000, v256);
                    } else {
                        v259 = *(uint128_t *)&local_168[48];
                        v260 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v161->f0x8_64 + 32)));
                        v261 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v259, v259, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v262 = v260->f0x50_32;
                        v263 = v260->f0x54_32;
                        v264 = v260->f0x58_32;
                        v258 = v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v261, v261, 1, 3), 0x4200000042000000, v259))));
                    }
                    local_288 = v258;
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_218)));
                    v265 = local_218;
                    *(uint32_u *)v255 = v253;
                    sub_1402396c0(local_1c8, v18, v265, &local_288, __unset(stack_28));
                    v266 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)local_1c8);
                    v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                    v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                    v269 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)));
                    v270 = as_f32(rsqrtss(as_u32(v269)));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v269), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v270 * v270 * v269, -0.5f, 0.5f), v270, v270) * v269), 0, 32))) > 2.0f) {
                        *(uint64_u *)local_168 = 0;
                        *(uint64_u *)&local_168[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_168[16] = 13;
                        sub_1402b4400(v161, local_168);
                        v160 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v143 = __clobbered_r8;
                        v159 = *(ptr_u *)&local_d1[33];
                        v5 = *(uint64_u *)&local_d1[17];
                        v141 = *(ptr_u *)&local_168[136];
                    } else {
                        v271 = (struct s_1450f2b70_0 *)v234->f0x80_64;
                        local_278 = *(uint128_u *)(((char *)((void *)v234)) + 184);
                        sub_1402380c0(v271, &local_278);
                        v160 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v143 = __clobbered_r8;
                        v159 = *(ptr_u *)&local_d1[33];
                        v5 = *(uint64_u *)&local_d1[17];
                        v141 = *(ptr_u *)&local_168[136];
                    }
                }
            }
        L_b41:
            if (v157 == NULL) break;
            v157 = (struct s_1450f2b70_37 *)v157->f0xa0_64;
            if (v157 == NULL) break;
            v161 = (struct s_1450f2b70_0 *)v157->f0x80_64;
        } while (v161 != NULL);
        if (*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0) {
            v272 = *(uint64_u *)&local_1a8[16];
            if (__builtin_expect(!!(v272 >= 0), 1)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v273 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v272 << 4);
                v274 = (void *)(v273 + 4856);
                v275 = *(uint16_u *)v274;
                *(uint16_u *)v274 = v275 - 1;
                if (v275 == 1) {
                    v276 = ((struct s_144e26140_51 *)(*(ptr_u *)(v273 + 4848)));
                    v277 = v276->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v278 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[112] = v278;
                    } else {
                        v278 = *(uint64_u *)*(uint64_u *)&local_168[112];
                    }
                    if (v278 != v277) {
                        v279 = v276->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v278 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_168[112] = v278;
                        }
                        if (v278 != v279) {
                            v280 = atomic_add32((uint64_t)&v276->f0x8_32, 0xffffffff);
                            v281 = v280 - 1;
                            if ((uint8_t)v281 == 0) {
                                if ((v281 & 0xff0000) == 0) {
                                    if ((v281 & 0xff00) != 0) {
                                        v282 = v276->f0x8_32;
                                        for (;;) {
                                            v283 = atomic_cas32((uint64_t)&v276->f0x8_32, v282, v282 & 0xffff00ff);
                                            v284 = v282 == v283;
                                            v285 = v284 ? (uint64_t)v282 : (uint64_t)v283;
                                            if (v282 != v283) {
                                                v282 = v285;
                                            } else {
                                                break;
                                            }
                                        }
                                        v286 = (v285 >> 8) & 0xff;
                                        if (v286 != 0) {
                                            v287 = v276->f0x10_64;
                                            v288 = (uint64_t)v286 << 32;
                                            *(uint64_u *)local_168 = v287;
                                            for (;;) {
                                                if (v287 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v276)) + 16, v286, local_168) != 0) break;
                                                    v287 = *(uint64_u *)local_168;
                                                } else {
                                                    v289 = atomic_cas64((uint64_t)&v276->f0x10_64, (uint64_t)v287, v287 + v288);
                                                    v290 = v287 == v289;
                                                    v287 = v290 ? v287 : v289;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v287) break;
                                                    *(uint64_u *)local_168 = v287;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v291 = v281;
                                    for (;;) {
                                        if (((uint32_t)v291 & 0xff0000) == 0) break;
                                        v292 = atomic_cas32((uint64_t)&v276->f0x8_32, (uint32_t)v291, (uint32_t)(v291 - 0x10000));
                                        v293 = (uint32_t)v291 == v292;
                                        v294 = v293 ? (uint64_t)(uint32_t)v291 : (uint64_t)v292;
                                        v295 = (uint32_t)v291 != v292;
                                        if (v295) {
                                            v291 = v294;
                                        } else {
                                            v296 = v276->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_168 = v296;
                                                for (;;) {
                                                    if (v296 > -1) {
                                                        v297 = atomic_cas64((uint64_t)&v276->f0x18_64, (uint64_t)v296, (uint64_t)(v296 + 4294967296));
                                                        v298 = v296 == v297;
                                                        v296 = v298 ? v296 : v297;
                                                        if (*(uint64_u *)local_168 == (uint64_t)v296) goto break_b298;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v276)) + 24, 1, local_168) != 0) goto break_b298;
                                                    v296 = *(uint64_u *)local_168;
                                                }
                                            }
                                        }
                                    break_b298:
                                        if (!v295) break;
                                    }
                                }
                            }
                        }
                    }
                    v299 = *(uint64_u *)&local_1a8[24];
                    v19 = *(uint64_u *)&local_d1[25];
                    v5 = *(uint64_u *)&local_d1[17];
                    *(uint16_u *)v299 = *(uint16_u *)v299 - 1;
                }
            }
            v300 = *(uint16_u *)v141;
            *(uint16_u *)v141 = v300 - 1;
            if (v300 == 1) {
                v301 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v302 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_168[112] = v302;
                } else {
                    v302 = *(uint64_u *)*(uint64_u *)&local_168[112];
                }
                if ((uint64_t)v302 != v301) {
                    v303 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v302 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[112] = v302;
                    }
                    if ((uint64_t)v302 != v303) {
                        v304 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                        v305 = v304 - 1;
                        if ((uint8_t)v305 == 0) {
                            if ((v305 & 0xff0000) == 0) {
                                if ((v305 & 0xff00) != 0) {
                                    v306 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v307 = atomic_cas32((uint64_t)&g_14a95deb8, v306, v306 & 0xffff00ff);
                                        v308 = v306 == v307;
                                        v309 = v308 ? (uint64_t)v306 : (uint64_t)v307;
                                        if (v306 != v307) {
                                            v306 = v309;
                                        } else {
                                            break;
                                        }
                                    }
                                    v310 = (v309 >> 8) & 0xff;
                                    if (v310 != 0) {
                                        v311 = *(uint64_u *)&g_14a95dec0;
                                        v312 = (uint64_t)v310 << 32;
                                        *(uint64_u *)local_168 = v311;
                                        for (;;) {
                                            if (v311 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v310, local_168) != 0) break;
                                                v311 = *(uint64_u *)local_168;
                                            } else {
                                                v313 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v311, v311 + v312);
                                                v314 = v311 == v313;
                                                v311 = v314 ? v311 : v313;
                                                if (*(uint64_u *)local_168 == (uint64_t)v311) break;
                                                *(uint64_u *)local_168 = v311;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v315 = v305;
                                for (;;) {
                                    if (((uint32_t)v315 & 0xff0000) == 0) break;
                                    v316 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v315, (uint32_t)(v315 - 0x10000));
                                    v317 = (uint32_t)v315 == v316;
                                    v318 = v317 ? (uint64_t)(uint32_t)v315 : (uint64_t)v316;
                                    v319 = (uint32_t)v315 != v316;
                                    if (v319) {
                                        v315 = v318;
                                    } else {
                                        v320 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v320;
                                            for (;;) {
                                                if (v320 > -1) {
                                                    v321 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v320, (uint64_t)(v320 + 4294967296));
                                                    v322 = v320 == v321;
                                                    v320 = v322 ? v320 : v321;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v320) goto break_b96;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_168) != 0) goto break_b96;
                                                v320 = *(uint64_u *)local_168;
                                            }
                                        }
                                    }
                                break_b96:
                                    v5 = *(uint64_u *)&local_d1[17];
                                    if (!v319) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = *(uint64_u *)&local_d1[9];
        v21 = *(uint32_u *)&local_168[96];
        v22 = *(uint32_u *)&local_168[128];
    }
    if (v18->f0x156_8 == 1) {
        if ((v18->f0x1e_8 & 0x40) == 0) {
            *(uint64_u *)&local_d1[9] = v20;
            *(uint64_u *)&local_1a8[40] = v21;
            v323 = (v22 << 4) | ((uint8_t)v19 & 0xf);
            v324 = (uint8_t)v19 == 0;
            __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)(uint8_t)v19 / (float)(int32_t)(uint32_t)v22), 0, 32),   &v325);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v326);
            v327 = (uint32_t)(uint16_t)v326 | 0x10000;
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v18, v327);
            v328 = v18->f0x1a_8;
            *(uint32_u *)&local_168[104] = v327;
            if (v328 < 0) {
                v329 = *(uint128_t *)&local_168[48];
                v330 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                v331 = v330->f0x58_32;
                v332 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v329, v329, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v333 = v330->f0x50_32;
                v334 = v330->f0x54_32;
                v335 = v_fmuladd32x4(v_shuffle32x4(v331, v331, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v333, v333, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v332, v332, 1, 3), 0x4200000042000000, v329))));
            } else {
                v336 = *(uint128_t *)&local_168[48];
                v337 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v336, v336, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v335 = v_fmuladd32x4(v_shuffle64x2(v337, v337, 1, 3), 0x4200000042000000, v336);
            }
            v338 = (uint32_t)v324 << 18;
            sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_210)));
            v339 = (void *)*(uint64_t __seg_gs *)0x58;
            v340 = (uint16_t)v325 | ((uint32_t)v323 << 24);
            *(uint64_u *)&local_168[96] = local_210;
            v341 = ((struct s_14002dab0_33 *)(*(ptr_u *)v339));
            *(uint32_u *)&local_168[88] = 0xffffffff;
            if (v341->f0x12e8_16 == 0) {
                v342 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_168[128] = v340;
                v343 = *(uint64_u *)v342 + 4976;
                v344 = *(uint16_u *)v343;
                if (v344 != 0) {
                    v345 = v344;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v345 = *(uint16_u *)v343;
                }
                *(uint16_u *)v343 = v345 + 1;
                v346 = *(uint32_u *)&local_168[128];
                v347 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                if (v347 != NULL) {
                    v348 = (void *)*(uint64_t __seg_gs *)0x58;
                    v349 = *(uint64_u *)v348 + 4842;
                    v350 = *(uint16_u *)v349;
                    v351 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v348)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v352 = v351->f0x8_8;
                    v353 = v352;
                    if (v350 != 0) {
                        v354 = v347->f0xa8_64;
                        *(ptr_u *)&local_168[88] = v347;
                        if (v352 == 0) {
                            v353 = 0;
                            v355 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v356 = 0;
                            do {
                                if (v353 == 0) {
                                    sub_1455db994();
                                    v357 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v353 = v357->f0x8_8;
                                }
                                if (*(uint64_u *)v355 == v354) {
                                    v346 = *(uint32_u *)&local_168[128];
                                    goto L_b418;
                                }
                                v358 = *(uint16_u *)v349;
                                v356 = v356 + 1;
                                v355 = ((char *)(v355)) + 16;
                            } while (v356 < v358);
                            v347 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_168[88]));
                            v346 = *(uint32_u *)&local_168[128];
                            v5 = *(uint64_u *)&local_d1[17];
                            goto L_b315;
                        }
                        v359 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v356 = 0;
                        while (*(uint64_u *)v359 != v354) {
                            v356 = v356 + 1;
                            if (v350 == v356) {
                                v5 = *(uint64_u *)&local_d1[17];
                                v347 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_168[88]));
                                *(uint16_u *)v349 = v350 + 1;
                                v358 = v350;
                                goto L_b317;
                            }
                            v359 = ((char *)(v359)) + 16;
                        }
                    L_b418:
                        v360 = (void *)*(uint64_t __seg_gs *)0x58;
                        v19 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        *(uint32_u *)&local_168[88] = (uint16_t)v356;
                        v361 = *(uint64_u *)v360 + (v356 << 4) + 4856;
                        *(uint16_u *)v361 = *(uint16_u *)v361 + 1;
                        goto L_b144;
                    }
                    v358 = 0;
                L_b315:
                    *(uint16_u *)v349 = v358 + 1;
                    if (v353 == 0) {
                        sub_1455db994();
                    }
                L_b317:
                    v362 = (uint16_t)v358;
                    v363 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_168[88] = v362;
                    v364 = (struct s_1450f2b70_48 *)v347->f0xa8_64;
                    v365 = ((char *)((void *)v363)) + (v362 << 4);
                    *(ptr_u *)(((char *)(v365)) + 4848) = v364;
                    *(uint16_u *)(((char *)(v365)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v364)) + 8)));
                    v19 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v346 = v340;
            }
        L_b144:
            v366 = v346 | v338;
            *(uint128_t *)local_1a8 = 0;
            if (v18->f0x156_8 == 2) {
                *(uint128_t *)local_1d8 = v335;
                v367 = *(uint64_u *)&local_168[96];
                *(uint32_u *)&local_168[128] = v366;
                v368 = v6 - 16;
                *(uint32_u *)v368 = v366;
                *(ptr_u *)&local_d1[41] = v18;
                sub_140038650(v18, local_1a8, v367, local_1d8, __unset(stack_28));
                v369 = v341->f0x12e8_16;
                *(uint32_u *)local_168 = 0xffffffff;
                *(uint8_t *)&local_168[4] = 1;
                *(ptr_u *)&local_d1[33] = ((char *)((void *)v341)) + 4840;
                if (v369 == 0) {
                    v370 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v371 = *(uint16_u *)v370;
                    if (v371 != 0) {
                        v372 = v371;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v372 = *(uint16_u *)v370;
                    }
                    v373 = ((struct s_1450f2b70_89 *)(*(ptr_u *)&local_d1[41]));
                    *(uint16_u *)v370 = v372 + 1;
                    v374 = (struct s_1450f2b70_90 *)v373->f0x38_64;
                    if (v374 != NULL) {
                        v375 = (void *)*(uint64_t __seg_gs *)0x58;
                        v376 = *(uint64_u *)v375 + 4842;
                        v377 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v375)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v378 = v377->f0x8_8;
                        if (*(uint16_u *)v376 == 0) {
                            v379 = 0;
                        } else {
                            v380 = v374->f0xa8_64;
                            v381 = (struct s_1450f2b70_92 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v382 = 0;
                            do {
                                if (v378 == 0) {
                                    sub_1455db994();
                                    v383 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v378 = v383->f0x8_8;
                                }
                                if (v381->f0x0_64 == v380) {
                                    v381->f0x8_16 = v381->f0x8_16 + 1;
                                    *(uint32_u *)local_168 = v382;
                                    goto L_b566;
                                }
                                v379 = *(uint16_u *)v376;
                                v382 = v382 + 1;
                                v381 = ((struct s_140038110_0 *)(((char *)((void *)v381)) + 16));
                            } while (v382 < v379);
                        }
                        *(uint16_u *)v376 = v379 + 1;
                        v384 = (uint16_t)v379;
                        *(uint32_u *)local_168 = v384;
                        if (v378 == 0) {
                            sub_1455db994();
                        }
                        v385 = (void *)v374->f0xa8_64;
                        v386 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v384 << 4);
                        *(ptr_u *)(v386 + 4848) = v385;
                        *(uint16_u *)(v386 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v385)) + 8)));
                    }
                }
            L_b566:
                v387 = ((struct s_1450f2b70_80 *)(*(ptr_u *)&local_d1[41]));
                *(ptr_u *)&local_168[8] = v387;
                v388 = (struct s_1450f2b70_81 *)v387->f0x38_64;
                *(ptr_u *)&local_168[16] = v388;
                if (v388 == NULL) {
                    v389 = *(uint128_t *)local_1a8;
                    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                } else {
                    v389 = *(uint128_t *)local_1a8;
                    v390 = ((struct s_1450f2b70_82 *)(*(ptr_u *)v388->f0xa8_64));
                    v391 = (*(uint8_t *)(v390->f0x80_64 + 26) & 0x20) == 0 ? v390 : NULL;
                    if ((void *)v388 == v391) {
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    } else {
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        do {
                            v392 = (struct s_1450f2b70_81 *)v388->f0x88_64;
                            if (v392 == NULL) {
                                v388 = NULL;
                            } else {
                                v18 = (struct s_1450f2b70_0 *)v392->f0x80_64;
                                *(uint128_t *)local_1f8 = v335;
                                v393 = v388->f0xb0_64;
                                *(uint32_u *)v368 = *(uint32_u *)&local_168[128];
                                sub_140038650(v18, local_1c8, v393, local_1f8, __unset(stack_28));
                                v388 = (struct s_1450f2b70_81 *)v388->f0x88_64;
                                v389 = v_fadd32x4(v389, *(uint128_u *)local_1c8);
                            }
                        } while ((void *)v388 != v391);
                    }
                }
                *(uint128_t *)local_1a8 = v389;
                sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
                v394 = *(ptr_u *)&local_d1[33];
                v395 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v19 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                v396 = *(uint32_u *)&local_168[128];
            } else if ((v18->f0x1c_8 & 8) != 0) {
                v397 = v341->f0x12e8_16;
                *(uint32_u *)&local_168[128] = v366;
                if (v397 == 0) {
                    v398 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v399 = *(uint16_u *)v398;
                    if (v399 != 0) {
                        v400 = v399;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v400 = *(uint16_u *)v398;
                    }
                    *(uint16_u *)v398 = v400 + 1;
                    v401 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                    if (v401 == NULL) {
                        v394 = ((char *)((void *)v341)) + 4840;
                        v402 = 0xffffffff;
                    } else {
                        v403 = (void *)*(uint64_t __seg_gs *)0x58;
                        v404 = *(uint64_u *)v403 + 4842;
                        v405 = *(uint16_u *)v404;
                        v406 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v403)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v407 = v406->f0x8_8;
                        v408 = v407;
                        if (v405 == 0) {
                            v409 = 0;
                            v394 = ((char *)((void *)v341)) + 4840;
                        } else {
                            v410 = v401->f0xa8_64;
                            *(ptr_u *)&local_d1[33] = ((char *)((void *)v341)) + 4840;
                            if (v407 != 0) {
                                v411 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v412 = 0;
                                while (*(uint64_u *)v411 != v410) {
                                    v412 = v412 + 1;
                                    if (v405 == v412) {
                                        v19 = *(uint64_u *)&local_d1[25];
                                        v394 = *(ptr_u *)&local_d1[33];
                                        *(uint16_u *)v404 = v405 + 1;
                                        v409 = v405;
                                        goto L_b401;
                                    }
                                    v411 = ((char *)(v411)) + 16;
                                }
                                v19 = *(uint64_u *)&local_d1[25];
                                v413 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v412 << 4) + 4856;
                                *(uint16_u *)v413 = *(uint16_u *)v413 + 1;
                                v394 = *(ptr_u *)&local_d1[33];
                                v402 = (uint16_t)v412;
                                goto L_b163;
                            }
                            v408 = 0;
                            v414 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v415 = 0;
                            do {
                                if (v408 == 0) {
                                    sub_1455db994();
                                    v416 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v408 = v416->f0x8_8;
                                }
                                if (*(uint64_u *)v414 != v410) goto continue_1450f4e97;
                                v5 = *(uint64_u *)&local_d1[17];
                                v19 = *(uint64_u *)&local_d1[25];
                                v417 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v415 << 4) + 4856;
                                *(uint16_u *)v417 = *(uint16_u *)v417 + 1;
                                v394 = *(ptr_u *)&local_d1[33];
                                v402 = (uint16_t)v415;
                                goto L_b163;
                            continue_1450f4e97:
                                v409 = *(uint16_u *)v404;
                                v415 = v415 + 1;
                                v414 = ((char *)(v414)) + 16;
                            } while (v415 < v409);
                            v394 = *(ptr_u *)&local_d1[33];
                            v19 = *(uint64_u *)&local_d1[25];
                            v5 = *(uint64_u *)&local_d1[17];
                        }
                        *(uint16_u *)v404 = v409 + 1;
                        if (v408 == 0) {
                            sub_1455db994();
                        }
                    L_b401:
                        v418 = (struct s_1450f2b70_48 *)v401->f0xa8_64;
                        v419 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v409 << 4);
                        *(ptr_u *)(v419 + 4848) = v418;
                        *(uint16_u *)(v419 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v418)) + 8)));
                        v402 = (uint16_t)v409;
                    }
                } else {
                    v394 = ((char *)((void *)v341)) + 4840;
                    v402 = 0xffffffff;
                }
            L_b163:
                v420 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                if (v420 == NULL) {
                    v421 = v18;
                } else {
                    v421 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v420->f0xa8_64 + 128)));
                }
                if (*(uint16_u *)v394 == 0) {
                    if ((int32_t)v402 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v422 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v402 << 4);
                        v423 = (void *)(v422 + 4856);
                        v424 = *(uint16_u *)v423;
                        *(uint16_u *)v423 = v424 - 1;
                        if (v424 == 1) {
                            v425 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v422 + 4848)));
                            v426 = v425->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v427 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_d1[33] = v394;
                                v428 = ((struct s_14002dab0_33 *)(*(ptr_u *)v427));
                                v428->f0x1440_8 = 1;
                                v429 = sub_1400063f0();
                                v428->f0x1438_64 = v429;
                                v394 = *(ptr_u *)&local_d1[33];
                            } else {
                                v429 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v429 != v426) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v425)) + 8)));
                            }
                            v430 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v430 = *(uint16_u *)v430 - 1;
                        }
                    }
                    v431 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v432 = *(uint16_u *)v431;
                    *(uint16_u *)v431 = v432 - 1;
                    if (v432 != 1) {
                        v389 = 0;
                        v396 = *(uint32_u *)&local_168[128];
                        v395 = v18;
                        v18 = v421;
                    } else {
                        v433 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v434 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v434->f0x1440_8 = 1;
                            v435 = sub_1400063f0();
                            v434->f0x1438_64 = v435;
                        } else {
                            v435 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v435 == v433) {
                            v389 = 0;
                            v396 = *(uint32_u *)&local_168[128];
                            v395 = v18;
                            v18 = v421;
                        } else {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            v389 = 0;
                            v396 = *(uint32_u *)&local_168[128];
                            v395 = v18;
                            v18 = v421;
                        }
                    }
                } else {
                    v389 = 0;
                    v396 = *(uint32_u *)&local_168[128];
                    v395 = v18;
                    v18 = v421;
                }
            } else {
                v396 = v366;
                v394 = ((char *)((void *)v341)) + 4840;
                v395 = v18;
                v389 = 0;
            }
            v436 = (struct s_1402361a0_0 *)v18->f0x28_64;
            if (v436 != NULL) {
                if (v18->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_168[96]) != 0) goto L_b170;
                }
                local_268 = v335;
                sub_144e43960(v436, local_168, &local_268, v396);
                v437 = *(uint128_t *)local_168;
                goto L_b173;
            }
        L_b170:
            v438 = (struct s_1450f2b70_35 *)v18->f0x20_64;
            if (v438 == NULL) {
                if (v18->f0x156_8 != 2) {
                    v437 = 0;
                } else {
                    local_258 = v335;
                    ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v18, local_168, &local_258, __noarg);
                    v389 = *(uint128_t *)local_1a8;
                    v437 = *(uint128_t *)local_168;
                }
            } else {
                *(uint128_t *)local_1d8 = v335;
                VCALL(v438, 24)(v438, local_168, *(uint64_u *)&local_168[96], local_1d8);
                v437 = *(uint128_t *)local_168;
            }
        L_b173:
            if (*(uint16_u *)v394 == 0) {
                v439 = *(uint32_u *)&local_168[88];
                if (v439 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v440 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v439 << 4);
                    v441 = (void *)(v440 + 4856);
                    v442 = *(uint16_u *)v441;
                    *(uint16_u *)v441 = v442 - 1;
                    if (v442 == 1) {
                        v443 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v440 + 4848)));
                        v444 = v443->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v445 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v445->f0x1440_8 = 1;
                            v446 = sub_1400063f0();
                            v445->f0x1438_64 = v446;
                        } else {
                            v446 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v446 != v444) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v443)) + 8)));
                        }
                        v447 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v447 = *(uint16_u *)v447 - 1;
                    }
                }
                v448 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v449 = *(uint16_u *)v448;
                *(uint16_u *)v448 = v449 - 1;
                if (v449 == 1) {
                    v450 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v451 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v451->f0x1440_8 = 1;
                        v452 = sub_1400063f0();
                        v451->f0x1438_64 = v452;
                    } else {
                        v452 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v452 != v450) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            __unknown("unlifted vcvtps2ph",   0.0,   &v453);
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v395, *(uint32_u *)&local_168[104]);
            if ((int8_t)v395->f0x1a_8 < 0) {
                v454 = *(uint128_t *)&local_168[48];
                v455 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v395->f0x8_64 + 32)));
                v456 = v455->f0x58_32;
                v457 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v454, v454, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v458 = v455->f0x50_32;
                v459 = v455->f0x54_32;
                v460 = v_fmuladd32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v458, v458, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v457, v457, 1, 3), 0x4200000042000000, v454))));
            } else {
                v461 = *(uint128_t *)&local_168[48];
                v462 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v461, v461, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v460 = v_fmuladd32x4(v_shuffle64x2(v462, v462, 1, 3), 0x4200000042000000, v461);
            }
            sub_144e43930(v395, ((struct s_14016a100_0 *)(local_208)));
            v463 = *(uint16_u *)v394;
            v464 = *(uint64_u *)local_208;
            v465 = (uint16_t)v453;
            *(uint32_u *)&local_168[96] = 0xffffffff;
            *(uint64_u *)&local_168[128] = v464;
            if (v463 == 0) {
                v466 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v467 = *(uint16_u *)v466;
                if (v467 != 0) {
                    v468 = v467;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v468 = *(uint16_u *)v466;
                }
                *(uint16_u *)v466 = v468 + 1;
                v20 = *(uint64_u *)&local_d1[9];
                v469 = (struct s_1450f2b70_37 *)v395->f0x38_64;
                if (v469 != NULL) {
                    v470 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_168[104] = (uint16_t)v453;
                    v471 = *(uint64_u *)v470 + 4842;
                    v472 = *(uint16_u *)v471;
                    v473 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v470)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v474 = v473->f0x8_8;
                    v475 = v474;
                    if (v472 != 0) {
                        v476 = v469->f0xa8_64;
                        *(ptr_u *)&local_d1[33] = v394;
                        if (v474 == 0) {
                            v475 = 0;
                            v477 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v478 = 0;
                            do {
                                if (v475 == 0) {
                                    sub_1455db994();
                                    v479 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v475 = v479->f0x8_8;
                                }
                                if (*(uint64_u *)v477 == v476) {
                                    v20 = *(uint64_u *)&local_d1[9];
                                    goto L_b420;
                                }
                                v480 = *(uint16_u *)v471;
                                v478 = v478 + 1;
                                v477 = ((char *)(v477)) + 16;
                            } while (v478 < v480);
                            v394 = *(ptr_u *)&local_d1[33];
                            v5 = *(uint64_u *)&local_d1[17];
                            v20 = *(uint64_u *)&local_d1[9];
                            goto L_b324;
                        }
                        v481 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v478 = 0;
                        while (*(uint64_u *)v481 != v476) {
                            v478 = v478 + 1;
                            if (v472 == v478) {
                                v5 = *(uint64_u *)&local_d1[17];
                                v394 = *(ptr_u *)&local_d1[33];
                                *(uint16_u *)v471 = v472 + 1;
                                v480 = v472;
                                goto L_b326;
                            }
                            v481 = ((char *)(v481)) + 16;
                        }
                    L_b420:
                        v482 = (void *)*(uint64_t __seg_gs *)0x58;
                        v19 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        v465 = *(uint32_u *)&local_168[104];
                        *(uint32_u *)&local_168[96] = (uint16_t)v478;
                        v483 = *(uint64_u *)v482 + (v478 << 4) + 4856;
                        *(uint16_u *)v483 = *(uint16_u *)v483 + 1;
                        v394 = *(ptr_u *)&local_d1[33];
                        goto L_b178;
                    }
                    v480 = 0;
                L_b324:
                    *(uint16_u *)v471 = v480 + 1;
                    if (v475 == 0) {
                        sub_1455db994();
                    }
                L_b326:
                    v484 = (uint16_t)v480;
                    v465 = *(uint32_u *)&local_168[104];
                    v485 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_168[96] = v484;
                    v486 = (struct s_1450f2b70_48 *)v469->f0xa8_64;
                    v487 = ((char *)((void *)v485)) + (v484 << 4);
                    *(ptr_u *)(((char *)(v487)) + 4848) = v486;
                    *(uint16_u *)(((char *)(v487)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v486)) + 8)));
                    v19 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v20 = *(uint64_u *)&local_d1[9];
            }
        L_b178:
            v488 = v465 | 0x10060000;
            *(uint128_t *)local_1a8 = 0;
            *(uint32_u *)&local_168[104] = v488;
            if (v395->f0x156_8 == 2) {
                *(uint128_t *)local_1d8 = v460;
                v489 = *(uint64_u *)&local_168[128];
                v490 = v6 - 16;
                *(uint32_u *)v490 = v488;
                *(ptr_u *)&local_d1[41] = v395;
                sub_140038650(v395, local_1a8, v489, local_1d8, __unset(stack_28));
                v491 = *(uint16_u *)v394;
                *(uint32_u *)local_168 = 0xffffffff;
                *(uint8_t *)&local_168[4] = 1;
                *(ptr_u *)&local_d1[33] = v394;
                if (v491 == 0) {
                    v492 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v493 = *(uint16_u *)v492;
                    if (v493 != 0) {
                        v494 = v493;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v494 = *(uint16_u *)v492;
                    }
                    v495 = ((struct s_1450f2b70_94 *)(*(ptr_u *)&local_d1[41]));
                    *(uint16_u *)v492 = v494 + 1;
                    v496 = (struct s_1450f2b70_95 *)v495->f0x38_64;
                    if (v496 != NULL) {
                        v497 = (void *)*(uint64_t __seg_gs *)0x58;
                        v498 = *(uint64_u *)v497 + 4842;
                        v499 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v497)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v500 = v499->f0x8_8;
                        if (*(uint16_u *)v498 == 0) {
                            v501 = 0;
                        } else {
                            v502 = v496->f0xa8_64;
                            v503 = (struct s_1450f2b70_97 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v504 = 0;
                            do {
                                if (v500 == 0) {
                                    sub_1455db994();
                                    v505 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v500 = v505->f0x8_8;
                                }
                                if (v503->f0x0_64 == v502) {
                                    v503->f0x8_16 = v503->f0x8_16 + 1;
                                    *(uint32_u *)local_168 = v504;
                                    goto L_b576;
                                }
                                v501 = *(uint16_u *)v498;
                                v504 = v504 + 1;
                                v503 = ((struct s_140038110_0 *)(((char *)((void *)v503)) + 16));
                            } while (v504 < v501);
                        }
                        v506 = (uint16_t)v501;
                        *(uint16_u *)v498 = v501 + 1;
                        *(uint32_u *)local_168 = v506;
                        if (v500 == 0) {
                            sub_1455db994();
                        }
                        v507 = (void *)v496->f0xa8_64;
                        v508 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v506 << 4);
                        *(ptr_u *)(v508 + 4848) = v507;
                        *(uint16_u *)(v508 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v507)) + 8)));
                    }
                }
            L_b576:
                v509 = ((struct s_1450f2b70_84 *)(*(ptr_u *)&local_d1[41]));
                *(ptr_u *)&local_168[8] = v509;
                v510 = (struct s_1450f2b70_85 *)v509->f0x38_64;
                *(ptr_u *)&local_168[16] = v510;
                if (v510 == NULL) {
                    v511 = *(uint128_t *)local_1a8;
                    v395 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                } else {
                    v511 = *(uint128_t *)local_1a8;
                    v512 = ((struct s_1450f2b70_86 *)(*(ptr_u *)v510->f0xa8_64));
                    v513 = (*(uint8_t *)(v512->f0x80_64 + 26) & 0x20) == 0 ? v512 : NULL;
                    if ((void *)v510 == v513) {
                        v395 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    } else {
                        v395 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        do {
                            v514 = (struct s_1450f2b70_85 *)v510->f0x88_64;
                            if (v514 == NULL) {
                                v510 = NULL;
                            } else {
                                v395 = (struct s_1450f2b70_0 *)v514->f0x80_64;
                                *(uint128_t *)local_1f8 = v460;
                                v515 = v510->f0xb0_64;
                                *(uint32_u *)v490 = *(uint32_u *)&local_168[104];
                                sub_140038650(v395, local_1c8, v515, local_1f8, __unset(stack_28));
                                v510 = (struct s_1450f2b70_85 *)v510->f0x88_64;
                                v511 = v_fadd32x4(v511, *(uint128_u *)local_1c8);
                            }
                        } while ((void *)v510 != v513);
                    }
                }
                *(uint128_t *)local_1a8 = v511;
                sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
                v394 = *(ptr_u *)&local_d1[33];
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v5 = *(uint64_u *)&local_d1[17];
                v19 = *(uint64_u *)&local_d1[25];
                v20 = *(uint64_u *)&local_d1[9];
            } else if ((v395->f0x1c_8 & 8) != 0) {
                if (*(uint16_u *)v394 == 0) {
                    v516 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v517 = *(uint16_u *)v516;
                    if (v517 != 0) {
                        v518 = v517;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v518 = *(uint16_u *)v516;
                    }
                    *(uint16_u *)v516 = v518 + 1;
                    v20 = *(uint64_u *)&local_d1[9];
                    v519 = (struct s_1450f2b70_37 *)v395->f0x38_64;
                    if (v519 == NULL) {
                        v520 = 0xffffffff;
                    } else {
                        v521 = (void *)*(uint64_t __seg_gs *)0x58;
                        v522 = *(uint64_u *)v521 + 4842;
                        v523 = *(uint16_u *)v522;
                        v524 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v521)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v525 = v524->f0x8_8;
                        v526 = v525;
                        if (v523 == 0) {
                            v527 = 0;
                        } else {
                            v528 = v519->f0xa8_64;
                            *(ptr_u *)&local_d1[33] = v394;
                            if (v525 != 0) {
                                v529 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v530 = 0;
                                while (*(uint64_u *)v529 != v528) {
                                    v530 = v530 + 1;
                                    if (v523 == v530) {
                                        v5 = *(uint64_u *)&local_d1[17];
                                        v394 = *(ptr_u *)&local_d1[33];
                                        *(uint16_u *)v522 = v523 + 1;
                                        v527 = v523;
                                        goto L_b410;
                                    }
                                    v529 = ((char *)(v529)) + 16;
                                }
                                v5 = *(uint64_u *)&local_d1[17];
                                v531 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v530 << 4) + 4856;
                                *(uint16_u *)v531 = *(uint16_u *)v531 + 1;
                                v394 = *(ptr_u *)&local_d1[33];
                                v520 = (uint16_t)v530;
                                goto L_b187;
                            }
                            v526 = 0;
                            v532 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v533 = 0;
                            do {
                                if (v526 == 0) {
                                    sub_1455db994();
                                    v534 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v526 = v534->f0x8_8;
                                }
                                if (*(uint64_u *)v532 != v528) goto continue_1450f4f08;
                                v20 = *(uint64_u *)&local_d1[9];
                                v5 = *(uint64_u *)&local_d1[17];
                                v535 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v533 << 4) + 4856;
                                *(uint16_u *)v535 = *(uint16_u *)v535 + 1;
                                v394 = *(ptr_u *)&local_d1[33];
                                v520 = (uint16_t)v533;
                                goto L_b187;
                            continue_1450f4f08:
                                v527 = *(uint16_u *)v522;
                                v533 = v533 + 1;
                                v532 = ((char *)(v532)) + 16;
                            } while (v533 < v527);
                            v394 = *(ptr_u *)&local_d1[33];
                            v5 = *(uint64_u *)&local_d1[17];
                            v20 = *(uint64_u *)&local_d1[9];
                        }
                        *(uint16_u *)v522 = v527 + 1;
                        if (v526 == 0) {
                            sub_1455db994();
                        }
                    L_b410:
                        v536 = (struct s_1450f2b70_48 *)v519->f0xa8_64;
                        v537 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v527 << 4);
                        *(ptr_u *)(v537 + 4848) = v536;
                        *(uint16_u *)(v537 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v536)) + 8)));
                        v520 = (uint16_t)v527;
                    }
                } else {
                    v520 = 0xffffffff;
                }
            L_b187:
                v538 = (struct s_1450f2b70_37 *)v395->f0x38_64;
                if (v538 == NULL) {
                    v539 = v395;
                } else {
                    v539 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v538->f0xa8_64 + 128)));
                }
                if (*(uint16_u *)v394 == 0) {
                    if ((int32_t)v520 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v540 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v520 << 4);
                        v541 = (void *)(v540 + 4856);
                        v542 = *(uint16_u *)v541;
                        *(uint16_u *)v541 = v542 - 1;
                        if (v542 == 1) {
                            v543 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v540 + 4848)));
                            v544 = v543->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v545 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v545->f0x1440_8 = 1;
                                v546 = sub_1400063f0();
                                v545->f0x1438_64 = v546;
                            } else {
                                v546 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v546 != v544) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v543)) + 8)));
                            }
                            v20 = *(uint64_u *)&local_d1[9];
                            v547 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v547 = *(uint16_u *)v547 - 1;
                        }
                    }
                    v19 = *(uint64_u *)&local_d1[25];
                    v548 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v549 = *(uint16_u *)v548;
                    *(uint16_u *)v548 = v549 - 1;
                    if (v549 != 1) {
                        v18 = v395;
                        v511 = 0;
                        v395 = v539;
                    } else {
                        v550 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v551 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v551->f0x1440_8 = 1;
                            v552 = sub_1400063f0();
                            v551->f0x1438_64 = v552;
                        } else {
                            v552 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v552 != v550) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                        v18 = v395;
                        v511 = 0;
                        v20 = *(uint64_u *)&local_d1[9];
                        v395 = v539;
                    }
                } else {
                    v18 = v395;
                    v511 = 0;
                    v19 = *(uint64_u *)&local_d1[25];
                    v395 = v539;
                }
            } else {
                v18 = v395;
                v511 = 0;
            }
            v553 = (struct s_1402361a0_0 *)v395->f0x28_64;
            if (v553 != NULL) {
                if (v395->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_168[128]) != 0) goto L_b184;
                }
                local_248 = v460;
                sub_144e43960(v553, local_168, &local_248, *(uint32_u *)&local_168[104]);
                v554 = *(uint128_t *)local_168;
                goto L_b192;
            }
        L_b184:
            v555 = (struct s_1450f2b70_35 *)v395->f0x20_64;
            if (v555 == NULL) {
                if (v395->f0x156_8 != 2) {
                    v554 = 0;
                } else {
                    local_238 = v460;
                    ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v395, local_168, &local_238, *(uint32_u *)&local_168[104]);
                    v554 = *(uint128_t *)local_168;
                    v511 = *(uint128_t *)local_1a8;
                }
            } else {
                *(uint128_t *)local_1d8 = v460;
                VCALL(v555, 21)(v555, local_168, *(uint64_u *)&local_168[128], local_1d8);
                v554 = *(uint128_t *)local_168;
                v20 = *(uint64_u *)&local_d1[9];
            }
        L_b192:
            v21 = *(uint64_u *)&local_1a8[40];
            if (*(uint16_u *)v394 == 0) {
                v556 = *(uint32_u *)&local_168[96];
                if (v556 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v557 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v556 << 4);
                    v558 = (void *)(v557 + 4856);
                    v559 = *(uint16_u *)v558;
                    *(uint16_u *)v558 = v559 - 1;
                    if (v559 == 1) {
                        v560 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v557 + 4848)));
                        v561 = v560->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v562 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v562->f0x1440_8 = 1;
                            v563 = sub_1400063f0();
                            v562->f0x1438_64 = v563;
                        } else {
                            v563 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v563 != v561) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v560)) + 8)));
                        }
                        v20 = *(uint64_u *)&local_d1[9];
                        v564 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v564 = *(uint16_u *)v564 - 1;
                    }
                }
                v565 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v566 = *(uint16_u *)v565;
                *(uint16_u *)v565 = v566 - 1;
                if (v566 == 1) {
                    v567 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v568 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v568->f0x1440_8 = 1;
                        v569 = sub_1400063f0();
                        v568->f0x1438_64 = v569;
                    } else {
                        v569 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    v20 = *(uint64_u *)&local_d1[9];
                    if (v569 != v567) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if ((v18->f0x18_8 & 0x40) != 0) {
                v570 = 0;
            } else if (v18->f0x156_8 != 1) {
                v570 = *(uint128_t *)&g_146dd5290;
            } else if ((uint8_t)sub_1450f6af0(*(uint32_u *)(v18->f0x20_64 + 752)) != 0) {
                if ((v18->f0x1c_8 & 2) == 0) {
                    v570 = 0;
                } else {
                    v570 = *(uint128_t *)&g_146dd5290;
                }
            } else {
                v570 = *(uint128_t *)&g_146dd5290;
            }
            v571 = v_shuffle32x4(v_fmul32x4(v570, v570), 0, 0, 1, 2, 7);
            v572 = v_fadd32x4(v_shuffle32x4(v571, v571, 0, 2, 4, 6), v_shuffle32x4(v571, v571, 1, 3, 5, 7));
            v573 = v_fsub32x4(v_fadd32x4(v389, v437), v_fadd32x4(v554, v511));
            v574 = *(float_u *)*(uint64_u *)&local_1f8[24];
            v575 = v_shuffle32x4(v_fmul32x4(v573, v573), 0, 0, 1, 2, 7);
            v576 = v_fadd32x4(v_shuffle32x4(v575, v575, 0, 2, 4, 6), v_shuffle32x4(v575, v575, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v576, v576, 0, 2, 4, 6), v_shuffle32x4(v576, v576, 1, 3, 5, 7))) > v574 * v574 * f32_max_x86(225.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7))))) {
                v18->f0x1e_8 = v18->f0x1e_8 | 0x40;
            }
        }
    }
    if (*(uint8_t *)&local_1a8[56] == 0) {
        sub_1450f69b0(((struct s_140271470_47 *)(v18)), (uint8_t)(v19 - 1));
    } else {
        sub_1450f6c00(v18, local_d1);
        if (v21 != 0) {
            v577 = (v21 << 4) + *(uint64_u *)&local_1a8[48];
            for (;;) {
                v578 = *(ptr_u *)&local_1a8[48];
                sub_1450f6c00(((struct s_14002cd70_0 *)(*(uint64_u *)v578)), ((char *)(v578)) + 8);
                v579 = ((char *)(v578)) + 16;
                *(ptr_u *)&local_1a8[48] = v579;
                if ((uint64_t)v579 == v577) break;
            }
        }
        sub_1450f69b0(((struct s_140271470_47 *)(v18)), (uint8_t)(v19 - 1));
        sub_1450f6b00((uint32_t)v20, ((void *)(*(uint64_u *)&local_168[72])));
    }
    v580 = ((struct s_140218f50_16 *)(*(ptr_u *)&local_208[8]));
    v581 = *(uint64_u *)&local_168[80];
    if (((uint8_t)v5 & *(uint8_t *)&local_d1[1] & (v580 != NULL)) == 1) {
        if (v580->f0x690_32 != 0) {
            sub_1450f6b70(v580);
        }
    }
    if (v581 != 0) {
        sub_144d9c130(v581);
    }
    return;
}

void sub_1450f69b0(struct s_1450f69b0_0 *a1, uint8_t a2)
{
    a1->f0x131_8 = a2 + 1;
    return;
}

int8_t sub_1450f69c0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 2) != 0) {
        v1 = 0;
    } else {
        v1 = (a1 & 0x20) == 0;
    }
    return v1;
}

uint64_t class_1466228f0::sub_1450f69d0(struct s_14002cd70_0 *a2, struct s_140003c30_33 *a3, uint8_t a4)
{
    struct s_1450f6a30_1 *v1;
    uint64_t v2;

    v1 = (struct s_1450f6a30_1 *)sub_140234900(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1450f6a30(((struct s_14005b720_33 *)(this->f0x141a8_64)), v1);
        if (__builtin_expect(!!((a4 & (uint8_t)v2) == 1), 1)) {
            v2 = (sub_1450f6b50(((struct s_140999470_0 *)(this->f0x141a8_64)), a2->f0x10_32) & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

uint64_t sub_1450f6a30(struct s_1450f6a30_0 *a1, struct s_1450f6a30_1 *a2)
{
    struct s_1450f6a30_32 *v1;
    void *v2, *v7, *v9;
    uint128_t v3, v4;
    uint64_t v5, v6, v8;
    uint32_t v10;

    v1 = (struct s_1450f6a30_32 *)a2->f0x88_64;
    v2 = (void *)a1->f0x68_64;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 176);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v5 = (uint32_t)((uint64_t)v1->f0x10_16 * 5) << 4;
    v6 = ((uint64_t)(sub_140234570(a1, v1)));
    v7 = ((char *)(v2)) + v5;
    *(uint128_t *)(((char *)(v7)) + 16) = v3;
    *(uint128_t *)(((char *)(v7)) + 32) = v4;
    v8 = (v6 & 0xffffffffffffff00) | 1;
    *(uint128_t *)(((char *)(v7)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    *(uint128_t *)(((char *)(v7)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    if (v6 == *(uint64_u *)(((char *)(v7)) + 8)) {
        v9 = *(ptr_u *)v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v9, v3)) & 7) == 0) {
            v10 = movemask32x4(v_fcmp_ole32x4(v4, *(uint128_u *)(((char *)(v9)) + 16)));
            v8 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) != 0);
        }
    }
    return v8;
}

int8_t sub_1450f6af0(uint32_t a1)
{
    return *(uint32_u *)&g_146d82780 == a1;
}

void sub_1450f6b00(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1450f6b50_0 *v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 2;
        v2 = ((struct s_140999470_0 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8)));
        v3 = 0;
        do {
            sub_1450f6b50(v2, *(uint32_u *)(((char *)(a2)) + v3));
            v3 = v3 + 4;
        } while (v1 != v3);
    }
    return;
}

int32_t sub_1450f6b50(struct s_1450f6b50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x78_32, 1);
    *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v1 << 2)) = a2;
    v2 = atomic_add32((uint64_t)&a1->f0x80_32, 1);
    return v1;
}

void sub_1450f6b70(struct s_1450f6b70_0 *a1)
{
    struct s_1450f6b70_32 *v1;
    uint32_t v2;

    v1 = (struct s_1450f6b70_32 *)sub_140234520(((struct s_1401784e0_0 *)(((char *)((void *)a1)) + 1696)));
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&a1->f0x690_32, 1);
    v1->f0x60_32 = 0;
    sub_1450f6bb0(((struct class_1465e5e40 *)(v1))); return;
}

void sub_1450f6bb0(struct s_1450f6bb0_0 *a1)
{
    sub_1450f6bd0(((struct s_144da4110_0 *)(g_1471bfd00 + ((uint32_t)a1->f0xb_8 << 6))), a1); return;
}

void sub_1450f6bd0(struct s_1450f6bd0_0 *a1, struct s_1450f6bd0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a2->f0xd_8;
    sub_144da41a0(((void *)(a1->f0x8_64)), a2);
    v2 = atomic_add32((uint64_t)&a1->f0x1c_32, (uint32_t)v1);
    v3 = v2 + v1;
    sub_144da4200(((struct s_144da4200_0 *)(a1)), v3); return;
}

void sub_1450f6c00(struct s_1450f6c00_0 *a1, void *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v5, v6, v8, v9, v10;
    uint32_t v4;
    struct s_1450f6c00_34 *v7;
    uint8_t local_4e58[40];
    uint8_t local_4e30[19480];

    __chkstk();
    v1 = *(uint8_t *)a2;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return;
    }
    *(uint64_u *)local_4e30 = 128;
    *(uint64_u *)&local_4e30[13320] = 64;
    *(uint64_u *)&local_4e30[19472] = 64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    *(ptr_u *)v2 = local_4e30;
    if ((v1 & 4) == 0) {
        v3 = v1;
    } else {
        sub_140239c10(((struct s_140239c10_0 *)(*(uint64_u *)&g_14a95dee0)), a1->f0x10_32);
        v3 = *(uint8_t *)a2;
    }
    if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
        sub_14023bed0(((struct s_14023bed0_0 *)(*(uint64_u *)&g_14a95dee0)), a1);
        v3 = *(uint8_t *)a2;
    }
    if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
        sub_14023a120(((struct s_14023a120_0 *)(*(uint64_u *)&g_14a95dee0 + 8)), a1);
        v3 = *(uint8_t *)a2;
    }
    if ((v3 & 0x10) != 0) {
        sub_140239bc0(a1);
    }
    v4 = *(uint32_u *)&local_4e30[19476];
    if (v4 == 0) {
        *(uint64_u *)v2 = 0;
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = 0;
    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    do {
        v8 = *(uint64_u *)(local_4e58 + v6 + 0x4c40);
        v9 = v7->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b13;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_140239ef0(((void *)(v10)), (uint8_t)((uint32_t)(v8 >> 32) & 1));
            v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        }
    continue_b13:
        v6 = v6 + 8;
    } while (v5 != v6);
    *(uint64_u *)v2 = 0;
    return;
}
