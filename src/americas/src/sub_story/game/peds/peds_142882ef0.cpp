#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142882ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a5a0.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5390.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c4960.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8610.h"
#include "americas/src/sub_story/game/peds/peds_1427c8790.h"
#include "americas/src/sub_story/game/peds/peds_1427c8800.h"
#include "americas/src/sub_story/game/peds/peds_1427c88e0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8980.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a10.h"
#include "americas/src/sub_story/game/peds/peds_1427c8d20.h"
#include "americas/src/sub_story/game/peds/peds_1427c8d90.h"
#include "americas/src/sub_story/game/peds/peds_1427c8e00.h"
#include "americas/src/sub_story/game/peds/peds_1427ca790.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/peds/peds_1427cb890.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e90.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"
#include "americas/src/sub_story/game/peds/peds_145b16d10.h"

struct class_1462fbe20 *class_1462fbe20::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1462fbe20_vtbl *)((void *)&g_1462fbe20));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_142885730(((struct s_142885730_0 *)(this->f0x10_64)), v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1462fbe20::vf1()
{
    uint64_t rbp;
    uint128_t xmm7;
    struct s_142882f40_32 *v1;
    uint32_t v2, v6, v9, v11, v12, v18, v19, v20, v21, v23, v24, v26, v34, v35, v36, v41, v47, v49, v65,
        v78, v92, v97, v106, v107, v110, v111, v172, v173, v177, v180, v181, v185, v229, v278, v286, v294,
        v311;
    void *v3, *v13, *v15, *v27, *v30, *v33, *v39, *v45, *v46, *v48, *v50, *v51, *v53, *v54, *v55, *v60,
        *v61, *v63, *v66, *v67, *v69, *v70, *v93, *v96, *v100, *v102, *v103, *v114, *v115, *v116, *v117,
        *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v127, *v130, *v131, *v134, *v137, *v138,
        *v142, *v145, *v146, *v148, *v149, *v151, *v154, *v155, *v159, *v162, *v163, *v166, *v169, *v170,
        *v183, *v187, *v189, *v190, *v194, *v195, *v199, *v200, *v201, *v202, *v209, *v210, *v214, *v215,
        *v219, *v220, *v221, *v222, *v231, *v243, *v244, *v245, *v246, *v247, *v251, *v252, *v253, *v255,
        *v258, *v261, *v262, *v264, *v270, *v272, *v275, *v276, *v277, *v279, *v281, *v282, *v285, *v287,
        *v289, *v292, *v293, *v298, *v301, *v302, *v305, *v308, *v309, *v313, *v316, *v318, *v332, *v333,
        *v334, *v335, *v336, *v337, *v338, *v339, *v349, *v352, *v353, *v355, *v359, *v362, *v363, *v365;
    uint128_t v4, v191, v196, v203, v207, v211, v216, v223, v227, v347, v348;
    uint64_t v5, v14, v25, v28, v29, v31, v32, v37, v40, v44, v52, v56, v58, v59, v62, v64, v68, v71,
        v72, v73, v74, v76, v77, v85, v95, v98, v101, v105, v108, v109, v113, v128, v129, v132, v135,
        v136, v139, v140, v143, v144, v147, v152, v153, v156, v157, v160, v161, v164, v167, v168, v171,
        v174, v175, v176, v178, v179, v184, v186, v188, v192, v193, v198, v204, v205, v212, v213, v218,
        v224, v225, v237, v239, v242, v249, v250, v259, v260, v263, v265, v267, v268, v269, v273, v274,
        v280, v283, v284, v288, v290, v291, v296, v299, v300, v303, v306, v307, v310, v315, v323, v324,
        v325, v326, v327, v330, v331, v350, v351, v354, v356, v357, v360, v361, v364, v366;
    struct s_142882f40_33 *v7;
    struct s_142882f40_34 *v8;
    struct s_142882f40_35 *v10;
    uint16_t v16, v38, v57, v91, v126, v133, v141, v150, v158, v165, v182, v235, v254, v256, v257, v266,
        v271, v297, v304, v319, v320, v321, v322, v358;
    struct s_142882f40_44 *v17;
    struct s_142882f40_45 *v22;
    struct s_142882f40_47 *v42;
    struct s_142882f40_46 *v43;
    uint8_t v75;
    int32_t v79, v81, v86, v88, v230, v233;
    bool v80, v232;
    struct s_142882f40_36 *v82;
    struct s_140dcb050_0 *v83;
    struct s_142882f40_37 *v84;
    int64_t v87;
    struct s_142882f40_38 *v89;
    v256_t v90, v99, v197, v206, v208, v217, v226, v228, v248, v317, v328, v329, v340, v341, v342, v343,
        v344, v345, v346;
    float v94;
    struct s_142882f40_39 *v104;
    struct s_142882f40_40 *v112;
    struct s_142882f40_41 *v234;
    struct s_142885730_0 *v236, *v238;
    struct s_142882f40_43 *v240;
    struct s_142882f40_42 *v241;
    struct s_142882f40_49 *v295;
    struct s_145449de0_1 *v312;
    struct s_145449de0_0 *v314;
    uint8_t local_3b1;
    uint8_t local_3b0[8];
    uint64_t local_3a8;
    uint8_t local_3a0[8];
    uint8_t local_398[8];
    uint8_t local_390[8];
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[32];
    uint8_t local_358[161];
    uint8_t local_2b0[12];
    uint8_t local_2a0[8];
    uint8_t local_298[96];
    uint8_t local_238[49];
    uint8_t local_200[12];
    uint8_t local_1f0[73];
    uint8_t local_1a0[32];
    uint8_t local_180[40];
    uint8_t local_158[132];

    v1 = (struct s_142882f40_32 *)sub_140c896e0(((struct s_140006bb0_0 *)(*(uint64_u *)&g_14aae3b70)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v_eq32x4(xmm7, xmm7);
    *(ptr_u *)&local_358[144] = this;
    *(ptr_u *)&local_1a0[16] = ((char *)(v3)) + ((uint64_t)v2 << 2);
    *(v256_u *)&local_180[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    do {
        *(uint64_u *)local_2b0 = 0;
        *(uint32_u *)&local_2b0[8] = 0;
        *(uint8_t *)&local_358[160] = v5;
        *(uint64_u *)local_2a0 = 0;
        sub_1413adb60(((struct s_1401da720_35 *)(local_298)));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[24])));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[48])));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[72])));
        sub_1413adb60(((struct s_1401da720_35 *)(local_238)));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_238[24])));
        *(uint64_u *)local_200 = 0;
        *(uint32_u *)&local_200[8] = 0;
        *(uint64_u *)local_1a0 = 0;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint128_u *)local_1f0 = 0;
        *(uint64_u *)&local_1f0[16] = 0;
        *(uint8_t *)&local_1f0[72] = v5;
        v6 = *(uint32_u *)v3;
        v7 = (struct s_142882f40_33 *)sub_141110fb0(v6);
        *(uint64_u *)local_3a0 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        local_3a8 = 0;
        *(uint64_u *)local_390 = 0;
        *(uint64_u *)local_398 = 0;
        if (v7 != NULL) {
            v8 = (struct s_142882f40_34 *)v7->f0x38_64;
            if (v8 != NULL) {
                v9 = v8->f0x1b0_32;
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) != 0) {
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    } else {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = v11 * v10->f0x8_32;
                            *(uint32_u *)local_358 = 0;
                            *(uint32_u *)local_378 = 0;
                            v15 = ((char *)(v13)) + v14;
                            sub_140fe08b0(((struct s_1400016d0_33 *)(v15)), local_358, local_378, 1);
                            *(uint64_u *)local_398 = (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)local_358, 0) | (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)local_378, 0);
                            *(uint64_u *)local_390 = sub_1427aa550(((struct s_1400016d0_33 *)(v15)), 0x2f77d9, 0x1868c65d);
                            *(uint64_u *)local_3a0 = 0;
                            local_3a8 = (uint64_t)v15;
                            goto L_b10;
                        }
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    }
                }
            }
            local_3a8 = 0;
            *(uint64_u *)local_390 = 0;
            *(uint64_u *)local_398 = 0;
            *(uint64_u *)local_3a0 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    L_b10:
        v16 = *(uint16_u *)&g_1478aba68;
        local_388 = (uint64_t)v3;
        if (v16 != 0) {
            local_3b1 = (uint8_t)*(uint64_u *)local_3a0 | *(uint8_t *)local_398 | ((uint8_t)*(uint64_u *)local_390 ^ 1);
            v17 = (struct s_142882f40_44 *)&g_1478aba58;
            v18 = 0;
            do {
                v19 = *(uint32_u *)v3;
                v20 = *(uint32_u *)(v17->f0x8_64 + ((uint64_t)v18 << 3));
                *(uint32_u *)local_3b0 = v20;
                sub_141143180(local_378, v19, v20);
                v21 = *(uint32_u *)local_378;
                if ((uint16_t)v21 != 0xffff) {
                    v22 = (struct s_142882f40_45 *)sub_141143140(v21);
                    if (v22 != NULL) {
                        v23 = v22->f0x4_32;
                        if (v23 == 0) {
                            local_380 = 0;
                            v24 = 0;
                        } else {
                            v25 = sub_144d9c140(4, (uint64_t)v23 << 3);
                            v26 = v22->f0x4_32;
                            local_380 = v25;
                            if (v26 == 0) {
                                v24 = 0;
                            } else {
                                v27 = (void *)v22->f0x8_64;
                                if ((*(uint8_t *)local_398 & 1) == 0) {
                                    v28 = (uint64_t)v26 << 3;
                                    v29 = 0;
                                    v24 = 0;
                                    do {
                                        v30 = ((char *)(v27)) + v29;
                                        if ((uint8_t)sub_143e47b90(0, *(uint32_u *)v30, 0x16962b54) == 0) {
                                            *(uint64_u *)(local_380 + ((uint64_t)v24 << 3)) = *(uint64_u *)v30;
                                            v24 = v24 + 1;
                                        }
                                        v29 = v29 + 8;
                                    } while (v28 != v29);
                                    v3 = (void *)local_388;
                                } else {
                                    v31 = (uint64_t)v26 << 3;
                                    v32 = 0;
                                    v24 = 0;
                                    do {
                                        sub_141aaa7a0(local_358, *(uint32_u *)local_388, 1);
                                        v33 = ((char *)(v27)) + v32;
                                        v34 = *(uint32_u *)v33;
                                        if (*(uint32_u *)local_358 == *(uint32_u *)local_3b0) {
                                            if ((uint8_t)sub_143e47c30(v34, 0x2f77d9, 0x1868c65d) != 0) goto continue_b160;
                                        }
                                        if ((uint8_t)sub_143e47b90(0, v34, 0x16962b54) == 0) {
                                            *(uint64_u *)(local_380 + ((uint64_t)v24 << 3)) = *(uint64_u *)v33;
                                            v24 = v24 + 1;
                                        }
                                    continue_b160:
                                        v32 = v32 + 8;
                                    } while (v31 != v32);
                                    v3 = (void *)local_388;
                                }
                            }
                        }
                        v35 = *(uint32_u *)v3;
                        v36 = *(uint32_u *)local_3b0;
                        sub_1427c4e70(local_358, v35, v36);
                        *(uint64_u *)&local_378[16] = *(uint32_u *)local_358;
                        v37 = sub_1427c5020(v35, v36);
                        *(uint8_t *)&local_358[160] = 0;
                        *(uint64_u *)&local_1a0[24] = v37;
                        v38 = *(uint16_u *)&local_2b0[8];
                        v39 = *(ptr_u *)local_2b0;
                        if (v38 != *(uint16_u *)&local_2b0[10]) {
                            v40 = v38;
                        } else {
                            v41 = (uint64_t)v38 + 16;
                            *(uint64_u *)&local_358[152] = v38;
                            *(uint32_u *)&local_378[28] = v41;
                            *(uint64_u *)&local_378[8] = sub_144d9c140(8, (uint64_t)(v41 << 4) * 3);
                            if (v38 != 0) {
                                v42 = (struct s_142882f40_47 *)(*(uint64_u *)&local_378[8] + 24);
                                v43 = ((struct s_140001830_35 *)(((char *)(v39)) + 24));
                                v44 = (uint64_t)((uint32_t)*(uint64_u *)&local_358[152] << 4) * 3;
                                do {
                                    if ((uint64_t)v42 == 24) goto continue_b175;
                                    *(uint32_u *)(((char *)((void *)v42)) - 24) = *(uint32_u *)(((char *)((void *)v43)) - 24);
                                    v45 = ((char *)((void *)v42)) - 16;
                                    *(uint128_u *)v45 = 0;
                                    v46 = ((char *)((void *)v43)) - 12;
                                    v47 = *(uint32_u *)v46;
                                    v48 = ((char *)((void *)v43)) - 16;
                                    v49 = *(uint32_u *)v48;
                                    if (((v49 != 0) | (v47 == 0)) != 1) {
                                        v50 = (void *)sub_144d9c140(4, (uint64_t)v47 << 3);
                                        v51 = ((char *)((void *)v42)) - 8;
                                        *(ptr_u *)v51 = v50;
                                        if (v50 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v45 = v47;
                                        memcpy(v50, ((void *)(*(uint64_u *)(((char *)((void *)v43)) - 8))), (uint64_t)*(uint32_u *)v46 << 3);
                                        v52 = *(uint64_u *)v51;
                                        *(uint64_u *)v45 = *(uint64_u *)v48;
                                        *(uint64_u *)v48 = 0;
                                        if (v52 != 0) {
                                            sub_144d9c130(v52);
                                        }
                                    } else {
                                        *(uint32_u *)v45 = v49;
                                        *(uint32_u *)(((char *)((void *)v42)) - 12) = v47;
                                        *(uint32_u *)v46 = 0;
                                    }
                                    v53 = ((char *)((void *)v42)) - 8;
                                    *(uint64_u *)v53 = 0;
                                    v54 = ((char *)((void *)v43)) - 8;
                                    *(uint64_u *)v53 = *(uint64_u *)v54;
                                    *(uint64_u *)v54 = 0;
                                    *(uint32_u *)v48 = 0;
                                    *(uint128_u *)v42 = 0;
                                    sub_140c4eb90(((struct s_1409cd730_32 *)(v42)), ((struct s_1409cd730_32 *)(v43)));
                                    v42->f0x10_64 = v43->f0x10_64;
                                    v5 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                                continue_b175:
                                    v42 = ((struct s_140001830_35 *)(((char *)((void *)v42)) + 48));
                                    v43 = ((struct s_140001830_35 *)(((char *)((void *)v43)) + 48));
                                    v44 = v44 - 48;
                                } while (v44 != 0);
                            }
                            v55 = *(ptr_u *)&local_378[8];
                            v56 = ((uint32_t)(*(uint64_u *)&local_358[152] * 3) << 4) + (uint64_t)v55;
                            if (v55 != NULL) {
                                *(uint32_u *)v56 = 0;
                                *(v256_u *)(v56 + 8) = v256(0, 0, 0, 0);
                                *(uint32_u *)(v56 + 40) = 0;
                            }
                            *(uint32_u *)(v56 + 48) = 0;
                            *(v256_u *)(v56 + 56) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 88) = 0;
                            *(uint32_u *)(v56 + 96) = 0;
                            *(v256_u *)(v56 + 104) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 136) = 0;
                            *(uint32_u *)(v56 + 144) = 0;
                            *(v256_u *)(v56 + 152) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 184) = 0;
                            *(uint32_u *)(v56 + 192) = 0;
                            *(v256_u *)(v56 + 200) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 232) = 0;
                            *(uint32_u *)(v56 + 240) = 0;
                            *(v256_u *)(v56 + 248) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 280) = 0;
                            *(uint32_u *)(v56 + 288) = 0;
                            *(uint32_u *)(v56 + 328) = 0;
                            *(v256_u *)(v56 + 296) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 336) = 0;
                            *(v256_u *)(v56 + 344) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 376) = 0;
                            *(uint32_u *)(v56 + 384) = 0;
                            *(v256_u *)(v56 + 392) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 424) = 0;
                            *(uint32_u *)(v56 + 432) = 0;
                            *(v256_u *)(v56 + 440) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 472) = 0;
                            *(uint32_u *)(v56 + 480) = 0;
                            *(v256_u *)(v56 + 488) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 520) = 0;
                            *(uint32_u *)(v56 + 528) = 0;
                            *(v256_u *)(v56 + 536) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 568) = 0;
                            *(uint32_u *)(v56 + 576) = 0;
                            *(uint32_u *)(v56 + 616) = 0;
                            *(v256_u *)(v56 + 584) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 624) = 0;
                            *(uint32_u *)(v56 + 664) = 0;
                            *(v256_u *)(v56 + 632) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 672) = 0;
                            *(uint32_u *)(v56 + 712) = 0;
                            *(v256_u *)(v56 + 680) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v56 + 720) = 0;
                            *(uint32_u *)(v56 + 760) = 0;
                            *(v256_u *)(v56 + 728) = v256(0, 0, 0, 0);
                            v57 = *(uint16_u *)&local_2b0[10];
                            if (v57 != 0) {
                                v58 = (uint64_t)((uint32_t)v57 << 4) * 3;
                                v59 = 0;
                                do {
                                    v60 = ((char *)(v39)) + v59;
                                    *(uint32_u *)(((char *)(v60)) + 28) = 0;
                                    v61 = ((char *)(v60)) + 32;
                                    v62 = *(uint64_u *)v61;
                                    if (v62 != 0) {
                                        sub_144d9c130(v62);
                                    }
                                    *(uint32_u *)(((char *)(v60)) + 24) = 0;
                                    *(uint64_u *)v61 = 0;
                                    *(uint32_u *)(((char *)(v60)) + 12) = 0;
                                    v63 = ((char *)(v60)) + 16;
                                    v64 = *(uint64_u *)v63;
                                    if (v64 != 0) {
                                        sub_144d9c130(v64);
                                    }
                                    *(uint32_u *)(((char *)(v60)) + 8) = 0;
                                    *(uint64_u *)v63 = 0;
                                    v59 = v59 + 48;
                                } while (v58 != v59);
                            }
                            if (v39 != NULL) {
                                sub_144d9c130(((uint64_t)(v39)));
                            }
                            v39 = *(ptr_u *)&local_378[8];
                            *(uint16_u *)&local_2b0[10] = *(uint32_u *)&local_378[28];
                            *(ptr_u *)local_2b0 = v39;
                            v40 = *(uint16_u *)&local_2b0[8];
                        }
                        v65 = *(uint32_u *)local_3b0;
                        *(uint16_u *)&local_2b0[8] = v40 + 1;
                        v66 = ((char *)(v39)) + ((uint32_t)((uint64_t)(uint16_t)v40 * 3) << 4);
                        *(uint32_u *)v66 = v65;
                        v67 = ((char *)(v66)) + 12;
                        *(uint32_u *)v67 = 0;
                        v3 = (void *)local_388;
                        if (v24 != 0) {
                            v68 = (uint64_t)v24 << 3;
                            v69 = ((char *)(v66)) + 8;
                            if (*(uint32_u *)v69 < v24) {
                                v70 = ((char *)(v66)) + 16;
                                v71 = *(uint64_u *)v70;
                                if (v71 != 0) {
                                    sub_144d9c130(v71);
                                }
                                *(uint64_u *)v70 = 0;
                                *(uint32_u *)v69 = 0;
                                v72 = sub_144d9c140(4, v68);
                                *(uint64_u *)v70 = v72;
                                if (v72 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v69 = v24;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v66)) + 16))), ((void *)(local_380)), v68);
                            *(uint32_u *)v67 = v24;
                        }
                        v73 = *(uint64_u *)&local_1a0[24];
                        v74 = local_380;
                        *(uint32_u *)(((char *)(v66)) + 28) = 0;
                        *(uint64_u *)(((char *)(v66)) + 40) = (v73 << 32) + *(uint64_u *)&local_378[16];
                        if (v74 != 0) {
                            sub_144d9c130(v74);
                        }
                    }
                }
                sub_141aaa7a0(local_358, *(uint32_u *)v3, 1);
                if (*(uint32_u *)local_358 != *(uint32_u *)local_3b0) goto continue_b209;
                v75 = local_3b1 & 1;
                *(v256_u *)&local_238[17] = v256(0, 0, 0, 0);
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(v256_u *)&local_298[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_298 = v256(0, 0, 0, 0);
                if (v75 == 0) {
                    v76 = ((uint64_t)(sub_1413adca0(*(uint32_u *)(local_3a8 + 156))));
                    if (v76 == 0) goto continue_b209;
                    v77 = 144;
                } else {
                    if (*(uint8_t *)local_390 != 0) goto continue_b209;
                    v78 = *(uint32_u *)v3;
                    if ((uint8_t)sub_1427c8790(v78) == 0) goto continue_b209;
                    sub_1427c8800(((struct s_1401da720_35 *)(local_358)), v78);
                    v76 = (uint64_t)local_358;
                    v77 = 144;
                }
                memcpy(local_298, ((void *)(v76)), v77);
                *(uint8_t *)&local_238[48] = 1;
            continue_b209:
                v79 = v18 + 1;
                v80 = v79 >= v17->f0x10_16;
                v81 = v80 ? 0 : v79;
                v17 = v80 ? NULL : v17;
                v18 = v81;
            } while (((v17 != NULL) | (v18 != 0)) != 0);
        }
        if (*(uint8_t *)local_3a0 == 0) {
            v82 = (struct s_142882f40_36 *)local_3a8;
            v83 = (struct s_140dcb050_0 *)sub_14534c940(v82->f0x9c_32);
            if (v83 != NULL) {
                v84 = (struct s_142882f40_37 *)sub_140dcb050(v83);
                if (v84 != NULL) {
                    v85 = *(uint64_u *)local_200;
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    *(uint64_u *)local_200 = 0;
                    *(uint32_u *)&local_200[8] = 0;
                    v86 = v84->f0x1414_32;
                    if (v86 >= 1) {
                        v87 = 0;
                        v88 = v86;
                        do {
                            v89 = (struct s_142882f40_38 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)v84)) + (v87 << 1) + 5144));
                            if (v89 == NULL) goto continue_b29;
                            v90 = *(v256_t *)&g_1461621e0;
                            *(uint64_u *)local_158 = 0x1d632ba1;
                            *(uint128_t *)&local_158[16] = 0;
                            *(uint64_u *)&local_158[32] = 0x3f800000;
                            *(uint64_u *)&local_158[40] = 0x3f80000000000000;
                            *(uint64_u *)&local_158[48] = 0x3f80000000000000;
                            *(uint64_u *)&local_158[56] = 0;
                            *(uint64_u *)&local_158[64] = 0;
                            *(uint64_u *)&local_158[72] = 0x3f800000;
                            *(uint128_t *)&local_158[80] = 0;
                            *(v256_u *)&local_158[96] = v90;
                            *(uint32_u *)&local_158[128] = 0;
                            sub_141bcaf80(((struct s_141bcaf80_0 *)(local_158)), v82, v89);
                            v91 = *(uint16_u *)&local_200[8];
                            v92 = v89->f0x84_32;
                            v93 = *(ptr_u *)local_200;
                            v94 = *(float_u *)&g_14abce284 - v89->f0x290_f32;
                            if (v91 != *(uint16_u *)&local_200[10]) {
                                v95 = v91;
                                v96 = v93;
                            } else {
                                v97 = (uint32_t)v91 + 16;
                                v96 = (void *)sub_144d9c140(16, (uint64_t)(v97 << 5) * 5);
                                v98 = (uint64_t)((uint32_t)v91 << 5) * 5;
                                memcpy(v96, v93, v98);
                                v99 = *(v256_t *)&g_1461621e0;
                                v100 = ((char *)(v96)) + v98;
                                v101 = 0;
                                do {
                                    v102 = ((char *)(v100)) + v101;
                                    if (v102 != NULL) {
                                        *(uint64_u *)v102 = 0x1d632ba1;
                                        *(uint128_t *)(((char *)(v102)) + 16) = 0;
                                        *(uint64_u *)(((char *)(v102)) + 32) = 0x3f800000;
                                        *(uint64_u *)(((char *)(v102)) + 40) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)(v102)) + 48) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)(v102)) + 56) = 0;
                                        *(uint64_u *)(((char *)(v102)) + 64) = 0;
                                        *(uint64_u *)(((char *)(v102)) + 72) = 0x3f800000;
                                        *(uint128_t *)(((char *)(v102)) + 80) = 0;
                                        *(v256_u *)(((char *)(v102)) + 96) = v99;
                                        *(uint64_u *)(((char *)(v102)) + 144) = 0;
                                        *(uint32_u *)(((char *)(v102)) + 128) = 0;
                                    }
                                    v101 = v101 + 160;
                                } while (v101 != 2560);
                                if (v93 != NULL) {
                                    sub_144d9c130(((uint64_t)(v93)));
                                }
                                *(uint16_u *)&local_200[10] = v97;
                                *(ptr_u *)local_200 = v96;
                                v95 = *(uint16_u *)&local_200[8];
                                v3 = (void *)local_388;
                            }
                            *(uint16_u *)&local_200[8] = v95 + 1;
                            v103 = ((char *)(v96)) + ((uint32_t)((uint64_t)(uint16_t)v95 * 5) << 5);
                            memcpy(v103, local_158, 144);
                            *(float_u *)(((char *)(v103)) + 144) = v94;
                            *(uint32_u *)(((char *)(v103)) + 148) = v92;
                            v88 = v84->f0x1414_32;
                            v82 = (struct s_142882f40_36 *)local_3a8;
                            v5 = ((uint64_t)v92 & 0xffffffffffffff00) | 1;
                        continue_b29:
                            v87 = v87 + 1;
                        } while (v87 < v88);
                    }
                }
            }
            v104 = (struct s_142882f40_39 *)sub_144e726b0(v82->f0x9c_32);
            if (v104 != NULL) {
                *(uint32_u *)&local_1f0[32] = v104->f0x374_32;
                *(uint32_u *)&local_1f0[40] = v104->f0x3a0_32;
                *(uint32_u *)&local_1f0[44] = v104->f0x3ac_32;
                *(uint32_u *)&local_1f0[48] = v104->f0x3a4_32;
                v105 = v104->f0x2a4_64;
                *(uint32_u *)&local_1f0[52] = (uint32_t)(v105 >> 32);
                *(uint32_u *)&local_1f0[56] = v105;
            }
        }
        v106 = 0;
        for (;;) {
            if (v106 == 23) break;
            v107 = *(uint32_u *)&local_1f0[4];
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_358[32] = 0xfffffff;
            *(uint64_u *)&local_358[48] = 0;
            *(uint32_u *)&local_358[56] = 0;
            *(uint8_t *)&local_358[40] = v5;
            *(uint64_u *)&local_358[72] = 0;
            *(uint32_u *)&local_358[80] = 0;
            *(uint8_t *)&local_358[64] = v5;
            if (v107 != *(uint32_u *)local_1f0) {
                v108 = v107;
                v109 = *(uint64_u *)&local_1f0[8];
            } else {
                v110 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                v109 = sub_144d9c140(8, (uint64_t)v110 * 88);
                v111 = *(uint32_u *)&local_1f0[4];
                if (v111 != 0) {
                    v112 = ((struct s_140155cf0_32 *)(*(ptr_u *)&local_1f0[8]));
                    v113 = (uint64_t)v111 * 88;
                    v114 = (void *)(v109 + 80);
                    *(uint64_u *)&local_378[16] = v109 + 8;
                    v115 = ((char *)((void *)v112)) + 82;
                    *(ptr_u *)local_3b0 = ((char *)((void *)v112)) + v113;
                    local_380 = (uint64_t)v112 + 8;
                    v5 = 0;
                    do {
                        if (v109 + v5 != 0) {
                            v116 = ((char *)(v115)) + v5;
                            v117 = (void *)(*(uint64_u *)&local_378[16] + v5);
                            v118 = (void *)(local_380 + v5);
                            v119 = ((char *)(v114)) + v5;
                            *(uint64_u *)(((char *)(v119)) - 80) = *(uint64_u *)(((char *)(v116)) - 82);
                            *(uint128_u *)(((char *)(v119)) - 72) = 0;
                            sub_140a29a30(((struct s_140a29a30_0 *)(v117)), ((struct s_140058f30_0 *)(v118)));
                            *(uint128_u *)(((char *)(v119)) - 56) = *(uint128_u *)(((char *)(v116)) - 58);
                            v120 = ((char *)(v116)) - 42;
                            *(uint8_t *)(((char *)(v119)) - 40) = *(uint8_t *)v120;
                            v121 = ((char *)(v116)) - 34;
                            *(uint64_u *)(((char *)(v119)) - 32) = *(uint64_u *)v121;
                            v122 = ((char *)(v116)) - 26;
                            *(uint32_u *)(((char *)(v119)) - 24) = *(uint32_u *)v122;
                            *(uint64_u *)v121 = 0;
                            *(uint32_u *)v122 = 0;
                            *(uint8_t *)v120 = 1;
                            v123 = ((char *)(v116)) - 18;
                            *(uint8_t *)(((char *)(v119)) - 16) = *(uint8_t *)v123;
                            v124 = ((char *)(v116)) - 10;
                            *(uint64_u *)(((char *)(v119)) - 8) = *(uint64_u *)v124;
                            v125 = ((char *)(v116)) - 2;
                            *(uint32_u *)v119 = *(uint32_u *)v125;
                            *(uint64_u *)v124 = 0;
                            *(uint32_u *)v125 = 0;
                            *(uint8_t *)v123 = 1;
                        }
                        v5 = v5 + 88;
                    } while (v113 != v5);
                    do {
                        v126 = v112->f0x52_16;
                        if (v126 != 0) {
                            v127 = (void *)v112->f0x48_64;
                            v128 = (uint64_t)((uint32_t)v126 << 3) * 3;
                            v129 = 0;
                            do {
                                v130 = ((char *)(v127)) + v129;
                                *(uint32_u *)(((char *)(v130)) + 12) = 0;
                                v131 = ((char *)(v130)) + 16;
                                v132 = *(uint64_u *)v131;
                                if (v132 != 0) {
                                    sub_144d9c130(v132);
                                }
                                *(uint32_u *)(((char *)(v130)) + 8) = 0;
                                *(uint64_u *)v131 = 0;
                                v129 = v129 + 24;
                            } while (v128 != v129);
                            if (v127 != NULL) {
                                sub_144d9c130(((uint64_t)(v127)));
                            }
                        }
                        v133 = v112->f0x3a_16;
                        if (v133 == 0) goto continue_b74;
                        v134 = (void *)v112->f0x30_64;
                        v135 = (uint64_t)((uint32_t)v133 << 3) * 3;
                        v136 = 0;
                        do {
                            v137 = ((char *)(v134)) + v136;
                            *(uint32_u *)(((char *)(v137)) + 12) = 0;
                            v138 = ((char *)(v137)) + 16;
                            v139 = *(uint64_u *)v138;
                            if (v139 != 0) {
                                sub_144d9c130(v139);
                            }
                            *(uint32_u *)(((char *)(v137)) + 8) = 0;
                            *(uint64_u *)v138 = 0;
                            v136 = v136 + 24;
                        } while (v135 != v136);
                        if (v134 != NULL) {
                            sub_144d9c130(((uint64_t)(v134)));
                        }
                    continue_b74:
                        sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)v112)) + 8)));
                        v3 = (void *)local_388;
                        v112 = ((struct s_140155cf0_32 *)(((char *)((void *)v112)) + 88));
                        v5 = (v5 & 0xffffffffffffff00) | 1;
                    } while ((uint64_t)v112 != *(uint64_u *)local_3b0);
                }
                v140 = *(uint64_u *)&local_1f0[8];
                if (v140 != 0) {
                    sub_144d9c130(v140);
                }
                *(uint64_u *)&local_1f0[8] = v109;
                *(uint32_u *)local_1f0 = v110;
                v108 = *(uint32_u *)&local_1f0[4];
            }
            *(uint32_u *)&local_1f0[4] = v108 + 1;
            if (v109 == 0) {
                v141 = *(uint16_u *)&local_358[82];
                if (v141 != 0) {
                    v142 = *(ptr_u *)&local_358[72];
                    v143 = (uint64_t)((uint32_t)v141 << 3) * 3;
                    v144 = 0;
                    do {
                        v145 = ((char *)(v142)) + v144;
                        *(uint32_u *)(((char *)(v145)) + 12) = 0;
                        v146 = ((char *)(v145)) + 16;
                        v147 = *(uint64_u *)v146;
                        if (v147 != 0) {
                            sub_144d9c130(v147);
                        }
                        *(uint32_u *)(((char *)(v145)) + 8) = 0;
                        *(uint64_u *)v146 = 0;
                        v144 = v144 + 24;
                    } while (v143 != v144);
                    if (v142 != NULL) {
                        sub_144d9c130(((uint64_t)(v142)));
                    }
                }
            } else {
                v148 = (void *)(v109 + (uint64_t)(uint32_t)v108 * 88);
                v149 = ((char *)(v148)) + 8;
                *(uint64_u *)v148 = *(uint64_u *)local_358;
                *(uint128_u *)v149 = 0;
                sub_140a29a30(((struct s_140a29a30_0 *)(v149)), ((struct s_140058f30_0 *)(&local_358[8])));
                *(uint128_u *)(((char *)(v148)) + 24) = *(uint128_u *)&local_358[24];
                *(uint8_t *)(((char *)(v148)) + 40) = *(uint8_t *)&local_358[40];
                *(uint64_u *)(((char *)(v148)) + 48) = *(uint64_u *)&local_358[48];
                *(uint32_u *)(((char *)(v148)) + 56) = *(uint32_u *)&local_358[56];
                *(uint64_u *)&local_358[48] = 0;
                *(uint32_u *)&local_358[56] = 0;
                *(uint8_t *)&local_358[40] = v5;
                *(uint8_t *)(((char *)(v148)) + 64) = *(uint8_t *)&local_358[64];
                *(uint64_u *)(((char *)(v148)) + 72) = *(uint64_u *)&local_358[72];
                *(uint32_u *)(((char *)(v148)) + 80) = *(uint32_u *)&local_358[80];
                *(uint64_u *)&local_358[72] = 0;
                *(uint32_u *)&local_358[80] = 0;
                *(uint8_t *)&local_358[64] = v5;
            }
            v150 = *(uint16_u *)&local_358[58];
            if (v150 == 0) goto continue_b48;
            v151 = *(ptr_u *)&local_358[48];
            v152 = (uint64_t)((uint32_t)v150 << 3) * 3;
            v153 = 0;
            do {
                v154 = ((char *)(v151)) + v153;
                *(uint32_u *)(((char *)(v154)) + 12) = 0;
                v155 = ((char *)(v154)) + 16;
                v156 = *(uint64_u *)v155;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                *(uint32_u *)(((char *)(v154)) + 8) = 0;
                *(uint64_u *)v155 = 0;
                v153 = v153 + 24;
            } while (v152 != v153);
            if (v151 != NULL) {
                sub_144d9c130(((uint64_t)(v151)));
            }
        continue_b48:
            sub_14512ab80(((struct s_14512ab80_0 *)(&local_358[8])));
            v106 = v106 + 1;
        }
        v157 = 0;
        while (v157 != 23) {
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_358[32] = 0xfffffff;
            *(uint64_u *)&local_358[48] = 0;
            *(uint32_u *)&local_358[56] = 0;
            *(uint8_t *)&local_358[40] = v5;
            *(uint64_u *)&local_358[72] = 0;
            *(uint32_u *)&local_358[80] = 0;
            *(uint8_t *)&local_358[64] = v5;
            if ((uint8_t)sub_1427cb890(*(uint32_u *)v3, (uint32_t)v157, ((struct s_141faa7e0_0 *)(local_358))) != 0) {
                sub_1427ca870(((struct s_140001550_33 *)(local_358)), ((struct s_141faa7e0_0 *)(v157 * 88 + *(uint64_u *)&local_1f0[8])));
            }
            v158 = *(uint16_u *)&local_358[82];
            if (v158 != 0) {
                v159 = *(ptr_u *)&local_358[72];
                v160 = (uint64_t)((uint32_t)v158 << 3) * 3;
                v161 = 0;
                do {
                    v162 = ((char *)(v159)) + v161;
                    *(uint32_u *)(((char *)(v162)) + 12) = 0;
                    v163 = ((char *)(v162)) + 16;
                    v164 = *(uint64_u *)v163;
                    if (v164 != 0) {
                        sub_144d9c130(v164);
                    }
                    *(uint32_u *)(((char *)(v162)) + 8) = 0;
                    *(uint64_u *)v163 = 0;
                    v161 = v161 + 24;
                } while (v160 != v161);
                if (v159 != NULL) {
                    sub_144d9c130(((uint64_t)(v159)));
                }
            }
            v165 = *(uint16_u *)&local_358[58];
            if (v165 == 0) goto continue_b95;
            v166 = *(ptr_u *)&local_358[48];
            v167 = (uint64_t)((uint32_t)v165 << 3) * 3;
            v168 = 0;
            do {
                v169 = ((char *)(v166)) + v168;
                *(uint32_u *)(((char *)(v169)) + 12) = 0;
                v170 = ((char *)(v169)) + 16;
                v171 = *(uint64_u *)v170;
                if (v171 != 0) {
                    sub_144d9c130(v171);
                }
                *(uint32_u *)(((char *)(v169)) + 8) = 0;
                *(uint64_u *)v170 = 0;
                v168 = v168 + 24;
            } while (v167 != v168);
            if (v166 != NULL) {
                sub_144d9c130(((uint64_t)(v166)));
            }
        continue_b95:
            sub_14512ab80(((struct s_14512ab80_0 *)(&local_358[8])));
            v157 = v157 + 1;
        }
        *(uint64_u *)local_378 = 0;
        v172 = *(uint32_u *)v3;
        if ((uint8_t)sub_1427c8a10(v172, local_378, local_180) == 0) {
            v173 = v172;
        } else {
            v174 = *(uint64_u *)local_180;
            *(uint64_u *)&local_1f0[16] = *(uint64_u *)local_378;
            *(uint64_u *)&local_1f0[24] = v174;
            v173 = *(uint32_u *)v3;
        }
        sub_141aaa7a0(local_358, v173, 0);
        *(uint32_u *)local_2a0 = *(uint32_u *)local_358;
        sub_141aaa7a0(local_358, *(uint32_u *)v3, 1);
        *(uint32_u *)&local_2a0[4] = *(uint32_u *)local_358;
        v175 = sub_1427c8d20(*(uint32_u *)v3);
        *(uint64_u *)&local_358[8] = 0;
        *(uint32_u *)&local_358[16] = 0;
        *(uint8_t *)&local_1f0[64] = v175;
        *(uint8_t *)local_358 = 1;
        if ((uint8_t)sub_1427c9060(*(uint32_u *)v3, ((struct s_1411b4a70_33 *)(local_358))) != 0 && *(uint16_u *)&local_358[16] != 0) {
            v176 = (uint64_t)local_358;
            v177 = 0;
            do {
                v178 = *(uint64_u *)(v176 + 8) + (uint64_t)v177 * 20;
                v179 = *(uint64_u *)(v178 + 4);
                v180 = *(uint32_u *)(v178 + 12);
                v181 = *(uint32_u *)(v178 + 16);
                *(uint8_t *)&local_1f0[72] = 0;
                v182 = *(uint16_u *)&local_1a0[8];
                v183 = *(ptr_u *)local_1a0;
                if (v182 != *(uint16_u *)&local_1a0[10]) {
                    v184 = v182;
                    v185 = v181;
                    goto continue_b137;
                }
                *(uint32_u *)local_3b0 = v181;
                v186 = (uint64_t)v182 << 2;
                v187 = (void *)sub_144d9c140(4, (v186 + 64) * 5);
                v188 = v186 + ((uint64_t)v182 << 4);
                memcpy(v187, v183, v188);
                v189 = ((char *)(v187)) + v188;
                v190 = ((char *)(v189)) + 20;
                v191 = v_shuffle64x2((uint128_t)(uint64_t)v189, (uint128_t)(uint64_t)v190, 0, 2);
                v192 = v_truncsats32to16x4(v_eq64x2(v191, 0));
                v193 = v_truncsats32to16x4((((uint128_t)v192 << 64) | v192) ^ v4);
                if (((uint8_t)v193 & 1) != 0) {
                    *(uint32_u *)v189 = 0;
                }
                v194 = ((char *)(v189)) + 40;
                v195 = ((char *)(v189)) + 60;
                if (((uint8_t)(v193 >> 16) & 1) != 0) {
                    *(uint32_u *)v190 = 0;
                }
                v196 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v194, (uint128_t)(uint64_t)v195, 0, 2), v191), v256(0, 0, 0, 0)));
                v197 = concat256_128(v196, v196);
                v198 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v197, v197, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v198 & 1) != 0) {
                    *(uint32_u *)v194 = 0;
                }
                if (((uint8_t)(v198 >> 16) & 1) != 0) {
                    *(uint32_u *)v195 = 0;
                }
                v199 = ((char *)(v189)) + 120;
                v200 = ((char *)(v189)) + 140;
                v201 = ((char *)(v189)) + 80;
                v202 = ((char *)(v189)) + 100;
                v203 = v_shuffle64x2((uint128_t)(uint64_t)v201, (uint128_t)(uint64_t)v202, 0, 2);
                v204 = v_truncsats32to16x4(v_eq64x2(v203, 0));
                v205 = v_truncsats32to16x4((((uint128_t)v204 << 64) | v204) ^ v4);
                if (((uint8_t)(v205 >> 32) & 1) != 0) {
                    *(uint32_u *)v201 = 0;
                }
                v185 = *(uint32_u *)local_3b0;
                if (((uint8_t)(v205 >> 48) & 1) != 0) {
                    *(uint32_u *)v202 = 0;
                }
                v206 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v199, (uint128_t)(uint64_t)v200, 0, 2), v203), v256(0, 0, 0, 0));
                v207 = v_truncsats32to16x8(v206);
                v208 = concat256_128(v207, v207);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v208, v208, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)v199 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v206, v206, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v200 = 0;
                }
                v209 = ((char *)(v189)) + 160;
                v210 = ((char *)(v189)) + 180;
                v211 = v_shuffle64x2((uint128_t)(uint64_t)v209, (uint128_t)(uint64_t)v210, 0, 2);
                v212 = v_truncsats32to16x4(v_eq64x2(v211, 0));
                v213 = v_truncsats32to16x4((((uint128_t)v212 << 64) | v212) ^ v4);
                if (((uint8_t)v213 & 1) != 0) {
                    *(uint32_u *)v209 = 0;
                }
                v214 = ((char *)(v189)) + 200;
                v215 = ((char *)(v189)) + 220;
                if (((uint8_t)(v213 >> 16) & 1) != 0) {
                    *(uint32_u *)v210 = 0;
                }
                v216 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v214, (uint128_t)(uint64_t)v215, 0, 2), v211), v256(0, 0, 0, 0)));
                v217 = concat256_128(v216, v216);
                v218 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v217, v217, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v218 & 1) != 0) {
                    *(uint32_u *)v214 = 0;
                }
                if (((uint8_t)(v218 >> 16) & 1) != 0) {
                    *(uint32_u *)v215 = 0;
                }
                v219 = ((char *)(v189)) + 240;
                v220 = ((char *)(v189)) + 280;
                v221 = ((char *)(v189)) + 260;
                v222 = ((char *)(v189)) + 300;
                v223 = v_shuffle64x2((uint128_t)(uint64_t)v219, (uint128_t)(uint64_t)v221, 0, 2);
                v224 = v_truncsats32to16x4(v_eq64x2(v223, 0));
                v225 = v_truncsats32to16x4((((uint128_t)v224 << 64) | v224) ^ v4);
                if (((uint8_t)(v225 >> 32) & 1) != 0) {
                    *(uint32_u *)v219 = 0;
                }
                if (((uint8_t)(v225 >> 48) & 1) != 0) {
                    *(uint32_u *)v221 = 0;
                }
                v226 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v220, (uint128_t)(uint64_t)v222, 0, 2), v223), v256(0, 0, 0, 0));
                v227 = v_truncsats32to16x8(v226);
                v228 = concat256_128(v227, v227);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v228, v228, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)v220 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v226, v226, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v222 = 0;
                }
                if (v183 != NULL) {
                    sub_144d9c130(((uint64_t)(v183)));
                }
                v229 = (uint32_t)v182 + 16;
                *(uint16_u *)&local_1a0[10] = v229;
                *(ptr_u *)local_1a0 = v187;
                v184 = *(uint16_u *)&local_1a0[8];
                v183 = v187;
                v5 = ((uint64_t)v229 & 0xffffffffffffff00) | 1;
            continue_b137:
                v230 = v177 + 1;
                *(uint16_u *)&local_1a0[8] = v184 + 1;
                v231 = ((char *)(v183)) + (uint64_t)(uint16_t)v184 * 20;
                *(uint32_u *)v231 = *(uint32_u *)v178;
                *(uint64_u *)(((char *)(v231)) + 4) = v179;
                *(uint32_u *)(((char *)(v231)) + 12) = v180;
                *(uint32_u *)(((char *)(v231)) + 16) = v185;
                v232 = v230 >= *(uint16_u *)(v176 + 16);
                v233 = v232 ? 0 : v230;
                v176 = v232 ? 0 : v176;
                v177 = v233;
            } while (((v176 != 0) | (v177 != 0)) != 0);
        }
        v234 = ((struct s_142882f40_41 *)(*(ptr_u *)&local_358[144]));
        v234->f0x8_8 = 0;
        v235 = v234->f0x18_16;
        v236 = (struct s_142885730_0 *)v234->f0x10_64;
        if (v235 != v234->f0x1a_16) {
            v237 = v235;
            v238 = v236;
        } else {
            v239 = (uint64_t)v235 + 16;
            *(uint64_u *)local_3b0 = v239;
            v238 = (struct s_142885730_0 *)sub_144d9c140(8, v239 * 304);
            if (v235 != 0) {
                v240 = ((struct s_142882f40_42 *)(((char *)((void *)v238)) + 208));
                v241 = ((struct s_142882f40_42 *)(((char *)((void *)v236)) + 208));
                v242 = (uint64_t)v235 * 304;
                do {
                    if ((uint64_t)v240 != 208) {
                        *(uint32_u *)(((char *)((void *)v240)) - 208) = *(uint32_u *)(((char *)((void *)v241)) - 208);
                        v243 = ((char *)((void *)v241)) - 200;
                        *(uint8_t *)(((char *)((void *)v240)) - 200) = *(uint8_t *)v243;
                        v244 = ((char *)((void *)v241)) - 192;
                        *(uint64_u *)(((char *)((void *)v240)) - 192) = *(uint64_u *)v244;
                        v245 = ((char *)((void *)v241)) - 184;
                        *(uint32_u *)(((char *)((void *)v240)) - 184) = *(uint32_u *)v245;
                        *(uint64_u *)v244 = 0;
                        *(uint32_u *)v245 = 0;
                        *(uint8_t *)v243 = v5;
                        memcpy(((char *)((void *)v240)) - 176, ((char *)((void *)v241)) - 176, 153);
                        v246 = ((char *)((void *)v241)) - 16;
                        *(uint64_u *)(((char *)((void *)v240)) - 16) = *(uint64_u *)v246;
                        v247 = ((char *)((void *)v241)) - 8;
                        *(uint32_u *)(((char *)((void *)v240)) - 8) = *(uint32_u *)v247;
                        *(uint64_u *)v246 = 0;
                        *(uint32_u *)v247 = 0;
                        *(uint128_u *)v240 = 0;
                        sub_141b7a6a0(((struct s_141b7a6a0_0 *)(v240)), ((struct s_141b7a6a0_1 *)(v241)));
                        v248 = *(v256_u *)(((char *)((void *)v241)) + 16);
                        *(v256_u *)(((char *)((void *)v240)) + 33) = *(v256_u *)(((char *)((void *)v241)) + 33);
                        *(v256_u *)(((char *)((void *)v240)) + 16) = v248;
                        v240->f0x48_8 = v241->f0x48_8;
                        v240->f0x50_64 = v241->f0x50_64;
                        v240->f0x58_32 = v241->f0x58_32;
                        v241->f0x50_64 = 0;
                        v241->f0x58_32 = 0;
                        v241->f0x48_8 = v5;
                    }
                    v240 = ((struct s_142882f40_42 *)(((char *)((void *)v240)) + 304));
                    v241 = ((struct s_142882f40_42 *)(((char *)((void *)v241)) + 304));
                    v242 = v242 - 304;
                } while (v242 != 0);
            }
            v234 = ((struct s_142882f40_41 *)(*(ptr_u *)&local_358[144]));
            v249 = (uint64_t)v235 * 304;
            v250 = 4864;
            do {
                v251 = ((char *)((void *)v238)) + v249;
                if (v251 != NULL) {
                    *(uint32_u *)v251 = 0;
                    *(uint64_u *)(((char *)(v251)) + 16) = 0;
                    *(uint32_u *)(((char *)(v251)) + 24) = 0;
                    *(uint8_t *)(((char *)(v251)) + 8) = v5;
                    *(uint64_u *)(((char *)(v251)) + 32) = 0;
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 40)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 64)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 88)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 112)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 136)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v251)) + 160)));
                    *(uint64_u *)(((char *)(v251)) + 192) = 0;
                    *(uint32_u *)(((char *)(v251)) + 200) = 0;
                    *(uint64_u *)(((char *)(v251)) + 288) = 0;
                    *(uint32_u *)(((char *)(v251)) + 296) = 0;
                    *(uint128_u *)(((char *)(v251)) + 208) = 0;
                    *(uint64_u *)(((char *)(v251)) + 224) = 0;
                    *(uint8_t *)(((char *)(v251)) + 280) = v5;
                }
                v249 = v249 + 304;
                v250 = v250 - 304;
            } while (v250 != 0);
            sub_142885730(v236, v234->f0x1a_16);
            v234->f0x1a_16 = *(uint64_u *)local_3b0;
            v234->f0x10_64 = (uint64_t)v238;
            v237 = v234->f0x18_16;
        }
        v234->f0x18_16 = v237 + 1;
        v252 = ((char *)((void *)v238)) + (uint64_t)(uint16_t)v237 * 304;
        v253 = ((char *)(v252)) + 16;
        *(uint32_u *)v252 = *(uint32_u *)local_388;
        *(uint8_t *)(((char *)(v252)) + 8) = *(uint8_t *)&local_358[160];
        if ((void *)v253 != local_2b0) {
            v254 = *(uint16_u *)&local_2b0[8];
            v255 = ((char *)(v252)) + 24;
            if (*(uint16_u *)v255 == v254) {
                v256 = v254;
            } else {
                v257 = *(uint16_u *)(((char *)(v252)) + 26);
                if (v257 != 0) {
                    v258 = *(ptr_u *)v253;
                    v259 = (uint64_t)((uint32_t)v257 << 4) * 3;
                    v260 = 0;
                    do {
                        v261 = ((char *)(v258)) + v260;
                        *(uint32_u *)(((char *)(v261)) + 28) = 0;
                        v262 = ((char *)(v261)) + 32;
                        v263 = *(uint64_u *)v262;
                        if (v263 != 0) {
                            sub_144d9c130(v263);
                        }
                        *(uint32_u *)(((char *)(v261)) + 24) = 0;
                        *(uint64_u *)v262 = 0;
                        *(uint32_u *)(((char *)(v261)) + 12) = 0;
                        v264 = ((char *)(v261)) + 16;
                        v265 = *(uint64_u *)v264;
                        if (v265 != 0) {
                            sub_144d9c130(v265);
                        }
                        *(uint32_u *)(((char *)(v261)) + 8) = 0;
                        *(uint64_u *)v264 = 0;
                        v260 = v260 + 48;
                    } while (v259 != v260);
                    if (v258 != NULL) {
                        sub_144d9c130(((uint64_t)(v258)));
                    }
                }
                v256 = *(uint16_u *)&local_2b0[8];
            }
            v266 = *(uint16_u *)v255;
            if (v266 != v256) {
                *(uint16_u *)v255 = v256;
                *(uint16_u *)(((char *)(v252)) + 26) = v256;
                if (v256 == 0) {
                    *(uint64_u *)v253 = 0;
                    goto L_b236;
                }
                v267 = (uint64_t)((uint32_t)v256 << 4) * 3;
                v268 = sub_144d9c140(8, v267);
                v269 = 0;
                do {
                    v270 = (void *)(v268 + v269);
                    if (v270 != NULL) {
                        *(uint32_u *)v270 = 0;
                        *(v256_u *)(((char *)(v270)) + 8) = v256(0, 0, 0, 0);
                        *(uint32_u *)(((char *)(v270)) + 40) = 0;
                    }
                    v269 = v269 + 48;
                } while (v267 != v269);
                *(uint64_u *)v253 = v268;
                v271 = *(uint16_u *)v255;
            } else {
                v271 = v266;
                v268 = *(uint64_u *)v253;
            }
            if (v271 != 0) {
                v272 = *(ptr_u *)local_2b0;
                v273 = ((uint32_t)((uint64_t)v271 * 3) << 4) + (uint64_t)v272;
                v274 = 32;
                do {
                    v275 = ((char *)(v272)) + v274;
                    v276 = (void *)(v268 + v274);
                    *(uint32_u *)(((char *)(v276)) - 32) = *(uint32_u *)(((char *)(v275)) - 32);
                    if ((uint64_t)v272 == v268) goto continue_b310;
                    v277 = ((char *)(v276)) - 20;
                    *(uint32_u *)v277 = 0;
                    v278 = *(uint32_u *)(((char *)(v275)) - 20);
                    if (v278 != 0) {
                        v279 = *(ptr_u *)(((char *)(v275)) - 16);
                        v280 = (uint64_t)v278 << 3;
                        v281 = ((char *)(v276)) - 24;
                        if (*(uint32_u *)v281 < v278) {
                            v282 = ((char *)(v276)) - 16;
                            v283 = *(uint64_u *)v282;
                            if (v283 != 0) {
                                sub_144d9c130(v283);
                            }
                            *(uint64_u *)v282 = 0;
                            *(uint32_u *)v281 = 0;
                            v284 = sub_144d9c140(4, v280);
                            *(uint64_u *)v282 = v284;
                            if (v284 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v281 = v278;
                        }
                        memcpy(((void *)(*(uint64_u *)(((char *)(v276)) - 16))), v279, v280);
                        *(uint32_u *)v277 = v278;
                    }
                    v285 = ((char *)(v276)) - 4;
                    *(uint32_u *)v285 = 0;
                    v286 = *(uint32_u *)(((char *)(v275)) - 4);
                    if (v286 == 0) {
                        v5 = v286;
                        goto continue_b310;
                    }
                    v287 = *(ptr_u *)v275;
                    v288 = (uint64_t)v286 << 2;
                    v289 = ((char *)(v276)) - 8;
                    if (*(uint32_u *)v289 < v286) {
                        v290 = *(uint64_u *)v276;
                        if (v290 != 0) {
                            sub_144d9c130(v290);
                        }
                        *(uint64_u *)v276 = 0;
                        *(uint32_u *)v289 = 0;
                        v291 = sub_144d9c140(4, v288);
                        *(uint64_u *)v276 = v291;
                        if (v291 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v289 = v286;
                    }
                    memcpy(((void *)(*(uint64_u *)v276)), v287, v288);
                    *(uint32_u *)v285 = v286;
                    v5 = v286;
                continue_b310:
                    *(uint64_u *)(((char *)(v276)) + 8) = *(uint64_u *)(((char *)(v275)) + 8);
                    v274 = v274 + 48;
                } while ((uint64_t)v275 + 16 != v273);
            }
        }
    L_b236:
        memcpy(((char *)(v252)) + 32, local_2a0, 153);
        sub_145b16d10(((struct s_141122990_36 *)(((char *)(v252)) + 192)), ((struct s_140038110_0 *)(local_200)));
        v292 = ((char *)(v252)) + 208;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((void *)local_1f0 != v292) {
            v293 = ((char *)(v252)) + 212;
            v294 = *(uint32_u *)v293;
            if (v294 != 0) {
                v295 = ((struct s_140155cf0_32 *)(*(ptr_u *)(((char *)(v252)) + 216)));
                v296 = (uint64_t)v294 * 88 + (uint64_t)v295;
                do {
                    v297 = v295->f0x52_16;
                    if (v297 != 0) {
                        v298 = (void *)v295->f0x48_64;
                        v299 = (uint64_t)((uint32_t)v297 << 3) * 3;
                        v300 = 0;
                        do {
                            v301 = ((char *)(v298)) + v300;
                            *(uint32_u *)(((char *)(v301)) + 12) = 0;
                            v302 = ((char *)(v301)) + 16;
                            v303 = *(uint64_u *)v302;
                            if (v303 != 0) {
                                sub_144d9c130(v303);
                            }
                            *(uint32_u *)(((char *)(v301)) + 8) = 0;
                            *(uint64_u *)v302 = 0;
                            v300 = v300 + 24;
                        } while (v299 != v300);
                        if (v298 != NULL) {
                            sub_144d9c130(((uint64_t)(v298)));
                        }
                    }
                    v304 = v295->f0x3a_16;
                    if (v304 == 0) goto continue_b253;
                    v305 = (void *)v295->f0x30_64;
                    v306 = (uint64_t)((uint32_t)v304 << 3) * 3;
                    v307 = 0;
                    do {
                        v308 = ((char *)(v305)) + v307;
                        *(uint32_u *)(((char *)(v308)) + 12) = 0;
                        v309 = ((char *)(v308)) + 16;
                        v310 = *(uint64_u *)v309;
                        if (v310 != 0) {
                            sub_144d9c130(v310);
                        }
                        *(uint32_u *)(((char *)(v308)) + 8) = 0;
                        *(uint64_u *)v309 = 0;
                        v307 = v307 + 24;
                    } while (v306 != v307);
                    if (v305 != NULL) {
                        sub_144d9c130(((uint64_t)(v305)));
                    }
                continue_b253:
                    sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)v295)) + 8)));
                    v295 = ((struct s_140155cf0_32 *)(((char *)((void *)v295)) + 88));
                } while ((uint64_t)v295 != v296);
            }
            *(uint32_u *)v293 = 0;
            v311 = *(uint32_u *)&local_1f0[4];
            if (v311 != 0) {
                v312 = ((struct s_1427cbda0_1 *)(*(ptr_u *)&local_1f0[8]));
                v313 = ((char *)(v252)) + 216;
                v314 = ((struct s_1427cbda0_1 *)(*(ptr_u *)v313));
                if (*(uint32_u *)v292 < v311) {
                    if (v314 != NULL) {
                        sub_144d9c130(((uint64_t)(v314)));
                    }
                    *(uint64_u *)v313 = 0;
                    *(uint32_u *)v292 = 0;
                    v314 = (struct s_145449de0_0 *)sub_144d9c140(8, (uint64_t)v311 * 88);
                    *(ptr_u *)v313 = v314;
                    if (v314 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v292 = v311;
                }
                v315 = (uint64_t)v311 * 88;
                do {
                    if (v314 != NULL) {
                        sub_145449de0(v314, v312);
                    }
                    v314 = ((struct s_1427cbda0_1 *)(((char *)((void *)v314)) + 88));
                    v312 = ((struct s_1427cbda0_1 *)(((char *)((void *)v312)) + 88));
                    v315 = v315 - 88;
                } while (v315 != 0);
                *(uint32_u *)v293 = v311;
            }
        }
        v316 = ((char *)(v252)) + 288;
        v317 = *(v256_u *)&local_1f0[16];
        *(v256_u *)(((char *)(v252)) + 241) = *(v256_u *)&local_1f0[33];
        *(v256_u *)(((char *)(v252)) + 224) = v317;
        *(uint8_t *)(((char *)(v252)) + 280) = *(uint8_t *)&local_1f0[72];
        if ((void *)v316 != local_1a0) {
            v318 = ((char *)(v252)) + 296;
            v319 = *(uint16_u *)v318;
            v320 = *(uint16_u *)&local_1a0[8];
            if (v319 == v320 || *(uint16_u *)(((char *)(v252)) + 298) == 0) {
                v321 = v319;
                v322 = v320;
            } else {
                v323 = *(uint64_u *)v316;
                if (v323 == 0) {
                    v321 = v319;
                    v322 = v320;
                } else {
                    sub_144d9c130(v323);
                    v321 = *(uint16_u *)v318;
                    v322 = *(uint16_u *)&local_1a0[8];
                }
            }
            if (v321 != v322) {
                *(uint16_u *)v318 = v322;
                *(uint16_u *)(((char *)(v252)) + 298) = v322;
                if (v322 == 0) {
                    *(uint64_u *)v316 = 0;
                    goto L_b316;
                }
                v324 = (uint64_t)((uint32_t)v322 << 2) * 5;
                v325 = sub_144d9c140(4, v324);
                v326 = v324 - 20;
                v327 = (v326 / 20 + 8) & 0xfffffffffffffff8;
                v328 = zext256_64(mulhi_u64(v326, 0xcccccccccccccccd));
                v329 = or256(v_lshr64x4(v_shuffle64x4(v328, v328, 0, 0, 0, 0), 4), *(v256_u *)&local_180[8]);
                v330 = 0;
                v331 = 0;
                do {
                    v332 = (void *)(v325 + v330);
                    v333 = ((char *)(v332)) + 40;
                    v334 = ((char *)(v332)) + 60;
                    v335 = ((char *)(v332)) + 20;
                    v336 = ((char *)(v332)) + 120;
                    v337 = ((char *)(v332)) + 140;
                    v338 = ((char *)(v332)) + 80;
                    v339 = ((char *)(v332)) + 100;
                    v340 = *(v256_u *)&local_180[8];
                    v341 = v_shuffle64x4(zext256_64(v331), zext256_64(v331), 0, 0, 0, 0);
                    v342 = v_eq32x8(v340, v340);
                    v343 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v341, *(v256_u *)&g_145f437a0), v340), v329)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v341, *(v256_u *)&g_145f43780), v340), v329)));
                    v344 = xor256(v_shuffle64x4(v343, v343, 0, 2, 1, 3), v342);
                    v345 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v336, (uint128_t)(uint64_t)v337, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v338, (uint128_t)(uint64_t)v339, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v333, (uint128_t)(uint64_t)v334, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v332, (uint128_t)(uint64_t)v335, 0, 2)), v256(0, 0, 0, 0))));
                    v346 = xor256(v_shuffle64x4(v345, v345, 0, 2, 1, 3), v342);
                    v347 = (((uint128_t)v_truncsats32to16x4(extract128_256(v344, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v344))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v346, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v346)));
                    if (((uint8_t)v347 & 1) != 0) {
                        *(uint32_u *)v332 = 0;
                    }
                    v348 = v_shuffle32x4(v347, v347, 0, 2, 1, 3);
                    if (((uint8_t)(v348 >> 16) & 1) != 0) {
                        *(uint32_u *)v335 = 0;
                    }
                    if (((uint8_t)(v348 >> 32) & 1) != 0) {
                        *(uint32_u *)v333 = 0;
                    }
                    if (((uint8_t)(v348 >> 48) & 1) != 0) {
                        *(uint32_u *)v334 = 0;
                    }
                    if (((uint8_t)(v348 >> 64) & 1) != 0) {
                        *(uint32_u *)v338 = 0;
                    }
                    if (((uint8_t)(v348 >> 80) & 1) != 0) {
                        *(uint32_u *)v339 = 0;
                    }
                    if (((uint8_t)(v348 >> 96) & 1) != 0) {
                        *(uint32_u *)v336 = 0;
                    }
                    if (((uint8_t)(v348 >> 112) & 1) != 0) {
                        *(uint32_u *)v337 = 0;
                    }
                    v331 = v331 + 8;
                    v330 = v330 + 160;
                } while (v327 != v331);
                *(uint64_u *)v316 = v325;
                v322 = *(uint16_u *)v318;
                v5 = 1;
            } else {
                v325 = *(uint64_u *)v316;
            }
            if (v322 != 0) {
                v349 = *(ptr_u *)local_1a0;
                v350 = (uint64_t)((uint32_t)v322 << 2) * 5;
                v351 = 0;
                do {
                    v352 = ((char *)(v349)) + v351;
                    v353 = (void *)(v325 + v351);
                    *(uint32_u *)(((char *)(v353)) + 16) = *(uint32_u *)(((char *)(v352)) + 16);
                    *(uint128_u *)v353 = *(uint128_u *)v352;
                    v351 = v351 + 20;
                } while (v350 != v351);
            }
        }
    L_b316:
        if (*(uint16_u *)&local_358[18] != 0) {
            v354 = *(uint64_u *)&local_358[8];
            if (v354 != 0) {
                sub_144d9c130(v354);
            }
        }
        v355 = (void *)local_388;
        if (*(uint16_u *)&local_1a0[10] != 0) {
            v356 = *(uint64_u *)local_1a0;
            if (v356 != 0) {
                sub_144d9c130(v356);
            }
        }
        sub_140155cf0(((struct s_140155cf0_0 *)(local_1f0)));
        if (*(uint16_u *)&local_200[10] != 0) {
            v357 = *(uint64_u *)local_200;
            if (v357 != 0) {
                sub_144d9c130(v357);
            }
        }
        v358 = *(uint16_u *)&local_2b0[10];
        if (v358 == 0) goto continue_b334;
        v359 = *(ptr_u *)local_2b0;
        v360 = (uint64_t)((uint32_t)v358 << 4) * 3;
        v361 = 0;
        do {
            v362 = ((char *)(v359)) + v361;
            *(uint32_u *)(((char *)(v362)) + 28) = 0;
            v363 = ((char *)(v362)) + 32;
            v364 = *(uint64_u *)v363;
            if (v364 != 0) {
                sub_144d9c130(v364);
            }
            *(uint32_u *)(((char *)(v362)) + 24) = 0;
            *(uint64_u *)v363 = 0;
            *(uint32_u *)(((char *)(v362)) + 12) = 0;
            v365 = ((char *)(v362)) + 16;
            v366 = *(uint64_u *)v365;
            if (v366 != 0) {
                sub_144d9c130(v366);
            }
            *(uint32_u *)(((char *)(v362)) + 8) = 0;
            *(uint64_u *)v365 = 0;
            v361 = v361 + 48;
        } while (v360 != v361);
        if (v359 != NULL) {
            sub_144d9c130(((uint64_t)(v359)));
        }
    continue_b334:
        v3 = ((char *)(v355)) + 4;
    } while ((uint64_t)v3 != *(uint64_u *)&local_1a0[16]);
    return;
}

uint64_t class_1462fbe20::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v32, v38;
    uint32_t v2, v8, v10, v13, v17, v23, v50, v62;
    struct s_1428851c0_32 *v3;
    uint64_t v4, v6, v14, v15, v16, v19, v20, v21, v33, v34, v36, v39, v40, v41, v42, v43, v47, v48, v51,
        v58, v59, v60;
    void *v5, *v7, *v9, *v11, *v18, *v22, *v24, *v28, *v29, *v30, *v31, *v37, *v44, *v45;
    struct s_1428851c0_33 *v12;
    int32_t v25, v27, v52, v54, v55, v57;
    bool v26, v53, v56;
    v256_t v35, v46;
    struct s_1428851c0_34 *v49;
    struct s_1428851c0_36 *v61;
    uint8_t local_1e8[4];
    uint8_t local_1e1[1];
    uint8_t local_1e0[32];
    uint8_t local_1bc[4];
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_170[88];
    uint8_t local_118[144];

    v1 = this->f0x18_16;
    *(ptr_u *)&local_1e0[16] = this;
    if (v1 != 0) {
        v2 = 0;
        v3 = (struct s_1428851c0_32 *)(*(uint64_u *)&local_1e0[16] + 8);
        do {
            v4 = v2;
            v5 = (void *)v3->f0x8_64;
            v6 = v4 * 304;
            *(uint64_u *)&local_1e0[24] = v4;
            v7 = ((char *)(v5)) + v6;
            v8 = *(uint32_u *)(((char *)(v7)) + 32);
            if (v8 != 0) {
                sub_142771980(*(uint32_u *)v7, v8, 0, (a4 & 0xffffffffffffff00) | 1);
                v5 = (void *)v3->f0x8_64;
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
            }
            v9 = ((char *)(v5)) + v6;
            v10 = *(uint32_u *)(((char *)(v9)) + 36);
            if (v10 != 0) {
                sub_142771980(*(uint32_u *)v9, v10, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1);
                v5 = (void *)v3->f0x8_64;
            }
            v11 = ((char *)(v5)) + v6;
            if (*(uint16_u *)(((char *)(v11)) + 24) != 0) {
                v12 = ((struct s_1400682f0_33 *)(((char *)(v11)) + 8));
                v13 = 0;
                do {
                    v14 = v13;
                    v15 = v14 * 48;
                    sub_141143180(local_1e8, *(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)(v12->f0x8_64 + v15));
                    v16 = sub_1427a5390(*(uint32_u *)local_1e8);
                    v17 = *(uint32_u *)local_1e8;
                    if ((((uint16_t)v17 == 0xffff) | ((uint8_t)v16 ^ 1)) != 0) {
                        sub_141ad8d40(local_1bc, local_1e1, 1);
                        sub_141d4ee70(local_1e8, local_1bc);
                        sub_1427c4960(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)local_1e8, *(uint32_u *)(v12->f0x8_64 + v15));
                    } else {
                        sub_1427750b0(v17);
                    }
                    v18 = (void *)v12->f0x8_64;
                    if (*(uint16_u *)local_1e8 != 0xffff) {
                        if (*(uint32_u *)(((char *)(v18)) + v15 + 12) != 0) {
                            v19 = 0;
                            v20 = 0;
                            do {
                                v21 = (v14 << 4) + (v14 << 5);
                                sub_141d8e120(((struct s_140196350_32 *)(*(uint64_u *)(((char *)(v18)) + v21 + 16) + v19)), *(uint32_u *)local_1e8, 0, 0);
                                v18 = (void *)v12->f0x8_64;
                                v20 = v20 + 1;
                                v19 = v19 + 8;
                            } while (v20 < *(uint32_u *)(((char *)(v18)) + v21 + 12));
                        }
                    }
                    v22 = ((char *)(v18)) + v15;
                    v23 = *(uint32_u *)(((char *)(v22)) + 40);
                    if (v23 != 0) {
                        sub_1427c4da0(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v22, v23);
                        v18 = (void *)v12->f0x8_64;
                    }
                    v24 = ((char *)(v18)) + v15;
                    sub_1427c4f50(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v24, *(uint32_u *)(((char *)(v24)) + 44));
                    v25 = v13 + 1;
                    v26 = v25 >= v12->f0x10_16;
                    v12 = v26 ? NULL : v12;
                    v27 = v26 ? 0 : v25;
                    v13 = v27;
                } while (v13 != 0 || v12 != NULL);
                v5 = (void *)v3->f0x8_64;
            }
            v28 = ((char *)(v5)) + v6;
            if (*(uint8_t *)(((char *)(v28)) + 184) != 0) {
                memcpy(local_118, ((char *)(v28)) + 40, 144);
                sub_1427c8610(*(uint32_u *)v28, local_118);
                v5 = (void *)v3->f0x8_64;
            }
            v29 = ((char *)(v5)) + v6;
            v30 = ((char *)(v29)) + 200;
            if (*(uint16_u *)v30 != 0) {
                *(uint64_u *)local_1e0 = 0;
                v31 = ((char *)(v29)) + 192;
                *(uint32_u *)&local_1e0[8] = 0;
                v32 = *(uint16_u *)v30;
                if (v32 != 0) {
                    *(uint16_u *)&local_1e0[8] = v32;
                    *(uint16_u *)&local_1e0[10] = v32;
                    v33 = (uint64_t)((uint32_t)v32 << 5) * 5;
                    v34 = sub_144d9c140(16, v33);
                    v35 = *(v256_t *)&g_1461621e0;
                    v36 = 0;
                    do {
                        v37 = (void *)(v34 + v36);
                        if (v37 != NULL) {
                            *(uint64_u *)v37 = 0x1d632ba1;
                            *(uint128_t *)(((char *)(v37)) + 16) = 0;
                            *(uint64_u *)(((char *)(v37)) + 32) = 0x3f800000;
                            *(uint64_u *)(((char *)(v37)) + 40) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)(v37)) + 48) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)(v37)) + 56) = 0;
                            *(uint64_u *)(((char *)(v37)) + 64) = 0;
                            *(uint64_u *)(((char *)(v37)) + 72) = 0x3f800000;
                            *(uint128_t *)(((char *)(v37)) + 80) = 0;
                            *(v256_u *)(((char *)(v37)) + 96) = v35;
                            *(uint64_u *)(((char *)(v37)) + 144) = 0;
                            *(uint32_u *)(((char *)(v37)) + 128) = 0;
                        }
                        v36 = v36 + 160;
                    } while (v33 != v36);
                    *(uint64_u *)local_1e0 = v34;
                    v38 = *(uint16_u *)&local_1e0[8];
                    if (v38 != 0) {
                        v39 = *(uint64_u *)v31;
                        v40 = (uint64_t)((uint32_t)v38 << 5) * 5;
                        v41 = 0;
                        do {
                            memcpy(((void *)(v34 + v41)), ((void *)(v39 + v41)), 160);
                            v41 = v41 + 160;
                        } while (v40 != v41);
                    }
                }
                sub_1427c88e0(*(uint32_u *)(v3->f0x8_64 + v6), ((struct s_14056f5c0_33 *)(local_1e0)));
                v5 = (void *)v3->f0x8_64;
            }
            if (*(uint32_u *)(((char *)(v5)) + v6 + 212) != 0) {
                v42 = 0;
                v43 = 0;
                do {
                    v44 = (void *)(*(uint64_u *)(((char *)(v5)) + v6 + 216) + v42);
                    if (*(uint32_u *)v44 != 0) {
                        sub_145449de0(((struct s_1427cbda0_1 *)(local_170)), ((struct s_1427cbda0_1 *)(v44)));
                        sub_1427cbda0(*(uint32_u *)(v3->f0x8_64 + v6), ((struct s_1427cbda0_1 *)(local_170)), (uint32_t)v43);
                        v5 = (void *)v3->f0x8_64;
                    }
                    v43 = v43 + 1;
                    v42 = v42 + 88;
                } while (v43 < *(uint32_u *)(((char *)(v5)) + v6 + 212));
            }
            v45 = ((char *)(v5)) + v6;
            v46 = *(v256_u *)(((char *)(v45)) + 224);
            *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)(v45)) + 240);
            *(v256_u *)local_1a8 = v46;
            sub_1427c8980(*(uint32_u *)v45, local_1a8);
            v47 = v3->f0x8_64 + v6;
            sub_1427c8d90(*(uint32_u *)v47, *(uint8_t *)(v47 + 272));
            v48 = v3->f0x8_64 + v6;
            if (*(uint16_u *)(v48 + 296) == 0) {
                a3 = __clobbered_r8;
                goto continue_b41;
            }
            v49 = (struct s_1428851c0_34 *)(v48 + 280);
            v50 = 0;
            do {
                v51 = v49->f0x8_64 + (uint64_t)v50 * 20;
                local_1b8 = *(uint128_u *)(v51 + 4);
                sub_1427ca790(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v51, ((struct s_1400f8e20_33 *)(&local_1b8)));
                v52 = v50 + 1;
                v53 = v52 >= v49->f0x10_16;
                v54 = v53 ? 0 : v52;
                v49 = v53 ? NULL : v49;
                v50 = v54;
            } while (v50 != 0 || v49 != NULL);
            a3 = (uint64_t)&local_1b8;
        continue_b41:
            v55 = (uint32_t)*(uint64_u *)&local_1e0[24] + 1;
            v56 = v55 >= v3->f0x10_16;
            v57 = v56 ? 0 : v55;
            v3 = v56 ? NULL : v3;
            v2 = v57;
            a4 = __clobbered_r9;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    v58 = *(uint64_u *)&local_1e0[16] + 32;
    if (*(uint8_t *)v58 == 0) {
        v59 = 0;
        v60 = 0;
        v61 = (struct s_1428851c0_36 *)sub_1427c60b0(*(uint8_t *)v58, v59, v60);
        return (uint64_t)v61;
    }
    v61 = (struct s_1428851c0_36 *)sub_1428856e0();
    if (v61 != NULL && v61->f0xc_32 == 25) {
        v62 = v61->f0x14_32;
        if (((uint8_t)v62 & 2) != 0) {
            return (uint64_t)v61;
        }
        v59 = (v62 & 4) >> 2;
        v60 = (v62 & 8) >> 3;
        v61 = (struct s_1428851c0_36 *)sub_1427c60b0(*(uint8_t *)v58, v59, v60);
        return (uint64_t)v61;
    }
    v59 = 0;
    v60 = 0;
    v61 = (struct s_1428851c0_36 *)sub_1427c60b0(*(uint8_t *)v58, v59, v60);
    return (uint64_t)v61;
}

struct class_14659e650 *class_1462fbe20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146935610));
}

void *sub_1428856e0(void)
{
    void *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ccc80)));
    if (*(uint32_u *)&g_1478ccd68 == 0) {
        v1 = NULL;
    } else {
        v2 = *(uint32_u *)&g_1478ccd64;
        v1 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v2 == 23 ? 0 : v2 + 1) << 3));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80)));
    return v1;
}

void sub_142885730(struct s_142885730_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7, v8, v11, v13;
    struct s_142885730_0 *v2;
    uint16_t v5;
    void *v6, *v9, *v10, *v12;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = (uint64_t)a2 * 304 + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x12a_16 != 0) {
            v3 = v2->f0x120_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        sub_140155cf0(((struct s_140155cf0_0 *)(((char *)((void *)v2)) + 208)));
        if (v2->f0xca_16 != 0) {
            v4 = v2->f0xc0_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v2->f0x1a_16;
        if (v5 == 0) goto continue_b17;
        v6 = (void *)v2->f0x10_64;
        v7 = (uint64_t)((uint32_t)v5 << 4) * 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            *(uint32_u *)(((char *)(v9)) + 28) = 0;
            v10 = ((char *)(v9)) + 32;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 24) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v9)) + 12) = 0;
            v12 = ((char *)(v9)) + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v9)) + 8) = 0;
            *(uint64_u *)v12 = 0;
            v8 = v8 + 48;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    continue_b17:
        v2 = ((struct s_142885730_0 *)(((char *)((void *)v2)) + 304));
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}
