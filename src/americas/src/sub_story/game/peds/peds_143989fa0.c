#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/audio/audio_1408b3780.h"
#include "americas/src/sub_story/game/system/system_1408b3fd0.h"
#include "americas/src/sub_story/game/system/system_1408b6a90.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/audio/audio_1409382a0.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/task/ai_140d75810.h"
#include "americas/src/sub_story/game/task/ai_140fda4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/camera/camera_143401520.h"
#include "americas/src/sub_story/game/camera/camera_14340cb30.h"
#include "americas/src/sub_story/game/camera/camera_14340cc60.h"
#include "americas/src/sub_story/game/task/ai_1436c5010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143989fa0(struct s_143989fa0_0 *a1, uint64_t a2, uint64_t a3, struct s_143989fa0_3 *a4, uint64_t a5)
{
    void *v1, *v89, *v93, *v97, *v101, *v109, *v116, *v131, *v134, *v140, *v141, *v142, *v146, *v151,
        *v176, *v182, *v183, *v191, *v202, *v206, *v210, *v236, *v240, *v246, *v249, *v254, *v273, *v284,
        *v289, *v292, *v300, *v303, *v312, *v321, *v335, *v342, *v351, *v363, *v378;
    uint8_t v2, v3, v10, v63, v72, v73, v75, v77, v79, v81, v96, v103, v114, v117, v118, v119, v120, v121,
        v122, v123, v135, v138, v139, v147, v171, v172, v179, v180, v186, v194, v219, v220, v221, v222,
        v230, v233, v234, v238, v247, v251, v252, v253, v256, v278, v281, v301, v325, v339, v356, v368,
        v371, v372, v383;
    uint64_t v4, v8, v9, v14, v17, v18, v20, v21, v26, v27, v31, v43, v47, v59, v60, v70, v71, v88, v92,
        v94, v95, v100, v102, v105, v108, v110, v112, v115, v168, v169, v170, v175, v177, v181, v189,
        v190, v192, v196, v199, v214, v223, v225, v226, v235, v242, v243, v244, v245, v248, v255, v259,
        v274, v275, v276, v282, v298, v305, v306, v308, v309, v314, v315, v317, v322, v323, v324, v329,
        v333, v337, v338, v341, v352, v353, v354, v359, v360, v365, v366, v367, v370, v379, v380, v381,
        v386, v387, v397;
    uint32_t v5, v22, v24, v25, v28, v29, v32, v34, v36, v44, v45, v48, v50, v52, v65, v90, v91, v98,
        v99, v104, v106, v107, v111, v130, v132, v137, v143, v173, v174, v178, v188, v197, v198, v200,
        v203, v204, v205, v208, v211, v212, v213, v215, v218, v224, v227, v228, v231, v239, v241, v258,
        v272, v280, v283, v285, v287, v288, v291, v293, v294, v295, v299, v302, v304, v307, v311, v313,
        v316, v320, v327, v328, v331, v332, v334, v336, v340, v350, v358, v362, v364, v373, v374, v377,
        v385, v388, v390, v392;
    struct s_143989fa0_32 *v6;
    struct s_143989fa0_33 *v7;
    struct s_14505b150_0 *v11;
    struct s_144e63d60_0 *v12;
    struct s_143989fa0_34 *v13;
    float v15, v74, v78, v84, v85, v86, v87, v125, v126, v127, v128, v184, v217, v263, v264, v267, v268,
        v269;
    struct s_143989fa0_35 *v16;
    bool v19, v30, v33, v38, v42, v46, v49, v54, v58, v82, v83, v133, v216, v229, v232, v250, v330, v389,
        v394, v399;
    struct s_143989fa0_36 *v23;
    uint64_t v35, v37, v39, v40, v41, v51, v53, v55, v56, v57, v391, v393, v395, v396, v398;
    struct s_143989fa0_37 *v61;
    struct s_143989fa0_38 *v62;
    struct s_143989fa0_39 *v64;
    struct s_143989fa0_41 *v66, *v68;
    struct s_143989fa0_40 *v67;
    struct s_143989fa0_42 *v69;
    struct s_143989fa0_43 *v76;
    struct s_143989fa0_44 *v80;
    v256_t v113;
    struct s_14547cdc0_0 *v124;
    struct s_143989fa0_45 *v129;
    struct s_1451d3230_0 *v136;
    uint128_t v144, v145, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v185, v187, v201, v207, v209, v237, v260, v261, v262, v265, v266, v270, v271,
        v286, v290, v296, v297, v318, v319, v343, v344, v346, v347, v348, v349, v361, v375, v376;
    struct s_143989fa0_46 *v148;
    struct s_143989fa0_47 *v149;
    struct s_143989fa0_48 *v150;
    struct s_143989fa0_50 *v193;
    struct s_143989fa0_51 *v195;
    struct s_14398d950_1 *v257;
    struct s_143989fa0_62 *v277;
    struct s_143989fa0_63 *v279;
    struct s_143989fa0_55 *v310;
    struct s_143989fa0_64 *v326;
    struct s_14398ced0_0 *v345;
    struct s_143989fa0_56 *v355;
    struct s_143989fa0_57 *v357;
    struct s_143989fa0_59 *v369;
    struct s_143989fa0_60 *v382;
    struct s_143989fa0_61 *v384;
    uint8_t local_368[63];
    uint8_t local_329;
    uint8_t local_328[8];
    uint8_t local_31d[65];
    uint32_t local_2dc;
    uint8_t local_2d8[64];
    uint8_t local_298[60];
    uint32_t local_25c;
    uint8_t local_258[68];
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[72];
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint64_t local_190;
    uint32_t local_184;
    uint8_t local_180[72];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)a5;
    *(v256_u *)local_208 = *(v256_t *)&g_146175560;
    *(uint64_u *)&local_208[32] = 0xf789567b3dcb23a4;
    *(uint64_u *)&local_208[40] = 0xf0a4dd146706ff7d;
    *(uint32_u *)&local_208[48] = 0x6005d859;
    v2 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_208, &local_208[52]);
    *(uint8_t *)(v1 + 3426) = v2;
    *(uint64_u *)local_208 = 0x2429640ceb4c026e;
    *(uint64_u *)&local_208[8] = 0x683221b97ab2c003;
    *(uint64_u *)&local_208[16] = 0x5234c7cbb7787ff;
    v3 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_208, &local_208[24]);
    *(uint8_t *)(v1 + 3427) = v3;
    if ((v2 | v3) != 1) {
        return;
    }
    v4 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x9c_32;
    *(uint64_u *)&local_31d[13] = sub_144e63d10(v5);
    v6 = (struct s_143989fa0_32 *)sub_144d9f7c0(v5);
    v7 = (struct s_143989fa0_33 *)sub_144dd1230(v5);
    *(uint64_u *)&local_258[32] = sub_144fa1050(v5);
    *(uint64_u *)&local_31d[37] = sub_1450f21c0(v5);
    v8 = sub_1451cc460(v5);
    v9 = *(uint8_t *)&g_14abc3b50;
    *(uint64_u *)&local_258[24] = a3;
    *(uint64_u *)&local_298[8] = v4;
    *(uint64_u *)&local_258[48] = v8;
    *(uint64_u *)&local_298[40] = a2;
    v10 = *(uint8_t *)(v4 + v9 + 192);
    if (v10 == 255) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)(v4 + ((uint64_t)v10 << 3) + 16);
    }
    v12 = (struct s_144e63d60_0 *)a1->f0x20_64;
    *(ptr_u *)&local_31d[21] = a1;
    v13 = (struct s_143989fa0_34 *)sub_144e63cf0(v12, v5);
    local_190 = (uint64_t)v13;
    v14 = sub_144e72530(v5);
    *(uint8_t *)&local_298[24] = v14;
    if (__builtin_expect(!!(((v13 == NULL) | ((uint8_t)v14 ^ 1)) != 0), 0)) {
        *(uint32_u *)&local_298[16] = 0;
        v15 = 1.0f;
    } else {
        v15 = as_f32(v13->f0x28_32);
        *(uint32_u *)&local_298[16] = (v14 & 0xffffffffffffff00) | (uint8_t)(v13->f0xc_8 == 4);
    }
    v16 = *(ptr_u *)&local_31d[21];
    if (v11 == NULL) {
        v17 = 0;
    } else {
        v17 = sub_14505b100(v11);
    }
    v18 = *(uint64_u *)&local_298[8];
    *(uint32_u *)&local_31d[1] = v17;
    v19 = v6 == NULL;
    if (!(v19)) {
        *(uint8_t *)&local_368[62] = v6->f0x1490_f32 > 0.0f;
    } else {
        *(uint8_t *)&local_368[62] = 1;
    }
    *(uint8_t *)&local_328[3] = (uint8_t)sub_144eb1320(v16->f0x9c_32);
    *(uint32_u *)&local_298[20] = 0;
    v20 = sub_145204f00(v16, 0, 0, 0, 0, 0);
    *(uint8_t *)&local_368[61] = v20;
    if (v7 != NULL) {
        *(uint32_u *)&local_298[20] = (v20 & 0xffffffffffffff00) | v7->f0x10_8;
    }
    v21 = sub_144ead8e0(v16, 1);
    v22 = v16->f0x9c_32;
    *(uint8_t *)&local_328[2] = v21;
    v23 = (struct s_143989fa0_36 *)sub_144f12500(v22);
    if (v23 != NULL) {
        sub_140938330(v23->f0x7f0_32, v23->f0x7f4_32, local_208);
        v24 = *(uint32_u *)local_208;
        if (v24 != 0) {
            if ((uint8_t)sub_140825450(v24) != 0) {
                *(uint32_u *)&local_31d[5] = 0;
                v25 = (v18 & 0xffffffffffffff00) | 1;
                goto L_b59;
            }
        }
    }
    v26 = v18 + 144;
    v27 = v18 + 152;
    v28 = *(uint32_u *)v26;
    for (;;) {
    continue_b20:
        if (__builtin_expect(!!((v28 & 0x1ff0000) == 0), 1)) {
            v29 = atomic_cas32(v26, v28, v28 + 1);
            v30 = v28 == v29;
            if (v28 == v29) break;
            v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        } else {
            v31 = v28;
            v32 = atomic_cas32(v26, v28, v28 + 256);
            v33 = v28 == v32;
            if (v28 != v32) {
                v28 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)*(uint64_u *)v27 >> 7) & 0xffffff;
            v35 = *(uint64_u *)v27;
            v36 = v34;
            while (v36 != 0) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = *(uint64_u *)v27;
                } else {
                    v37 = atomic_cas64(v27, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) {
                        v28 = v31;
                        goto continue_b20;
                    }
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = *(uint64_u *)v27;
            do {
                *(uint64_u *)local_208 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_208) {
                    if ((uint8_t)sub_140006180(v27, 1, local_208) != 0) {
                        v28 = v31;
                        goto continue_b20;
                    }
                }
                v41 = atomic_cas64(v27, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_208 != (uint64_t)v40);
            v28 = v31;
        }
    }
    v43 = sub_14340cc60(*(uint64_u *)&local_31d[21]);
    sub_140323580(v26);
    if ((*(uint8_t *)&local_328[3] | *(uint8_t *)&local_368[61] | (uint8_t)v43) == 0) {
        v44 = *(uint32_u *)v26;
        for (;;) {
        continue_b40:
            if (__builtin_expect(!!((v44 & 0x1ff0000) == 0), 1)) {
                v45 = atomic_cas32(v26, v44, v44 + 1);
                v46 = v44 == v45;
                if (v44 == v45) break;
                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
            } else {
                v47 = v44;
                v48 = atomic_cas32(v26, v44, v44 + 256);
                v49 = v44 == v48;
                if (v44 != v48) {
                    v44 = v49 ? v47 : (uint64_t)v48;
                    continue;
                }
                v50 = ((uint32_t)*(uint64_u *)v27 >> 7) & 0xffffff;
                v51 = *(uint64_u *)v27;
                v52 = v50;
                while (v52 != 0) {
                    if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                        pause();
                        v51 = *(uint64_u *)v27;
                    } else {
                        v53 = atomic_cas64(v27, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) {
                            v44 = v47;
                            goto continue_b40;
                        }
                        v51 = v55;
                    }
                    v52 = v52 - 1;
                }
                v56 = *(uint64_u *)v27;
                do {
                    *(uint64_u *)local_208 = v56;
                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_208) {
                        if ((uint8_t)sub_140006180(v27, 1, local_208) != 0) {
                            v44 = v47;
                            goto continue_b40;
                        }
                    }
                    v57 = atomic_cas64(v27, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v58 = v56 == v57;
                    v56 = v58 ? v56 : v57;
                } while (*(uint64_u *)local_208 != (uint64_t)v56);
                v44 = v47;
            }
        }
        v16 = *(ptr_u *)&local_31d[21];
        v59 = sub_14340cb30(v16, 0);
        *(uint32_u *)&local_31d[5] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v59 != 0) {
            sub_140323580(v26);
            v25 = 0;
        } else {
            *(uint32_u *)&local_31d[5] = (uint32_t)sub_14340cb30(v16, 1);
            sub_140323580(v26);
            v25 = 0;
        }
    } else {
        v60 = (uint64_t)local_208;
        v16 = *(ptr_u *)&local_31d[21];
        *(uint32_u *)&local_31d[5] = 0;
        v25 = (v60 & 0xffffffffffffff00) | 1;
    }
L_b59:
    v61 = *(ptr_u *)&local_31d[13];
    v62 = (struct s_143989fa0_38 *)sub_140d75810(v16);
    if (v62 == NULL) {
        *(uint64_u *)&local_31d[29] = 0;
    } else {
        v63 = v62->f0x30_8;
        v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
        v65 = (uint32_t)(((uint64_t)v62 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
        *(uint64_u *)&local_31d[29] = (((uint32_t)v63 & 0x1f) << 17) | v65 | ((*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) << 5) & 0xffc00000);
    }
    if (v19) {
        v66 = NULL;
    } else {
        v67 = (struct s_143989fa0_40 *)sub_144f46ef0(v6->f0x1d70_64, v6->f0x1d78_16);
        if (v67->f0x8_16 == 0) {
            v66 = NULL;
        } else {
            v68 = (struct s_143989fa0_41 *)v67->f0x0_64;
            v66 = (v68->f0x70_8 & 1) != 0 ? v68 : NULL;
        }
    }
    v69 = *(ptr_u *)&local_31d[37];
    if (v69 == NULL) {
        v70 = sub_144e71070(v16->f0x9c_32);
    } else {
        v71 = sub_144ead4e0(v69->f0x8_64, v69->f0x28_64);
        v70 = (v71 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v71 == 0 && (int32_t)(v69->f0x4ac_32 << 28) <= 805306368) {
            v70 = sub_144e71070(v16->f0x9c_32);
        }
    }
    v72 = (uint8_t)*(uint32_u *)&local_298[16] | (uint8_t)v25;
    *(uint8_t *)local_328 = v70;
    *(uint8_t *)&local_31d[37] = v72;
    if (v72 != 0) {
        v73 = 0;
    } else if (((uint8_t)v70 | *(uint8_t *)&local_328[2]) != 0 || v61 == NULL || *(uint8_t *)&local_31d[5] != 0) {
        v73 = 0;
    } else {
        sub_1406e5a30((void *)v61 + 1600, local_208);
        v74 = *(float_u *)&local_208[8];
        if (v74 != -1000000.0f) {
            v73 = v66 != NULL;
        } else {
            v73 = 0;
        }
        v61 = *(ptr_u *)&local_31d[13];
    }
    v75 = *(uint8_t *)local_328;
    *(uint8_t *)local_31d = v73;
    v76 = (struct s_143989fa0_43 *)a5;
    v77 = *(uint8_t *)&local_368[61];
    v76->f0xd65_8 = v75 ^ 1;
    v76->f0xd64_8 = v77 == 0 ? 0 : (v75 != 0 ? 0 : (uint32_t)(v73 ^ 1));
    local_329 = 1;
    if (v61 != NULL) {
        v78 = v61->f0x648_f32;
        if (v78 != -1000000.0f) {
            if (__builtin_expect(!!((v61->f0xb79_8 & 8) == 0), 0)) {
                v79 = 0;
                local_329 = v79;
            } else {
                v80 = (struct s_143989fa0_44 *)sub_1450021b0(v61->f0x688_64);
                if (v80 == NULL) {
                    v81 = 0;
                } else {
                    v81 = v80->f0x30_8 == 2;
                }
                local_329 = v81;
            }
        }
    }
    v82 = (uint8_t)v25 == 0;
    v83 = (uint8_t)v25 != 0;
    if (v83) {
        v84 = 0.6f;
    } else {
        v84 = 1.0f;
    }
    local_20c = as_u32(v84 * v15);
    if (__builtin_expect(!!(v83), 1)) {
        if (v82) {
            v85 = 0.6f;
            v86 = 0.48000002f;
        } else {
            v86 = 0.48000002f;
            v85 = 0.36f;
        }
    } else if (v83) {
        v86 = 0.8f;
        v85 = 0.36f;
    } else {
        v85 = 0.6f;
        v86 = 0.8f;
    }
    if (v83) {
        v87 = 0.05f;
    } else {
        v87 = 0.01f;
    }
    v88 = *(uint64_u *)&local_258[24];
    *(ptr_u *)&local_31d[13] = v66;
    *(ptr_u *)local_208 = local_31d;
    *(ptr_u *)&local_208[8] = v76;
    *(ptr_u *)&local_208[16] = v16;
    *(ptr_u *)&local_208[24] = local_328;
    *(uint32_u *)local_2d8 = 0xecdd5687;
    local_184 = as_u32(v87 * v15);
    *(uint64_u *)&local_208[32] = v88;
    *(ptr_u *)&local_208[40] = &local_190;
    *(ptr_u *)&local_208[48] = &local_20c;
    *(ptr_u *)&local_208[56] = &local_184;
    *(ptr_u *)&local_208[64] = &local_329;
    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) == 0) {
        v89 = *(ptr_u *)&local_298[40];
        *(uint32_u *)&local_328[4] = 0;
    } else {
        sub_1408b6a90(v76, local_2d8, &g_14665d470);
        v90 = *(uint32_u *)&local_2d8[12];
        v89 = *(ptr_u *)&local_298[40];
        v91 = v90 & 0xf;
        v92 = v90 >> 4;
        if (*(uint8_t *)&local_2d8[16] == 0) {
            v93 = *(ptr_u *)local_2d8;
        } else {
            v93 = *(ptr_u *)local_2d8;
            v94 = (v91 << 5) + (v92 * 528 + (uint64_t)v93);
            *(uint64_u *)(v94 + 16) = 0x40a00000ecdd5687;
            *(uint64_u *)(v94 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v94 + 32) = 0x40e00000;
            *(uint16_u *)(v94 + 36) = 0;
            *(uint32_u *)(v94 + 40) = 0;
            *(uint16_u *)(v94 + 44) = 0;
        }
        v95 = (v91 << 5) + (v92 * 528 + (uint64_t)v93);
        *(uint8_t *)(v95 + 44) = 1;
        v96 = *(uint8_t *)local_31d;
        *(uint8_t *)(v95 + 45) = v96;
        *(uint8_t *)(v95 + 36) = 1;
        *(uint8_t *)(v95 + 37) = *(uint8_t *)&local_31d[37] ^ 1;
        *(uint32_u *)(v95 + 40) = *(uint64_u *)&local_31d[29];
        if (!v82 && *(uint8_t *)local_328 == 0) {
            v97 = (void *)(v95 + 20);
            *(uint64_u *)v97 = v_fmul32x4((uint128_t)*(uint64_u *)v97, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
        }
        if (__builtin_expect(!!(v96 == 0), 1)) {
            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)&local_328[4] = 0;
        }
    }
    *(uint32_u *)local_2d8 = 0xf0a4dd14;
    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
        sub_1408b6a90(v76, local_2d8, &g_1465e400c);
        v98 = *(uint32_u *)&local_2d8[12];
        v99 = v98 & 0xf;
        v100 = v98 >> 4;
        if (!(*(uint8_t *)&local_2d8[16] == 0)) {
            v101 = *(ptr_u *)local_2d8;
            v102 = (v99 << 5) + (v100 * 528 + (uint64_t)v101);
            *(uint64_u *)(v102 + 16) = 0x40a00000f0a4dd14;
            *(uint64_u *)(v102 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v102 + 32) = 0x40e00000;
            *(uint16_u *)(v102 + 36) = 0;
            *(uint32_u *)(v102 + 40) = 0;
            *(uint16_u *)(v102 + 44) = 0;
        } else {
            v101 = *(ptr_u *)local_2d8;
        }
        v103 = *(uint8_t *)&local_328[4];
        v104 = *(uint64_u *)&local_31d[29];
        v105 = (v99 << 5) + (v100 * 528 + (uint64_t)v101);
        *(uint16_u *)(v105 + 44) = 1;
        *(uint16_u *)(v105 + 36) = 257;
        *(uint32_u *)(v105 + 40) = v104;
        if (v103 == 0) {
            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
        }
    }
    if ((*(uint8_t *)&local_298[20] & 1) != 0) {
        *(uint32_u *)local_2d8 = 0xeb4c026e;
        if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
            sub_1408b6a90(v76, local_2d8, &g_1465e4014);
            v106 = *(uint32_u *)&local_2d8[12];
            v107 = v106 & 0xf;
            v108 = v106 >> 4;
            if (*(uint8_t *)&local_2d8[16] == 0) {
                v109 = *(ptr_u *)local_2d8;
            } else {
                v109 = *(ptr_u *)local_2d8;
                v110 = (v107 << 5) + (v108 * 528 + (uint64_t)v109);
                *(uint64_u *)(v110 + 16) = 0x40a00000eb4c026e;
                *(uint64_u *)(v110 + 24) = 0x3f8000003dcccccd;
                *(uint32_u *)(v110 + 32) = 0x40e00000;
                *(uint16_u *)(v110 + 36) = 0;
                *(uint32_u *)(v110 + 40) = 0;
                *(uint16_u *)(v110 + 44) = 0;
            }
            v111 = *(uint64_u *)&local_31d[29];
            v112 = (v107 << 5) + (v108 * 528 + (uint64_t)v109);
            *(uint16_u *)(v112 + 44) = 1;
            *(uint16_u *)(v112 + 36) = 1;
            *(uint32_u *)(v112 + 40) = v111;
        }
    }
    v113 = *(v256_t *)&g_1461755c0;
    *(v256_u *)local_2d8 = *(v256_t *)&g_1461755a0;
    *(v256_u *)&local_2d8[32] = v113;
    v114 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, local_298);
    v76->f0xd61_8 = v114;
    if (v114 == 0) {
        return;
    }
    v115 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v116 = v89 + v115;
    v117 = *(uint8_t *)(v116 + 24);
    if (v117 != 30) {
        v118 = v117;
    } else {
        v119 = *(uint8_t *)(v116 + 25);
        if (v119 != 30) {
            v118 = v119;
        } else {
            v120 = *(uint8_t *)(v116 + 26);
            if (v120 != 30) {
                v118 = v120;
            } else {
                v121 = *(uint8_t *)(v116 + 27);
                if (v121 != 30) {
                    v118 = v121;
                } else {
                    v122 = *(uint8_t *)(v116 + 28);
                    if (v122 != 30) {
                        v118 = v122;
                    } else {
                        v123 = *(uint8_t *)(v116 + 29);
                        if (v123 == 30) {
                            return;
                        }
                        v118 = v123;
                    }
                }
            }
        }
    }
    v124 = *(ptr_u *)(v89 + ((uint64_t)v118 << 3) + 160);
    if (v124 == NULL) {
        return;
    }
    v125 = v85 * v15;
    v126 = v15 * 0.4f;
    v127 = v15 * 0.2f;
    v128 = v15 * 0.1f;
    *(uint32_u *)&local_31d[53] = v25;
    v129 = *(ptr_u *)&local_298[8];
    *(float_u *)&local_31d[49] = v86 * v15;
    v130 = v129->f0x90_32;
    *(ptr_u *)&local_1a8[16] = (void *)v129 + 144;
    v131 = (void *)v129 + 144;
    for (;;) {
    continue_b129:
        if ((v130 & 0x1ff0000) == 0) {
            v132 = atomic_cas32((uint64_t)v131, v130, v130 + 1);
            v133 = v130 == v132;
            if (v130 != v132) {
                v130 = v133 ? (uint64_t)v130 : (uint64_t)v132;
                continue;
            }
            sub_14547cdc0(v124, local_180);
            if (*(uint8_t *)&local_368[61] == 0) {
                *(uint64_u *)&local_258[40] = 0;
            } else {
                *(uint64_u *)&local_258[40] = class_1462e6510__vf21((struct class_1462e6510 *)*(uint64_u *)&local_31d[21]);
            }
            v134 = *(ptr_u *)&local_258[24];
            v135 = *(uint8_t *)&local_368[61];
            v136 = *(ptr_u *)&local_258[48];
            v137 = *(uint32_u *)&local_31d[53];
            v138 = *(uint8_t *)&local_298[24];
            v139 = v138;
            v140 = *(ptr_u *)&local_31d[13];
            v141 = v134 + 48;
            *(uint128_t *)local_258 = *(uint128_t *)v141;
            *(uint128_t *)local_128 = *(uint128_t *)v141;
            v142 = v134 + 16;
            *(uint128_t *)local_1a8 = *(uint128_t *)v142;
            local_138 = *(uint128_t *)v142;
            if (v135 != 0) {
                v143 = *(uint32_u *)&g_14abbef4c;
            } else {
                v143 = 0;
            }
            if (v140 == NULL) {
                v144 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                v145 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            } else {
                v144 = *(uint128_t *)(v140 + 80);
                v145 = *(uint128_t *)(v140 + 96);
            }
            v146 = *(ptr_u *)&local_298[8];
            v147 = *(uint8_t *)(v146 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v147 != 255) {
                v148 = *(ptr_u *)(v146 + ((uint64_t)v147 << 3) + 16);
                if (v148 != NULL) {
                    v149 = (struct s_143989fa0_47 *)sub_14030c4a0(v148->f0x20_64, 0xecdd5687);
                    if (v149 != NULL) {
                        v150 = (struct s_143989fa0_48 *)v149->f0x8_64;
                        v151 = (void *)v150->f0x40_64;
                        if (v151 != NULL) {
                            VCALL(v151, 7)(v151, local_2d8, v150->f0x18_64);
                            v152 = *(uint128_t *)&local_2d8[32];
                            v153 = *(uint128_t *)&local_2d8[48];
                            v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v155 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                            v158 = rsqrtps(v157);
                            v144 = v_fmuladd32x4(v_shuffle64x2(v154, v154, 1, 3), 0x4200000042000000, v153);
                            v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v152);
                        }
                    }
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v159 = *(uint128_t *)(v134 + 32);
                    v160 = *(uint128_t *)v141;
                    v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v162 = v_fmuladd32x4(v_shuffle64x2(v161, v161, 1, 3), 0x4200000042000000, v160);
                    v163 = v_shuffle64x2(v162, v162, 1, 2);
                    v164 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v167 = rsqrtps(v166);
                    v144 = v_shuffle32x4(v162, insert128(v163, as_u32(as_f32((uint32_t)v163) - *(float_u *)(local_190 + 40)), 0, 32), 0, 1, 4, 3);
                    v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v159);
                }
            }
            if (v136 == NULL) {
                *(uint32_u *)&local_31d[61] = 0;
            } else {
                v168 = sub_1451d3150(v136, 6);
                *(uint32_u *)&local_31d[61] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v168 == 0) {
                    *(uint32_u *)&local_31d[61] = (uint32_t)sub_1451d3150(v136, 29);
                }
            }
            if ((v138 | *(uint8_t *)&local_328[2]) == 0) {
                v169 = ((uint64_t)v137 & 0xffffffffffffff00) | (((uint8_t)v137 ^ 1) & *(uint8_t *)&local_31d[5]);
            } else {
                v169 = 0;
            }
            *(uint32_u *)local_2d8 = 0x6706ff7d;
            v170 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
            *(uint128_t *)&local_180[56] = v144;
            *(uint128_t *)&local_180[40] = v145;
            if (__builtin_expect(!!((uint8_t)v170 == 0), 0)) {
                v171 = v137;
                v172 = *(uint32_u *)&local_31d[1];
            } else if ((uint8_t)sub_14398d8b0(local_180, 0x216b0232, local_258, local_1a8, 1) == 0) {
                v171 = v137;
                v172 = *(uint32_u *)&local_31d[1];
            } else {
                sub_1408b6a90(v76, local_2d8, &g_1465e4004);
                v173 = *(uint32_u *)&local_2d8[12];
                v174 = v173 & 0xf;
                v175 = v173 >> 4;
                if (*(uint8_t *)&local_2d8[16] == 0) {
                    v176 = *(ptr_u *)local_2d8;
                } else {
                    v176 = *(ptr_u *)local_2d8;
                    v177 = (v174 << 5) + (v175 * 528 + (uint64_t)v176);
                    *(uint64_u *)(v177 + 16) = 0x40a000006706ff7d;
                    *(uint64_u *)(v177 + 24) = 0x3f8000003dcccccd;
                    *(uint32_u *)(v177 + 32) = 0x40e00000;
                    *(uint16_u *)(v177 + 36) = 0;
                    *(uint32_u *)(v177 + 40) = 0;
                    *(uint16_u *)(v177 + 44) = 0;
                }
                v178 = *(uint32_u *)&local_31d[1];
                v179 = ((uint8_t)v178 ^ 1) | *(uint8_t *)&local_368[62];
                v180 = *(uint8_t *)&local_31d[37] ^ 1;
                v181 = (v174 << 5) + (v175 * 528 + (uint64_t)v176);
                *(uint8_t *)(v181 + 44) = v179;
                *(uint8_t *)(v181 + 45) = 0;
                *(uint8_t *)(v181 + 36) = 1;
                *(uint8_t *)(v181 + 37) = v180;
                *(uint32_u *)(v181 + 40) = *(uint64_u *)&local_31d[29];
                if ((uint8_t)v137 != 0) {
                    v182 = (void *)(v181 + 20);
                    *(uint64_u *)v182 = v_fmul32x4((uint128_t)*(uint64_u *)v182, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v183 = (void *)(v181 + 32);
                    *(float_u *)v183 = *(float_u *)v183 * 0.5f;
                }
                if (v179 == 0) {
                    v171 = v137;
                    v172 = v178;
                } else {
                    if (*(uint8_t *)&local_328[4] == 0) {
                        *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)v137 != 0) {
                        v184 = v125;
                    } else {
                        v184 = *(float_u *)&local_31d[49];
                    }
                    v185 = *(uint128_t *)local_258;
                    v186 = local_329;
                    v187 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0((void *)v76 + 560, local_2d8, &g_1465e4004);
                    v188 = *(uint32_u *)&local_2d8[12];
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v189 = v188 & 0xf;
                        v190 = v188 >> 4;
                        v191 = *(ptr_u *)local_2d8;
                    } else {
                        v189 = v188 & 0xf;
                        v191 = *(ptr_u *)local_2d8;
                        v190 = v188 >> 4;
                        v192 = v189 * 176 + (v190 * 2832 + (uint64_t)v191);
                        *(uint32_u *)(v192 + 16) = 0x6706ff7d;
                        *(uint64_u *)(v192 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v192 + 48) = 0;
                        *(uint64_u *)(v192 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v192 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v192 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v192 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v192 + 96) = 0;
                        *(uint64_u *)(v192 + 112) = 0;
                        *(uint64_u *)((void *)(v192 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v192 + 128) = 0;
                        *(uint64_u *)(v192 + 142) = 0;
                        *(uint32_u *)(v192 + 150) = 1;
                    }
                    v193 = *(ptr_u *)&local_31d[21];
                    v194 = v193->f0x30_8;
                    v195 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v194 << 3));
                    v196 = v195->f0x8_32;
                    v197 = *(uint32_u *)&local_31d[49];
                    v198 = (uint32_t)(((uint64_t)v193 - v195->f0x0_64) / v196) & 0x1ffff;
                    v199 = v189 * 176 + (v190 * 2832 + (uint64_t)v191);
                    *(uint32_u *)(v199 + 32) = (((uint32_t)v194 & 0x1f) << 17) | v198 | ((*(uint32_u *)(v195->f0x28_64 + ((uint64_t)v198 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v199 + 48) = v_fmuladd32x4(v_shuffle64x2(v187, v187, 1, 3), 0x4200000042000000, v185);
                    *(float_u *)(v199 + 128) = v184;
                    *(uint32_u *)(v199 + 132) = v197;
                    *(uint32_u *)(v199 + 136) = 0x3d75c28f;
                    *(float_u *)(v199 + 140) = v128;
                    *(uint16_u *)(v199 + 146) = 257;
                    *(uint8_t *)(v199 + 145) = v186;
                    *(uint32_u *)(v199 + 149) = 256;
                    v200 = v76->f0x230_32;
                    if (__builtin_expect(!!(v200 == 0), 0)) {
                        v139 = *(uint8_t *)&local_298[24];
                        v171 = *(uint32_u *)&local_31d[53];
                        v172 = *(uint32_u *)&local_31d[1];
                    } else {
                        v201 = *(uint128_t *)&local_180[40];
                        v202 = (void *)v76->f0x240_64;
                        v171 = *(uint32_u *)&local_31d[53];
                        v139 = *(uint8_t *)&local_298[24];
                        v203 = v200 - 1;
                        v204 = 0xce0dfe;
                        for (;;) {
                            v205 = v204 & v203;
                            v206 = v202 + (uint64_t)v205 * 2832;
                            v207 = *(uint128_t *)v206;
                            v208 = movemask8x16(v_eq8x16(v207, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                            v209 = *(uint128_t *)&local_180[56];
                            if (v208 != 0) {
                                v210 = v206 + 16;
                                v211 = (uint16_t)v208;
                                do {
                                    v212 = ctz32(v211);
                                    if (*(uint32_u *)(v210 + (uint64_t)v212 * 176) != 0x6706ff7d) goto continue_14398b288;
                                    v213 = (v205 << 4) | v212;
                                    if (__builtin_expect(!!(v213 == -1), 1)) {
                                        v172 = *(uint32_u *)&local_31d[1];
                                        goto L_b196;
                                    }
                                    v214 = (uint64_t)(v212 & 0xf) * 176 + ((uint64_t)v202 + (uint64_t)(v213 >> 4) * 2832);
                                    *(uint8_t *)(v214 + 152) = 1;
                                    *(uint128_t *)(v214 + 64) = v209;
                                    *(uint128_t *)(v214 + 80) = v201;
                                    v172 = *(uint32_u *)&local_31d[1];
                                    goto L_b196;
                                continue_14398b288:
                                    v215 = (v211 - 1) & v211;
                                    v211 = v215;
                                } while (v211 != 0);
                            }
                            if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) break;
                            v204 = v205 + 1;
                        }
                        v172 = *(uint32_u *)&local_31d[1];
                    }
                }
            }
        L_b196:
            *(ptr_u *)&local_298[8] = v142;
            *(uint8_t *)&local_368[62] = *(uint8_t *)&local_368[62] | (v172 ^ 1);
            *(uint64_u *)&local_298[24] = v139 != 0 ? (uint64_t)&g_14651e44c : (uint64_t)&g_14651e460;
            *(uint8_t *)&local_298[40] = v171 ^ 1;
            *(uint8_t *)&local_328[1] = v171 | (uint8_t)v169;
            *(uint32_u *)&local_258[60] = (v169 & 0xffffffffffffff00) | (((uint8_t)v169 ^ 1) | v171);
            *(ptr_u *)&local_298[32] = (void *)v76 + 560;
            *(uint64_u *)&local_128[44] = 0xa126aee1d7228c31;
            *(uint64_u *)&local_128[52] = 0xe40e7fd61c00c80f;
            *(uint64_u *)&local_128[24] = 0x7ab2c0032429640c;
            *(uint64_u *)&local_128[32] = 0xbb7787ff683221b9;
            *(uint32_u *)&local_128[60] = 0xf789567b;
            *(uint32_u *)&local_128[40] = 0x5234c7c;
            v216 = v171 != 0;
            if (v216) {
                v217 = v127;
            } else {
                v217 = v126;
            }
            *(float_u *)&local_298[52] = v126;
            *(float_u *)&local_298[56] = v127;
            if (v216) {
                v218 = 0x3d75c28f;
            } else {
                v218 = 0x3d23d70a;
            }
            v219 = *(uint8_t *)&local_328[3];
            v220 = *(uint32_u *)&local_31d[61];
            v221 = *(uint8_t *)&local_328[1];
            *(uint32_u *)&local_298[48] = v218;
            *(ptr_u *)local_298 = v141;
            *(float_u *)&local_31d[57] = v217;
            v222 = (v219 ^ 1) & v220;
            *(uint8_t *)&local_31d[10] = v221 ^ 1;
            *(uint8_t *)&local_31d[12] = v222;
            *(uint8_t *)&local_31d[1] = v220 ^ 1;
            *(uint8_t *)&local_31d[11] = v222 ^ 1;
            *(float_u *)&local_258[64] = v15 * 0.5f;
            v223 = 0;
            for (;;) {
                v224 = local_329;
                v225 = v223 << 2;
                v226 = (uint64_t)local_368 + v225;
                v227 = *(uint32_u *)(v226 + 620);
                v228 = *(uint32_u *)(v226 + 600);
                v229 = v223 > 1;
                v230 = *(uint8_t *)&local_298[40];
                v231 = *(uint32_u *)(*(uint64_u *)&local_298[24] + v225);
                local_2dc = v227;
                local_210 = v228;
                v232 = v223 == 4;
                v233 = v232 ? 1 : (v230 != 0 ? 1 : v224);
                v234 = v229 | *(uint8_t *)&local_31d[1];
                *(uint32_u *)&local_31d[13] = v231;
                *(uint32_u *)&local_31d[5] = *(uint32_u *)(g_14651e474 + v225);
                if (v234 != 0) {
                    v235 = 0;
                } else {
                    v235 = (uint32_t)sub_143401520(*(uint64_u *)(*(uint64_u *)&local_258[48] + 280), (uint32_t)v223);
                }
                v236 = *(ptr_u *)&local_298[8];
                *(uint128_t *)local_258 = *(uint128_t *)v141;
                v237 = *(uint128_t *)v236;
                *(uint32_u *)local_2d8 = v227;
                *(uint128_t *)local_1a8 = v237;
                if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) == 0) {
                    *(uint32_u *)&local_31d[37] = 0;
                    v238 = 1;
                } else if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) {
                    *(uint32_u *)&local_31d[37] = 0;
                    v238 = 1;
                } else {
                    sub_1408b6a90(v76, local_2d8, &local_2dc);
                    v239 = *(uint32_u *)&local_2d8[12];
                    v240 = *(ptr_u *)local_2d8;
                    v241 = v239 & 0xf;
                    v242 = v239 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v243 = (v241 << 5) + (v242 * 528 + (uint64_t)v240);
                        *(uint32_u *)(v243 + 16) = v227;
                        *(uint32_u *)(v243 + 20) = 0x40a00000;
                        *(uint64_u *)(v243 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v243 + 32) = 0x40e00000;
                        *(uint16_u *)(v243 + 36) = 0;
                        *(uint32_u *)(v243 + 40) = 0;
                        *(uint16_u *)(v243 + 44) = 0;
                    }
                    v244 = v242 * 528;
                    v245 = (v241 << 5) + ((uint64_t)v240 + v244);
                    v246 = (void *)(v245 + 44);
                    *(uint8_t *)v246 = *(uint8_t *)&local_368[62];
                    if (v229) {
                        v247 = 1;
                    } else {
                        v248 = sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_31d[21] + 156));
                        v247 = (((uint8_t)v235 & *(uint8_t *)&local_31d[61]) ^ 1) | *(uint8_t *)&local_328[3] | (uint8_t)v248;
                    }
                    v249 = (void *)(v245 + 20);
                    v76 = (struct s_143989fa0_43 *)a5;
                    v141 = *(ptr_u *)local_298;
                    v250 = v223 < 2;
                    v251 = v247 ^ 1;
                    v252 = v250 | *(uint8_t *)&local_298[40];
                    v253 = (*(uint64_u *)&local_258[40] != 0) & v250 & *(uint8_t *)&local_368[61];
                    v254 = (void *)(v245 + 45);
                    *(uint8_t *)v254 = v251;
                    *(uint8_t *)(v245 + 36) = 1;
                    *(uint8_t *)(v245 + 37) = v252;
                    v255 = *(uint64_u *)&local_31d[29];
                    *(uint32_u *)(v245 + 40) = v255;
                    if (v253 != 1) {
                        v256 = v251;
                    } else {
                        v257 = *(ptr_u *)&local_258[40];
                        v258 = *(uint32_u *)&local_31d[13];
                        *(uint128_t *)local_2d8 = 0;
                        v259 = sub_14398d950(local_180, v257, v258, local_2d8, v143);
                        if ((uint8_t)v259 == 0) {
                            v255 = __clobbered_rcx;
                            v256 = *(uint8_t *)v254;
                        } else {
                            v260 = *(uint128_t *)local_2d8;
                            v261 = v_fmul32x4(v260, v260);
                            v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                            v263 = as_f32(rsqrtss((uint32_t)v262));
                            v264 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v262)), 0, 32) & insert128(v262, as_u32(f32_fma(f32_fma(v263 * v263 * as_f32((uint32_t)v262), -0.5f, 0.5f), v263, v263) * as_f32((uint32_t)v262)), 0, 32)));
                            if (__builtin_expect(!!(v264 >= 2.5f), 0)) {
                                v265 = 0x406ccccd40000000;
                                *(uint64_u *)v249 = v_fmul32x4((uint128_t)*(uint64_u *)v249, v265);
                                v255 = __clobbered_rcx;
                                v256 = *(uint8_t *)v254;
                            } else if (!(v264 >= 1.5f)) {
                                v255 = __clobbered_rcx;
                                v256 = *(uint8_t *)v254;
                            } else {
                                v266 = 0x402ccccd3fc00000;
                                *(uint64_u *)v249 = v_fmul32x4((uint128_t)*(uint64_u *)v249, v266);
                                v255 = __clobbered_rcx;
                                v256 = *(uint8_t *)v254;
                            }
                        }
                    }
                    *(uint32_u *)&local_31d[37] = (v255 & 0xffffffffffffff00) | 1;
                    if ((v256 & 1) != 0 || *(uint8_t *)v246 != 1) {
                        v238 = 1;
                    } else {
                        if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                        }
                        if (v250) {
                            v267 = v125;
                        } else {
                            v267 = *(float_u *)&local_31d[49];
                        }
                        if (*(uint8_t *)&local_328[2] == 0) {
                            if (*(uint8_t *)&local_298[16] == 0) {
                                if (v229) {
                                    if ((*(uint8_t *)&local_328[1] & 1) != 0) {
                                        v268 = *(float_u *)&local_298[56];
                                    } else {
                                        v268 = *(float_u *)&local_298[52];
                                    }
                                    if (!v232) {
                                        v268 = *(float_u *)&local_298[52];
                                    }
                                    if (((v232 | *(uint8_t *)&local_31d[10]) & 1) != 0) {
                                        v269 = *(float_u *)&local_31d[49];
                                    } else {
                                        v269 = v125;
                                        v268 = v128;
                                    }
                                } else if ((*(uint8_t *)&local_258[60] & 1) != 0) {
                                    v269 = v125;
                                    v268 = *(float_u *)&local_31d[57];
                                } else {
                                    v269 = 0.36f;
                                    v268 = v128;
                                }
                            } else if ((v232 | *(uint8_t *)&local_31d[53]) != 0) {
                                v269 = v125;
                                v268 = v128;
                            } else {
                                v269 = *(float_u *)&local_31d[49];
                                v268 = *(float_u *)&local_298[56];
                            }
                        } else {
                            v269 = *(float_u *)&local_258[64];
                            v268 = v128;
                        }
                        v270 = *(uint128_t *)local_258;
                        v271 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v270, v270, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                        v272 = *(uint32_u *)&local_2d8[12];
                        v273 = *(ptr_u *)local_2d8;
                        v274 = v272 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 0) {
                            v275 = v272 & 0xf;
                        } else {
                            v275 = v272 & 0xf;
                            v276 = v275 * 176 + (v274 * 2832 + (uint64_t)v273);
                            *(uint32_u *)(v276 + 16) = v227;
                            *(uint64_u *)(v276 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v276 + 48) = 0;
                            *(uint64_u *)(v276 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v276 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v276 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v276 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v276 + 96) = 0;
                            *(uint64_u *)(v276 + 112) = 0;
                            *(uint64_u *)((void *)(v276 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v276 + 128) = 0;
                            *(uint64_u *)(v276 + 142) = 0;
                            *(uint32_u *)(v276 + 150) = 1;
                        }
                        v277 = *(ptr_u *)&local_31d[21];
                        v278 = v277->f0x30_8;
                        v279 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v278 << 3));
                        v280 = (uint32_t)(((uint64_t)v277 - v279->f0x0_64) / v279->f0x8_32) & 0x1ffff;
                        v281 = *(uint8_t *)&local_328[1] & 1;
                        v282 = v275 * 176 + ((uint64_t)v273 + v274 * 2832);
                        *(uint32_u *)(v282 + 32) = (((uint32_t)v278 & 0x1f) << 17) | v280 | ((*(uint32_u *)(v279->f0x28_64 + ((uint64_t)v280 << 2)) << 5) & 0xffc00000);
                        *(uint128_t *)(v282 + 48) = v_fmuladd32x4(v_shuffle64x2(v271, v271, 1, 3), 0x4200000042000000, v270);
                        *(float_u *)(v282 + 128) = v269;
                        *(float_u *)(v282 + 132) = v267;
                        *(uint32_u *)(v282 + 136) = 0x3d75c28f;
                        *(float_u *)(v282 + 140) = v268;
                        *(uint16_u *)(v282 + 146) = 256;
                        *(uint8_t *)(v282 + 145) = v233;
                        *(uint32_u *)(v282 + 149) = 256;
                        if (v281 == 0) {
                            v141 = *(ptr_u *)local_298;
                            v217 = *(float_u *)&local_31d[57];
                            v238 = 0;
                        } else {
                            v141 = *(ptr_u *)local_298;
                            v283 = *(uint32_u *)*(uint64_u *)&local_298[32];
                            if (v283 == 0) {
                                v217 = *(float_u *)&local_31d[57];
                                v238 = 0;
                            } else {
                                v284 = (void *)v76->f0x240_64;
                                v285 = v283 - 1;
                                v286 = (uint8_t)v227 & 0x7f;
                                v287 = v227 >> 7;
                                for (;;) {
                                    v288 = v287 & v285;
                                    v217 = *(float_u *)&local_31d[57];
                                    v289 = v284 + (uint64_t)v288 * 2832;
                                    v290 = *(uint128_t *)v289;
                                    v291 = movemask8x16(v_eq8x16(v290, v_shuffle8x16(v286, v286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v291 != 0) {
                                        v292 = v289 + 16;
                                        v293 = (uint16_t)v291;
                                        do {
                                            v294 = ctz32(v293);
                                            if (*(uint32_u *)(v292 + (uint64_t)v294 * 176) != v227) goto continue_14398c1ac;
                                            v295 = (v288 << 4) | v294;
                                            if (v295 == -1) {
                                                v238 = 0;
                                                goto L_b227;
                                            }
                                            v296 = *(uint128_t *)&local_180[56];
                                            v297 = *(uint128_t *)&local_180[40];
                                            v298 = (uint64_t)(v294 & 0xf) * 176 + ((uint64_t)v284 + (uint64_t)(v295 >> 4) * 2832);
                                            *(uint8_t *)(v298 + 152) = 1;
                                            *(uint128_t *)(v298 + 64) = v296;
                                            *(uint128_t *)(v298 + 80) = v297;
                                            v238 = 0;
                                            goto L_b227;
                                        continue_14398c1ac:
                                            v299 = (v293 - 1) & v293;
                                            v293 = v299;
                                        } while (v293 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v290, v_neg8x16(v290), v290) & v_ne8x16(v290, 0)) != 0) break;
                                    v287 = v288 + 1;
                                }
                                v238 = 0;
                            }
                        }
                    }
                }
            L_b227:
                v300 = *(ptr_u *)&local_298[8];
                v301 = *(uint8_t *)&local_298[20] & 1;
                *(uint128_t *)local_128 = *(uint128_t *)v141;
                local_138 = *(uint128_t *)v300;
                if (v301 != 0) {
                    *(uint32_u *)local_2d8 = v228;
                    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[5], local_128, &local_138, 0) != 0) {
                            sub_1408b6a90(v76, local_2d8, &local_210);
                            v302 = *(uint32_u *)&local_2d8[12];
                            v303 = *(ptr_u *)local_2d8;
                            v304 = v302 & 0xf;
                            v305 = v302 >> 4;
                            if (__builtin_expect(!!(*(uint8_t *)&local_2d8[16] == 1), 1)) {
                                v306 = (v304 << 5) + (v305 * 528 + (uint64_t)v303);
                                *(uint32_u *)(v306 + 16) = v228;
                                *(uint32_u *)(v306 + 20) = 0x40a00000;
                                *(uint64_u *)(v306 + 24) = 0x3f8000003dcccccd;
                                *(uint32_u *)(v306 + 32) = 0x40e00000;
                                *(uint16_u *)(v306 + 36) = 0;
                                *(uint32_u *)(v306 + 40) = 0;
                                *(uint16_u *)(v306 + 44) = 0;
                            }
                            v307 = *(uint64_u *)&local_31d[29];
                            v308 = (v304 << 5) + ((uint64_t)v303 + v305 * 528);
                            *(uint16_u *)(v308 + 44) = 1;
                            *(uint16_u *)(v308 + 36) = 1;
                            *(uint32_u *)(v308 + 40) = v307;
                        }
                    }
                }
                if (v229) {
                    if (v223 != 4) goto continue_b260;
                    *(uint32_u *)local_2d8 = 0x6005d859;
                    v309 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                    v310 = *(ptr_u *)&local_31d[21];
                    if ((uint8_t)v309 == 0) break;
                    sub_1408b6a90(v76, local_2d8, &g_1465e4010);
                    v311 = *(uint32_u *)&local_2d8[12];
                    v312 = *(ptr_u *)local_2d8;
                    v313 = v311 & 0xf;
                    v314 = v311 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v315 = (v313 << 5) + (v314 * 528 + (uint64_t)v312);
                        *(uint64_u *)(v315 + 16) = 0x40a000006005d859;
                        *(uint64_u *)(v315 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v315 + 32) = 0x40e00000;
                        *(uint16_u *)(v315 + 36) = 0;
                        *(uint32_u *)(v315 + 40) = 0;
                        *(uint16_u *)(v315 + 44) = 0;
                    }
                    v316 = *(uint64_u *)&local_31d[29];
                    v317 = (v313 << 5) + ((uint64_t)v312 + v314 * 528);
                    *(uint16_u *)(v317 + 44) = 1;
                    *(uint16_u *)(v317 + 36) = 257;
                    *(uint32_u *)(v317 + 40) = v316;
                    if (v238 == 0) break;
                    if (*(uint8_t *)&local_31d[37] == 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) break;
                    }
                    if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                        sub_14398d200(local_208);
                    }
                    v318 = *(uint128_t *)local_258;
                    v319 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v318, v318, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                    v320 = *(uint32_u *)&local_2d8[12];
                    v321 = *(ptr_u *)local_2d8;
                    v322 = v320 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v323 = v320 & 0xf;
                    } else {
                        v323 = v320 & 0xf;
                        v324 = v323 * 176 + (v322 * 2832 + (uint64_t)v321);
                        *(uint32_u *)(v324 + 16) = v227;
                        *(uint64_u *)(v324 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v324 + 48) = 0;
                        *(uint64_u *)(v324 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v324 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v324 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v324 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v324 + 96) = 0;
                        *(uint64_u *)(v324 + 112) = 0;
                        *(uint64_u *)((void *)(v324 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v324 + 128) = 0;
                        *(uint64_u *)(v324 + 142) = 0;
                        *(uint32_u *)(v324 + 150) = 1;
                    }
                    v325 = v310->f0x30_8;
                    v326 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v325 << 3));
                    v327 = *(uint32_u *)&local_298[48];
                    v328 = (uint32_t)(((uint64_t)v310 - v326->f0x0_64) / v326->f0x8_32) & 0x1ffff;
                    v329 = v323 * 176 + ((uint64_t)v321 + v322 * 2832);
                    *(uint32_u *)(v329 + 32) = (((uint32_t)v325 & 0x1f) << 17) | v328 | ((*(uint32_u *)(v326->f0x28_64 + ((uint64_t)v328 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v329 + 48) = v_fmuladd32x4(v_shuffle64x2(v319, v319, 1, 3), 0x4200000042000000, v318);
                    *(uint64_u *)(v329 + 128) = 0x3f4ccccd00000000;
                    *(uint32_u *)(v329 + 136) = v327;
                    *(uint32_u *)(v329 + 140) = 0;
                    *(uint16_u *)(v329 + 145) = 1;
                    *(uint32_u *)(v329 + 149) = 0x10001;
                    *(uint8_t *)(v329 + 147) = 1;
                    break;
                }
                *(uint128_t *)local_1b8 = 0;
                v330 = v223 == 0;
                v331 = v330 ? (uint32_t)0x8e2ebb66 : 0x58c25395;
                v332 = v330 ? (uint32_t)0xea02f995 : 0x3dcb23a4;
                local_214 = v331;
                local_25c = v332;
                *(uint32_u *)local_2d8 = v332;
                v333 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                if (*(uint64_u *)&local_258[32] != 0 && (uint8_t)v333 != 0) {
                    if ((uint8_t)sub_1400e3ef0(*(uint64_u *)(*(uint64_u *)&local_258[32] + 8), v330 ? (uint32_t)0x3ec3bb37 : 0xafce3373, local_1b8) != 0) {
                        sub_1408b6a90(v76, local_2d8, &local_25c);
                        v334 = *(uint32_u *)&local_2d8[12];
                        v335 = *(ptr_u *)local_2d8;
                        v336 = v334 & 0xf;
                        v337 = v334 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 1) {
                            v338 = (v336 << 5) + (v337 * 528 + (uint64_t)v335);
                            *(uint32_u *)(v338 + 16) = v332;
                            *(uint32_u *)(v338 + 20) = 0x40a00000;
                            *(uint64_u *)(v338 + 24) = 0x3f8000003dcccccd;
                            *(uint32_u *)(v338 + 32) = 0x40e00000;
                            *(uint16_u *)(v338 + 36) = 0;
                            *(uint32_u *)(v338 + 40) = 0;
                            *(uint16_u *)(v338 + 44) = 0;
                        }
                        v339 = *(uint8_t *)&local_328[4] & 1;
                        v340 = *(uint64_u *)&local_31d[29];
                        v341 = (v336 << 5) + ((uint64_t)v335 + v337 * 528);
                        *(uint16_u *)(v341 + 44) = 1;
                        *(uint16_u *)(v341 + 36) = 0;
                        *(uint32_u *)(v341 + 40) = v340;
                        if (v339 == 0) {
                            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                        }
                        v342 = *(ptr_u *)&local_258[24];
                        v343 = *(uint32_u *)&local_1b8[4];
                        v344 = *(uint32_u *)&local_1b8[8];
                        v345 = *(ptr_u *)&local_298[32];
                        v346 = *(uint128_t *)(v342 + 48);
                        v347 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v346, v346, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v348 = *(uint32_u *)local_1b8;
                        v349 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v347, v347, 1, 3), 0x4200000042000000, v346), v_fmuladd32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), *(uint128_u *)(v342 + 32), v_fmuladd32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), *(uint128_u *)(v342 + 16), v_fmul32x4(v_shuffle32x4(v348, v348, 0, 0, 0, 0), *(uint128_u *)v342))));
                        *(uint128_t *)local_1b8 = v349;
                        sub_14398ced0(v345, local_2d8, &local_25c);
                        v350 = *(uint32_u *)&local_2d8[12];
                        v351 = *(ptr_u *)local_2d8;
                        v352 = v350 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 0) {
                            v353 = v350 & 0xf;
                        } else {
                            v353 = v350 & 0xf;
                            v354 = v353 * 176 + (v352 * 2832 + (uint64_t)v351);
                            *(uint32_u *)(v354 + 16) = v332;
                            *(uint64_u *)(v354 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v354 + 48) = 0;
                            *(uint64_u *)(v354 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v354 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v354 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v354 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v354 + 96) = 0;
                            *(uint64_u *)(v354 + 112) = 0;
                            *(uint64_u *)((void *)(v354 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v354 + 128) = 0;
                            *(uint64_u *)(v354 + 142) = 0;
                            *(uint32_u *)(v354 + 150) = 1;
                        }
                        v355 = *(ptr_u *)&local_31d[21];
                        v356 = v355->f0x30_8;
                        v357 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v356 << 3));
                        v358 = (uint32_t)(((uint64_t)v355 - v357->f0x0_64) / v357->f0x8_32) & 0x1ffff;
                        v359 = v353 * 176 + ((uint64_t)v351 + v352 * 2832);
                        *(uint32_u *)(v359 + 32) = (((uint32_t)v356 & 0x1f) << 17) | v358 | ((*(uint32_u *)(v357->f0x28_64 + ((uint64_t)v358 << 2)) << 5) & 0xffc00000);
                        *(uint128_t *)(v359 + 48) = v349;
                        *(float_u *)(v359 + 128) = v125;
                        *(float_u *)(v359 + 132) = v125;
                        *(uint32_u *)(v359 + 136) = 0x3d75c28f;
                        *(float_u *)(v359 + 140) = v217;
                        *(uint16_u *)(v359 + 145) = 1;
                        *(uint32_u *)(v359 + 149) = 256;
                        *(uint8_t *)(v359 + 147) = 1;
                    }
                }
                *(uint32_u *)local_2d8 = v331;
                v360 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                if (*(uint64_u *)&local_258[32] == 0) {
                    v141 = *(ptr_u *)local_298;
                } else if ((uint8_t)v360 == 0) {
                    v141 = *(ptr_u *)local_298;
                } else {
                    if (*(uint8_t *)&local_31d[37] == 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) {
                            v141 = *(ptr_u *)local_298;
                            goto continue_b260;
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(*(uint64_u *)&local_258[32] + 8),   &v361);
                    if (v223 == 0) {
                        v361 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v361)), 0, 32);
                    }
                    sub_1408b6a90(v76, local_2d8, &local_214);
                    v362 = *(uint32_u *)&local_2d8[12];
                    v363 = *(ptr_u *)local_2d8;
                    v364 = v362 & 0xf;
                    v365 = v362 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v366 = (v364 << 5) + (v365 * 528 + (uint64_t)v363);
                        *(uint32_u *)(v366 + 16) = v331;
                        *(uint32_u *)(v366 + 20) = 0x40a00000;
                        *(uint64_u *)(v366 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v366 + 32) = 0x40e00000;
                        *(uint16_u *)(v366 + 36) = 0;
                        *(uint32_u *)(v366 + 40) = 0;
                        *(uint16_u *)(v366 + 44) = 0;
                    }
                    v367 = (v364 << 5) + ((uint64_t)v363 + v365 * 528);
                    v368 = (*(uint8_t *)local_328 ^ 1) & (1.0f > as_f32((uint32_t)(v361 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v369 = *(ptr_u *)&local_31d[21];
                    *(uint8_t *)(v367 + 44) = v368;
                    v370 = sub_144e238f0(v369->f0x9c_32);
                    v371 = v238 & v368;
                    if ((uint8_t)v370 == 0) {
                        v372 = v371 & *(uint8_t *)&local_31d[11];
                        *(uint8_t *)(v367 + 45) = *(uint8_t *)&local_31d[12];
                        v373 = *(uint64_u *)&local_31d[29];
                        *(uint16_u *)(v367 + 36) = 0;
                        *(uint32_u *)(v367 + 40) = v373;
                        if (v372 != 1) {
                            v76 = (struct s_143989fa0_43 *)a5;
                            v141 = *(ptr_u *)local_298;
                            goto continue_b260;
                        }
                    } else {
                        v374 = *(uint64_u *)&local_31d[29];
                        *(uint8_t *)(v367 + 45) = 0;
                        *(uint16_u *)(v367 + 36) = 0;
                        *(uint32_u *)(v367 + 40) = v374;
                        if (v371 == 0) {
                            v76 = (struct s_143989fa0_43 *)a5;
                            v141 = *(ptr_u *)local_298;
                            goto continue_b260;
                        }
                    }
                    v76 = (struct s_143989fa0_43 *)a5;
                    v141 = *(ptr_u *)local_298;
                    if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                        *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                    }
                    v375 = *(uint128_t *)local_258;
                    v376 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v375, v375, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                    v377 = *(uint32_u *)&local_2d8[12];
                    v378 = *(ptr_u *)local_2d8;
                    v379 = v377 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v380 = v377 & 0xf;
                    } else {
                        v380 = v377 & 0xf;
                        v381 = v380 * 176 + (v379 * 2832 + (uint64_t)v378);
                        *(uint32_u *)(v381 + 16) = v227;
                        *(uint64_u *)(v381 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v381 + 48) = 0;
                        *(uint64_u *)(v381 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v381 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v381 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v381 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v381 + 96) = 0;
                        *(uint64_u *)(v381 + 112) = 0;
                        *(uint64_u *)((void *)(v381 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v381 + 128) = 0;
                        *(uint64_u *)(v381 + 142) = 0;
                        *(uint32_u *)(v381 + 150) = 1;
                    }
                    v382 = *(ptr_u *)&local_31d[21];
                    v383 = v382->f0x30_8;
                    v384 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v383 << 3));
                    v385 = (uint32_t)(((uint64_t)v382 - v384->f0x0_64) / v384->f0x8_32) & 0x1ffff;
                    v386 = v380 * 176 + ((uint64_t)v378 + v379 * 2832);
                    *(uint32_u *)(v386 + 32) = (((uint32_t)v383 & 0x1f) << 17) | v385 | ((*(uint32_u *)(v384->f0x28_64 + ((uint64_t)v385 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v386 + 48) = v_fmuladd32x4(v_shuffle64x2(v376, v376, 1, 3), 0x4200000042000000, v375);
                    *(float_u *)(v386 + 128) = v125;
                    *(float_u *)(v386 + 132) = v125;
                    *(uint32_u *)(v386 + 136) = 0x3d75c28f;
                    *(float_u *)(v386 + 140) = v217;
                    *(uint16_u *)(v386 + 145) = 1;
                    *(uint32_u *)(v386 + 149) = 256;
                    *(uint8_t *)(v386 + 147) = 1;
                }
            continue_b260:
                if (v223 == 4) break;
                v223 = v223 + 1;
            }
            sub_144e2aa90(local_180);
            sub_140323580(*(uint64_u *)&local_1a8[16]);
            break;
        }
        v387 = v130;
        v388 = atomic_cas32((uint64_t)v131, v130, v130 + 256);
        v389 = v130 == v388;
        if (v130 != v388) {
            v130 = v389 ? v387 : (uint64_t)v388;
            continue;
        }
        v390 = ((uint32_t)v129->f0x98_64 >> 7) & 0xffffff;
        v391 = v129->f0x98_64;
        v392 = v390;
        while (v392 != 0) {
            if (__builtin_expect(!!(v391 < 4294967296), 0)) {
                pause();
                v391 = v129->f0x98_64;
            } else {
                v393 = atomic_cas64((uint64_t)&v129->f0x98_64, (uint64_t)v391, (uint64_t)(v391 + -4294967296));
                v394 = v391 == v393;
                v395 = v394 ? v391 : v393;
                if (v391 == v395) {
                    v130 = v387;
                    goto continue_b129;
                }
                v391 = v395;
            }
            v392 = v392 - 1;
        }
        v396 = v129->f0x98_64;
        do {
            *(uint64_u *)local_2d8 = v396;
            for (; v396 <= 4294967295; v396 = *(uint64_u *)local_2d8) {
                v397 = sub_140006180((void *)v129 + 152, 1, local_2d8);
                v131 = *(ptr_u *)&local_1a8[16];
                if ((uint8_t)v397 != 0) {
                    v130 = v387;
                    goto continue_b129;
                }
            }
            v398 = atomic_cas64((uint64_t)&v129->f0x98_64, (uint64_t)v396, (uint64_t)(v396 + -4294967296));
            v399 = v396 == v398;
            v396 = v399 ? v396 : v398;
        } while (*(uint64_u *)local_2d8 != (uint64_t)v396);
        v130 = v387;
    }
    return;
}

void sub_14398c620(uint32_t a1, struct s_14398c620_1 *a2, struct s_14398c620_2 *a3)
{
    struct s_14398c620_33 *v1;
    uint128_t v2, v3, v4, v5, v12, v18, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v48;
    int32_t v6, v7, v15, v22, v29, v40, v49, v51, v52;
    uint64_t v8, v10, v19, v24, v25, v26, v30, v41, v42, v44, v50, v53, v55;
    void *v9, *v17, *v21, *v23, *v43, *v54;
    struct s_14398c620_34 *v11;
    float v13, v14;
    struct s_14398c620_35 *v16;
    struct s_14398c620_37 *v20;
    uint8_t v27, v45;
    struct s_14398c620_38 *v28;
    struct s_14398c620_39 *v47;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (struct s_14398c620_33 *)sub_144e58940(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = *(uint128_t *)((void *)v1 + 64);
    v3 = *(uint128_t *)((void *)v1 + 80);
    v4 = *(uint128_t *)((void *)v1 + 96);
    v5 = *(uint128_t *)((void *)v1 + 112);
    *(uint32_u *)local_128 = 0x6c311e31;
    if ((uint8_t)sub_14398ce40(a2->f0x0_32, a2->f0x10_64, local_128, &local_128[4]) != 0) {
        sub_1408b6a90(a3, local_128, &g_1465e401c);
        v6 = *(uint32_u *)&local_128[12];
        v8 = v6 >> 4;
        v7 = v6 & 0xf;
        if (__builtin_expect(!!(*(uint8_t *)&local_128[16] == 0), 0)) {
            v9 = *(ptr_u *)local_128;
        } else {
            v9 = *(ptr_u *)local_128;
            v10 = (v7 << 5) + (v8 * 528 + (uint64_t)v9);
            *(uint64_u *)(v10 + 16) = 0x40a000006c311e31;
            *(uint64_u *)(v10 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v10 + 32) = 0x40e00000;
            *(uint16_u *)(v10 + 36) = 0;
            *(uint32_u *)(v10 + 40) = 0;
            *(uint16_u *)(v10 + 44) = 0;
        }
        *(uint16_u *)(v9 + v8 * 528 + (v7 << 5) + 44) = 1;
        if (a3->f0xd60_8 == 1) {
            v11 = (struct s_14398c620_34 *)v1->f0x20_64;
            *(ptr_u *)&local_128[24] = a3;
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v12 = 0;
                v13 = 1.0f;
            } else {
                v14 = v11->f0x38_f32;
                v12 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
                v13 = v11->f0x48_f32 - v14;
            }
            v15 = v1->f0x9c_32;
            *(uint128_t *)&local_108[16] = v12;
            v16 = (struct s_14398c620_35 *)sub_14515d910(v15);
            if (v16 != NULL) {
                if (v16->f0x94_32 != 0) {
                    if (__builtin_expect(!!(*(int32_u *)&g_149099990 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_149099990);
                        if (*(uint32_u *)&g_149099990 == -1) {
                            *(uint64_u *)g_149099980 = 0x9e58b05690421429;
                            *(uint64_u *)(g_149099980 + 8) = 0xba8368abae25cff0;
                            sub_1455db934(&g_149099990);
                        }
                    }
                    v17 = (void *)(*(uint64_u *)&local_128[24] + 560);
                    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v19 = 0;
                    do {
                        v20 = (struct s_14398c620_37 *)sub_1452eb880(v16, *(uint32_u *)(g_146543898 + v19));
                        if (v20 == NULL) goto continue_b18;
                        v21 = (void *)g_149099980 + v19;
                        sub_14398ced0(v17, local_128, v21);
                        v22 = *(uint32_u *)&local_128[12];
                        v23 = *(ptr_u *)local_128;
                        v25 = v22 >> 4;
                        v24 = v22 & 0xf;
                        if (*(uint8_t *)&local_128[16] == 1) {
                            v26 = v24 * 176 + (v25 * 2832 + (uint64_t)v23);
                            *(uint32_u *)(v26 + 16) = *(uint32_u *)v21;
                            *(uint64_u *)(v26 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v26 + 48) = 0;
                            *(uint64_u *)(v26 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v26 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v26 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v26 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v26 + 96) = 0;
                            *(uint64_u *)(v26 + 112) = 0;
                            *(uint64_u *)((void *)(v26 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v26 + 128) = 0;
                            *(uint64_u *)(v26 + 142) = 0;
                            *(uint32_u *)(v26 + 150) = 1;
                        }
                        v27 = v1->f0x30_8;
                        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                        v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        v30 = v24 * 176 + ((uint64_t)v23 + v25 * 2832);
                        *(uint32_u *)(v30 + 32) = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                        sub_144dc2420(v20->f0x1160_64, (uint16_t)v20->f0x11a0_32, local_108);
                        v31 = *(uint32_u *)local_108;
                        v32 = *(uint32_u *)&local_108[4];
                        v33 = *(uint32_u *)&local_108[8];
                        v34 = v_fmuladd32x4(v4, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v5)));
                        v35 = v_shuffle32x4(v34, v5, 0, 1, 2, 7);
                        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v35));
                        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                        v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v5), 0, 1, 2, 7);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(v30 + 48) = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
                        *(float_u *)(v30 + 128) = v13;
                        *(uint32_u *)(v30 + 132) = 0xbf800000;
                        *(float_u *)(v30 + 136) = 0.5f * v20->f0x1298_f32;
                        *(uint32_u *)(v30 + 140) = 0;
                        *(uint16_u *)(v30 + 145) = 256;
                        *(uint8_t *)(v30 + 147) = 1;
                    continue_b18:
                        v19 = v19 + 4;
                    } while (v19 != 16);
                }
            }
            a3 = *(ptr_u *)&local_128[24];
            sub_14398ced0((void *)a3 + 560, local_128, &g_1465e401c);
            v40 = *(uint32_u *)&local_128[12];
            if (*(uint8_t *)&local_128[16] == 0) {
                v41 = v40 & 0xf;
                v43 = *(ptr_u *)local_128;
                v42 = v40 >> 4;
            } else {
                v41 = v40 & 0xf;
                v43 = *(ptr_u *)local_128;
                v42 = v40 >> 4;
                v44 = v41 * 176 + (v42 * 2832 + (uint64_t)v43);
                *(uint32_u *)(v44 + 16) = 0x6c311e31;
                *(uint64_u *)(v44 + 32) = 0x1ffff0001ffff;
                *(uint128_t *)(v44 + 48) = 0;
                *(uint64_u *)(v44 + 64) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v44 + 64) + 8) = 0x7fc000007fc00000;
                *(uint64_u *)(v44 + 80) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v44 + 80) + 8) = 0x7fc000007fc00000;
                *(uint128_t *)(v44 + 96) = 0;
                *(uint64_u *)(v44 + 112) = 0;
                *(uint64_u *)((void *)(v44 + 112) + 8) = 0x3f800000;
                *(uint128_t *)(v44 + 128) = 0;
                *(uint64_u *)(v44 + 142) = 0;
                *(uint32_u *)(v44 + 150) = 1;
            }
            v45 = v1->f0x30_8;
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3));
            v48 = *(uint32_u *)&local_108[16];
            v49 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
            v50 = v41 * 176 + (v42 * 2832 + (uint64_t)v43);
            *(uint32_u *)(v50 + 32) = (((uint32_t)v45 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            *(uint128_t *)(v50 + 48) = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v5));
            *(float_u *)(v50 + 128) = v13;
            *(uint64_u *)(v50 + 132) = 0x3c23d70abf800000;
            *(uint32_u *)(v50 + 140) = 0;
            *(uint16_u *)(v50 + 145) = 256;
            *(uint8_t *)(v50 + 147) = 1;
        }
    }
    *(uint32_u *)local_128 = 0xbe53a67b;
    if ((uint8_t)sub_14398ce40(a2->f0x0_32, a2->f0x10_64, local_128, &local_128[4]) == 0) {
        return;
    }
    sub_1408b6a90(a3, local_128, &g_1465e4020);
    v51 = *(uint32_u *)&local_128[12];
    v53 = v51 >> 4;
    v52 = v51 & 0xf;
    if (*(uint8_t *)&local_128[16] == 0) {
        v54 = *(ptr_u *)local_128;
    } else {
        v54 = *(ptr_u *)local_128;
        v55 = (v52 << 5) + (v53 * 528 + (uint64_t)v54);
        *(uint64_u *)(v55 + 16) = 0x40a00000be53a67b;
        *(uint64_u *)(v55 + 24) = 0x3f8000003dcccccd;
        *(uint32_u *)(v55 + 32) = 0x40e00000;
        *(uint16_u *)(v55 + 36) = 0;
        *(uint32_u *)(v55 + 40) = 0;
        *(uint16_u *)(v55 + 44) = 0;
    }
    *(uint16_u *)(v54 + v53 * 528 + (v52 << 5) + 44) = 1;
    return;
}

void sub_14398cd50(uint32_t a1, void *a2, struct s_1408b6a90_0 *a3)
{
    void *v1, *v5;
    int32_t v2, v3;
    uint64_t v4, v6;
    uint8_t local_28[17];

    v1 = *(ptr_u *)&g_14ab7ef10;
    if (*(uint8_t *)(v1 + 598) == 0 && *(uint8_t *)(v1 + 599) == 0) {
        return;
    }
    *(uint32_u *)local_28 = 0x47d66b21;
    if ((uint8_t)sub_14398ce40(a1, a2, local_28, &local_28[4]) == 0) {
        return;
    }
    sub_1408b6a90(a3, local_28, &g_1465e4038);
    v2 = *(uint32_u *)&local_28[12];
    v4 = v2 >> 4;
    v3 = v2 & 0xf;
    if (*(uint8_t *)&local_28[16] == 0) {
        v5 = *(ptr_u *)local_28;
    } else {
        v5 = *(ptr_u *)local_28;
        v6 = (v3 << 5) + (v4 * 528 + (uint64_t)v5);
        *(uint64_u *)(v6 + 16) = 0x40a0000047d66b21;
        *(uint64_u *)(v6 + 24) = 0x3f8000003dcccccd;
        *(uint32_u *)(v6 + 32) = 0x40e00000;
        *(uint16_u *)(v6 + 36) = 0;
        *(uint32_u *)(v6 + 40) = 0;
        *(uint16_u *)(v6 + 44) = 0;
    }
    *(uint16_u *)(v5 + v4 * 528 + (v3 << 5) + 44) = 1;
    return;
}

int8_t sub_14398ce40(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12;
    uint128_t v3, v7;
    void *v6;

    if (a3 == a4) {
        return 0;
    }
    v1 = a1 - 1;
    if (a1 == 0) {
        return 0;
    }
    do {
        v2 = *(uint32_u *)a3;
        v3 = (uint8_t)v2 & 0x7f;
        v4 = v2 >> 7;
        for (;;) {
            v5 = v4 & v1;
            v6 = a2 + (uint64_t)v5 * 80;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != v2) goto continue_14398ce93;
                    v11 = v5 << 4;
                    if ((v10 | v11) == -1) goto break_14398ceb6;
                    return 1;
                continue_14398ce93:
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    break_14398ceb6:
        a3 = a3 + 4;
    } while (a3 != a4);
    return 0;
}

void sub_14398ced0(struct s_14398ced0_0 *a1, struct s_14398ced0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v13, *v26, *v39, *v44, *v45, *v47, *v48, *v49, *v53;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v40, v50, v51, v55;
    uint8_t v8;
    uint128_t v11, v54;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v46, v52, v56;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 2832;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 176) != v7) goto continue_14398cf7f;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 2832 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b31;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b31:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14398cf7f:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 != v2 * 1392 / 100), 1)) {
                v24 = ctz32(v22);
                *(uint8_t *)(v10 + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x10_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 2832 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (v36 < 31) {
            v39 = v1;
            v40 = 1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 2832);
            v40 = (uint32_t)(v37 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v39;
        a1->f0x0_32 = v40;
        v41 = v38 * 2832;
        v42 = (uint64_t)v5 * 2832 + (uint64_t)v3;
        v43 = 0;
        do {
            *(uint64_u *)(v39 + v43) = 0x8080808080808080;
            *(uint64_u *)(v39 + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 2832;
        } while (v41 != v43);
        if (v5 != 0) {
            v44 = v3;
            do {
                v45 = v44 + 16;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b21;
                    v48 = (void *)a1->f0x10_64;
                    v49 = v45 + v46 * 176;
                    v50 = *(uint32_u *)v49;
                    v51 = a1->f0x0_32 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = v48 + v52 * 2832;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    memcpy(v53 + v56 * 176 + 16, v49, 176);
                    *(uint8_t *)v47 = 128;
                continue_b21:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 2832;
            } while ((uint64_t)v44 != v42);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

uint64_t sub_14398d200(struct s_14398d200_0 *a1)
{
    void *v1, *v5, *v8, *v20;
    uint32_t v2, v10, v13, v19, v88;
    uint64_t v3, v4, v6, v7, v14, v89;
    struct s_14398d200_32 *v9;
    uint8_t v11, v15;
    struct s_14398d200_33 *v12;
    struct s_14398d200_34 *v16;
    struct s_14398d200_35 *v17;
    struct s_14398d200_36 *v18;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint8_t local_f8[48];
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 != 0) {
        return (uint64_t)v1;
    }
    sub_14398ced0(a1->f0x8_64 + 560, local_f8, &g_14665d470);
    v2 = *(uint32_u *)&local_f8[12];
    if (*(uint8_t *)&local_f8[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_f8;
    } else {
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_f8;
        v3 = v2 >> 4;
        v6 = v4 * 176 + (v3 * 2832 + (uint64_t)v5);
        *(uint32_u *)(v6 + 16) = 0xecdd5687;
        *(uint64_u *)(v6 + 32) = 0x1ffff0001ffff;
        *(uint128_t *)(v6 + 48) = 0;
        *(uint64_u *)(v6 + 64) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)(v6 + 64) + 8) = 0x7fc000007fc00000;
        *(uint64_u *)(v6 + 80) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)(v6 + 80) + 8) = 0x7fc000007fc00000;
        *(uint128_t *)(v6 + 96) = 0;
        *(uint64_u *)(v6 + 112) = 0;
        *(uint64_u *)((void *)(v6 + 112) + 8) = 0x3f800000;
        *(uint128_t *)(v6 + 128) = 0;
        *(uint64_u *)(v6 + 142) = 0;
        *(uint32_u *)(v6 + 150) = 1;
    }
    v7 = v4 * 176 + (v3 * 2832 + (uint64_t)v5);
    v8 = (void *)(v7 + 32);
    v9 = (struct s_14398d200_32 *)a1->f0x10_64;
    if (v9 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v9->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)v8 = v10;
    if (*(uint8_t *)a1->f0x18_64 == 1) {
        v14 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x10_64);
        if (v14 != 0) {
            v15 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v15 != 255) {
                v16 = *(ptr_u *)(v14 + ((uint64_t)v15 << 3) + 16);
                if (v16 != NULL) {
                    v17 = (struct s_14398d200_35 *)sub_14030c4a0(v16->f0x20_64, 0xecdd5687);
                    if (v17 != NULL) {
                        sub_144e3ba40(v17->f0x8_64, &local_c0);
                        v18 = (struct s_14398d200_36 *)sub_1400e0260(local_c0);
                        v19 = v18->f0x40_32;
                        local_b8 = *(uint128_t *)((void *)v18 + 16);
                        sub_140658fc0(&local_b8, v19, local_f8);
                        v20 = (void *)a1->f0x20_64;
                        v21 = *(uint128_t *)local_f8;
                        v22 = *(uint128_t *)(v20 + 32);
                        v23 = *(uint128_t *)(v20 + 16);
                        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                        v26 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v22), u128(0x3f800000, 0x0));
                        v31 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                        v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                        v33 = v_fmuladd32x4(v_fneg32x4(v32), v25, v_fmul32x4(v24, v31));
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v37 = rsqrtps(v36);
                            v38 = v_fmul32x4(v_fmul32x4(v37, v37), v36);
                            v39 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v38, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
                        } else {
                            v40 = v_fmuladd32x4(u128(0x3f800000, 0x0), v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v31));
                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v44 = rsqrtps(v43);
                                v45 = v_fmul32x4(v_fmul32x4(v44, v44), v43);
                                v39 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v45, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
                            } else {
                                v46 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v25, v_fmul32x4(v24, 0x3f800000));
                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                v50 = rsqrtps(v49);
                                v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v49), v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0x3f800000);
                            }
                        }
                        v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7)), v31, v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v32));
                        v52 = v_shuffle32x4(v30, v_shuffle32x4(v39, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                        v53 = v_shuffle32x4(v_shuffle32x4(v39, v51, 4, 5, 2, 3), v30, 0, 5, 2, 3);
                        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
                        v56 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
                        v57 = v_fadd32x4(v56, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
                        v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v56), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v59 = rsqrtps(v58);
                        v60 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
                        v61 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
                        v62 = v_shuffle32x4(v_shuffle32x4(v51, v30, 4, 5, 2, 3), v39, 2, 0, 5, 4);
                        v63 = (uint32_t)v39;
                        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                        v65 = v_fadd32x4(v62, v55);
                        v66 = v_fsub32x4(v62, v55);
                        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v68 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
                        v69 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
                        v70 = (uint32_t)v67;
                        v71 = (uint32_t)v_fcmp_olt32x4(0, v57);
                        v72 = v_select32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v66, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v61) & v_fcmp_olt32x4(v64, v61), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v64, v60), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
                        v73 = *(uint128_t *)(v20 + 48);
                        *(uint128_t *)&local_f8[32] = v73;
                        v74 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v21), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v23, v_shuffle32x4(v22, v23, 3, 0, 7, 4), 3, 3, 4, 6)));
                        v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                        v76 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
                        v77 = v_fmuladd32x4(v76, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v75, v_shuffle32x4(v74, v74, 2, 0, 5, 7)));
                        v78 = v_fadd32x4(v77, v77);
                        v79 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_fadd32x4(v73, v74)), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75))), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
                        v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v81 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v79));
                        v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                        v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v79), 0, 1, 2, 7);
                        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(v7 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v83);
                        *(uint8_t *)(v7 + 148) = 1;
                        goto L_14398d5bd;
                    }
                }
            }
        }
    }
    v85 = *(uint128_t *)(a1->f0x20_64 + 48);
    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
    *(uint128_t *)(v7 + 48) = v87;
    *(float_u *)(v7 + 56) = as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2)) - *(float_u *)(*(uint64_u *)a1->f0x28_64 + 40);
L_14398d5bd:
    v88 = *(uint32_u *)a1->f0x30_64;
    *(uint32_u *)(v7 + 128) = v88;
    *(uint32_u *)(v7 + 132) = v88;
    v89 = a1->f0x38_64;
    *(uint32_u *)(v7 + 136) = *(uint32_u *)v89;
    *(uint8_t *)(v7 + 146) = 1;
    *(uint8_t *)(v7 + 145) = *(uint8_t *)a1->f0x40_64;
    *(uint8_t *)(v7 + 147) = 1;
    return (v89 & 0xffffffffffffff00) | 1;
}

int8_t sub_14398d8b0(struct s_14398d8b0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v2;
    int16_t v3;
    uint32_t local_6c;
    uint8_t local_68[64];

    if ((uint8_t)sub_14006feb0(a1->f0x8_64, a2, &local_6c) != 0) {
        v1 = local_6c;
        if (a5 == 0) {
            v2 = v1;
        } else {
            v3 = *(uint16_u *)(sub_141055e40(a1->f0x0_64, a1->f0x8_64, v1) + 70);
            if (v3 == -1) {
                return 0;
            }
            v2 = v3;
        }
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint128_t *)&local_68[48] = 0;
        sub_140fda540(a1, v2, local_68);
        *(uint128_t *)a3 = *(uint128_t *)&local_68[48];
        *(uint128_t *)a4 = *(uint128_t *)&local_68[16];
        return 1;
    }
    return 0;
}

int32_t sub_14398d950(struct s_14398d950_0 *a1, struct s_14398d950_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t rsi;
    uint128_t xmm3;
    float v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v6, v11;
    int32_t v5, v8;
    v256_t v7, v12;
    void *v9;
    int16_t v10;
    uint128_t v13, v14;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = as_f32(a5);
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        if ((uint8_t)sub_14006feb0(a1->f0x8_64, a3, &local_7c) == 0) {
            v3 = 0;
        } else {
            v4 = sub_1400746e0(a2, a3, &local_80);
            v3 = v4;
            if ((uint8_t)v4 == 0) {
                return v3;
            }
            sub_144e3c9c0(a1, &local_78, local_7c, xmm3);
            v5 = local_80;
            if (v5 == -1) {
                v6 = a2->f0x0_64 + (uint64_t)a2->f0x1d8_32 * 48;
                v7 = *(v256_u *)v6;
                *(v256_u *)&local_68[16] = *(v256_u *)(v6 + 16);
                *(v256_u *)local_68 = v7;
            } else {
                v8 = a2->f0x1d8_32;
                v9 = (void *)a2->f0x0_64;
                v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)v5 << 1) + 48);
                if (v10 == -1) {
                    sub_144da5ae0(a2, local_68, (uint32_t)v5);
                } else {
                    v11 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
                    v12 = *(v256_u *)(v11 + 48);
                    *(v256_u *)&local_68[16] = *(v256_u *)(v11 + 64);
                    *(v256_u *)local_68 = v12;
                }
            }
            v13 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v14 = rcpps(v13);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fsub32x4(*(uint128_t *)&local_68[16], local_78));
        }
    } else {
        *(uint128_t *)a4 = 0;
        v3 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v3;
}
