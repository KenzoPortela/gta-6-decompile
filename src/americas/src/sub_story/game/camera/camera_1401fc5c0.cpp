#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14074a140.h"
#include "americas/src/sub_story/game/audio/audio_1407a4a50.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_14114afb0.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/scene/scene_1414730f0.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/vfx/vfx_1420611a0.h"
#include "americas/src/sub_story/game/audio/audio_1420765c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142076690.h"
#include "americas/src/sub_story/game/physics/physics_1420ae370.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_142bdbcc0.h"
#include "americas/src/sub_story/game/script/script_142c08950.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/scene/scene_143be3bb0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/audio/audio_1453cd8d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8b60.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/system/system_1454ddf50.h"
#include "americas/src/sub_story/game/audio/audio_145588430.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

int8_t class_146528920::vf26(struct s_1401936f0_32 *a2)
{
    uint64_t v1, v9, v17, v20, v21, v23, v39, v40, v41, v43, v51, v59, v65, v68, v72, v74, v82, v83, v84,
        v85, v95, v105, v106, v109, v116, v122, v124, v127, v137, v152, v161, v163, v170, v171, v175,
        v176, v189, v204, v208, v211, v222, v223, v225, v228, v232, v265, v282, v286, v289, v295, v298,
        v310, v311, v314, v337, v338;
    void *v2, *v3, *v32, *v48, *v53, *v60, *v64, *v69, *v75, *v76, *v80, *v86, *v111, *v114, *v115, *v148,
        *v183, *v196, *v280, *v293, *v294, *v334, *v339;
    uint32_t v4, v6, v22, v26, v28, v30, v31, v34, v44, v47, v77, v81, v98, v104, v108, v112, v113, v117,
        v130, v135, v136, v150, v173, v174, v184, v186, v201, v206, v207, v249, v270, v272, v281, v284,
        v285, v287, v288, v291, v292, v336;
    struct s_143aef270_0 *v5;
    uint8_t v7, v16, v25, v42, v52, v55, v62, v78, v87, v88, v89, v90, v91, v92, v93, v103, v121, v126,
        v156, v164, v195, v216, v267, v322, v328, v329, v330, v331, v340, v341, v342, v343, v344, v345,
        v346;
    struct s_1414730f0_0 *v8;
    int32_t v10, v133, v157, v159, v166, v172, v187, v190, v194, v197, v199, v203, v212, v218, v220, v241,
        v242, v246, v251, v323, v324;
    bool v11, v24, v123, v141, v179, v185, v217;
    struct s_1401fc5c0_33 *v12, *v15, *v36, *v120, *v132, *v153, *v158, *v160, *v162, *v167, *v188, *v191,
        *v198, *v200, *v202, *v213, *v219, *v243, *v247, *v252, *v325, *v327;
    struct s_1401fc5c0_34 *v13;
    struct s_1420ae370_0 *v14;
    struct s_1401fc5c0_35 *v18;
    struct s_1401fc5c0_36 *v19, *v128;
    struct s_1401fc5c0_39 *v27;
    struct s_1401fc5c0_40 *v29;
    struct s_1401fc5c0_37 *v33;
    struct s_1401fc5c0_38 *v35;
    struct s_1401fc5c0_41 *v37;
    float v38, v100, v140, v151, v154, v155, v178, v233, v234, v238, v239, v262, v303, v315, v316;
    struct s_1401fc5c0_42 *v45;
    struct s_1401fc5c0_43 *v46;
    struct s_1401fc5c0_52 *v49;
    struct s_1401fc5c0_53 *v50;
    struct s_1401fc5c0_54 *v54;
    struct s_1401fc5c0_55 *v56;
    uint16_t v57, v61, v63, v70, v79, v227, v231;
    struct s_1401fc5c0_56 *v58;
    struct s_1401fc5c0_47 *v66;
    struct s_1401fc5c0_49 *v67;
    struct s_1401fc5c0_60 *v71;
    struct s_1401fc5c0_59 *v73;
    struct s_1401fc5c0_64 *v94;
    struct s_1401fc5c0_65 *v96;
    struct s_1401fc5c0_68 *v97;
    struct s_1401fc5c0_70 *v99;
    struct s_1418d1980_0 *v101;
    uint128_t v102, v125, v142, v143, v144, v149, v165, v180, v181, v182, v214, v215, v221, v235, v236,
        v237, v257, v260, v261, v264, v266, v268, v269, v273, v274, v275, v276, v277, v278, v279, v297,
        v299, v300, v301, v304, v305, v306, v317, v318, v321;
    int64_t v107, v169;
    struct s_1401fc5c0_71 *v110;
    struct s_1401fc5c0_72 *v118;
    struct s_1401fc5c0_73 *v119;
    struct s_143c9dec0_0 *v129;
    struct s_1401fc5c0_75 *v131;
    struct s_1401fc5c0_77 *v134;
    struct s_1401fc5c0_82 *v138;
    struct s_1401fc5c0_83 *v139;
    struct s_1401e3b80_0 *v145;
    struct s_1401fc5c0_78 *v146;
    struct s_1401fc5c0_79 *v147;
    struct s_1401fc5c0_88 *v168;
    struct s_1401fc5c0_131 *v177;
    struct s_1402c5990_1 *v192;
    struct s_1401fc5c0_90 *v193;
    struct s_1401fc5c0_91 *v205;
    struct s_1401fc5c0_92 *v209;
    int16_t v210;
    struct s_1401fc5c0_94 *v224;
    struct s_1401fc5c0_96 *v226;
    struct s_1401fc5c0_123 *v229;
    struct s_1401fc5c0_125 *v230;
    struct s_1452e2b10_0 *v240;
    struct s_1401fc5c0_128 *v244;
    struct s_1401fc5c0_97 *v245;
    struct s_1401fc5c0_98 *v248;
    struct s_1401fc5c0_100 *v250;
    struct s_1401fc5c0_101 *v253;
    struct s_145411a60_1 *v254;
    struct s_1401fc5c0_103 *v255;
    struct s_1401fc5c0_104 *v256;
    struct s_14074a140_0 *v258;
    struct s_1401fc5c0_76 *v259, *v263, *v296, *v302, *v309, *v313;
    struct s_1401fc5c0_106 *v271;
    struct s_1401fc5c0_120 *v283;
    struct s_1401fc5c0_119 *v290;
    struct s_1401fc5c0_114 *v307;
    struct s_1401fc5c0_110 *v308;
    struct s_1401fc5c0_121 *v312;
    struct s_1401fc5c0_116 *v319;
    struct class_146528920 *v320;
    struct s_1401fc5c0_118 *v326;
    struct s_1401fc5c0_130 *v332;
    struct s_1401fc5c0_129 *v333;
    struct s_1401fc5c0_132 *v335;
    struct s_1401fc5c0_134 *v347;
    uint16_t local_274;
    uint8_t local_271[149];
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint8_t local_1b8[80];
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = this->f0x8_64;
    *(uint8_t *)local_271 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_143aef270_0 *)sub_14536aba0(v4);
    if (v5 == NULL) {
        v6 = v4;
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_143aef270(v5, a2, local_271);
        v6 = *(uint32_u *)v3;
    }
    v8 = (struct s_1414730f0_0 *)sub_144fbbe70(v6);
    if (v8 != NULL) {
        sub_1414730f0(v8, a2);
    }
    v9 = ((struct class_146535450 *)((struct class_146535450 *)this))->vf26(a2);
    sub_145464ab0(a2);
    a2->f0x8_32 = 0;
    v10 = a2->f0xc_32;
    v11 = v10 == 0;
    if (v10 < 1) {
        if (v11) {
            return 0 & 1;
        }
    } else {
        v12 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
        v13 = (struct s_1401fc5c0_34 *)sub_145165400();
        a2->f0x38_64 = v12->f0x70_16 * v13->f0x14_32 + v13->f0x8_64;
    }
    v14 = (struct s_1420ae370_0 *)sub_1450da490(*(uint32_u *)v3);
    if (v14 != NULL) {
        if ((uint8_t)sub_1420ae370(v14, a2) != 0) {
            a2->f0x8_64 = 0;
            v15 = (struct s_1401fc5c0_33 *)a2->f0x18_64;
            a2->f0x30_64 = (uint64_t)v15;
            for (;;) {
                if (v15 == NULL) {
                    a2->f0x38_64 = 0;
                    return 0 & 1;
                }
                sub_1413b6dc0(v15);
                v15 = (struct s_1401fc5c0_33 *)v15->f0x20_64;
            }
        }
    }
    v16 = v7 | (uint8_t)v9;
    v17 = (int32_t)a2->f0x0_32;
    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if ((v18->f0x154_8 & 1) == 0) {
        v19 = NULL;
    } else {
        v19 = (struct s_1401fc5c0_36 *)v18->f0x48_64;
    }
    v20 = *(uint64_u *)(((char *)((void *)a2)) + (v17 << 3) + 32);
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
    *(uint16_u *)&local_1b8[16] = 1;
    *(uint64_u *)&local_271[49] = v20;
    sub_144e43930(v18, ((struct s_14016a100_0 *)(local_1d8)));
    v21 = sub_140441670(v18, *(uint64_u *)local_1d8, ((struct s_140004330_32 *)(local_1b8)));
    *(uint8_t *)&local_271[32] = v21;
    if (v16 != 0) {
        v22 = (v21 & 0xffffffffffffff00) | 1;
    } else if (this->f0x290_32 == 0) {
        v22 = 0;
    } else {
        *(uint64_u *)local_1b8 = *(uint64_u *)&local_271[49];
        *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_1b8[16] = 1;
        v23 = sub_140441670(v18, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1b8)));
        v22 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
    }
    *(uint32_u *)&local_271[145] = v22;
    v24 = v19 == NULL;
    if (!v24) {
        v25 = v19->f0x30_8;
        if (v25 == 4) {
            this->f0x30c_8 = this->f0x30c_8 | 4;
            if (v19->f0xc0_16 == 12 || v19->f0xc2_16 == 12) {
                v26 = *(uint32_u *)v3;
                v27 = (struct s_1401fc5c0_39 *)sub_144fa4a90(v26);
                if (v27 != NULL) {
                    if ((uint8_t)sub_144dd11b0(v26) != 0) {
                        v28 = v27->f0xfc_32;
                        if (v28 != 0x1ffff) {
                            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((~v31 & v29->f0x30_32) == 0) {
                                if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                                    v32 = (void *)v29->f0x0_64;
                                    if (v32 != NULL) {
                                        sub_143af2210(((struct s_1406bbfe0_0 *)(sub_14504f500(*(uint32_u *)(((char *)(v32)) + v30 * v29->f0x8_32 + 156)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if (v25 == 3) {
            this->f0x30c_8 = this->f0x30c_8 | 0xc;
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = (uint32_t)(((uint64_t)v19 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            this->f0x288_32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v35 = (struct s_1401fc5c0_38 *)sub_14504f550(*(uint32_u *)v3);
            if (v35 != NULL && v35->f0x38_32 - 1 <= 3) {
                if ((uint8_t)sub_143af1e40(v35, v19) != 0) {
                    sub_143af1f20(v35, 0);
                }
            }
        }
        if (*(uint32_u *)&g_1492e1d40 <= this->f0x25c_32 && ((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_1420765c0(this, v19) != 0) {
                a2->f0x8_64 = 0;
                v36 = (struct s_1401fc5c0_33 *)a2->f0x18_64;
                a2->f0x30_64 = (uint64_t)v36;
                for (;;) {
                    if (v36 == NULL) {
                        a2->f0x38_64 = 0;
                        return 0 & 1;
                    }
                    sub_1413b6dc0(v36);
                    v36 = (struct s_1401fc5c0_33 *)v36->f0x20_64;
                }
            }
        }
    }
    v37 = ((struct s_1401fc5c0_41 *)(*(ptr_u *)&local_271[49]));
    *(ptr_u *)&local_271[41] = v18;
    if (v37 == NULL) {
        *(uint64_u *)&local_271[57] = 0;
        *(uint64_u *)&local_271[121] = 0;
        *(uint64_u *)&local_271[89] = 0;
        *(uint64_u *)&local_271[137] = 0;
        *(uint64_u *)&local_271[129] = 0;
        *(uint64_u *)&local_271[1] = 0;
        *(uint64_u *)&local_271[65] = 0;
        v38 = -0.0001f;
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_271[121] = 0;
        *(uint64_u *)&local_271[89] = 0;
        *(uint64_u *)&local_271[137] = 0;
        *(uint64_u *)&local_271[129] = 0;
        *(uint64_u *)&local_271[1] = 0;
        *(uint64_u *)&local_271[65] = 0;
        *(uint64_u *)&local_271[33] = v39 + 4840;
        *(uint64_u *)&local_271[9] = v39 + 4976;
        *(uint64_u *)&local_271[57] = v39 + 4842;
        *(uint64_u *)&local_271[81] = v39 + 5176;
        for (;;) {
            v40 = v37->f0x48_64;
            v41 = (v37->f0x154_8 & 1) != 0 ? v40 : 0;
            if (v41 != 0) {
                v42 = *(uint8_t *)(v41 + 48);
                if (v42 == 3) {
                    v43 = v41 + 156;
                    v44 = *(uint32_u *)v43;
                    *(uint64_u *)&local_271[137] = sub_144dd11b0(v44);
                    *(uint64_u *)&local_271[89] = sub_144e63d10(v44);
                    v45 = (struct s_1401fc5c0_42 *)sub_1450f21c0(v44);
                    if (v45 == NULL) {
                        *(uint64_u *)&local_271[1] = v40;
                    } else {
                        v46 = (struct s_1401fc5c0_43 *)v45->f0x28_64;
                        if (v46->f0x156_8 != 1) {
                            *(uint64_u *)&local_271[1] = v40;
                        } else {
                            if (*(uint64_u *)&local_271[49] == (uint64_t)v46) {
                                v47 = v44;
                            } else {
                                if (v46->f0x38_64 == 0) {
                                    *(uint64_u *)&local_271[1] = v40;
                                    goto L_b112;
                                }
                                *(ptr_u *)&local_271[1] = v46;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_271[33] == 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint16_u *)*(uint64_u *)&local_271[9] == 0) {
                                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v48 = *(ptr_u *)&local_271[9];
                                    v49 = ((struct s_1401fc5c0_52 *)(*(ptr_u *)&local_271[1]));
                                    *(uint16_u *)v48 = *(uint16_u *)v48 + 1;
                                    v50 = (struct s_1401fc5c0_53 *)v49->f0x38_64;
                                    if (v50 == NULL) {
                                        v51 = 0xffffffff;
                                        v52 = 0;
                                        goto L_b76;
                                    }
                                    *(ptr_u *)&local_271[97] = v50;
                                    v53 = (void *)*(uint64_t __seg_gs *)0x58;
                                    *(uint64_u *)&local_271[17] = v50->f0xa8_64;
                                    v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v55 = v54->f0x8_8;
                                    v51 = 0;
                                    v40 = *(uint64_u *)v53 + 4848;
                                    for (;;) {
                                        if (v55 == 0) {
                                            sub_1455db994();
                                            v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v55 = v56->f0x8_8;
                                        }
                                        v57 = *(uint16_u *)*(uint64_u *)&local_271[57];
                                        if (v51 >= v57) break;
                                        if (v55 == 0) {
                                            sub_1455db994();
                                            v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v55 = v58->f0x8_8;
                                        }
                                        if (*(uint64_u *)v40 == *(uint64_u *)&local_271[17]) {
                                            v59 = v40 + 8;
                                            *(uint16_u *)v59 = *(uint16_u *)v59 + 1;
                                            goto L_b55;
                                        }
                                        v51 = v51 + 1;
                                        v40 = v40 + 16;
                                    }
                                    if (v55 == 0) {
                                        sub_1455db994();
                                        v60 = *(ptr_u *)&local_271[57];
                                        v61 = *(uint16_u *)v60;
                                        v62 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                        *(uint16_u *)v60 = (uint32_t)v61 + 1;
                                        if (v62 != 0) {
                                            v63 = v61;
                                        } else {
                                            sub_1455db994();
                                            v63 = v61;
                                        }
                                    } else {
                                        *(uint16_u *)*(uint64_u *)&local_271[57] = v57 + 1;
                                        v63 = v57;
                                    }
                                    v40 = v63;
                                    v64 = *(ptr_u *)(*(uint64_u *)&local_271[97] + 168);
                                    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 << 4);
                                    *(ptr_u *)(v65 + 4848) = v64;
                                    *(uint16_u *)(v65 + 4856) = 1;
                                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v64)) + 8)));
                                    v51 = v40;
                                } else {
                                    v51 = 0xffffffff;
                                }
                            L_b55:
                                v66 = ((struct s_1400b0050_34 *)(*(ptr_u *)(*(uint64_u *)&local_271[1] + 56)));
                                if (v66 == NULL) {
                                    v52 = 0;
                                } else {
                                    v67 = ((struct s_1400b0050_34 *)(*(ptr_u *)(*(uint64_u *)&local_271[49] + 56)));
                                    if (v67 == NULL) {
                                        v52 = 0;
                                    } else {
                                        v52 = v66->f0xa8_64 == v67->f0xa8_64;
                                    }
                                }
                            L_b76:
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_271[33] == 0) {
                                    if ((int32_t)v51 >= 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v51 << 4);
                                        v69 = (void *)(v68 + 4856);
                                        v70 = *(uint16_u *)v69;
                                        *(uint16_u *)v69 = v70 - 1;
                                        if (v70 == 1) {
                                            v71 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v68 + 4848)));
                                            v72 = v71->f0x20_64;
                                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                                v73 = ((struct s_14019b410_44 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                                *(ptr_u *)&local_271[17] = v71;
                                                v73->f0x1440_8 = 1;
                                                v74 = sub_1400063f0();
                                                v71 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_271[17]));
                                                *(uint64_u *)*(uint64_u *)&local_271[81] = v74;
                                            } else {
                                                v74 = *(uint64_u *)*(uint64_u *)&local_271[81];
                                            }
                                            if (v74 != v72) {
                                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v71)) + 8)));
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v75 = *(ptr_u *)&local_271[57];
                                            *(uint16_u *)v75 = *(uint16_u *)v75 - 1;
                                        }
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v76 = *(ptr_u *)&local_271[9];
                                        v77 = (uint32_t)*(uint16_u *)v76 - 1;
                                        v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                        *(uint16_u *)v76 = v77;
                                        if (v78 != 0) {
                                            v79 = v77;
                                        } else {
                                            sub_1455db994();
                                            v79 = *(uint16_u *)*(uint64_u *)&local_271[9];
                                        }
                                    } else {
                                        v80 = *(ptr_u *)&local_271[9];
                                        v81 = (uint32_t)*(uint16_u *)v80 - 1;
                                        *(uint16_u *)v80 = v81;
                                        v79 = v81;
                                    }
                                    if (v79 == 0) {
                                        v82 = *(uint64_u *)&g_14a95ded0;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v83 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_271[81] = v83;
                                        } else {
                                            v83 = *(uint64_u *)*(uint64_u *)&local_271[81];
                                        }
                                        if (v83 != v82) {
                                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                        }
                                    }
                                }
                                if (v52 == 0) {
                                    *(uint64_u *)&local_271[1] = v41;
                                    goto L_b112;
                                }
                                v47 = *(uint32_u *)v43;
                            }
                            v84 = sub_144d9fa40(v47);
                            if (v84 == 0) {
                                *(uint64_u *)&local_271[65] = v41;
                                *(uint64_u *)&local_271[1] = v41;
                            } else {
                                v85 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
                                v86 = (void *)(v84 + v85);
                                v87 = *(uint8_t *)(((char *)(v86)) + 24);
                                if (v87 != 30) {
                                    v88 = v87;
                                } else {
                                    v89 = *(uint8_t *)(((char *)(v86)) + 25);
                                    if (v89 != 30) {
                                        v88 = v89;
                                    } else {
                                        v90 = *(uint8_t *)(((char *)(v86)) + 26);
                                        if (v90 != 30) {
                                            v88 = v90;
                                        } else {
                                            v91 = *(uint8_t *)(((char *)(v86)) + 27);
                                            if (v91 != 30) {
                                                v88 = v91;
                                            } else {
                                                v92 = *(uint8_t *)(((char *)(v86)) + 28);
                                                if (v92 != 30) {
                                                    v88 = v92;
                                                } else {
                                                    v93 = *(uint8_t *)(((char *)(v86)) + 29);
                                                    if (v93 == 30) {
                                                        *(uint64_u *)&local_271[65] = v41;
                                                        *(uint64_u *)&local_271[1] = v41;
                                                        goto L_b112;
                                                    }
                                                    v88 = v93;
                                                }
                                            }
                                        }
                                    }
                                }
                                v94 = ((struct s_140001140_32 *)(*(ptr_u *)(v84 + ((uint64_t)v88 << 3) + 160)));
                                if (v94 == NULL) {
                                    *(uint64_u *)&local_271[65] = v41;
                                    *(uint64_u *)&local_271[1] = v41;
                                } else {
                                    v95 = sub_1406f96b0(((void *)(v94->f0x8_64)));
                                    *(uint64_u *)&local_271[129] = (v95 & 0xffffffffffffff00) | ((uint8_t)v95 ^ 1);
                                    *(uint64_u *)&local_271[65] = v41;
                                    *(uint64_u *)&local_271[1] = v41;
                                }
                            }
                        }
                    }
                } else if (v42 == 2) {
                    *(uint64_u *)&local_271[121] = (uint8_t)(*(uint8_t *)(v41 + 250) - 9) < 3;
                }
            }
        L_b112:
            v96 = (struct s_1401fc5c0_65 *)v37->f0x38_64;
            if (v96 != NULL) {
                v96 = (struct s_1401fc5c0_65 *)v96->f0x88_64;
                if (v96 != NULL) {
                    v96 = ((struct s_1401fc5c0_65 *)(((char *)((void *)v96)) + 128));
                    goto continue_b119;
                }
            }
            if ((v37->f0x154_8 & 1) == 0) break;
            v96 = (struct s_1401fc5c0_65 *)v37->f0x48_64;
            if (v96 == NULL) break;
            v96 = (struct s_1401fc5c0_65 *)sub_144de6230(v96->f0x9c_32);
            if (v96 == NULL) break;
            v96 = ((struct s_1401fc5c0_65 *)(((char *)((void *)v96)) + 56));
        continue_b119:
            v37 = (struct s_1401fc5c0_41 *)v96->f0x0_64;
            if (v37 == NULL) break;
        }
        v97 = ((struct s_1401fc5c0_68 *)(*(ptr_u *)&local_271[49]));
        *(uint64_u *)&local_271[57] = ((uint64_t)v96 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&local_271[65] != 0);
        v98 = v97->f0x155_8;
        if ((((v98 & 0xfffffffe) != 2) & (v98 - 11 > 5)) != 0) {
            v38 = -0.0001f;
        } else {
            v38 = *(float_u *)(v97->f0x1a8_64 + 192);
        }
    }
    v99 = (struct s_1401fc5c0_70 *)sub_1453f8b90(((struct class_14653e240 *)(this)));
    if (v99 == NULL) {
        v100 = -1.0f;
    } else {
        v100 = as_f32(v99->f0xc0_32);
    }
    v101 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_271[89]));
    if (v101 == NULL) {
        *(uint32_u *)&local_271[109] = 0;
    } else {
        *(uint32_u *)&local_271[109] = (uint32_t)sub_1418d1980(v101, v19, 0);
    }
    v102 = sub_1407a4bf0(a2);
    v103 = (uint8_t)sub_14526c7a0(((struct s_1400016d0_33 *)(v2)));
    *(uint8_t *)&local_271[97] = v103;
    if (v103 == 0) {
        v104 = *(uint32_u *)v3;
        v105 = ((uint64_t)(sub_144e72cf0(v104)));
        *(uint64_u *)&local_271[17] = v105;
        if (v105 != 0) {
            v106 = ((uint64_t)(sub_140435e70(v104)));
            *(uint64_u *)&local_271[9] = v106;
            *(uint64_u *)&local_271[33] = (v106 & 0xffffffffffffff00) | 1;
            v107 = 0;
            goto L_b156;
        }
    } else {
        v108 = this->f0x284_32;
        v109 = (uint64_t)v108 & 0x1ffff;
        if (v109 != 0x1ffff) {
            v110 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v108 >> 17) & 0x1f) << 3))));
            if (v110 != NULL) {
                v111 = (void *)v110->f0x28_64;
                *(uint64_u *)&local_271[9] = 0;
                *(uint64_u *)&local_271[33] = 0;
                v112 = *(uint32_u *)(((char *)(v111)) + (v109 << 2));
                if (((v112 >> 17) & 0x3ff) == v108 >> 22) {
                    v113 = v110->f0x30_32;
                    if ((v112 & v113) == v113) {
                        v114 = (void *)v110->f0x0_64;
                        *(uint64_u *)&local_271[17] = 0;
                        if (v114 == NULL) {
                            v107 = 0;
                            goto L_b156;
                        }
                        v115 = ((char *)(v114)) + (uint32_t)v109 * v110->f0x8_32;
                        v116 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140435e70)(*(uint32_u *)v3, 0)));
                        v117 = *(uint32_u *)(((char *)(v115)) + 156);
                        *(uint64_u *)&local_271[9] = v116;
                        v118 = (struct s_1401fc5c0_72 *)sub_144e4f2e0(v117);
                        *(uint64_u *)&local_271[33] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if (v118 == NULL) {
                            v107 = 0;
                        } else if ((int32_t)v118->f0x114_32 < 1) {
                            v107 = 0;
                        } else {
                            v119 = ((struct s_1401fc5c0_73 *)(*(ptr_u *)v118->f0x118_64));
                            if (v119 == NULL) {
                                v107 = 0;
                            } else {
                                if (v119->f0x78_64 == (uint64_t)v2) {
                                    v107 = v119->f0x48_64;
                                    *(ptr_u *)&local_271[17] = v115;
                                    goto L_b156;
                                }
                                v107 = 0;
                            }
                        }
                        *(ptr_u *)&local_271[17] = v115;
                        goto L_b156;
                    }
                }
                *(uint64_u *)&local_271[17] = 0;
                v107 = 0;
                goto L_b156;
            }
        }
    }
    *(uint64_u *)&local_271[9] = 0;
    *(uint64_u *)&local_271[17] = 0;
    *(uint64_u *)&local_271[33] = 0;
    v107 = 0;
L_b156:
    sub_145464ab0(a2);
    v120 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
    if (v120 == NULL) {
        v121 = 0;
    } else {
        v122 = *(uint64_u *)&local_271[89];
        *(uint64_u *)&local_1d8[24] = v107;
        v123 = v122 == 0;
        v124 = *(uint64_u *)&local_271[1];
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v125);
        *(uint8_t *)&local_271[31] = (v124 == 0) | v123 | *(uint8_t *)&local_271[57];
        v126 = *(uint8_t *)&local_271[97];
        v127 = *(uint64_u *)&local_271[9];
        *(uint8_t *)&local_271[30] = (uint8_t)*(uint64_u *)&local_271[33] & v126 & (((uint64_t)v107 != (uint64_t)v2) & (v107 != 0));
        *(uint8_t *)&local_271[81] = (v127 == 0) | v126;
        *(uint32_u *)&local_271[105] = (uint32_t)(uint16_t)v125 | 0x10000;
        v121 = 0;
        for (;;) {
            if ((*(uint8_t *)&local_271[31] & 1) == 0) {
                if (!v24) {
                    v128 = v19->f0x30_8 == 2 ? v19 : NULL;
                    if ((((v128 == NULL) | *(uint8_t *)&local_271[137]) & 1) == 0) {
                        sub_140dcf0a0(&local_1dc, v2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_271[1])));
                        if ((uint8_t)sub_140087aa0(local_1dc) != 0) {
                            v129 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_271[89]));
                            v130 = *(uint32_u *)&local_271[109];
                            *(uint8_t *)local_1d8 = 0;
                            if ((uint8_t)sub_143c9dec0(v129, v128, a2, v130, ((uint64_t)(local_1d8)), 0) != 0) {
                                v131 = (struct s_1401fc5c0_75 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)&local_271[1] + 156));
                                if (v131 != NULL) {
                                    *(uint64_u *)local_1b8 = 0;
                                    *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
                                    *(uint16_u *)&local_1b8[16] = 19;
                                    sub_1402b4400(((struct s_14002cd70_0 *)(v131->f0x28_64)), local_1b8);
                                    v120 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                    goto L_b159;
                                }
                            }
                        }
                    }
                }
                v132 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                v132->f0x42_8 = 1;
                v132->f0x8d_8 = v132->f0x8d_8 | 1;
                goto L_b410;
            }
        L_b159:
            v133 = a2->f0x4_32;
            if (lshr32(v120->f0x8c_32, (uint32_t)(v133 != 0)) & 1) {
                v107 = ((uint64_t)v107 & 0xffffffffffff0000) | 0xffff;
            } else {
                v107 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v133 << 1) + 240);
            }
            local_274 = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v133 << 3) + 32))), *(uint16_u *)(((char *)((void *)v120)) + ((uint64_t)(uint32_t)v133 << 1) + 40));
            v134 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            if (v134 == NULL) {
                v135 = 0;
            } else {
                v136 = v134->f0x10_32;
                v135 = v136 + (v136 == 0);
            }
            if (v24) {
                v137 = sub_1453f8b60(((struct class_14653e240 *)(this)));
                v138 = ((struct s_1401fc5c0_82 *)(*(ptr_u *)&local_271[41]));
                if ((uint8_t)v137 != 0) {
                    v139 = (struct s_1401fc5c0_83 *)sub_144eea0c0(*(uint32_u *)v3);
                    if (v139 != NULL) {
                        v140 = v139->f0xe58_f32;
                        v141 = f32_unordered(v140, 0.0f);
                        if (f32_lessgreater(v140, 0.0f) || v141) goto L_b251;
                    }
                    sub_14026db50(local_1b8, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_271[49])), *(uint32_u *)&local_271[105]);
                    v142 = *(uint128_t *)local_1b8;
                    v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    if (0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)))) {
                        v145 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)v3);
                        if (v145 != NULL) {
                            local_f8 = 0;
                            sub_1401e3b80(v145, &local_f8);
                        }
                    }
                }
            } else {
                if (*(uint8_t *)&local_271[33] != 0) {
                    v146 = ((struct s_1401fc5c0_78 *)(*(ptr_u *)&local_271[41]));
                    v147 = (struct s_1401fc5c0_79 *)v146->f0x20_64;
                    if (v147 == NULL) {
                        if ((v146->f0x1c_8 & 8) != 0) {
                            v146 = ((struct s_1401fc5c0_78 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_271[41] + 56) + 168) + 128)));
                        }
                        if (v146->f0x156_8 != 2) goto L_b198;
                        *(uint64_u *)local_1b8 = 0;
                        *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_1b8[16] = 1;
                        if ((v146->f0x18_8 & 0x20) != 0) goto L_b198;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v146, 97))(v146, local_1b8)   == 0) goto L_b198;
                        v148 = (void *)v146->f0x8_64;
                        v149 = VCALL(v148, 6)(v148);
                    } else {
                        v149 = v147->f0x28_32;
                    }
                    if (*(uint64_u *)&local_271[9] != 0) {
                        if (9000.0f > as_f32((uint32_t)v149)) {
                            v150 = *(uint32_u *)v3;
                            if ((uint64_t)v19 != ((uint64_t)(sub_144e72cf0(v150)))) {
                                v151 = *(float_u *)(*(uint64_u *)&local_271[9] + 8);
                                if (v151 >= 0.0f) {
                                    v152 = (int32_t)a2->f0x0_32;
                                    v153 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                    v154 = f32_min_x86(*(float_u *)(((char *)((void *)v153)) + (v152 << 2) + 48), v151);
                                    goto L_b197;
                                }
                            }
                            if ((uint64_t)v19 != ((uint64_t)(sub_144e72cf0(v150)))) goto L_b198;
                            v155 = *(float_u *)(*(uint64_u *)&local_271[9] + 12);
                            if (!(v155 >= 0.0f)) goto L_b198;
                            v154 = v155;
                            v153 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                            v152 = (int32_t)a2->f0x0_32;
                        L_b197:
                            *(float_u *)(((char *)((void *)v153)) + (v152 << 2) + 48) = v154;
                            *(uint32_u *)(((char *)((void *)v153)) + ((int64_t)(int32_t)(1 - (uint32_t)v152) << 2) + 48) = 0x3f800000;
                            v153->f0x40_8 = 1;
                        }
                    }
                }
            L_b198:
                v156 = v19->f0x30_8;
                if (v156 == 2) {
                    if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(this))) != 0) {
                        v157 = a2->f0x0_32;
                        v158 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                        *(uint32_u *)(((char *)((void *)v158)) + ((int64_t)v157 << 2) + 48) = 0x3f800000;
                        *(uint32_u *)(((char *)((void *)v158)) + ((int64_t)(1 - v157) << 2) + 48) = 0;
                        v158->f0x40_8 = 1;
                    }
                    if ((uint8_t)sub_140851000(((struct class_14653e240 *)(this)), 0) != 0) {
                        v159 = a2->f0x4_32;
                        v160 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                        v160->f0x40_8 = 0;
                        *(uint32_u *)(((char *)((void *)v160)) + ((int64_t)v159 << 2) + 48) = 0;
                        *(uint32_u *)(((char *)((void *)v160)) + ((int64_t)(1 - v159) << 2) + 48) = 0x3f800000;
                    }
                    v161 = ((uint64_t)(sub_1420611a0(v19->f0x9c_32, 0)));
                    v138 = ((struct s_1401fc5c0_82 *)(*(ptr_u *)&local_271[41]));
                    if (v161 != (uint64_t)v2) goto L_b250;
                    v162 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                    v163 = (int32_t)a2->f0x4_32;
                } else {
                    if (v156 != 3) {
                        v138 = ((struct s_1401fc5c0_82 *)(*(ptr_u *)&local_271[41]));
                        if (v156 != 4) goto L_b250;
                        v164 = *(uint8_t *)&local_271[121] & 1;
                        *(uint32_u *)&local_271[113] = v135;
                        *(uint16_u *)&local_271[79] = v107;
                        if (v164 != 0 && v138->f0x156_8 == 1) {
                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v19->f0x9c_32) + 8),   &v165);
                            if (100.0f > as_f32((uint32_t)v165)) {
                                if (v19->f0xc0_16 != 12 && v19->f0xc2_16 != 12) {
                                    v166 = a2->f0x0_32;
                                    v167 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                    v167->f0x40_8 = 0;
                                    *(uint32_u *)(((char *)((void *)v167)) + ((int64_t)v166 << 2) + 48) = 0;
                                    *(uint32_u *)(((char *)((void *)v167)) + ((int64_t)(1 - v166) << 2) + 48) = 0x3f800000;
                                }
                            }
                        }
                        if ((uint8_t)sub_140851100(((struct class_14653e240 *)(this))) != 0) {
                            v168 = (struct s_1401fc5c0_88 *)v19->f0x20_64;
                            if (v168 != NULL) {
                                v169 = v168->f0x60_64;
                                if (v169 < -3772240644438114702) {
                                    if (v169 > -6191595025464688520) {
                                        if (v169 == -6191595025464688519) goto L_1401fda43;
                                        v170 = 0xbf26ac740047661e;
                                    } else {
                                        if (v169 == -7287712592153644756) goto L_1401fda43;
                                        v170 = 0xa97d4d99eae38478;
                                    }
                                } else if (v169 < 3894257929159484356) {
                                    if (v169 == -3772240644438114702) goto L_1401fda43;
                                    v170 = 0x208a8953ec4b6f6c;
                                } else {
                                    if (v169 == 3894257929159484356 || v169 == 7174689884756917134) goto L_1401fda43;
                                    v170 = 0x3f1710aa9d9de23a;
                                }
                                if ((uint64_t)v169 != v170) goto L_b249;
                            L_1401fda43:
                                v171 = sub_144e258f0(v19);
                                if (v171 != 0) {
                                    v172 = (uint32_t)sub_144e25b70(v19);
                                    if (v172 < 1) {
                                        v107 = v171;
                                    } else {
                                        v173 = 0;
                                        for (;;) {
                                            if ((uint8_t)sub_144e25410(((struct class_146208640 *)(v171)), v173) != 0) break;
                                            v174 = v173 + 1;
                                            if ((uint32_t)v172 == v174) {
                                                v107 = v171;
                                                goto L_b249;
                                            }
                                            v173 = v174;
                                        }
                                        v175 = sub_140193d70(((struct class_146208640 *)(v171)), *(uint32_u *)&local_271[113] | (((uint64_t)local_274 << 32) | ((uint64_t)*(uint16_u *)&local_271[79] << 48)), 1);
                                        if ((uint32_t)sub_142695740(((struct class_146208640 *)(v171)), (uint16_t)v175) != v173) {
                                            v107 = v171;
                                        } else {
                                            sub_140b388f0(v19, v173, 0.0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                                            v107 = v171;
                                        }
                                    }
                                }
                            }
                        }
                    L_b249:
                        v176 = sub_1453f8b60(((struct class_14653e240 *)(this)));
                        v138 = ((struct s_1401fc5c0_82 *)(*(ptr_u *)&local_271[41]));
                        v135 = *(uint32_u *)&local_271[113];
                        if ((uint8_t)v176 == 0) goto L_b250;
                        if ((uint8_t)sub_145d9fb60(v19) == 0) goto L_b250;
                        v177 = (struct s_1401fc5c0_131 *)sub_144eea0c0(*(uint32_u *)v3);
                        if (v177 != NULL) {
                            v178 = v177->f0xe58_f32;
                            v179 = f32_unordered(v178, 0.0f);
                            if (f32_lessgreater(v178, 0.0f) || v179) goto L_b250;
                        }
                        if ((this->f0x30c_8 & 0x20) == 0) goto L_b250;
                        sub_14026db50(local_1b8, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_271[49])), *(uint32_u *)&local_271[105]);
                        v180 = *(uint128_t *)local_1b8;
                        v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))))) goto L_b250;
                        v183 = (void *)sub_1450bb780(*(uint32_u *)v3);
                        VCALL(v183, 59)(v183, 1, 0, 0);
                        goto L_b250;
                    }
                    v184 = v19->f0x9c_32;
                    v107 = sub_144e63d10(v184);
                    v185 = v107 == 0;
                    if (((~(uint8_t)*(uint64_u *)&local_271[121] | v185) & 1) != 0 || (*(uint8_t *)(v107 + 548) & 0x40) == 0) {
                        v186 = v184;
                    } else {
                        v187 = a2->f0x0_32;
                        v188 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                        v188->f0x40_8 = 0;
                        *(uint32_u *)(((char *)((void *)v188)) + ((int64_t)v187 << 2) + 48) = 0;
                        *(uint32_u *)(((char *)((void *)v188)) + ((int64_t)(1 - v187) << 2) + 48) = 0x3f800000;
                        v186 = v19->f0x9c_32;
                    }
                    v189 = sub_144e6ea40(v186);
                    if (v189 != 0) {
                        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v189))))), 0x2b02bba83) != 0) {
                            v190 = a2->f0x0_32;
                            v191 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                            *(uint32_u *)(((char *)((void *)v191)) + ((int64_t)v190 << 2) + 48) = 0x3f800000;
                            *(uint32_u *)(((char *)((void *)v191)) + ((int64_t)(1 - v190) << 2) + 48) = 0x3e99999a;
                            v191->f0x40_8 = 1;
                        }
                    }
                    v138 = ((struct s_1401fc5c0_82 *)(*(ptr_u *)&local_271[41]));
                    if (*(uint8_t *)&local_271[30] == 0) goto L_b250;
                    v192 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[24] + 56)));
                    if (v192 == NULL || v185) goto L_b250;
                    sub_1451986d0(v192, ((struct s_1402c5990_0 *)(&local_160)));
                    v193 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_1d8[24]));
                    if ((uint8_t)sub_14171fdf0(((struct s_1401f7500_45 *)(v107)), ((struct s_1400016d0_33 *)(v193)), ((struct s_14002cd70_0 *)(v193->f0x38_64)), local_160, ((uint64_t)(local_1b8))) == 0) goto L_b250;
                    v162 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                    v194 = a2->f0x0_32;
                    if (*(uint8_t *)local_1b8 != 1) {
                        *(uint32_u *)(((char *)((void *)v162)) + ((int64_t)v194 << 2) + 48) = 0x3d4ccccd;
                        *(uint32_u *)(((char *)((void *)v162)) + ((int64_t)(1 - v194) << 2) + 48) = 0x3f800000;
                        v162->f0x40_8 = 1;
                        goto L_b250;
                    }
                    v163 = v194;
                }
                v162->f0x40_8 = 1;
                *(uint32_u *)(((char *)((void *)v162)) + (v163 << 2) + 48) = 0;
                *(uint32_u *)(((char *)((void *)v162)) + ((int64_t)(int32_t)(1 - (uint32_t)v163) << 2) + 48) = 0x3f800000;
            L_b250:
                if ((int8_t)this->f0x305_8 < 0) {
                    v195 = v19->f0x30_8;
                    if (v195 == 4) {
                        if (sub_144dd1490(((struct s_14002cd70_0 *)(v19->f0x20_64)), ((struct s_14002cd70_0 *)(v19->f0x38_64))) != 0) {
                            v196 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v19->f0x20_64)), ((struct s_14002cd70_0 *)(v19->f0x38_64)));
                            if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v196, 6))(v196)) >= 15000.0f) {
                                v197 = a2->f0x4_32;
                                v198 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                v198->f0x40_8 = 1;
                                *(uint32_u *)(((char *)((void *)v198)) + ((int64_t)v197 << 2) + 48) = 0;
                                *(uint32_u *)(((char *)((void *)v198)) + ((int64_t)(1 - v197) << 2) + 48) = 0x3f800000;
                            }
                        }
                    } else if (v195 == 3) {
                        v199 = a2->f0x0_32;
                        v200 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                        *(uint32_u *)(((char *)((void *)v200)) + ((int64_t)v199 << 2) + 48) = 0x3f800000;
                        *(uint32_u *)(((char *)((void *)v200)) + ((int64_t)(1 - v199) << 2) + 48) = 0x3d086595;
                        v200->f0x40_8 = 1;
                    }
                }
            }
        L_b251:
            v201 = v138->f0x155_8;
            if ((((v201 - 11 < 6) | ((v201 & 0xfffffffe) == 2)) & *(uint8_t *)&local_271[33]) == 1) {
                v202 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                v203 = a2->f0x4_32;
                if (lshr32(v202->f0x8c_32, (uint32_t)(v203 != 0)) & 1) {
                    v107 = ((uint64_t)v107 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v107 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v203 << 1) + 240);
                }
                v204 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v203 << 3) + 32))), *(uint16_u *)(((char *)((void *)v202)) + ((uint64_t)(uint32_t)v203 << 1) + 40));
                v205 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                if (v205 == NULL) {
                    v206 = 0;
                } else {
                    v207 = v205->f0x10_32;
                    v206 = v207 + (v207 == 0);
                }
                v208 = sub_140193d70(((struct class_146208640 *)(v138)), v206 | (((uint64_t)(uint16_t)v204 << 32) | ((uint64_t)(uint16_t)v107 << 48)), 1);
                v209 = (struct s_1401fc5c0_92 *)v138->f0x1a8_64;
                if ((uint16_t)v208 == 0xffff) {
                    v210 = 0xffff;
                } else {
                    v210 = *(uint16_u *)(v209->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v208 * 5) << 4) + 72);
                }
                v211 = v209->f0x20_64 + (int64_t)v210 * 112;
                if ((*(uint8_t *)v211 & 8) != 0) {
                    v212 = a2->f0x0_32;
                    v213 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                    v213->f0x40_8 = 0;
                    *(uint32_u *)(((char *)((void *)v213)) + ((int64_t)v212 << 2) + 48) = 0;
                    *(uint32_u *)(((char *)((void *)v213)) + ((int64_t)(1 - v212) << 2) + 48) = 0x3f800000;
                } else {
                    v214 = *(uint16_u *)(v211 + 94);
                    __unknown("unlifted vcvtph2ps",   v214,   &v215);
                    if ((!f32_lessgreater(as_f32((uint32_t)v215), 1.0f) & !f32_unordered(as_f32((uint32_t)v215), 1.0f)) == 0) {
                        if (v138->f0x156_8 == 1) {
                            v216 = v138->f0x1a_8;
                            v217 = (v216 & 0x20) == 0;
                            if ((v216 & 0x10) == 0) {
                                if ((v217 | ((v138->f0x1c_8 & 8) >> 3)) != 0 && v138->f0x28_64 == 0) goto L_b269;
                            }
                        }
                        v218 = a2->f0x0_32;
                        v219 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                        v220 = 1 - v218;
                        __unknown("unlifted vcvtph2ps",   v214,   &v221);
                        *(uint32_u *)(((char *)((void *)v219)) + ((int64_t)v218 << 2) + 48) = 0x3f800000;
                        *(uint32_u *)(((char *)((void *)v219)) + ((int64_t)v220 << 2) + 48) = v_select32x4(insert128(v221, (uint32_t)-(int32_t)(as_f32((uint32_t)v221) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v221))), 0, 32));
                        v219->f0x40_8 = 1;
                    }
                }
            }
        L_b269:
            if ((v138->f0xfa_8 & 8) != 0) {
                v107 = v135 >> 16;
                v222 = (uint32_t)(uint16_t)v135 << 4;
                v223 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v222;
                if (*(uint16_u *)(v223 + 8) == (uint16_t)(v135 >> 16)) {
                    v224 = ((struct s_1401fc5c0_94 *)(*(ptr_u *)v223));
                    if (v224 != NULL) {
                        v225 = v224->f0xf8_64;
                        if (local_274 != 0xfffe) {
                            v226 = ((struct s_14012c050_35 *)(*(ptr_u *)(v224->f0x8_64 + 32)));
                            if (v226->f0x10_8 == 6) {
                                if (v226->f0x88_64 != 0) {
                                    *(uint64_u *)&local_271[113] = v225;
                                    v227 = (uint16_t)sub_1403dc2f0(v224, local_274);
                                    if (v227 == 0xffff) goto L_b278;
                                    v225 = *(uint64_u *)&local_271[113] & *(uint64_u *)(v226->f0x88_64 + ((uint32_t)v227 << 4));
                                }
                            }
                        }
                        if ((v225 >> 19) & 1) {
                            if ((uint8_t)sub_140851160(((struct class_14653e240 *)(this))) != 0) goto L_b410;
                            if ((uint8_t)sub_140851130(((struct class_14653e240 *)(this))) == 0) {
                                if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(this))) == 0) goto L_b404;
                            }
                            v228 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v222;
                            if (*(uint16_u *)(v228 + 8) == (uint16_t)(v135 >> 16)) {
                                v229 = ((struct s_1401fc5c0_123 *)(*(ptr_u *)v228));
                                if (v229 != NULL) {
                                    v230 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v229->f0x8_64 + 32)));
                                    if (v230 != NULL) {
                                        if (local_274 != 0xfffe && v230->f0x10_8 == 6) {
                                            v231 = (uint16_t)sub_1403dc2f0(v229, local_274);
                                            if (v231 == 0xffff || v231 >= v230->f0x9a_16) goto L_b404;
                                            v230 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v230->f0x70_64 + ((uint64_t)v231 << 3))));
                                            if (v230 == NULL) goto L_b404;
                                        }
                                        if (v230->f0x14_f32 > 0.5f) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            a2->f0x38_64 = 0;
                                            goto L_b410;
                                        }
                                    }
                                }
                            }
                        L_b404:
                            if (*(uint8_t *)local_271 != 0 || (int32_t)a2->f0x8_32 >= (int32_t)a2->f0xc_32) goto L_b410;
                            for (;;) {
                                sub_14129a0a0(((struct s_14129a0a0_0 *)(local_1b8)), a2, a2->f0x4_32, *(uint32_u *)(a2->f0x38_64 + 12), ((uint64_t)(v2)), 0, 1);
                                v232 = *(uint64_u *)&local_1b8[72];
                                v233 = *(float_u *)(sub_1408c1540(v232) + 32);
                                v234 = *(float_u *)(sub_1408c1540(v232) + 36);
                                sub_144e40a00(((struct class_14653e240 *)(this)), local_1d8);
                                v235 = *(uint128_t *)local_1d8;
                                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                                v238 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7)));
                                v239 = as_f32(rsqrtss(as_u32(v238)));
                                *(float_u *)&local_1b8[64] = f32_fma(f32_min_x86(6.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v238) & as_u32(f32_fma(f32_fma(v239 * v239 * v238, -0.5f, 0.5f), v239, v239) * v238))), (v234 - v233) * 0.16666667f, v233);
                                sub_1408c1130(((struct s_1408c1130_0 *)(local_1b8)), (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
                                v240 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[8]));
                                if (v240 != NULL) {
                                    sub_1452e2b10(v240, *(uint16_u *)local_1b8);
                                }
                                v241 = a2->f0x8_32;
                                v242 = v241 + 1;
                                a2->f0x8_32 = v242;
                                if (v242 >= (int32_t)a2->f0xc_32) {
                                    v107 = (uint64_t)local_1b8;
                                    goto L_b410;
                                }
                                v243 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                v244 = (struct s_1401fc5c0_128 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v243)) + ((int64_t)v241 << 1) + 114) * v244->f0x14_32 + v244->f0x8_64;
                            }
                        }
                    }
                }
            }
        L_b278:
            v245 = ((struct s_1401fc5c0_97 *)(*(ptr_u *)&local_271[41]));
            if ((*(uint8_t *)(((char *)(v2)) + 238) & 8) != 0) {
                if (!v24 && ((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1 && (v19->f0xee_8 & 8) != 0) {
                    a2->f0x8_64 = 0;
                    sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                    a2->f0x38_64 = 0;
                    goto L_b410;
                }
                v246 = a2->f0x0_32;
                v247 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                v247->f0x40_8 = 1;
                *(uint32_u *)(((char *)((void *)v247)) + ((int64_t)v246 << 2) + 48) = 0;
                *(uint32_u *)(((char *)((void *)v247)) + ((int64_t)(1 - v246) << 2) + 48) = 0x3f800000;
            }
            if ((v245->f0xf9_8 & 0x20) != 0) {
                v248 = (struct s_1401fc5c0_98 *)sub_144eb0080(*(uint32_u *)v3);
                if (v248 != NULL) {
                    if ((int32_t)v248->f0x24_32 >= 1) {
                        v107 = 0;
                        do {
                            v249 = *(uint32_u *)(*(uint64_u *)(v248->f0x28_64 + (v107 << 3)) + 112);
                            if ((uint8_t)sub_1416605f0(v249) == 0) {
                                if ((uint8_t)sub_140d56bf0(v249) == 0) goto continue_b291;
                            }
                            v250 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_271[41]));
                            sub_144e43930(((struct s_14002cd70_0 *)(v250)), ((struct s_14016a100_0 *)(local_1b8)));
                            if (100.0f >= as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v250, 7))(v250, *(uint64_u *)local_1b8, 0, 0, 0))) {
                                v251 = a2->f0x0_32;
                                v252 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                                v252->f0x40_8 = 1;
                                *(uint32_u *)(((char *)((void *)v252)) + ((int64_t)v251 << 2) + 48) = 0;
                                *(uint32_u *)(((char *)((void *)v252)) + ((int64_t)(1 - v251) << 2) + 48) = 0x3f800000;
                            }
                        continue_b291:
                            v107 = v107 + 1;
                        } while (v107 < (int32_t)v248->f0x24_32);
                    }
                }
            }
            if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                v253 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_271[41]));
                for (;;) {
                    if ((*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + 32) + 153) & 7) == 4) {
                        v254 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        if ((uint64_t)v254 == *(uint64_u *)(((char *)(v2)) + 56)) {
                            sub_145411a60(((struct s_1450f0720_0 *)(local_1b8)), v254);
                            v255 = ((struct s_1401fc5c0_103 *)(*(ptr_u *)&local_1b8[16]));
                            if (v255 != NULL) {
                                v256 = (struct s_1401fc5c0_104 *)v255->f0x90_64;
                                for (; v256 != NULL; v256 = ((struct s_1401fc5c0_104 *)(v256->f0x98_64))) {
                                    v257 = *(uint128_t *)(a2->f0x38_64 + 64);
                                    if (a2->f0x4_32 != 0) {
                                        v257 = v257 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v258 = (struct s_14074a140_0 *)v256->f0x80_64;
                                    local_158 = v257;
                                    sub_14074a140(v258, local_1d8, ((struct s_140005a50_0 *)(&local_158)));
                                    v259 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                                    v260 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)(((char *)((void *)v259)) + ((int64_t)(int32_t)a2->f0x0_32 << 4))), v257), 0, 0, 1, 2, 7);
                                    v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                                    v262 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7)));
                                    if (v262 > 0.0f) {
                                        v259->f0xc_f32 = v262 + v259->f0xc_f32;
                                    }
                                }
                            }
                            sub_140735f40(((struct s_1400554e0_0 *)(local_1b8)));
                        }
                    }
                    if ((v121 & 1) == 0) {
                        v263 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                        v264 = *(uint128_t *)(((char *)((void *)v263)) + 64);
                        if (a2->f0x0_32 != 0) {
                            v264 = v264 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v265 = (int32_t)a2->f0x4_32;
                        v121 = (uint8_t)sub_1454ddf50(((struct class_14653e240 *)(this)), ((struct s_1454ddf50_1 *)(*(uint64_u *)&local_271[49])), v19, v_shuffle64x2(v264, v264, 1, 2), *(uint32_u *)(((char *)((void *)v263)) + (v265 << 4) + 8), *(uint64_u *)(((char *)((void *)v263)) + (v265 << 3) + 192));
                    }
                    if (!v24) {
                        if (((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1) {
                            v266 = *(uint128_t *)(a2->f0x38_64 + 64);
                            if (a2->f0x0_32 != 0) {
                                v266 = v266 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            local_108 = v266;
                            sub_142076690(this, v19, v253, ((struct s_1400044d0_16 *)(&local_108)));
                        }
                        if ((this->f0x220_32 & 3) == 1) {
                            v267 = v19->f0x30_8;
                            if (v267 != 2) {
                                if (v267 != 4) goto L_b327;
                                v268 = *(uint128_t *)(a2->f0x38_64 + 64);
                                if (a2->f0x0_32 != 0) {
                                    v268 = v268 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v19->f0x9c_32) + 8),   &v269);
                                v270 = v19->f0x9c_32;
                                v271 = (struct s_1401fc5c0_106 *)sub_144f99da0(v270);
                                if (v271 == NULL) {
                                    v272 = v270;
                                } else {
                                    do {
                                        if (((uint32_t)28 >> (v271->f0x30_32 & 0x1f)) & 1 && v271->f0x38_64 != 0) {
                                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v271->f0x9c_32) + 8),   &v273);
                                            v269 = insert128(v273, as_u32(as_f32((uint32_t)v273) + as_f32((uint32_t)v269)), 0, 32);
                                        }
                                        v271 = (struct s_1401fc5c0_106 *)sub_144f99dc0(v271->f0x9c_32);
                                    } while (v271 != NULL);
                                    v272 = v19->f0x9c_32;
                                }
                                ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v272) + 8),   &v274);
                                v275 = (uint128_t)as_u32(as_f32((uint32_t)v269) * 100.0f * as_f32((uint32_t)v274));
                                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v19->f0x9c_32))), &local_118);
                                v276 = v_shuffle32x4(v_fmul32x4(v268, local_118), 0, 0, 1, 2, 7);
                                v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v19->f0x9c_32) + 8),   &v278);
                                v279 = (uint32_t)v278;
                                v253 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_271[41]));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7)), v_shuffle32x4(v279, v279, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b327;
                            }
                            v280 = (void *)sub_1450bb780(*(uint32_u *)v3);
                            VCALL(v280, 59)(v280, 0, 0, 0);
                        }
                    L_b327:
                        if ((*(uint8_t *)(((char *)(v2)) + 256) & 0x20) != 0) {
                            v281 = this->f0x27c_32;
                            v282 = (uint64_t)v281 & 0x1ffff;
                            if (v282 != 0x1ffff) {
                                v283 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v281 >> 17) & 0x1f) << 3))));
                                if (v283 != NULL) {
                                    v284 = v283->f0x30_32;
                                    v285 = *(uint32_u *)(v283->f0x28_64 + (v282 << 2));
                                    if ((uint64_t)v19 == ((((v281 >> 22) ^ ((v285 >> 17) & 0x3ff)) | ((v285 & v284) ^ v284)) != 0 ? 0 : v283->f0x8_32 * (uint32_t)v282 + v283->f0x0_64)) {
                                        v286 = a2->f0x38_64 + 12;
                                        *(float_u *)v286 = f32_min_x86(0.15f * *(float_u *)&g_14abbef4c, *(float_u *)v286);
                                    }
                                }
                            }
                        }
                    }
                    v287 = this->f0x304_32;
                    if ((v287 >> 20) & 1) {
                        v288 = this->f0x27c_32;
                        v289 = (uint64_t)v288 & 0x1ffff;
                        if (v289 != 0x1ffff) {
                            v290 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v288 >> 17) & 0x1f) << 3))));
                            if (v290 != NULL) {
                                v291 = *(uint32_u *)(v290->f0x28_64 + (v289 << 2));
                                if (((v291 >> 17) & 0x3ff) == v288 >> 22) {
                                    v292 = v290->f0x30_32;
                                    if ((v291 & v292) == v292) {
                                        v293 = (void *)v290->f0x0_64;
                                        if (v293 != NULL) {
                                            v294 = ((char *)(v293)) + (uint32_t)v289 * v290->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v294)) + 48) == 2 && (*(uint8_t *)(((char *)(v2)) + 256) & 0x40) != 0 && *(uint8_t *)(((char *)(v294)) + 250) == 1) {
                                                *(uint32_u *)(a2->f0x38_64 + 60) = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((*(uint8_t *)(((char *)(v2)) + 237) & 1) != 0 && v253->f0x155_8 != 9) {
                        v295 = a2->f0x38_64 + 44;
                        *(float_u *)v295 = f32_max_x86(*(float_u *)v295, 1.0f);
                    }
                    if ((*(uint8_t *)(((char *)(v2)) + 258) & 0x40) != 0) {
                        v296 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                        v296->f0x3c_32 = 0;
                        v296->f0x2c_32 = 0;
                        v296->f0xe4_64 = 0x41a000003f800000;
                        v296->f0xec_32 = 0x40000000;
                    }
                    if ((v287 >> 16) & 1) {
                        v297 = *(uint128_t *)(a2->f0x38_64 + 64);
                        if (a2->f0x0_32 != 0) {
                            v297 = v297 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v298 = v253->f0xf8_64;
                        local_148 = v297;
                        sub_142f5b2e0(((struct s_1400016d0_33 *)(v2)), v298, &local_148);
                    }
                    if (*(uint8_t *)&local_271[57] == 0) {
                        if (!(v38 >= 0.0f)) goto L_b345;
                    } else {
                        if (*(int32_u *)(a2->f0x38_64 + 76) >= 3 && v253->f0x155_8 != 9) {
                            if ((*(uint8_t *)&local_271[129] & 1) != 0) {
                                sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_271[1] + 156)))), local_1b8);
                                v299 = *(uint128_t *)local_1b8;
                                v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
                                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7))) > 1.0f) {
                                    v302 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                                    v303 = as_f32((uint32_t)as_u128(exp2f(insert128(__clobbered_xmm4, as_u32((float)(int32_t)(v302->f0x4c_32 - 3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)))) * -0.5f;
                                    v304 = *(uint128_t *)(((char *)((void *)v302)) + 64);
                                    if (a2->f0x0_32 != 0) {
                                        v304 = v304 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v305 = v_shuffle32x4(v_fmul32x4(v299, v304), 0, 0, 1, 2, 7);
                                    v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                                    if (v303 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7)))) goto L_b363;
                                }
                            }
                            v307 = (struct s_1401fc5c0_114 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)&local_271[1] + 156));
                            if ((int8_t)v307->f0x11_8 <= -1 && *(uint32_u *)&g_14abbef40 >= v307->f0x4e8_32 + 500) {
                                v38 = 0.0f;
                                goto L_b342;
                            }
                        L_b363:
                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                            a2->f0x38_64 = 0;
                            goto L_b372;
                        }
                        v38 = 0.0f;
                    }
                L_b342:
                    v308 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                    v309 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                    v310 = v308->f0x10_64 & *(uint64_u *)(((char *)((void *)v309)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                    if (v310 >= v308->f0x18_32) {
                        v311 = 0;
                        v309->f0x2c_f32 = v38 * *(float_u *)(v308->f0x20_64 + v308->f0x1c_32 * v311 + 36);
                    } else {
                        v309->f0x2c_f32 = v38 * *(float_u *)(v308->f0x20_64 + v308->f0x1c_32 * v310 + 36);
                    }
                L_b345:
                    if (v100 >= 0.0f) {
                        v312 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        v313 = (struct s_1401fc5c0_76 *)a2->f0x38_64;
                        v314 = v312->f0x10_64 & *(uint64_u *)(((char *)((void *)v313)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                        if (v314 >= v312->f0x18_32) {
                            v314 = 0;
                        }
                        v313->f0xe0_f32 = v100 * *(float_u *)(v312->f0x20_64 + v312->f0x1c_32 * v314 + 56);
                    }
                    if (*(uint8_t *)&local_271[33] != 0) {
                        if (*(uint8_t *)&local_271[81] == 0) {
                            v315 = *(float_u *)*(uint64_u *)&local_271[9];
                            if (v315 >= 0.0f) {
                                *(float_u *)(a2->f0x38_64 + 44) = v315;
                            }
                            v316 = *(float_u *)(*(uint64_u *)&local_271[9] + 4);
                            if (v316 >= 0.0f) {
                                *(float_u *)(a2->f0x38_64 + 60) = v316;
                            }
                        }
                        v317 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(*(uint64_u *)&local_271[17] + 96)), 0, 0, 1, 2, 7);
                        v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7))) > 0.5f) {
                            if (this->f0x300_8 == 0) {
                                if (*(uint8_t *)&local_271[97] == 0) goto L_b368;
                                v319 = (struct s_1401fc5c0_116 *)sub_144dc40b0(*(uint32_u *)(*(uint64_u *)&local_271[17] + 156));
                                if (v319 == NULL) goto L_b368;
                                v320 = (struct class_146528920 *)sub_144dd11e0(v319->f0x9c_32);
                                if (v320 == NULL || v320->f0x300_8 != 1) goto L_b368;
                            } else {
                                v320 = this;
                            }
                            v321 = *(uint128_t *)(((char *)((void *)v320)) + 752);
                            v322 = *(uint8_t *)&local_271[97];
                            local_128 = *(uint128_t *)(((char *)((void *)v320)) + 736);
                            local_138 = v321;
                            if ((uint8_t)((struct class_146535450 *)(this))->sub_143be3bb0(a2, v253, &local_138, ((uint64_t)(&local_128)), 0x41c80000, 0x40a00000, 0x3e4ccccd, v322) != 0) goto L_b372;
                        }
                    }
                L_b368:
                    if ((uint8_t)sub_145588430(((struct s_140001440_32 *)(v2))) == 0) {
                        sub_1453cd8d0(this, ((struct s_1401fc5c0_76 *)(a2->f0x38_64)), *(uint8_t *)&local_271[32], v102);
                    } else if (*(uint64_u *)(*(uint64_u *)&local_271[49] + 56) != 0) {
                        sub_1453cd8d0(this, ((struct s_1401fc5c0_76 *)(a2->f0x38_64)), *(uint8_t *)&local_271[32], v102);
                    } else {
                        sub_142c0ac20(((struct s_14002cd70_0 *)(*(uint64_u *)&local_271[49])), ((struct s_1401fc5c0_76 *)(a2->f0x38_64)));
                        sub_1453cd8d0(this, ((struct s_1401fc5c0_76 *)(a2->f0x38_64)), *(uint8_t *)&local_271[32], v102);
                    }
                L_b372:
                    v323 = a2->f0x8_32;
                    v324 = v323 + 1;
                    a2->f0x8_32 = v324;
                    if (v324 >= (int32_t)a2->f0xc_32) {
                        v107 = 28;
                        break;
                    }
                    v325 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
                    v326 = (struct s_1401fc5c0_118 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v325)) + ((int64_t)v323 << 1) + 114) * v326->f0x14_32 + v326->f0x8_64;
                }
            }
        L_b410:
            v327 = (struct s_1401fc5c0_33 *)a2->f0x30_64;
            if (v327 == NULL) break;
            v120 = (struct s_1401fc5c0_33 *)v327->f0x20_64;
            a2->f0x30_64 = (uint64_t)v120;
            if (v120 == NULL) break;
            a2->f0x8_32 = 0;
            v328 = v120->f0x8b_8;
            a2->f0xc_32 = v328;
            if (v328 == 0) {
                v120 = (struct s_1401fc5c0_33 *)v120->f0x20_64;
                if ((a2->f0x10_8 & 1) != 0) {
                    v329 = v107;
                    for (;;) {
                        if (v120 == NULL) break;
                        v330 = v120->f0x8b_8;
                        v329 = v330;
                        if (v330 != 0 && v120->f0x4c_8 != 1) {
                            v107 = v329;
                            goto L_b422;
                        }
                        v120 = (struct s_1401fc5c0_33 *)v120->f0x20_64;
                    }
                }
                for (;;) {
                    if (v120 == NULL) {
                        a2->f0x8_32 = v328;
                        a2->f0x30_64 = 0;
                        goto break_b438;
                    }
                    v331 = v120->f0x8b_8;
                    v107 = ((uint64_t)v107 & 0xffffffffffffff00) | v331;
                    if (v331 != 0) break;
                    v120 = (struct s_1401fc5c0_33 *)v120->f0x20_64;
                }
            L_b422:
                v332 = (struct s_1401fc5c0_130 *)sub_145165400();
                a2->f0x38_64 = v120->f0x70_16 * v332->f0x14_32 + v332->f0x8_64;
                a2->f0xc_32 = (uint8_t)v107;
                a2->f0x30_64 = (uint64_t)v120;
            } else {
                v333 = (struct s_1401fc5c0_129 *)sub_145165400();
                a2->f0x38_64 = v120->f0x70_16 * v333->f0x14_32 + v333->f0x8_64;
            }
        }
    }
break_b438:
    v334 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v335 = (struct s_1401fc5c0_132 *)sub_144de6230(*(uint32_u *)(((char *)(v334)) + 156));
    if (v335 != NULL && v335->f0x30_8 == 2) {
        if ((uint8_t)sub_145405fa0(v334, v335->f0x9c_32) != 0) {
            sub_14114b320(v335, a2);
        }
    }
    if (*(uint8_t *)&local_271[57] == 0) {
        v336 = *(uint32_u *)&local_271[145];
        return ((uint8_t)v336 | v121) & 1;
    }
    v337 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)&local_271[65] + 156));
    if (v337 == 0) {
        v336 = *(uint32_u *)&local_271[145];
        return ((uint8_t)v336 | v121) & 1;
    }
    v338 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v339 = (void *)(v337 + v338);
    v340 = *(uint8_t *)(((char *)(v339)) + 24);
    if (v340 != 30) {
        v341 = v340;
    } else {
        v342 = *(uint8_t *)(((char *)(v339)) + 25);
        if (v342 != 30) {
            v341 = v342;
        } else {
            v343 = *(uint8_t *)(((char *)(v339)) + 26);
            if (v343 != 30) {
                v341 = v343;
            } else {
                v344 = *(uint8_t *)(((char *)(v339)) + 27);
                if (v344 != 30) {
                    v341 = v344;
                } else {
                    v345 = *(uint8_t *)(((char *)(v339)) + 28);
                    if (v345 != 30) {
                        v341 = v345;
                    } else {
                        v346 = *(uint8_t *)(((char *)(v339)) + 29);
                        if (v346 == 30) {
                            v336 = *(uint32_u *)&local_271[145];
                            return ((uint8_t)v336 | v121) & 1;
                        }
                        v341 = v346;
                    }
                }
            }
        }
    }
    v347 = ((struct s_140001140_32 *)(*(ptr_u *)(v337 + ((uint64_t)v341 << 3) + 160)));
    if (v347 != NULL) {
        sub_145464ab0(a2);
        sub_142bdbcc0(((void *)(v347->f0x8_64)), a2);
    }
    v336 = *(uint32_u *)&local_271[145];
    return ((uint8_t)v336 | v121) & 1;
}
