#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144930f50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/stats/stats_1419274d0.h"
#include "americas/src/sub_story/game/scene/scene_141928870.h"
#include "americas/src/sub_story/game/audio/audio_141b3ba20.h"
#include "americas/src/sub_story/game/scene/scene_14212ff80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146697800::vf9(struct s_144930f50_1 *a2)
{
    struct s_144930f50_32 *rbp;
    struct s_144930f50_32 *v1, *v13, *v99, *v117, *v194, *v210, *v215, *v217, *v225, *v255, *v277, *v382,
        *v455, *v457, *v472;
    uint32_t v2, v7, v10, v21, v28, v40, v41, v52, v59, v105, v107, v110, v141, v147, v184, v190, v219,
        v221, v228, v233, v234, v241, v245, v269, v272, v294, v296, v298, v337, v339, v385, v386, v416,
        v424, v425, v429, v434, v474, v475;
    struct s_144f62a80_2 *v3;
    void *v4, *v23, *v25, *v31, *v33, *v44, *v86, *v106, *v108, *v114, *v136, *v208, *v222, *v227, *v238,
        *v270, *v273, *v321, *v326, *v329, *v330, *v334, *v357, *v362, *v421;
    struct s_144930f50_38 *v5;
    uint64_t v6, v8, v9, v11, v12, v17, v18, v20, v22, v24, v26, v27, v29, v32, v35, v37, v42, v43, v45,
        v48, v50, v51, v54, v58, v60, v61, v85, v88, v91, v93, v95, v97, v98, v101, v102, v104, v109,
        v116, v120, v139, v151, v213, v214, v240, v243, v244, v246, v247, v265, v266, v268, v271, v276,
        v280, v295, v399, v400, v401, v403, v406, v407, v417, v418, v427, v431, v432, v436;
    struct s_144930f50_36 *v14;
    uint128_t v15, v53, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v135,
        v142, v144, v145, v146, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v248, v249, v250, v251, v252, v253, v254, v256, v257, v258,
        v259, v260, v261, v262, v263, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v314,
        v315, v316, v317, v318, v319, v320, v322, v323, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v359, v360, v361, v363, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v387,
        v388, v389, v390, v391, v392, v393, v394, v395, v396, v404, v405, v411, v412, v413, v430, v435,
        v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452,
        v453, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471;
    int32_t v16, v38, v63, v100, v112, v113, v115, v188, v189, v209, v230, v231, v264, v275, v313, v383,
        v454;
    struct s_144930f50_43 *v19;
    uint8_t v30, v55, v56, v89, v138, v218, v220, v226, v232, v327, v328, v331, v332, v333, v335, v398,
        v409, v414, v419, v420, v422, v426, v473;
    struct class_1463ce850 *v34;
    struct class_1463ce850 *v36;
    struct s_144930f50_57 *v39;
    struct s_140441670_0 *v46;
    struct s_144930f50_59 *v47;
    struct s_144930f50_60 *v49;
    bool v57, v65, v137, v193, v274, v336, v415, v423, v456;
    struct s_144930f50_42 *v62, *v119, *v134, *v212, *v279, *v297, *v338, *v408, *v459;
    float v87, v90, v92, v94, v96, v324, v325, v410;
    struct s_144930f50_46 *v103;
    struct s_144930f50_47 *v111;
    struct s_144930f50_48 *v118;
    struct s_144930f50_49 *v133;
    struct class_146696f80 *v140;
    struct s_144930f50_53 *v143;
    int64_t v191, v192;
    struct s_144930f50_54 *v195;
    struct s_144930f50_55 *v211;
    struct s_144930f50_56 *v216;
    struct s_144930f50_62 *v223;
    struct s_144930f50_61 *v224;
    struct s_144930f50_63 *v229;
    struct s_144930f50_65 *v235;
    struct s_144930f50_64 *v236;
    struct s_144f62a80_2 *v237;
    struct s_144930f50_41 *v239;
    struct class_1466228f0 *v242;
    struct s_144930f50_66 *v267;
    struct s_144930f50_67 *v278;
    struct s_144930f50_68 *v293;
    struct s_144930f50_72 *v358;
    struct s_144930f50_80 *v384;
    struct s_144930f50_45 *v397;
    struct class_1463ce850 *v402;
    struct s_144930f50_76 *v428;
    struct s_144930f50_78 *v433;
    struct s_144930f50_79 *v458;
    struct s_144930f50_82 *v476;
    struct s_144930f50_81 *v477;
    uint8_t local_3dc0[32];
    uint8_t local_3da0[20];
    uint8_t local_3d88[112];
    uint8_t local_3d18[80];
    uint8_t local_3cc8[12];
    uint8_t local_3cb8[32];
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_144930f50_32 *)this->f0x20_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v2 > 11) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = ((struct s_14096a6c0_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48)));
        v6 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
        v7 = v5->f0xc0_32;
        if (v7 != 0) {
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = 0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if (v6 == v9) goto L_b142;
        }
        v10 = v5->f0xc4_32;
        if (v10 != 0) {
            v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                v12 = 0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if (v6 == v12) goto L_b142;
        }
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v13 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v13 == NULL) break;
        *(ptr_u *)&local_3dc0[16] = ((char *)((void *)this)) + 176;
        *(ptr_u *)&local_3d18[64] = v1;
        *(ptr_u *)&local_3dc0[24] = ((char *)((void *)a2)) + 8;
        v14 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
        v15 = u128(0x8000000080000000, 0x8000000080000000);
        for (;;) {
            v16 = v14->f0x0_32;
            if (lshr32(v13->f0x8c_32, (uint32_t)(v16 != 0)) & 1) {
                v17 = 0xffff000000000000;
            } else {
                v17 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v16 << 1) + 240) << 48;
            }
            v18 = ((uint64_t (*)(FD_ANYARGS))sub_1401c0010)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 3) + 40), *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v16 << 1) + 40), 0xffff000000000000);
            v19 = ((struct s_140cf3250_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v21 = v19->f0x10_32;
                v20 = v21 + (v21 == 0);
            }
            sub_140193c00(((uint64_t)(local_3dc0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v18 << 32) | (v20 | v17));
            v22 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v22 == 0 || v22 != *(uint64_u *)(a2->f0x30_64 + 32) || this->f0x60_8 == 3) {
                v23 = *(ptr_u *)local_3dc0;
                v24 = VCALL(v23, 52)(v23, *(uint32_u *)&local_3dc0[8]);
                v25 = *(ptr_u *)local_3dc0;
                v26 = (uint32_t)v24;
                v27 = VCALL(v25, 52)(v25, *(uint32_u *)&local_3dc0[8]);
                if (((uint64_t)14 >> (v26 & 0x3f)) & 1) {
                    rbp = (struct s_144930f50_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v27 == 3) {
                        v28 = 0;
                        goto L_b105;
                    }
                    v29 = 0;
                    v30 = 0;
                } else if (((uint64_t)112 >> (v27 & 0x3f)) & 1) {
                    v31 = *(ptr_u *)local_3dc0;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v31, 52))(v31, *(uint32_u *)&local_3dc0[8])   == 6) {
                        rbp = (struct s_144930f50_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        v28 = 1;
                        goto L_b105;
                    }
                    v29 = 1;
                    v30 = 0;
                } else {
                    v30 = 1;
                    v29 = 0xffffffffffffffff;
                }
                v32 = *(uint64_u *)(a2->f0x28_64 + 32);
                if (v32 != 0) {
                    if (v32 == *(uint64_u *)(a2->f0x30_64 + 32)) goto L_b91;
                }
                v33 = *(ptr_u *)local_3dc0;
                if (((uint64_t)0x4fff93 >> (VCALL(v33, 52)(v33, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                    v34 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    if (((uint32_t (*)(FD_ANYARGS))v34->vt->vf32)(v34, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 4) {
                        this->f0x1088_8 = this->f0x1088_8 | 4;
                    }
                }
            L_b91:
                if (v30 == 0) {
                    v35 = v29 * 560;
                    if (*(uint8_t *)(*(uint64_u *)&local_3dc0[16] + v35 + 545) != 0) {
                        v28 = 0xffffffff;
                        rbp = NULL;
                    } else {
                        v36 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        if (((uint32_t (*)(FD_ANYARGS))v36->vt->vf32)(v36, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   == 4) {
                            v28 = 0xffffffff;
                            rbp = NULL;
                        } else {
                            v37 = *(uint64_u *)(a2->f0x28_64 + 32);
                            if (v37 != 0) {
                                if (v37 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                                    rbp = NULL;
                                    v28 = 0xffffffff;
                                    goto L_b105;
                                }
                            }
                            v38 = a2->f0xc_32;
                            sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v38 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v38 << 1) + 40));
                            v39 = ((struct s_1400e24b0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                            if (v39 == NULL) {
                                v40 = 0;
                            } else {
                                v41 = v39->f0x10_32;
                                v40 = v41 + (v41 == 0);
                            }
                            v42 = (uint32_t)(uint16_t)v40 << 4;
                            v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42;
                            if (*(uint16_u *)(v43 + 8) == (uint16_t)(v40 >> 16) && *(uint64_u *)v43 != 0) {
                                v44 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                                v45 = sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint8_t *)(((char *)(v44)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
                                v46 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42)));
                                *(uint64_u *)local_3d88 = v45;
                                *(uint64_u *)&local_3d88[8] = 0xffffffff00000000;
                                *(uint16_u *)&local_3d88[16] = 1;
                                sub_144e43930(v46, ((struct s_14016a100_0 *)(local_3d18)));
                                if ((uint8_t)sub_140441670(v46, *(uint64_u *)local_3d18, ((struct s_140004330_32 *)(local_3d88))) != 0) {
                                    v47 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42)));
                                    sub_144e43930(v47, ((struct s_14016a100_0 *)(local_3d88)));
                                    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v47, 7))(v47, *(uint64_u *)local_3d88, 1, 0, 0)) > 5.0f)) {
                                        rbp = NULL;
                                        v28 = 0xffffffff;
                                        goto L_b105;
                                    }
                                }
                            }
                            *(uint8_t *)(*(uint64_u *)&local_3dc0[16] + v35 + 545) = 1;
                            v28 = 0xffffffff;
                            rbp = NULL;
                        }
                    }
                } else {
                    v28 = 0xffffffff;
                    rbp = NULL;
                }
            L_b105:
                a2->f0x10_32 = 0;
                if ((int32_t)a2->f0x14_32 >= 1) {
                    v48 = a2->f0x38_64 + 112;
                    for (;;) {
                        v49 = (struct s_144930f50_60 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)v48 * v49->f0x14_32 + v49->f0x8_64;
                        v50 = *(uint64_u *)(a2->f0x28_64 + 32);
                        v51 = *(uint64_u *)(a2->f0x30_64 + 32);
                        if ((((v50 == v51) & (v50 != 0)) | (uint8_t)(uint64_t)rbp) == 0) {
                            v52 = this->f0x4fc_32;
                            v53 = this->f0x2cc_32;
                            local_3c58 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v54 = sub_14212ff80(((struct class_1466998a0 *)(&local_3c38)), ((struct s_140004ce0_1 *)(local_3dc0)), &local_3c58, v53, v52);
                            v50 = *(uint64_u *)(a2->f0x28_64 + 32);
                            v51 = *(uint64_u *)(a2->f0x30_64 + 32);
                        } else {
                            v54 = v28;
                        }
                        v55 = v50 != 0;
                        v56 = v50 == v51;
                        v57 = (uint32_t)v54 == -1;
                        if (!v57) {
                            if ((v55 & v56) == 0) {
                                v58 = (uint64_t)(uint32_t)v54 * 560;
                                v59 = *(uint32_u *)(*(uint64_u *)&local_3dc0[16] + v58 + 384);
                                if (v59 > 7) goto L_b119;
                                v60 = v58 + *(uint64_u *)&local_3dc0[16];
                                v61 = (uint64_t)v59 * 48;
                                *(uint32_u *)(v60 + 384) = v59 + 1;
                                v62 = (struct s_144930f50_42 *)a2->f0x40_64;
                                v63 = a2->f0x8_32;
                                v64 = *(uint128_t *)(((char *)((void *)v62)) + 64);
                                v65 = v63 == 0;
                                if (v65) {
                                    v66 = v64;
                                } else {
                                    v66 = v15 ^ v64;
                                }
                                v67 = v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v68 = a2->f0x48_32;
                                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                                v70 = (uint32_t)v67;
                                v71 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v64, v64, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v64, v64, 2, 1, 4, 5)));
                                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                v75 = rsqrtps(v74);
                                v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
                                v77 = v62->f0x60_32;
                                v78 = v62->f0x64_32;
                                v79 = v62->f0x68_32;
                                v80 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7)), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_shuffle32x4(v64, v64, 1, 2, 4, 7))), v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v64)));
                                if (!v65) {
                                    v80 = v15 ^ v80;
                                }
                                v81 = rcpps(v69);
                                v82 = *(uint128_t *)(((char *)((void *)v62)) + ((int64_t)v63 << 4));
                                v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v84 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v82));
                                v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
                                v86 = (void *)(v60 + v61);
                                *(uint128_t *)v86 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), ((uint128_t)v85 << 64) | v85, 0, 1, 2, 4);
                                *(uint128_t *)(((char *)(v86)) + 16) = v_fcmp_une32x4(v69, v15 ^ v69) & v_fmul32x4(v80, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81));
                                *(uint128_t *)(((char *)(v86)) + 32) = v66;
                                goto L_b119;
                            }
                        }
                        if (!v57) {
                        L_b119:
                            if ((this->f0xf7c_8 & 2) == 0) {
                                v87 = 1.0f;
                                v88 = a2->f0x40_64 + 44;
                                *(float_u *)v88 = f32_min_x86(*(float_u *)v88, v87);
                            } else {
                                v89 = this->f0x60_8;
                                if (v89 != 2) {
                                    if (v89 > 1) {
                                        v90 = 1.0f;
                                        v91 = a2->f0x40_64 + 44;
                                        *(float_u *)v91 = f32_min_x86(*(float_u *)v91, v90);
                                    } else if ((uint32_t)v54 == ((uint32_t)v89 ^ 0xfffffffe) + 2) {
                                        v92 = 0.7f;
                                        v93 = a2->f0x40_64 + 44;
                                        *(float_u *)v93 = f32_min_x86(*(float_u *)v93, v92);
                                    } else {
                                        v94 = 1.0f;
                                        v95 = a2->f0x40_64 + 44;
                                        *(float_u *)v95 = f32_min_x86(*(float_u *)v95, v94);
                                    }
                                } else {
                                    v96 = 0.7f;
                                    v97 = a2->f0x40_64 + 44;
                                    *(float_u *)v97 = f32_min_x86(*(float_u *)v97, v96);
                                }
                            }
                        }
                        v98 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                        a2->f0x10_32 = v98;
                        if ((int32_t)v98 >= (int32_t)a2->f0x14_32) break;
                        v48 = a2->f0x38_64 + (v98 << 1) + 112;
                    }
                }
            } else {
                if (*(uint8_t *)(((char *)((void *)v1)) + 1838) == 1) {
                    v99 = (struct s_144930f50_32 *)a2->f0x38_64;
                    v100 = a2->f0xc_32;
                    if (lshr32(v99->f0x8c_32, (uint32_t)(v100 != 0)) & 1) {
                        v101 = 0xffff000000000000;
                    } else {
                        v101 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v100 << 1) + 240) << 48;
                    }
                    v102 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v100 << 3) + 40))), *(uint16_u *)(((char *)((void *)v99)) + ((uint64_t)(uint32_t)v100 << 1) + 40));
                    v103 = ((struct s_144930f50_46 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v103 == NULL) {
                        v104 = 0;
                    } else {
                        v105 = v103->f0x10_32;
                        v104 = v105 + (v105 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3d88)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v102 << 32) | (v104 | v101));
                    v106 = *(ptr_u *)local_3dc0;
                    v107 = *(uint8_t *)(((char *)((void *)v1)) + 1839) != 0 ? (uint64_t)72 : 126;
                    if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v106, 52))(v106, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & v107) != 0) {
                        v108 = *(ptr_u *)local_3d88;
                        if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v108, 52))(v108, *(uint32_u *)&local_3d88[8])   & 0x3f)) & v107) != 0) {
                            a2->f0x10_32 = 0;
                            if ((int32_t)a2->f0x14_32 >= 1) {
                                v109 = a2->f0x38_64 + 112;
                                v110 = 0;
                                for (;;) {
                                    v111 = (struct s_144930f50_47 *)sub_145165400();
                                    a2->f0x40_64 = *(uint16_u *)v109 * v111->f0x14_32 + v111->f0x8_64;
                                    sub_145166ee0(((void *)(a2->f0x38_64)), v110);
                                    v112 = a2->f0x10_32;
                                    v113 = a2->f0x14_32 - 1;
                                    a2->f0x14_32 = v113;
                                    a2->f0x40_64 = 0;
                                    if (v112 >= v113) {
                                        rbp = (struct s_144930f50_32 *)(uint64_t)(uint32_t)v112;
                                        break;
                                    }
                                    v109 = a2->f0x38_64 + ((int64_t)v112 << 1) + 112;
                                    v110 = v112;
                                }
                            }
                        }
                    }
                }
                v114 = *(ptr_u *)local_3dc0;
                if (((uint64_t)72 >> (VCALL(v114, 52)(v114, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v115 = a2->f0x14_32;
                    if (v115 < 1) {
                        v116 = 0;
                    } else {
                        v117 = (struct s_144930f50_32 *)a2->f0x38_64;
                        v118 = (struct s_144930f50_48 *)((void * (*)(FD_ANYARGS))sub_145165400)(72);
                        v119 = (struct s_144930f50_42 *)(v117->f0x70_16 * v118->f0x14_32 + v118->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v119;
                        v120 = 0;
                        for (;;) {
                            v121 = *(uint128_t *)(((char *)((void *)v119)) + 64);
                            v122 = v119->f0x50_32;
                            v123 = v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v124 = (uint32_t)v123;
                            v125 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v123, v123, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v121, v121, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v121, v121, 2, 1, 4, 5)));
                            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                            v129 = rsqrtps(v128);
                            v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v125);
                            v131 = v119->f0x54_32;
                            v132 = v119->f0x58_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7)), v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_shuffle32x4(v121, v121, 1, 2, 4, 7))), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v121))))) & 7) != 0) break;
                            if (v119->f0xc_f32 > 0.0f) {
                                v116 = v120;
                                goto L_b61;
                            }
                            v116 = v120 + 1;
                            a2->f0x10_32 = v116;
                            if (v116 < (uint64_t)v115) {
                                rbp = (struct s_144930f50_32 *)a2->f0x38_64;
                                v133 = (struct s_144930f50_49 *)sub_145165400();
                                v119 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)rbp)) + (v120 << 1) + 114) * v133->f0x14_32 + v133->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v119;
                            }
                            if (v116 >= (uint64_t)v115) goto L_b61;
                            v120 = v116;
                        }
                        v116 = v120;
                    }
                L_b61:
                    if ((int32_t)v116 < v115) {
                        v134 = (struct s_144930f50_42 *)a2->f0x40_64;
                        *(uint128_t *)&local_3d18[32] = v15;
                        for (;;) {
                            v135 = *(uint128_t *)(((char *)((void *)v134)) + ((int64_t)*(int32_u *)*(uint64_u *)&local_3dc0[24] << 4));
                            v136 = *(ptr_u *)local_3dc0;
                            v137 = ((uint32_t (*)(FD_ANYARGS))VCALL(v136, 52))(v136, *(uint32_u *)&local_3dc0[8])   != 3;
                            v138 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v137 + 144);
                            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d88))->ctor_2(&local_3c38, v138, v137);
                            *(ptr_u *)local_3d88 = (void *)&g_14669b0e0;
                            v139 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d88[8] + 0x3b30) + 8))));
                            v140 = ((struct class_146696f80 *)(*(ptr_u *)&local_3d88[8]));
                            v141 = *(uint32_u *)(v139 + ((int64_t)*(int32_u *)&local_3d88[24] << 2) + 76);
                            sub_1451e9330(v140, v141, ((struct s_14031f560_33 *)(local_3da0)), 0);
                            VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                            v142 = *(uint128_t *)&local_3d88[48];
                            v143 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3da0));
                            v144 = *(uint128_t *)local_3d88;
                            v145 = *(uint128_t *)&local_3d88[16];
                            v146 = *(uint128_t *)&local_3d88[32];
                            v147 = *(uint32_u *)&local_3da0[16];
                            v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            if (v147 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v143->f0x8_64)))) {
                                v149 = u128(0x3f80000000000000, 0x0);
                                v150 = 0;
                            } else {
                                v151 = VCALL(v143, 30)(v143, v147);
                                VCALL(v143, 33)(v143, (uint32_t)v151, local_3d88);
                                v143 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3da0));
                                v149 = *(uint128_t *)local_3d88;
                                v150 = *(uint128_t *)&local_3d88[16];
                            }
                            v152 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                            v153 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
                            v154 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
                            v155 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
                            v156 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
                            v157 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                            v158 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v145, v_shuffle32x4(v146, v145, 3, 0, 7, 4), 3, 3, 4, 6));
                            v159 = v_fmuladd32x4(v_fneg32x4(v157), v154, v_fmul32x4(v152, v153));
                            v160 = v_fmuladd32x4(v_fneg32x4(v156), v153, v_fmul32x4(v157, v155));
                            v161 = v_fmuladd32x4(v_fneg32x4(v152), v155, v_fmul32x4(v154, v156));
                            v162 = v_shuffle32x4(v_fmul32x4(v159, v146), 0, 0, 1, 2, 7);
                            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                            v165 = rcpps(v164);
                            v166 = v_shuffle32x4(v161, 0, 0, 4, 1, 5);
                            v167 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v148, v148, 1, 3), 0x4200000042000000, v142), v135), v_fmuladd32x4(v_fmuladd32x4(v165, v164, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165)));
                            v168 = v_shuffle32x4(v160, v159, 0, 4, 1, 5);
                            v15 = *(uint128_t *)&local_3d18[32];
                            v169 = (uint32_t)v167;
                            v170 = rcpps(v158);
                            v171 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v160, v159, 2, 6, 3, 7), v_shuffle32x4(v161, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v168, v166, 2, 6, 3, 7), v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v168, v166, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v170, v158, u128(0xbf800000bf800000, 0xbf800000bf800000)), v170, v_fneg32x4(v170))), v150);
                            v172 = v_shuffle32x4(v15 ^ v149, v149, 0, 1, 2, 7);
                            v173 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
                            v174 = v_fneg32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7));
                            v175 = v_fmuladd32x4(v174, v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_fmul32x4(v173, v_shuffle32x4(v171, v171, 2, 0, 5, 7)));
                            v176 = v_fadd32x4(v175, v175);
                            sub_14536b740(v143, *(uint64_u *)&local_3da0[8], ((struct s_14029a420_1 *)(local_3d88)));
                            v177 = *(uint128_t *)&local_3d88[16];
                            v178 = *(uint128_t *)local_3d88;
                            v179 = *(uint128_t *)&local_3d88[32];
                            v180 = v_shuffle32x4(v178, v179, 0, 4, 1, 5);
                            v181 = v_shuffle32x4(v177, 0, 0, 4, 1, 5);
                            v182 = v_fadd32x4(v_fmuladd32x4(v174, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7), v173)), v_fmuladd32x4(v176, v_shuffle32x4(v149, v149, 3, 3, 7, 7), v_fsub32x4(v171, *(uint128_u *)&local_3d88[48])));
                            v183 = (uint32_t)v182;
                            sub_1451e9330(v140, v141, ((struct s_14031f560_33 *)(local_3d18)), 0);
                            sub_141342c90(((struct s_140045f20_0 *)(local_3d18)), ((struct s_140003c30_33 *)(local_3d88)));
                            v184 = a2->f0x10_32;
                            v185 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_3d88);
                            v186 = rcpps(v185);
                            v187 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v186, v185, u128(0xbf800000bf800000, 0xbf800000bf800000)), v186, v_fneg32x4(v186)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v178, v179, 2, 6, 3, 7), v_shuffle32x4(v177, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v180, v181, 2, 6, 3, 7), v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(v180, v181, 0, 4, 1, 5))))));
                            if (!(-1.0f > as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 3, 3)))) {
                                v188 = v184;
                                v189 = a2->f0x14_32;
                            } else {
                                sub_145166ee0(((void *)(a2->f0x38_64)), v184);
                                v190 = a2->f0x14_32 - 1;
                                v188 = a2->f0x10_32 - 1;
                                a2->f0x14_32 = v190;
                                a2->f0x40_64 = 0;
                                v189 = v190;
                            }
                            v191 = v188;
                            rbp = (struct s_144930f50_32 *)(uint64_t)(uint32_t)(v188 + 1);
                            for (;;) {
                                v192 = v191 + 1;
                                a2->f0x10_32 = (uint32_t)(uint64_t)rbp;
                                v193 = v192 >= v189;
                                if (!v193) {
                                    v194 = (struct s_144930f50_32 *)a2->f0x38_64;
                                    v195 = (struct s_144930f50_54 *)sub_145165400();
                                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v194)) + (v191 << 1) + 114) * v195->f0x14_32 + v195->f0x8_64;
                                }
                                if (v193) goto break_b76;
                                v134 = (struct s_144930f50_42 *)a2->f0x40_64;
                                v196 = *(uint128_t *)(((char *)((void *)v134)) + 64);
                                v197 = v134->f0x50_32;
                                v198 = v196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v199 = (uint32_t)v198;
                                v200 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v198, v198, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v196, v196, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v196, v196, 2, 1, 4, 5)));
                                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                v204 = rsqrtps(v203);
                                v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
                                v206 = v134->f0x54_32;
                                v207 = v134->f0x58_32;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7)), v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7), v_shuffle32x4(v196, v196, 1, 2, 4, 7))), v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v196))))) & 7) != 0) break;
                                if (v134->f0xc_f32 > 0.0f) break;
                                v191 = v192;
                                rbp = (struct s_144930f50_32 *)(uint64_t)((uint32_t)(uint64_t)rbp + 1);
                            }
                        }
                    }
                }
            break_b76:
                v208 = *(ptr_u *)local_3dc0;
                if (((uint64_t)126 >> (VCALL(v208, 52)(v208, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v209 = a2->f0x14_32;
                    if (v209 >= 1) {
                        v210 = (struct s_144930f50_32 *)a2->f0x38_64;
                        v211 = (struct s_144930f50_55 *)((void * (*)(FD_ANYARGS))sub_145165400)(126);
                        v212 = (struct s_144930f50_42 *)(v210->f0x70_16 * v211->f0x14_32 + v211->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v212;
                        v213 = 0;
                        do {
                            v214 = v213 + 1;
                            v212->f0x2c_32 = 0;
                            a2->f0x10_32 = v214;
                            if (v214 < (uint64_t)v209) {
                                v215 = (struct s_144930f50_32 *)a2->f0x38_64;
                                v216 = (struct s_144930f50_56 *)sub_145165400();
                                v212 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)v215)) + (v213 << 1) + 114) * v216->f0x14_32 + v216->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v212;
                            }
                            v213 = v214;
                        } while (v213 < (uint64_t)v209);
                    }
                }
            }
            v217 = (struct s_144930f50_32 *)a2->f0x38_64;
            v1 = ((struct s_144930f50_32 *)(*(ptr_u *)&local_3d18[64]));
            v14 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_3dc0[24]));
            if (v217 == NULL) goto break_b278;
            v13 = (struct s_144930f50_32 *)v217->f0x20_64;
            a2->f0x38_64 = (uint64_t)v13;
            if (v13 == NULL) goto break_b278;
            a2->f0x10_32 = 0;
            v218 = v13->f0x8b_8;
            a2->f0x14_32 = v218;
            if (v218 == 0) {
                v219 = 1;
                for (;;) {
                    v220 = v13->f0x8b_8;
                    if (v219 < v220) break;
                    v13 = (struct s_144930f50_32 *)v13->f0x20_64;
                    if (v13 == NULL || a2->f0x18_8 == 0) goto continue_b139;
                    while (v13->f0x8b_8 == 0 || v13->f0x4c_8 == 1) {
                        v13 = (struct s_144930f50_32 *)v13->f0x20_64;
                        if (v13 == NULL) {
                            v221 = v218;
                            v222 = ((char *)((void *)a2)) + 56;
                            goto L_b163;
                        }
                    }
                continue_b139:
                    if (v13 == NULL) {
                        v221 = v218;
                        v222 = ((char *)((void *)a2)) + 56;
                        goto L_b163;
                    }
                    v219 = 0;
                }
                a2->f0x10_32 = v219;
                v223 = (struct s_144930f50_62 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)v219 << 1) + 112) * v223->f0x14_32 + v223->f0x8_64;
                a2->f0x14_32 = v220;
                a2->f0x38_64 = (uint64_t)v13;
                rbp = (struct s_144930f50_32 *)(uint64_t)v220;
            } else {
                v224 = (struct s_144930f50_61 *)sub_145165400();
                a2->f0x40_64 = v13->f0x70_16 * v224->f0x14_32 + v224->f0x8_64;
            }
        }
    L_b142:
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v225 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v225 == NULL) break;
        v226 = (int32_t)a2->f0x14_32 > 0;
        for (;;) {
            a2->f0x10_32 = 0;
            if ((v226 & 1) != 0) {
                v227 = ((char *)((void *)v225)) + 112;
                v228 = 0;
                for (;;) {
                    v229 = (struct s_144930f50_63 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)v227 * v229->f0x14_32 + v229->f0x8_64;
                    sub_145166ee0(((void *)(a2->f0x38_64)), v228);
                    v230 = a2->f0x10_32;
                    v231 = a2->f0x14_32 - 1;
                    a2->f0x14_32 = v231;
                    a2->f0x40_64 = 0;
                    v225 = (struct s_144930f50_32 *)a2->f0x38_64;
                    if (v230 >= v231) break;
                    v227 = ((char *)((void *)v225)) + ((int64_t)v230 << 1) + 112;
                    v228 = v230;
                }
                if (v225 == NULL) goto break_b278;
            }
            v225 = (struct s_144930f50_32 *)v225->f0x20_64;
            a2->f0x38_64 = (uint64_t)v225;
            if (v225 == NULL) goto break_b278;
            a2->f0x10_32 = 0;
            v232 = v225->f0x8b_8;
            a2->f0x14_32 = v232;
            if (v232 == 0) {
                v233 = 1;
                for (;;) {
                    v234 = v225->f0x8b_8;
                    if (v233 < v234) break;
                    v225 = (struct s_144930f50_32 *)v225->f0x20_64;
                    if (v225 == NULL || a2->f0x18_8 == 0) goto continue_b160;
                    while (v225->f0x8b_8 == 0 || v225->f0x4c_8 == 1) {
                        v225 = (struct s_144930f50_32 *)v225->f0x20_64;
                        if (v225 == NULL) {
                            v221 = v232;
                            v222 = ((char *)((void *)a2)) + 56;
                            goto L_b163;
                        }
                    }
                continue_b160:
                    if (v225 == NULL) {
                        v221 = v232;
                        v222 = ((char *)((void *)a2)) + 56;
                        goto L_b163;
                    }
                    v233 = 0;
                }
                a2->f0x10_32 = v233;
                v235 = (struct s_144930f50_65 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v225)) + ((uint64_t)v233 << 1) + 112) * v235->f0x14_32 + v235->f0x8_64;
                a2->f0x14_32 = v234;
                a2->f0x38_64 = (uint64_t)v225;
                v226 = 1;
            } else {
                v236 = (struct s_144930f50_64 *)sub_145165400();
                a2->f0x40_64 = v225->f0x70_16 * v236->f0x14_32 + v236->f0x8_64;
                v226 = 1;
            }
        }
    L_b163:
        a2->f0x10_32 = v221;
        *(uint64_u *)v222 = 0;
        break;
    case 1: case 5: case 6: case 7: case 8: case 9: case 10:
        return;
    case 2: case 3:
        this->f0xf78_64 = (this->f0xf78_64 & 0xffffffffbfffffff) | ((uint32_t)(this->f0x60_8 == 3) << 30);
        this->f0x61_8 = 4;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        return;
    case 4:
        sub_1419274d0(this, ((struct s_1419274d0_1 *)(a2))); return;
    case 11:
        v237 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v238 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v238)) + ((uint64_t)*(uint8_t *)(((char *)(v238)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v237);
        v239 = ((struct s_144930f50_41 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48)));
        v240 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
        v241 = v239->f0xc0_32;
        if (v241 == 0) {
            v242 = (struct class_1466228f0 *)__clobbered_r8;
        } else {
            v242 = (struct class_1466228f0 *)(uint64_t)((uint32_t)(uint16_t)v241 << 4);
            v243 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v242;
            if (*(uint16_u *)(v243 + 8) != (uint16_t)(v241 >> 16)) {
                v244 = 0;
            } else {
                v244 = *(uint64_u *)v243;
            }
            if (v240 == v244) break;
        }
        v245 = v239->f0xc4_32;
        if (v245 != 0) {
            v242 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v246 = v242->f0x28_64 + ((uint32_t)(uint16_t)v245 << 4);
            if (*(uint16_u *)(v246 + 8) != (uint16_t)(v245 >> 16)) {
                v247 = 0;
            } else {
                v247 = *(uint64_u *)v246;
            }
            if (v240 == v247) break;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3c38))->vf19(&local_3c48, ((uint64_t)v242 & 0xffffffffffffff00) | 1);
        v248 = local_3c48;
        VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
        v249 = *(uint128_t *)&local_3d88[16];
        v250 = *(uint128_t *)&local_3d88[32];
        v251 = *(uint128_t *)&local_3d88[48];
        *(ptr_u *)&local_3dc0[24] = ((char *)((void *)a2)) + 8;
        v252 = v_fmul32x4(v248, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v249, v_shuffle32x4(v250, v249, 3, 0, 7, 4), 3, 3, 4, 6)));
        v253 = (uint32_t)v252;
        v254 = v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), *(uint128_u *)local_3d88, v251);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v255 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v255 != NULL) {
            v256 = v_fmuladd32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v250, v_fmuladd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v249, v254));
            v257 = v_shuffle32x4(v256, v251, 0, 1, 2, 7);
            v258 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v259 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v258), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v258, v258);
            v260 = v_fround_rtz32x4(v_fmul32x4(v257, v259));
            v261 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v260));
            v262 = v_shuffle32x4(v_shuffle32x4(v256, v_fmuladd32x4(v_fneg32x4(v260), u128(0x4200000042000000, 0x4200000042000000), v257), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v251), 0, 1, 2, 7);
            v263 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v262, v262, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3d18[64] = v_fmuladd32x4(v_shuffle64x2(v263, v263, 1, 3), 0x4200000042000000, v262);
            for (;;) {
                v264 = *(uint32_u *)*(uint64_u *)&local_3dc0[24];
                if (lshr32(v255->f0x8c_32, (uint32_t)(v264 != 0)) & 1) {
                    v265 = 0xffff000000000000;
                } else {
                    v265 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v264 << 1) + 240) << 48;
                }
                v266 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v264 << 3) + 40))), *(uint16_u *)(((char *)((void *)v255)) + ((uint64_t)(uint32_t)v264 << 1) + 40));
                v267 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v267 == NULL) {
                    v268 = 0;
                } else {
                    v269 = v267->f0x10_32;
                    v268 = v269 + (v269 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3da0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v266 << 32) | (v268 | v265));
                v270 = *(ptr_u *)local_3da0;
                v271 = VCALL(v270, 52)(v270, *(uint32_u *)&local_3da0[8]);
                *(uint32_u *)&local_3dc0[16] = 0;
                if ((uint32_t)v271 == 3) {
                    v272 = 0;
                } else {
                    v273 = *(ptr_u *)local_3da0;
                    v274 = ((uint32_t (*)(FD_ANYARGS))VCALL(v273, 52))(v273, *(uint32_u *)&local_3da0[8])   != 6;
                    *(uint32_u *)&local_3dc0[16] = v274;
                    v272 = (uint32_t)-(int32_t)v274 | 1;
                }
                a2->f0x10_32 = 0;
                v275 = a2->f0x14_32;
                if (v275 < 1) {
                    v276 = 0;
                } else {
                    v277 = (struct s_144930f50_32 *)a2->f0x38_64;
                    v278 = (struct s_144930f50_67 *)sub_145165400();
                    v279 = (struct s_144930f50_42 *)(v277->f0x70_16 * v278->f0x14_32 + v278->f0x8_64);
                    a2->f0x40_64 = (uint64_t)v279;
                    v280 = 0;
                    for (;;) {
                        v281 = *(uint128_t *)(((char *)((void *)v279)) + 64);
                        v282 = v279->f0x50_32;
                        v283 = v281 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v284 = (uint32_t)v283;
                        v285 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_shuffle32x4(v283, v283, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v281, v281, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v281, v281, 2, 1, 4, 5)));
                        v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                        v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                        v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                        v289 = rsqrtps(v288);
                        v290 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v289, v289), v288), u128(0x3f0000003f000000, 0x3f0000003f000000)), v289, v289), v285);
                        v291 = v279->f0x54_32;
                        v292 = v279->f0x58_32;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v281, v281, 2, 0, 5, 7)), v_shuffle32x4(v290, v290, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v290, v290, 2, 0, 5, 7), v_shuffle32x4(v281, v281, 1, 2, 4, 7))), v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_fmuladd32x4(v290, v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v281))))) & 7) != 0) break;
                        if (v279->f0xc_f32 > 0.0f) {
                            v276 = v280;
                            goto L_b184;
                        }
                        v276 = v280 + 1;
                        a2->f0x10_32 = v276;
                        if (v276 < (uint64_t)v275) {
                            v1 = (struct s_144930f50_32 *)a2->f0x38_64;
                            v293 = (struct s_144930f50_68 *)sub_145165400();
                            v279 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)v1)) + (v280 << 1) + 114) * v293->f0x14_32 + v293->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v279;
                        }
                        if (v276 >= (uint64_t)v275) goto L_b184;
                        v280 = v276;
                    }
                    v276 = v280;
                }
            L_b184:
                if ((int32_t)v276 < v275) {
                    v294 = v275;
                    for (;;) {
                        v295 = *(uint64_u *)(a2->f0x28_64 + 32);
                        if (v295 != 0) {
                            if (v295 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                                v296 = v272;
                                goto L_b195;
                            }
                        }
                        v297 = (struct s_144930f50_42 *)a2->f0x40_64;
                        if (*(uint8_t *)&local_3dc0[16] == 0) {
                            v296 = v272;
                        } else {
                            v298 = this->f0x4fc_32;
                            v299 = this->f0x2cc_32;
                            local_3c68 = *(uint128_t *)(((char *)((void *)v297)) + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v296 = (uint32_t)sub_14212ff80(((struct class_1466998a0 *)(&local_3c38)), ((struct s_140004ce0_1 *)(local_3da0)), &local_3c68, v299, v298);
                            v297 = (struct s_144930f50_42 *)a2->f0x40_64;
                        }
                        v300 = *(uint128_t *)(((char *)((void *)v297)) + 64);
                        v301 = v297->f0x60_32;
                        v302 = v300 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v303 = (uint32_t)v302;
                        v304 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v303, v303, 0, 0, 0, 0), v_shuffle32x4(v302, v302, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v300, v300, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v300, v300, 2, 1, 4, 5)));
                        v305 = v_shuffle32x4(v_fmul32x4(v304, v304), 0, 0, 1, 2, 7);
                        v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                        v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                        v308 = rsqrtps(v307);
                        v309 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v308, v308), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v308, v308), v304);
                        v310 = v297->f0x64_32;
                        v311 = v297->f0x68_32;
                        v312 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v300, v300, 2, 0, 5, 7)), v_shuffle32x4(v309, v309, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 7), v_shuffle32x4(v300, v300, 1, 2, 4, 7))), v_shuffle32x4(v311, v311, 0, 0, 0, 0), v_fmuladd32x4(v309, v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v300)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v312)) & 7) != 0) {
                            v313 = a2->f0x8_32;
                            if (v313 != 0) {
                                v312 = v312 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v314 = *(uint32_u *)(a2->f0x38_64 + ((int64_t)v313 << 2) + 68);
                            v315 = v_fmul32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), v312);
                            v316 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v297)) + ((int64_t)v313 << 4)), *(uint128_u *)&local_3d18[64]);
                            v317 = v_shuffle32x4(v315, v315, 2, 0, 5, 7);
                            v318 = v_shuffle32x4(v315, v315, 1, 2, 4, 7);
                            v319 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
                            v320 = v_shuffle32x4(v316, v316, 2, 0, 5, 7);
                            if (v296 == -1) {
                                v321 = ((char *)((void *)this)) + 3696;
                                v322 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
                                v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
                                *(uint128_t *)v321 = v_fadd32x4(v315, *(uint128_u *)v321);
                                v324 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7)));
                                v325 = as_f32(rsqrtss(as_u32(v324)));
                                this->f0x107c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v324) & as_u32(f32_fma(f32_fma(v325 * v325 * v324, -0.5f, 0.5f), v325, v325) * v324)) + this->f0x107c_f32;
                                v326 = ((char *)((void *)this)) + 3712;
                                *(uint128_t *)v326 = v_fmuladd32x4(v_fneg32x4(v318), v320, v_fmuladd32x4(v319, v317, *(uint128_u *)v326));
                                this->f0x1089_8 = this->f0x1089_8 | 2;
                                v327 = this->f0x60_8;
                                if (v327 > 1) goto L_b226;
                                v328 = v327;
                                goto L_b199;
                            }
                            v329 = ((char *)((void *)this)) + 3728;
                            *(uint128_t *)v329 = v_fadd32x4(v315, *(uint128_u *)v329);
                            v330 = ((char *)((void *)this)) + 3744;
                            *(uint128_t *)v330 = v_fmuladd32x4(v_fneg32x4(v318), v320, v_fmuladd32x4(v319, v317, *(uint128_u *)v330));
                        }
                    L_b195:
                        v331 = this->f0x60_8;
                        v328 = v331;
                        if (v331 <= 1) {
                            if (v296 != -1) {
                                v332 = 0;
                                v333 = 0;
                                goto L_b200;
                            }
                        L_b199:
                            v334 = *(ptr_u *)local_3da0;
                            v332 = ((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v334, 52))(v334, *(uint32_u *)&local_3da0[8])   & 0x3f)) & (v328 == 1 ? (uint32_t)6 : 48)) != 0;
                            v296 = 0xffffffff;
                            v333 = 1;
                        L_b200:
                            if ((this->f0xf78_32 & 0x81000) != 0x80000) {
                                v335 = this->f0x60_8;
                                v336 = v335 == 0;
                                if (v335 < 2) {
                                    v337 = v336;
                                } else {
                                    v337 = this->f0x1060_32;
                                }
                                if ((~v332 & (v296 != v337)) == 0) {
                                    v338 = (struct s_144930f50_42 *)a2->f0x40_64;
                                    v339 = a2->f0x8_32;
                                    v340 = *(uint128_t *)(((char *)((void *)v338)) + 64);
                                    v341 = v338->f0x60_32;
                                    v342 = v338->f0x68_32;
                                    v343 = v340 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v344 = (uint32_t)v343;
                                    v345 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v_shuffle32x4(v343, v343, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v340, v340, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v340, v340, 2, 1, 4, 5)));
                                    v346 = v_shuffle32x4(v_fmul32x4(v345, v345), 0, 0, 1, 2, 7);
                                    v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                                    v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
                                    v349 = rsqrtps(v348);
                                    v350 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v349, v349), v348), u128(0x3f0000003f000000, 0x3f0000003f000000)), v349, v349), v345);
                                    v351 = v_fmul32x4(v_shuffle32x4(v350, v350, 2, 0, 5, 7), v_shuffle32x4(v340, v340, 1, 2, 4, 7));
                                    v352 = v338->f0x64_32;
                                    v353 = v_fmuladd32x4(v350, v_shuffle32x4(v352, v352, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v340));
                                    v354 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v340, v340, 2, 0, 5, 7)), v_shuffle32x4(v350, v350, 1, 2, 4, 7), v351), v_shuffle32x4(v342, v342, 0, 0, 0, 0), v353);
                                    *(uint64_u *)&local_3d18[32] = 0x8000000080000000;
                                    *(uint64_u *)&local_3d18[40] = 0x8000000080000000;
                                    if (v339 != 0) {
                                        v354 = v354 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v355 = a2->f0x48_32;
                                    v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                    v357 = (void *)local_3c38;
                                    *(uint128_t *)&local_3cb8[16] = v259;
                                    VTCALL(v357, 22)(&local_3c38, local_3d18, v351, v353);
                                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) != 1) {
                                        *(uint128_t *)local_3cb8 = *(uint128_t *)local_3d18;
                                    } else {
                                        v358 = (struct s_144930f50_72 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                                        v359 = v358->f0x44_32;
                                        v360 = v358->f0x48_32;
                                        v361 = v358->f0x40_32;
                                        v362 = (void *)local_3c38;
                                        *(uint128_t *)&local_3d18[48] = v_shuffle32x4(v359, v359, 0, 0, 0, 0);
                                        *(uint128_t *)&local_3d88[96] = v_shuffle32x4(v360, v360, 0, 0, 0, 0);
                                        VTCALL(v362, 17)(&local_3c38, local_3d88);
                                        v363 = *(uint128_t *)&local_3d88[16];
                                        v364 = *(uint128_t *)local_3d88;
                                        v365 = *(uint128_t *)&local_3d88[32];
                                        v366 = v_shuffle32x4(v364, v365, 0, 4, 1, 5);
                                        v367 = v_shuffle32x4(v363, 0, 0, 4, 1, 5);
                                        *(uint128_t *)local_3cb8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v364, v365, 2, 6, 3, 7), v_shuffle32x4(v363, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_3d88[96], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v366, v367, 2, 6, 3, 7), *(uint128_u *)&local_3d18[48], v_fmul32x4(v_shuffle32x4(v361, v361, 0, 0, 0, 0), v_shuffle32x4(v366, v367, 0, 4, 1, 5))))), *(uint128_u *)local_3d18);
                                    }
                                    v368 = rcpps(v356);
                                    *(uint128_t *)&local_3d88[96] = v_fcmp_une32x4(v356, v356 ^ *(uint128_t *)&local_3d18[32]) & v_fmul32x4(v354, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v356, v368, u128(0xbf800000bf800000, 0xbf800000bf800000))), v368, v368));
                                    sub_1415d4110(&local_3c38, local_3cc8, local_3cb8);
                                    v369 = *(uint32_u *)local_3cc8;
                                    v370 = *(uint32_u *)&local_3cc8[4];
                                    v371 = *(uint32_u *)&local_3cc8[8];
                                    VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                                    v259 = *(uint128_t *)&local_3cb8[16];
                                    v372 = v_fmuladd32x4(v_shuffle32x4(v371, v371, 0, 0, 0, 0), *(uint128_u *)&local_3d88[32], v_fmuladd32x4(v_shuffle32x4(v370, v370, 0, 0, 0, 0), *(uint128_u *)&local_3d88[16], v_fmul32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), *(uint128_u *)local_3d88)));
                                    v373 = v_shuffle32x4(v_fmul32x4(v372, v372), 0, 0, 1, 2, 7);
                                    v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
                                    v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
                                    v376 = rsqrtps(v375);
                                    v377 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v376, v376), v375), u128(0x3f0000003f000000, 0x3f0000003f000000)), v376, v376);
                                    v378 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v375) & v_fmul32x4(v377, v372);
                                    v379 = v_shuffle32x4(v_fmul32x4(v378, *(uint128_u *)&local_3d88[96]), 0, 0, 1, 2, 7);
                                    v380 = v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
                                    v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                                    if (((v_fcmp_uge32x4(v381, 0) | (v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v375) | v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmul32x4(v377, v375)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v382 = (struct s_144930f50_32 *)a2->f0x38_64;
                                        v383 = a2->f0xc_32;
                                        if (lshr32(v382->f0x8c_32, (uint32_t)(v383 != 0)) & 1) {
                                            *(uint16_u *)&local_3d88[96] = 0xffff;
                                        } else {
                                            *(uint16_u *)&local_3d88[96] = *(uint16_u *)(a2->f0x40_64 + ((int64_t)v383 << 1) + 240);
                                        }
                                        *(uint16_u *)&local_3d18[48] = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v383 << 3) + 40))), *(uint16_u *)(((char *)((void *)v382)) + ((uint64_t)(uint32_t)v383 << 1) + 40));
                                        v384 = ((struct s_141b3ba20_64 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                                        if (v384 == NULL) {
                                            v385 = 0;
                                        } else {
                                            v386 = v384->f0x10_32;
                                            v385 = v386 + (v386 == 0);
                                        }
                                        ((struct class_146698b60 *)((struct class_146698b60 *)&local_3c38))->vf60(&local_3c78);
                                        VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                                        v387 = *(uint128_t *)&local_3d88[16];
                                        v388 = *(uint128_t *)local_3d88;
                                        v389 = *(uint128_t *)&local_3d88[32];
                                        v390 = v_shuffle32x4(v388, v389, 0, 4, 1, 5);
                                        v391 = v_shuffle32x4(v387, 0, 0, 4, 1, 5);
                                        v392 = (uint32_t)v378;
                                        v393 = v_fmuladd32x4(v_shuffle32x4(v390, v391, 2, 6, 3, 7), v_shuffle32x4(v378, v378, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v390, v391, 0, 4, 1, 5), v_shuffle32x4(v392, v392, 0, 0, 0, 0)));
                                        v394 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v388, v389, 2, 6, 3, 7), v_shuffle32x4(v387, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v378, v378, 2, 2, 6, 6), v393), local_3c78);
                                        *(uint64_u *)local_3d88 = 0x3f800000;
                                        *(uint64_u *)&local_3d88[8] = 0;
                                        *(uint64_u *)&local_3d88[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_3d88[24] = 0;
                                        v395 = v_shuffle32x4(v394, 0, 0, 1, 2, 7);
                                        v396 = v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
                                        *(uint64_u *)&local_3d88[32] = 0;
                                        *(uint64_u *)&local_3d88[40] = 0x3f800000;
                                        *(uint128_t *)&local_3d88[48] = 0;
                                        *(uint64_u *)&local_3d88[64] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_3d88[72] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_3d88[80] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_3d88[88] = 0x3f8000003f800000;
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v397 = (struct s_144930f50_45 *)__clobbered_rcx;
                                            v398 = 0;
                                        } else {
                                            v399 = *(uint64_u *)(a2->f0x28_64 + 32);
                                            if (v399 == 0) {
                                                v397 = (struct s_144930f50_45 *)__clobbered_rcx;
                                            } else {
                                                v397 = (struct s_144930f50_45 *)a2->f0x30_64;
                                                if (v399 == v397->f0x20_64) {
                                                    v398 = 0;
                                                    goto L_b246;
                                                }
                                            }
                                            if (v385 == this->f0xf70_32) {
                                                v398 = 0;
                                            } else {
                                                v400 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v385 << 4);
                                                if (*(uint16_u *)(v400 + 8) != (uint16_t)(v385 >> 16)) {
                                                    v401 = 0;
                                                } else {
                                                    v401 = *(uint64_u *)v400;
                                                }
                                                v402 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                                if (((uint32_t (*)(FD_ANYARGS))v402->vt->vf32)(v402, v401, u128(0x3f800000, 0x0), v393)   != 2) {
                                                    v403 = v385 | (((uint64_t)*(uint16_u *)&local_3d18[48] << 32) | ((uint64_t)*(uint16_u *)&local_3d88[96] << 48));
                                                    v404 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                                                    v405 = v_fround_rtz32x4(v_fmul32x4(v404, v259));
                                                    v406 = v_truncsats32to16x4(v_ftosi_rtz32x4(v405));
                                                    local_3c88 = v_shuffle32x4(v_shuffle32x4(v404, v_fmuladd32x4(v405, u128(0xc2000000c2000000, 0xc2000000c2000000), v404), 4, 5, 2, 3), ((uint128_t)v406 << 64) | v406, 0, 1, 2, 4);
                                                    v407 = sub_141928870(this, v403, ((uint64_t)(&local_3c88)), ((struct s_141928870_3 *)(local_3d88)));
                                                    v397 = (struct s_144930f50_45 *)__clobbered_rcx;
                                                    v398 = (uint8_t)v407 ^ 1;
                                                } else {
                                                    v397 = (struct s_144930f50_45 *)__clobbered_rcx;
                                                    v398 = 0;
                                                }
                                            }
                                        }
                                    L_b246:
                                        v408 = (struct s_144930f50_42 *)a2->f0x40_64;
                                        v409 = 1;
                                        v410 = v408->f0x48_f32;
                                        if (a2->f0x8_32 == 0) {
                                            if (-0.5f > v410) goto L_b255;
                                            if (!(0.8f > v410)) {
                                                v409 = 0;
                                                goto L_b255;
                                            }
                                            v411 = *(uint128_t *)(((char *)((void *)v408)) + 64);
                                        } else {
                                            if (v410 > 0.5f) goto L_b255;
                                            if (!(v410 > -0.8f)) {
                                                v409 = 0;
                                                goto L_b255;
                                            }
                                            v411 = *(uint128_t *)&local_3d18[32] ^ *(uint128_u *)(((char *)((void *)v408)) + 64);
                                        }
                                        v412 = v_shuffle32x4(v_fmul32x4(v378, v411), 0, 0, 1, 2, 7);
                                        v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
                                        v409 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                    L_b255:
                                        v414 = this->f0x60_8;
                                        v415 = v414 == 0;
                                        if (v414 < 2) {
                                            v416 = v415;
                                        } else {
                                            v416 = this->f0x1060_32;
                                        }
                                        if ((v332 | (v398 | v409)) == 1 && v296 == v416) {
                                            v417 = this->f0xf78_64;
                                            if ((((v_fcmp_uge32x4(v381, u128(0xc1f00000c1f00000, 0xc1f00000c1f00000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & !((v417 >> 12) & 1)) == 0) {
                                                this->f0xf78_64 = v417 | 0x80000;
                                            }
                                        }
                                    }
                                }
                            }
                            if (v333 != 0) {
                                v418 = *(uint64_u *)(a2->f0x28_64 + 32);
                                if (v418 != 0) {
                                    if (v418 == *(uint64_u *)(a2->f0x30_64 + 32)) goto L_b226;
                                }
                                v419 = this->f0x60_8;
                                v420 = v419 < 2 ? (uint32_t)(v419 == 0) : (uint32_t)(this->f0x1060_32 == 1);
                                v421 = *(ptr_u *)local_3da0;
                                if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v421, 52))(v421, *(uint32_u *)&local_3da0[8])   & 0x3f)) & (v420 != 0 ? (uint32_t)6 : 48)) != 0) {
                                    v422 = this->f0x60_8;
                                    v423 = v422 == 0;
                                    if (v422 < 2) {
                                        v424 = v423;
                                    } else {
                                        v424 = this->f0x1060_32;
                                    }
                                    v425 = 1 - v424;
                                    v426 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8), 6)   + (int32_t)(5 - v424) + 140);
                                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3d18))->ctor_2(&local_3c38, v426, v425);
                                    *(ptr_u *)local_3d18 = (void *)&g_14669b0e0;
                                    v427 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d18[8] + 0x3b30) + 8))));
                                    v428 = ((struct s_144930f50_76 *)(*(ptr_u *)&local_3d18[8]));
                                    v429 = *(uint32_u *)(v427 + ((int64_t)*(int32_u *)&local_3d18[24] << 2) + 76);
                                    if (v429 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v428->f0x8_64)))) {
                                        v430 = 0;
                                    } else {
                                        v431 = VCALL(v428, 30)(v428, v429);
                                        VCALL(v428, 33)(v428, (uint32_t)v431, local_3d88);
                                        v428 = ((struct s_144930f50_76 *)(*(ptr_u *)&local_3d18[8]));
                                        v430 = *(uint128_t *)&local_3d88[16];
                                    }
                                    v432 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v428->f0x3b30_64 + 8))));
                                    v433 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d18[8]));
                                    v434 = *(uint32_u *)(v432 + ((int64_t)*(int32_u *)&local_3d18[24] << 2) + 68);
                                    if (v434 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v433->f0x8_64)))) {
                                        v435 = 0;
                                    } else {
                                        v436 = VCALL(v433, 30)(v433, v434);
                                        VCALL(v433, 33)(v433, (uint32_t)v436, local_3d88);
                                        v435 = *(uint128_t *)&local_3d88[16];
                                    }
                                    v437 = v_fsub32x4(v435, v430);
                                    sub_1415d4170(((struct class_146699020 *)(&local_3c38)), &local_3c98);
                                    v438 = local_3c98;
                                    v439 = v_shuffle32x4(v_fmul32x4(v437, v437), 0, 0, 1, 2, 7);
                                    v440 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
                                    v441 = v_shuffle32x4(v_fmul32x4(v438, v438), 0, 0, 1, 2, 7);
                                    v442 = v_shuffle32x4(v_fmul32x4(v438, v437), 0, 0, 1, 2, 7);
                                    v443 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                                    v444 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                                    v445 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7)));
                                    v446 = rsqrtps(v445);
                                    v447 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v446, v446), v445), u128(0x3f0000003f000000, 0x3f0000003f000000)), v446, v446), v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v448 = v447 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v449 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v448);
                                    v450 = v_fmul32x4(v447, v447);
                                    v451 = v_fmuladd32x4(v_fmul32x4(v450, v450), v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                    v452 = rsqrtps(v449);
                                    v453 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v449) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v452, v452), v449), u128(0x3f0000003f000000, 0x3f0000003f000000)), v452, v452), v449);
                                    if ((v_fcmp_uge32x4(u128(0x3f91361e3f91361e, 0x3f91361e3f91361e), v_select32x4(v447, v_fmuladd32x4(v_fneg32x4(v451), v453, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v451, v453))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        this->f0xf78_64 = this->f0xf78_64 | 0x800080000;
                                    }
                                }
                            }
                        }
                    L_b226:
                        v454 = a2->f0x10_32;
                        v276 = (int32_t)a2->f0x14_32;
                        v1 = (struct s_144930f50_32 *)(uint64_t)v454;
                        v294 = v454 + 1;
                        for (;;) {
                            v455 = ((struct s_144930f50_32 *)(((char *)((void *)v1)) + 1));
                            a2->f0x10_32 = v294;
                            v456 = (int64_t)v455 >= (int64_t)v276;
                            if (!v456) {
                                v457 = (struct s_144930f50_32 *)a2->f0x38_64;
                                v458 = (struct s_144930f50_79 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v457)) + ((uint64_t)v1 << 1) + 114) * v458->f0x14_32 + v458->f0x8_64;
                            }
                            if (v456) goto break_b264;
                            v459 = (struct s_144930f50_42 *)a2->f0x40_64;
                            v460 = *(uint128_t *)(((char *)((void *)v459)) + 64);
                            v461 = v459->f0x50_32;
                            v462 = v460 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v463 = (uint32_t)v462;
                            v464 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v463, v463, 0, 0, 0, 0), v_shuffle32x4(v462, v462, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v460, v460, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v460, v460, 2, 1, 4, 5)));
                            v465 = v_shuffle32x4(v_fmul32x4(v464, v464), 0, 0, 1, 2, 7);
                            v466 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                            v467 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
                            v468 = rsqrtps(v467);
                            v469 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v468, v468), v467), u128(0x3f0000003f000000, 0x3f0000003f000000)), v468, v468), v464);
                            v470 = v459->f0x54_32;
                            v471 = v459->f0x58_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v460, v460, 2, 0, 5, 7)), v_shuffle32x4(v469, v469, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v469, v469, 2, 0, 5, 7), v_shuffle32x4(v460, v460, 1, 2, 4, 7))), v_shuffle32x4(v471, v471, 0, 0, 0, 0), v_fmuladd32x4(v469, v_shuffle32x4(v470, v470, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v461, v461, 0, 0, 0, 0), v460))))) & 7) != 0) break;
                            v294 = v294 + 1;
                            if (v459->f0xc_f32 > 0.0f) {
                                v1 = v455;
                                break;
                            }
                            v1 = v455;
                        }
                    }
                }
            break_b264:
                v472 = (struct s_144930f50_32 *)a2->f0x38_64;
                if (v472 == NULL) break;
                v255 = (struct s_144930f50_32 *)v472->f0x20_64;
                a2->f0x38_64 = (uint64_t)v255;
                if (v255 == NULL) break;
                a2->f0x10_32 = 0;
                v473 = v255->f0x8b_8;
                a2->f0x14_32 = v473;
                if (v473 == 0) {
                    v474 = 1;
                    for (;;) {
                        v475 = v255->f0x8b_8;
                        if (v474 < v475) break;
                        v255 = (struct s_144930f50_32 *)v255->f0x20_64;
                        if (v255 == NULL || a2->f0x18_8 == 0) goto continue_b275;
                        do {
                            if (v255->f0x8b_8 != 0 && v255->f0x4c_8 != 1) goto continue_b275;
                            v255 = (struct s_144930f50_32 *)v255->f0x20_64;
                        } while (v255 != NULL);
                    L_14493343d:
                        a2->f0x10_32 = v473;
                        a2->f0x38_64 = 0;
                        goto break_b278;
                    continue_b275:
                        if (v255 == NULL) goto L_14493343d;
                        v474 = 0;
                    }
                    a2->f0x10_32 = v474;
                    v476 = (struct s_144930f50_82 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v255)) + ((uint64_t)v474 << 1) + 112) * v476->f0x14_32 + v476->f0x8_64;
                    a2->f0x14_32 = v475;
                    a2->f0x38_64 = (uint64_t)v255;
                } else {
                    v477 = (struct s_144930f50_81 *)sub_145165400();
                    a2->f0x40_64 = v255->f0x70_16 * v477->f0x14_32 + v477->f0x8_64;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
break_b278:
    local_3c38 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}
