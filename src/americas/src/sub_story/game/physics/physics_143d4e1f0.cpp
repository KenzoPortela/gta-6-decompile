#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d4e1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_140c17450.h"
#include "americas/src/sub_story/game/peds/peds_140c7c260.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/scene/scene_141085d70.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/physics/physics_141a22df0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/network/network_1420937b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/physics/physics_143d50660.h"
#include "americas/src/sub_story/game/physics/physics_143d50aa0.h"
#include "americas/src/sub_story/game/audio/audio_143d50ab0.h"
#include "americas/src/sub_story/game/audio/audio_143d50b30.h"
#include "americas/src/sub_story/game/audio/audio_143d50dd0.h"
#include "americas/src/sub_story/game/physics/physics_143d50df0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/script/script_1454a85d0.h"
#include "americas/src/sub_story/game/network/network_1455c1940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143d4e1f0(struct s_143d4e1f0_0 *a1)
{
    void *r13;
    uint64_t rbx;
    void *v1, *v40, *v73, *v113, *v152, *v174, *v183, *v210, *v212, *v214, *v215, *v221, *v237, *v242,
        *v315, *v343, *v349, *v427, *v432, *v461, *v464;
    uint64_t v2, v4, v5, v7, v10, v12, v14, v16, v22, v23, v24, v25, v27, v28, v29, v30, v36, v39, v42,
        v56, v57, v58, v62, v63, v64, v67, v75, v80, v92, v99, v100, v101, v102, v103, v117, v119, v120,
        v121, v127, v129, v135, v136, v137, v139, v140, v141, v147, v150, v151, v154, v168, v175, v177,
        v179, v182, v184, v187, v188, v194, v195, v196, v201, v205, v211, v213, v226, v227, v228, v229,
        v239, v243, v246, v257, v263, v266, v267, v268, v269, v270, v271, v276, v288, v290, v296, v297,
        v298, v299, v301, v302, v303, v304, v310, v313, v314, v319, v331, v333, v336, v340, v351, v354,
        v355, v356, v381, v387, v399, v416, v417, v418, v419, v429, v433, v436, v447, v452, v455, v456,
        v457, v458, v459, v463, v466, v468;
    uint8_t v3, v6, v9, v20, v61, v85, v86, v93, v94, v110, v122, v133, v225, v251, v252, v258, v259,
        v283, v294, v363, v366, v415, v441, v442, v448, v449, v462;
    uint32_t v8, v17, v32, v33, v41, v43, v45, v47, v48, v65, v66, v68, v69, v71, v72, v78, v87, v88,
        v89, v105, v106, v107, v108, v124, v130, v143, v144, v153, v155, v157, v159, v161, v172, v173,
        v186, v193, v199, v203, v204, v206, v207, v209, v220, v224, v230, v231, v232, v233, v235, v236,
        v244, v253, v254, v260, v273, v281, v282, v286, v291, v306, v307, v316, v317, v320, v322, v324,
        v332, v347, v353, v359, v367, v374, v380, v383, v385, v420, v421, v422, v423, v425, v426, v434,
        v443, v444;
    struct s_143d4e1f0_38 *v11;
    uint16_t v13, v15, v18, v21, v34, v37, v90, v95, v97, v98, v116, v118, v126, v128, v131, v134, v145,
        v148, v171, v222, v255, v261, v264, v265, v287, v289, v292, v295, v308, v311, v345, v358, v384,
        v392, v393, v445, v450, v453, v454, v465;
    bool v19, v26, v31, v35, v38, v44, v46, v51, v55, v70, v77, v79, v81, v84, v91, v96, v104, v125, v132,
        v138, v142, v146, v149, v156, v158, v163, v167, v180, v234, v241, v245, v247, v250, v256, v262,
        v272, v293, v300, v305, v309, v312, v318, v321, v326, v330, v424, v431, v435, v437, v440, v446,
        v451, v460;
    int64_t v49, v50, v52, v53, v54, v74, v76, v82, v83, v160, v162, v164, v165, v166, v238, v240, v248,
        v249, v323, v325, v327, v328, v329, v428, v430, v438, v439;
    struct s_143d4e1f0_39 *v59;
    struct s_143d4e1f0_40 *v60;
    struct s_143d4e1f0_43 *v109;
    struct s_143d4e1f0_44 *v111;
    struct s_143d4e1f0_45 *v112;
    struct s_143d4e1f0_46 *v114;
    struct s_143d4e1f0_34 *v115, *v467;
    struct s_143d4e1f0_48 *v123;
    struct s_143d4e1f0_49 *v169;
    struct s_143d4e1f0_50 *v170;
    int16_t v176, v189, v342;
    struct s_143d4e1f0_52 *v178, *v181;
    struct s_143d4e1f0_54 *v185;
    struct s_143d4e1f0_55 *v190;
    struct s_143d4e1f0_56 *v191;
    struct s_144da5a50_0 *v192;
    struct s_143d4e1f0_57 *v197;
    struct s_143d4e1f0_58 *v198, *v200;
    struct s_143d4e1f0_59 *v202;
    struct s_143d4e1f0_61 *v208;
    v256_t v216, v217, v218;
    struct s_143d4e1f0_63 *v219;
    uint128_t v223, v279, v335, v337, v338, v361, v388, v391, v394, v395, v396, v397, v398, v400, v401,
        v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413;
    struct s_143d4e1f0_67 *v274;
    int32_t v275;
    struct s_143d4e1f0_68 *v277;
    struct s_144e1ecf0_0 *v278;
    struct s_141085d70_1 *v280;
    struct s_143d4e1f0_70 *v284;
    struct s_143d4e1f0_71 *v285;
    struct s_143d4e1f0_72 *v334;
    struct s_1437fd950_0 *v339;
    struct s_143d4e1f0_73 *v341;
    struct s_144ec04e0_0 *v344;
    struct s_143d4e1f0_77 *v346;
    struct s_143d4e1f0_78 *v348;
    struct s_143d4e1f0_79 *v350;
    struct s_144da5a50_0 *v352;
    struct s_143d4e1f0_75 *v357;
    float v360, v362, v364, v365, v369, v370, v371, v372, v373, v375, v376, v377, v378, v379;
    struct s_140d36db0_0 *v368;
    struct s_1420937b0_0 *v382;
    struct s_143d4e1f0_81 *v386;
    struct s_143d4e1f0_82 *v389;
    struct s_143d4e1f0_84 *v390;
    struct s_143d4e1f0_85 *v414;
    uint8_t local_275;
    uint32_t local_274;
    uint8_t local_270[32];
    uint64_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[32];
    uint8_t local_218[88];
    uint8_t local_1c0[16];
    uint32_t local_1b0;
    uint8_t local_1ac[12];
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_128[32];
    uint8_t local_108[32];

    sub_144daa2b0(&local_1a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = VCALL(a1, 21)(a1);
    v5 = *(uint32_u *)&g_146e08b2c;
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + (v5 << 3)) + 8);
    v7 = (v5 & 0xffffffffffffff00) | v6;
    if (*(uint8_t *)(a1->f0x38_64 + 342) != 1) {
        v8 = 0;
    } else {
        *(uint64_u *)&local_1ac[4] = v4;
        local_250 = 0;
        *(uint64_u *)local_248 = 0;
        if (v6 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
            v7 = __clobbered_rdx;
        }
        v9 = *(uint8_t *)v2;
        v10 = (rbx & 0xffffffffffffff00) | v9;
        v11 = (struct s_143d4e1f0_38 *)sub_144db7a10(a1->f0x9c_32);
        *(ptr_u *)&local_270[8] = a1;
        local_275 = v3;
        if (v11 == NULL || v9 == 0) {
            v12 = 0;
        } else {
            v13 = v11->f0x214_16;
            v14 = (uint64_t)v13 & 0xff;
            if (v14 != 255) {
                v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016);
                if ((v7 >> ((uint64_t)v13 & 0x3f)) & 1) {
                    v12 = 0;
                    goto L_b46;
                }
            }
            v15 = ((uint32_t)v13 & 0xffffff00) + v14 + 256;
            v16 = v13;
            v17 = v13;
            for (;;) {
                v18 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v16, v15);
                v19 = (uint16_t)v16 == v18;
                v16 = v19 ? v16 : (v16 & 0xffffffffffff0000) | v18;
                if (v19) break;
                v15 = (uint32_t)v16 + 256;
                v17 = v16;
            }
            *(uint64_u *)&local_218[80] = v2;
            if ((uint16_t)v17 > 255) {
                if ((uint8_t)v17 != 255) {
                    v20 = v17;
                } else {
                    do {
                        v21 = v11->f0x214_16;
                    } while ((uint8_t)v21 == 255);
                    v20 = v21;
                }
            } else {
                for (;;) {
                continue_143d4e3eb:
                    v22 = *(uint64_u *)&g_14a9b3da8;
                    v20 = v22 >> 32;
                    if ((uint16_t)(v22 >> 32) == 64) continue;
                    v23 = v22 >> 48;
                    v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                    v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                    v26 = v22 == v25;
                    if (!v26) {
                        v27 = v26 ? v22 : v25;
                        for (;;) {
                            v20 = v27 >> 32;
                            if ((uint16_t)(v27 >> 32) == 64) goto continue_143d4e3eb;
                            v28 = v27 >> 48;
                            v29 = (uint32_t)(v27 + 1) | ((v28 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v28 << 1)) << 48));
                            v30 = atomic_cas64((uint64_t)&g_14a9b3da8, v27, v29);
                            v31 = v27 == v30;
                            if (v27 != v30) {
                                v27 = v31 ? v27 : v30;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v20 <= 63) break;
                }
                v32 = v20;
                v33 = v17 | 0x100;
                v34 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v33, (uint16_t)(v32 | 0x100));
                v35 = (uint16_t)v33 == v34;
                if (!v35) {
                    v36 = v35 ? (uint64_t)v33 : ((uint64_t)v33 & 0xffffffffffff0000) | v34;
                    for (;;) {
                        v37 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v36, (uint16_t)(((uint32_t)v36 & 0xffffff00) | v32));
                        v38 = (uint16_t)v36 == v37;
                        if ((uint16_t)v36 != v37) {
                            v36 = v38 ? v36 : (v36 & 0xffffffffffff0000) | v37;
                        } else {
                            break;
                        }
                    }
                }
            }
            v39 = (uint64_t)v20 * 24;
            r13 = ((char *)((void *)g_14a9b3708)) + v39;
            v40 = ((char *)((void *)g_14a9b3710)) + v39;
            v41 = *(uint32_u *)r13;
            v7 = (uint64_t)g_14a9b3708;
            for (;;) {
            continue_b29:
                v42 = v41;
                if ((v41 & 0x1ff0000) == 0) {
                    v43 = atomic_cas32((uint64_t)r13, v41, v41 + 1);
                    v44 = v41 == v43;
                    if (v41 == v43) break;
                    v41 = v44 ? v42 : (uint64_t)v43;
                } else {
                    v45 = atomic_cas32((uint64_t)r13, v41, v41 + 256);
                    v46 = v41 == v45;
                    if (v41 != v45) {
                        v41 = v46 ? v42 : (uint64_t)v45;
                        continue;
                    }
                    v47 = ((uint32_t)*(uint64_u *)v40 >> 7) & 0xffffff;
                    if (v47 == 0) {
                        v48 = v47;
                    } else {
                        v49 = *(uint64_u *)v40;
                        v7 = v47;
                        for (;;) {
                            if (v49 < 4294967296) {
                                pause();
                                v49 = *(uint64_u *)v40;
                            } else {
                                v50 = atomic_cas64((uint64_t)v40, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                v51 = v49 == v50;
                                v52 = v51 ? v49 : v50;
                                if (v49 == v52) {
                                    v41 = v42;
                                    goto continue_b29;
                                }
                                v49 = v52;
                            }
                            v48 = (uint32_t)v7 - 1;
                            if ((uint32_t)v7 != 1) {
                                v7 = v48;
                            } else {
                                break;
                            }
                        }
                    }
                    v53 = *(uint64_u *)v40;
                    do {
                        *(uint64_u *)local_238 = v53;
                        for (; v53 <= 4294967295; v53 = *(uint64_u *)local_238, v48 = __clobbered_rdx) {
                            if ((uint8_t)sub_140006180(v40, 1, local_238) != 0) {
                                v7 = __clobbered_rdx;
                                v41 = v42;
                                goto continue_b29;
                            }
                        }
                        v54 = atomic_cas64((uint64_t)v40, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                        v55 = v53 == v54;
                        v53 = v55 ? v53 : v54;
                    } while (*(uint64_u *)local_238 != (uint64_t)v53);
                    v7 = v48;
                    v41 = v42;
                }
            }
            v2 = *(uint64_u *)&local_218[80];
            v3 = local_275;
            a1 = ((struct s_143d4e1f0_0 *)(*(ptr_u *)&local_270[8]));
            v56 = (uint32_t)v20 >> 6;
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v56 << 3) + 5016;
            *(uint64_u *)v57 = *(uint64_u *)v57 | ((uint64_t)1 << (v20 & 0x3f));
            v10 = 0xffffffff00000000;
            v12 = (v56 & 0xffffffffffffff00) | 1;
        }
    L_b46:
        v58 = ((uint64_t)r13 & 0xffffffffffffff00) | 1;
        if ((v11->f0x225_8 & 1) == 0) {
            v8 = 0;
        } else {
            v59 = (struct s_143d4e1f0_39 *)sub_144e98af0(v11->f0x8_64);
            local_250 = (uint64_t)v59;
            v60 = (struct s_143d4e1f0_40 *)sub_144e98ae0(((struct s_140007c20_0 *)(v59->f0x170_64)));
            *(ptr_u *)local_248 = v60;
            if (v60 == NULL) {
                v7 = __clobbered_rdx;
                v8 = 0;
            } else if (v11->f0x59c_32 != v60->f0xfc_32) {
                v58 = ((uint64_t)r13 & 0xffffffffffffff00) | v11->f0x599_8;
                v8 = (v10 & 0xffffffffffffff00) | 1;
                v7 = __clobbered_rdx;
            } else {
                v7 = __clobbered_rdx;
                v8 = 0;
            }
        }
        if ((uint8_t)v12 != 0) {
            *(uint8_t *)&local_270[4] = v58;
            *(uint32_u *)&local_218[44] = v8;
            v61 = v11->f0x214_16;
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v61 >> 6) << 3) + 5016;
            *(uint64_u *)v62 = *(uint64_u *)v62 & rol64(0xfffffffffffffffe, v61 & 0x3f);
            v12 = (uint8_t)v11->f0x214_16;
            v63 = v12 * 24;
            v64 = v63 + (uint64_t)g_14a9b3708;
            v65 = atomic_add32(v64, 0xffffffff);
            v66 = v65 - 1;
            if ((uint8_t)v66 == 0) {
                if ((v66 & 0xff0000) == 0) {
                    if ((v66 & 0xff00) == 0) {
                        v67 = v66;
                    } else {
                        v68 = *(uint32_u *)v64;
                        for (;;) {
                            v69 = atomic_cas32(v64, v68, v68 & 0xffff00ff);
                            v70 = v68 == v69;
                            v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                            if (v68 != v69) {
                                v68 = v71;
                            } else {
                                break;
                            }
                        }
                        v72 = (v71 >> 8) & 0xff;
                        if (v72 == 0) {
                            v67 = v72;
                        } else {
                            v73 = ((char *)((void *)g_14a9b3710)) + v63;
                            v74 = *(uint64_u *)v73;
                            v75 = (uint64_t)v72 << 32;
                            *(uint64_u *)local_238 = v74;
                            for (;;) {
                                if (v74 < 0) {
                                    if ((uint8_t)sub_1400062d0(v73, v72, local_238) != 0) {
                                        v67 = v72;
                                        v58 = (uint64_t)local_238;
                                        break;
                                    }
                                    v74 = *(uint64_u *)local_238;
                                } else {
                                    v76 = atomic_cas64((uint64_t)v73, (uint64_t)v74, v74 + v75);
                                    v77 = v74 == v76;
                                    v74 = v77 ? v74 : v76;
                                    if (*(uint64_u *)local_238 == (uint64_t)v74) {
                                        v67 = v72;
                                        v58 = (uint64_t)local_238;
                                        break;
                                    }
                                    *(uint64_u *)local_238 = v74;
                                }
                            }
                        }
                    }
                } else {
                    v58 = v63 + (uint64_t)g_14a9b3718;
                    v67 = v66;
                    for (;;) {
                        if (((uint32_t)v67 & 0xff0000) == 0) break;
                        v78 = atomic_cas32(v64, (uint32_t)v67, (uint32_t)(v67 - 0x10000));
                        v79 = (uint32_t)v67 == v78;
                        v80 = v79 ? (uint64_t)(uint32_t)v67 : (uint64_t)v78;
                        v81 = (uint32_t)v67 != v78;
                        if (v81) {
                            v67 = v80;
                        } else {
                            v82 = *(uint64_u *)v58;
                            for (;;) {
                                *(uint64_u *)local_238 = v82;
                                for (;;) {
                                    if (v82 > -1) {
                                        v83 = atomic_cas64(v58, (uint64_t)v82, (uint64_t)(v82 + 4294967296));
                                        v84 = v82 == v83;
                                        v82 = v84 ? v82 : v83;
                                        if (*(uint64_u *)local_238 == (uint64_t)v82) goto break_b79;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((void *)(v58)), 1, local_238) != 0) goto break_b79;
                                    v82 = *(uint64_u *)local_238;
                                }
                            }
                        }
                    break_b79:
                        if (!v81) break;
                    }
                }
            } else {
                v67 = v66;
            }
            v85 = v11->f0x215_8;
            v86 = v11->f0x214_8;
            v87 = (uint64_t)v85 - 1;
            v88 = ((uint32_t)v85 << 8) | v86;
            v89 = (uint32_t)(uint8_t)v87 << 8;
            v90 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v88, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v87 == 0) | v86) | v89));
            v91 = (uint16_t)v88 == v90;
            v92 = v91 ? (uint64_t)v88 : ((uint64_t)v88 & 0xffffffffffff0000) | v90;
            if (v91) {
                v93 = v87;
                v7 = v89;
            } else {
                for (;;) {
                    v94 = (uint8_t)(v92 >> 8) - 1;
                    v95 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v92, (uint16_t)(((uint8_t)(v92 >> 8) == 1 ? 255 : (uint32_t)v92 & 0xff) | ((uint32_t)v94 << 8)));
                    v96 = (uint16_t)v92 == v95;
                    if ((uint16_t)v92 != v95) {
                        v92 = v96 ? v92 : (v92 & 0xffffffffffff0000) | v95;
                    } else {
                        v93 = v94;
                        v7 = 255;
                        break;
                    }
                }
            }
            v3 = local_275;
            a1 = ((struct s_143d4e1f0_0 *)(*(ptr_u *)&local_270[8]));
            v8 = *(uint32_u *)&local_218[44];
            v58 = (v58 & 0xffffffffffffff00) | *(uint8_t *)&local_270[4];
            if (v93 == 0) {
                v7 = v12 << 32;
                v97 = *(uint16_u *)&g_14a9b3dac;
                v98 = *(uint16_u *)&g_14a9b3dae;
                v99 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v100 = v97;
                    *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v97;
                    v101 = (uint32_t)v99;
                    v102 = (v100 << 32) | ((uint64_t)v98 << 48) | v101;
                    v103 = atomic_cas64((uint64_t)&g_14a9b3da8, v102, (v100 << 48) | v7 | v101);
                    v104 = v102 == v103;
                    v99 = v104 ? v102 : v103;
                    v97 = v99 >> 32;
                    v98 = v99 >> 48;
                } while (v102 != v103);
            }
        }
        if ((uint8_t)v8 != 0) {
            v105 = a1->f0x9c_32;
            if ((uint8_t)sub_1451e64e0(v105) == 0) {
                v106 = 0;
            } else {
                v107 = *(uint32_u *)(((char *)(sub_144db7b80(v105))) + 608);
                if ((uint8_t)sub_1455c1940(v107) != 0) {
                    v106 = (v12 & 0xffffffffffffff00) | 1;
                } else {
                    v108 = *(uint32_u *)(((char *)(sub_144db7b80(v105))) + 616);
                    v106 = (uint32_t)sub_1437fda00(v108);
                }
            }
            *(uint32_u *)local_1ac = 0x3c23d70a;
            local_1b0 = 0x3c23d70a;
            v109 = (struct s_143d4e1f0_43 *)sub_144db7a10(v105);
            v110 = atomic_xchg8((uint64_t)&v109->f0x598_8, 1);
            if ((v110 & 1) != 0) {
                v7 = __clobbered_rdx;
            } else {
                v111 = ((struct s_1401fc5c0_39 *)(*(ptr_u *)local_248));
                *(ptr_u *)&local_270[16] = v109;
                v109->f0x59c_32 = v111->f0xfc_32;
                v112 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_218[80] = v2;
                *(uint32_u *)&local_218[44] = v8;
                *(uint32_u *)&local_1c0[12] = v106;
                if (v112->f0x8_8 == 0) {
                    sub_1455db994();
                    v113 = (void *)*(uint64_t __seg_gs *)0x58;
                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                    v115 = ((struct s_143d4e1f0_34 *)(*(ptr_u *)(((char *)(v113)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v116 = *(uint16_u *)(*(uint64_u *)v113 + 4994);
                    if (v115->f0x8_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v115);
                    }
                } else {
                    v115 = ((struct s_143d4e1f0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v116 = v115->f0x1382_16;
                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                }
                if (v116 == 0) {
                    v117 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                    v118 = *(uint16_u *)v117;
                    *(uint16_u *)v117 = (uint32_t)v118 + 1;
                    if (v118 == 0) {
                        *(ptr_u *)&local_218[48] = (void *)&g_14a95de00;
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                        *(uint64_u *)&local_218[56] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                    } else {
                        *(uint64_u *)&local_218[56] = v117;
                        *(ptr_u *)&local_218[48] = (void *)&g_14a95de00;
                    }
                    *(uint32_u *)&local_270[28] = 0;
                } else {
                    *(uint64_u *)&local_218[56] = 0;
                    *(uint64_u *)&local_218[48] = 0;
                    *(uint32_u *)&local_270[28] = ((uint64_t)v115 & 0xffffffffffffff00) | 1;
                }
                sub_140edeae0(((struct class_146334668 *)(local_128)), v114);
                if ((uint8_t)v58 == 0) {
                    v119 = __clobbered_r10;
                } else {
                    v120 = *(uint64_u *)&local_270[16];
                    *(ptr_u *)local_238 = &local_250;
                    *(ptr_u *)&local_238[8] = local_248;
                    *(ptr_u *)&local_238[16] = local_1ac;
                    *(ptr_u *)&local_238[24] = &local_1b0;
                    *(ptr_u *)local_108 = local_238;
                    v121 = v120 + 1440;
                    *(uint64_u *)local_218 = v121;
                    *(ptr_u *)&local_108[8] = (void *)sub_143d50660;
                    *(ptr_u *)&local_108[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                    sub_1409d7650(((struct s_1409d7650_0 *)(local_128)), ((uint64_t)(local_108)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v122 = *(uint8_t *)*(uint64_u *)&local_218[80];
                    v123 = (struct s_143d4e1f0_48 *)sub_144db7a10(v114->f0x9c_32);
                    v124 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    v125 = v123 == NULL;
                    if (v125 || v122 == 0) {
                        v119 = __clobbered_r10;
                    } else {
                        v126 = v123->f0x214_16;
                        v127 = (uint64_t)v126 & 0xff;
                        if (v127 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v127 >> 6) << 3) + 5016) >> ((uint64_t)v126 & 0x3f)) & 1) {
                                v119 = __clobbered_r10;
                                goto L_b139;
                            }
                        }
                        v128 = ((uint32_t)v126 & 0xffffff00) + v127 + 256;
                        v129 = v126;
                        v130 = v126;
                        for (;;) {
                            v131 = atomic_cas16((uint64_t)&v123->f0x214_8, (uint16_t)v129, v128);
                            v132 = (uint16_t)v129 == v131;
                            v129 = v132 ? v129 : (v129 & 0xffffffffffff0000) | v131;
                            if (v132) break;
                            v128 = (uint32_t)v129 + 256;
                            v130 = v129;
                        }
                        *(uint64_u *)&local_248[8] = v121;
                        if ((uint16_t)v130 > 255) {
                            if ((uint8_t)v130 != 255) {
                                v133 = v130;
                                v119 = __clobbered_r10;
                            } else {
                                do {
                                    v134 = v123->f0x214_16;
                                } while ((uint8_t)v134 == 255);
                                v133 = v134;
                                v119 = __clobbered_r10;
                            }
                        } else {
                            for (;;) {
                            continue_143d4ebff:
                                v135 = *(uint64_u *)&g_14a9b3da8;
                                v133 = v135 >> 32;
                                if ((uint16_t)(v135 >> 32) == 64) continue;
                                v136 = v135 >> 48;
                                v119 = (uint32_t)(v135 + 1) | ((v136 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v136 << 1)) << 48));
                                v137 = atomic_cas64((uint64_t)&g_14a9b3da8, v135, v119);
                                v138 = v135 == v137;
                                if (!v138) {
                                    v139 = v138 ? v135 : v137;
                                    for (;;) {
                                        v133 = v139 >> 32;
                                        if ((uint16_t)(v139 >> 32) == 64) goto continue_143d4ebff;
                                        v140 = v139 >> 48;
                                        v119 = (v140 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v140 << 1)) << 48);
                                        v141 = atomic_cas64((uint64_t)&g_14a9b3da8, v139, (uint32_t)(v139 + 1) | v119);
                                        v142 = v139 == v141;
                                        if (v139 != v141) {
                                            v139 = v142 ? v139 : v141;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v133 <= 63) break;
                            }
                            v143 = v133;
                            v144 = v130 | 0x100;
                            v145 = atomic_cas16((uint64_t)&v123->f0x214_8, (uint16_t)v144, (uint16_t)(v143 | 0x100));
                            v146 = (uint16_t)v144 == v145;
                            if (!v146) {
                                v147 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
                                for (;;) {
                                    v148 = atomic_cas16((uint64_t)&v123->f0x214_8, (uint16_t)v147, (uint16_t)(((uint32_t)v147 & 0xffffff00) | v143));
                                    v149 = (uint16_t)v147 == v148;
                                    if ((uint16_t)v147 != v148) {
                                        v147 = v149 ? v147 : (v147 & 0xffffffffffff0000) | v148;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v150 = (uint64_t)v133 * 24;
                        v151 = v150 + (uint64_t)g_14a9b3708;
                        v152 = ((char *)((void *)g_14a9b3710)) + v150;
                        v153 = *(uint32_u *)v151;
                        for (;;) {
                        continue_b122:
                            v154 = v153;
                            if ((v153 & 0x1ff0000) == 0) {
                                v155 = atomic_cas32(v151, v153, v153 + 1);
                                v156 = v153 == v155;
                                if (v153 == v155) break;
                                v153 = v156 ? v154 : (uint64_t)v155;
                            } else {
                                v157 = atomic_cas32(v151, v153, v153 + 256);
                                v158 = v153 == v157;
                                if (v153 != v157) {
                                    v153 = v158 ? v154 : (uint64_t)v157;
                                    continue;
                                }
                                v159 = ((uint32_t)*(uint64_u *)v152 >> 7) & 0xffffff;
                                v160 = *(uint64_u *)v152;
                                v161 = v159;
                                while (v161 != 0) {
                                    if (v160 < 4294967296) {
                                        pause();
                                        v160 = *(uint64_u *)v152;
                                    } else {
                                        v162 = atomic_cas64((uint64_t)v152, (uint64_t)v160, (uint64_t)(v160 + -4294967296));
                                        v163 = v160 == v162;
                                        v164 = v163 ? v160 : v162;
                                        if (v160 == v164) {
                                            v153 = v154;
                                            goto continue_b122;
                                        }
                                        v160 = v164;
                                    }
                                    v161 = v161 - 1;
                                }
                                v165 = *(uint64_u *)v152;
                                do {
                                    *(uint64_u *)local_238 = v165;
                                    for (; v165 <= 4294967295; v165 = *(uint64_u *)local_238, v119 = __clobbered_r10) {
                                        if ((uint8_t)sub_140006180(v152, 1, local_238) != 0) {
                                            v119 = __clobbered_r10;
                                            v153 = v154;
                                            goto continue_b122;
                                        }
                                    }
                                    v166 = atomic_cas64((uint64_t)v152, (uint64_t)v165, (uint64_t)(v165 + -4294967296));
                                    v167 = v165 == v166;
                                    v165 = v167 ? v165 : v166;
                                } while (*(uint64_u *)local_238 != (uint64_t)v165);
                                v153 = v154;
                            }
                        }
                        v121 = *(uint64_u *)&local_248[8];
                        v168 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 5016;
                        *(uint64_u *)v168 = *(uint64_u *)v168 | ((uint64_t)1 << (v133 & 0x3f));
                        v124 = 0;
                    }
                L_b139:
                    v169 = (struct s_143d4e1f0_49 *)local_250;
                    v170 = (struct s_143d4e1f0_50 *)v169->f0x1a8_64;
                    v171 = v170->f0x36_16;
                    if (v171 == 0) {
                        v172 = 0;
                    } else {
                        v172 = 0;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v169, 129))(v169, v172)   != 0xffff) {
                                v119 = __clobbered_r10;
                                break;
                            }
                            v173 = v172 + 1;
                            if (v171 == (uint16_t)v173) {
                                v119 = __clobbered_r10;
                                goto L_b180;
                            }
                            v172 = v173;
                        }
                    }
                    if ((uint16_t)v172 < v171) {
                        *(uint32_u *)&local_270[4] = v124;
                        for (;;) {
                            v174 = (void *)v123->f0x128_64;
                            v175 = (uint16_t)v172;
                            if (v174 != NULL) {
                                v176 = *(uint16_u *)(v170->f0x28_64 + ((uint32_t)(v175 * 5) << 4) + 72);
                                if ((*(uint32_u *)(((char *)(v174)) + ((uint64_t)((uint32_t)v176 >> 5) << 2)) >> ((uint32_t)(uint16_t)v176 & 0x1f)) & 1) goto L_b173;
                            }
                            v177 = v172;
                            v178 = ((struct s_140150f90_33 *)(*(ptr_u *)(v169->f0x8_64 + 32)));
                            v179 = VCALL(v169, 129)(v169, v177);
                            v180 = (*(uint8_t *)(*(uint64_u *)(v178->f0x70_64 + ((uint64_t)(uint16_t)v179 << 3)) + 16) & 0xfe) != 4;
                            if (v180) {
                                v119 = __clobbered_r10;
                            } else {
                                v181 = ((struct s_140150f90_33 *)(*(ptr_u *)(v169->f0x8_64 + 32)));
                                v182 = VCALL(v169, 129)(v169, v177);
                                v183 = *(ptr_u *)(v181->f0x70_64 + ((uint64_t)(uint16_t)v182 << 3));
                                v184 = VCALL(v183, 10)(v183, 0);
                                v185 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
                                v186 = v185->f0x10_16 & (uint32_t)v184;
                                if (v186 >= v185->f0x18_32) {
                                    v187 = 0;
                                } else {
                                    v187 = v186;
                                }
                                if ((uint8_t)sub_144dd7660(*(uint32_u *)(v185->f0x20_64 + v185->f0x1c_32 * v187 + 64), 3) == 0) {
                                    v119 = __clobbered_r10;
                                } else {
                                    v188 = *(int16_u *)(v170->f0x28_64 + ((uint32_t)(v175 * 5) << 4) + 72);
                                    v189 = *(uint16_u *)(v170->f0x20_64 + v188 * 112 + 16);
                                    if (v189 == -1) {
                                        v119 = __clobbered_r10;
                                    } else {
                                        v190 = ((struct s_141a22df0_37 *)(*(ptr_u *)local_248));
                                        *(uint64_u *)&local_248[8] = v121;
                                        *(uint32_u *)&local_218[32] = v189;
                                        v191 = (struct s_143d4e1f0_56 *)v190->f0x78_64;
                                        if ((uint8_t)sub_1454a85d0(v191, (uint32_t)v189) != 0) {
                                            *(uint64_u *)&local_218[64] = v188;
                                            *(ptr_u *)&local_218[72] = v170;
                                            v192 = ((struct class_146699e40 *)(*(ptr_u *)&local_1ac[4]));
                                            v193 = *(uint32_u *)&local_218[32];
                                            for (;;) {
                                                v194 = sub_144da5a50(v192, v193);
                                                if ((uint8_t)sub_1454a85d0(v191, (uint32_t)v194) != 0) {
                                                    v193 = v194;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v195 = sub_140c7c300(((void *)(v191->f0x20_64)), v193);
                                            v170 = ((struct s_140442b90_32 *)(*(ptr_u *)&local_218[72]));
                                            v188 = *(uint64_u *)&local_218[64];
                                            if ((uint32_t)v195 != 0) {
                                                v196 = sub_1447f7490(((struct s_1447f7490_0 *)(v191)), (uint32_t)v195);
                                                v177 = (uint16_t)v196 == 0xffff ? v172 : (uint32_t)v196;
                                            }
                                        }
                                        v197 = ((struct s_143d4e1f0_57 *)(*(ptr_u *)&local_270[16]));
                                        v198 = (struct s_143d4e1f0_58 *)v197->f0x5a8_64;
                                        v199 = v197->f0x5a4_32;
                                        if (v199 != 0) {
                                            v200 = v198;
                                            v201 = (uint64_t)v199 * 208;
                                            do {
                                                if (v200->f0x8_16 != (uint16_t)v172) goto continue_143d4efdb;
                                                v121 = *(uint64_u *)&local_248[8];
                                                if (v200->f0x4c_8 != 0) {
                                                    v119 = __clobbered_r10;
                                                    goto L_b173;
                                                }
                                                v200->f0x4c_16 = 1;
                                                v119 = __clobbered_r10;
                                                goto L_b173;
                                            continue_143d4efdb:
                                                v200 = ((struct s_143d4e1f0_58 *)(((char *)((void *)v200)) + 208));
                                                v201 = v201 - 208;
                                            } while (v201 != 0);
                                        }
                                        v202 = ((struct s_143d4e1f0_59 *)(*(ptr_u *)&local_270[8]));
                                        *(uint32_u *)&local_218[72] = v177;
                                        v203 = *(uint32_u *)&local_218[32];
                                        *(uint128_u *)&local_238[14] = 0;
                                        *(uint128_u *)&local_238[2] = 0;
                                        v204 = (uint32_t)sub_141a528a0(((void *)(*(uint64_u *)(v202->f0x20_64 + 248))), v203, 0, 629);
                                        if (v199 != *(uint32_u *)*(uint64_u *)&local_248[8]) {
                                            v205 = v199;
                                            v206 = v204;
                                        } else {
                                            *(uint64_u *)&local_218[64] = v188;
                                            *(uint32_u *)&local_1c0[8] = v204;
                                            v207 = (v199 < 2 ? 1 : v199 >> 1) + v199;
                                            v198 = (struct s_143d4e1f0_58 *)sub_144d9c140(16, (uint64_t)v207 * 208);
                                            v208 = ((struct s_143d4e1f0_61 *)(*(ptr_u *)&local_270[16]));
                                            v209 = v208->f0x5a4_32;
                                            v210 = (void *)v208->f0x5a8_64;
                                            if (v209 != 0) {
                                                v211 = (uint64_t)v209 * 208;
                                                v212 = ((char *)(v210)) + 144;
                                                v213 = 0;
                                                do {
                                                    v214 = ((char *)((void *)v198)) + v213;
                                                    if (v214 != NULL) {
                                                        v215 = ((char *)(v212)) + v213;
                                                        v216 = *(v256_u *)(((char *)(v215)) - 144);
                                                        v217 = *(v256_u *)(((char *)(v215)) - 112);
                                                        *(v256_u *)(((char *)(v214)) + 48) = *(v256_u *)(((char *)(v215)) - 96);
                                                        *(v256_u *)(((char *)(v214)) + 32) = v217;
                                                        *(v256_u *)v214 = v216;
                                                        *(uint128_t *)(((char *)(v214)) + 80) = *(uint128_t *)(((char *)(v215)) - 64);
                                                        *(uint128_t *)(((char *)(v214)) + 96) = *(uint128_t *)(((char *)(v215)) - 48);
                                                        *(uint128_t *)(((char *)(v214)) + 112) = *(uint128_t *)(((char *)(v215)) - 32);
                                                        *(uint128_t *)(((char *)(v214)) + 128) = *(uint128_t *)(((char *)(v215)) - 16);
                                                        v218 = *(v256_u *)(((char *)(v215)) + 32);
                                                        *(v256_u *)(((char *)(v214)) + 144) = *(v256_u *)v215;
                                                        *(v256_u *)(((char *)(v214)) + 176) = v218;
                                                    }
                                                    v213 = v213 + 208;
                                                } while (v211 != v213);
                                                v210 = *(ptr_u *)(*(uint64_u *)&local_270[16] + 1448);
                                            }
                                            if (v210 != NULL) {
                                                sub_144d9c130(((uint64_t)(v210)));
                                            }
                                            v219 = ((struct s_143d4e1f0_63 *)(*(ptr_u *)&local_270[16]));
                                            v206 = *(uint32_u *)&local_1c0[8];
                                            v219->f0x5a8_64 = (uint64_t)v198;
                                            v219->f0x5a0_32 = v207;
                                            v205 = v219->f0x5a4_32;
                                            v188 = *(uint64_u *)&local_218[64];
                                        }
                                        *(uint32_u *)(*(uint64_u *)&local_270[16] + 1444) = v205 + 1;
                                        if (v198 == NULL) {
                                            v121 = *(uint64_u *)&local_248[8];
                                            v119 = __clobbered_r10;
                                        } else {
                                            v220 = *(uint32_u *)&local_218[32];
                                            v221 = ((char *)((void *)v198)) + (uint64_t)(uint32_t)v205 * 208;
                                            *(uint32_u *)v221 = 0;
                                            *(uint32_u *)(((char *)(v221)) + 4) = v220;
                                            v222 = *(uint32_u *)&local_218[72];
                                            *(uint16_u *)(((char *)(v221)) + 8) = v172;
                                            *(uint16_u *)(((char *)(v221)) + 10) = v222;
                                            *(uint16_u *)(((char *)(v221)) + 12) = v188;
                                            v223 = *(uint128_u *)&local_238[14];
                                            *(uint128_u *)(((char *)(v221)) + 14) = *(uint128_u *)local_238;
                                            *(uint128_u *)(((char *)(v221)) + 28) = v223;
                                            *(uint64_u *)(((char *)(v221)) + 44) = 0x7f7fffff3a83126f;
                                            *(uint64_u *)(((char *)(v221)) + 52) = 0x7f7fffff3ca3d70a;
                                            *(uint64_u *)(((char *)(v221)) + 60) = 0x7f7fffff7f7fffff;
                                            *(uint32_u *)(((char *)(v221)) + 68) = 0;
                                            *(uint32_u *)(((char *)(v221)) + 72) = v206;
                                            *(uint16_u *)(((char *)(v221)) + 76) = 1;
                                            *(uint32_u *)(((char *)(v221)) + 92) = 0xffffffff;
                                            *(uint32_u *)(((char *)(v221)) + 108) = 0xffffffff;
                                            *(uint32_u *)(((char *)(v221)) + 124) = 0xffffffff;
                                            *(uint32_u *)(((char *)(v221)) + 140) = 0xffffffff;
                                            *(v256_u *)(((char *)(v221)) + 144) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)(v221)) + 176) = v256(0, 0, 0, 0);
                                            v121 = *(uint64_u *)&local_248[8];
                                            v119 = __clobbered_r10;
                                        }
                                    }
                                }
                            }
                        L_b173:
                            v124 = *(uint32_u *)&local_270[4];
                            for (;;) {
                                v224 = v172 + 1;
                                if ((uint16_t)v224 >= v171) goto L_b180;
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v169, 129))(v169, v224)   == 0xffff) {
                                    v172 = v224;
                                    v119 = __clobbered_r10;
                                } else {
                                    break;
                                }
                            }
                            v172 = v224;
                            v119 = __clobbered_r10;
                        }
                    }
                L_b180:
                    if ((v125 | (uint8_t)v124) != 0) {
                        v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                    } else {
                        v225 = v123->f0x214_16;
                        v226 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v225 >> 6) << 3) + 5016;
                        *(uint64_u *)v226 = *(uint64_u *)v226 & rol64(0xfffffffffffffffe, v225 & 0x3f);
                        v227 = (uint8_t)v123->f0x214_16;
                        v228 = v227 * 24;
                        v229 = v228 + (uint64_t)g_14a9b3708;
                        v230 = atomic_add32(v229, 0xffffffff);
                        v231 = v230 - 1;
                        if ((uint8_t)v231 == 0) {
                            if ((v231 & 0xff0000) == 0) {
                                if ((v231 & 0xff00) != 0) {
                                    v232 = *(uint32_u *)v229;
                                    for (;;) {
                                        v233 = atomic_cas32(v229, v232, v232 & 0xffff00ff);
                                        v234 = v232 == v233;
                                        v235 = v234 ? (uint64_t)v232 : (uint64_t)v233;
                                        if (v232 != v233) {
                                            v232 = v235;
                                        } else {
                                            break;
                                        }
                                    }
                                    v236 = (v235 >> 8) & 0xff;
                                    if (v236 != 0) {
                                        v237 = ((char *)((void *)g_14a9b3710)) + v228;
                                        v238 = *(uint64_u *)v237;
                                        v239 = (uint64_t)v236 << 32;
                                        *(uint64_u *)local_238 = v238;
                                        for (;;) {
                                            if (v238 < 0) {
                                                if ((uint8_t)sub_1400062d0(v237, v236, local_238) != 0) {
                                                    v119 = __clobbered_r10;
                                                    break;
                                                }
                                                v238 = *(uint64_u *)local_238;
                                                v119 = __clobbered_r10;
                                            } else {
                                                v240 = atomic_cas64((uint64_t)v237, (uint64_t)v238, v238 + v239);
                                                v241 = v238 == v240;
                                                v238 = v241 ? v238 : v240;
                                                if (*(uint64_u *)local_238 == (uint64_t)v238) break;
                                                *(uint64_u *)local_238 = v238;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v242 = ((char *)((void *)g_14a9b3718)) + v228;
                                v243 = v231;
                                for (;;) {
                                    if (((uint32_t)v243 & 0xff0000) == 0) break;
                                    v244 = atomic_cas32(v229, (uint32_t)v243, (uint32_t)(v243 - 0x10000));
                                    v245 = (uint32_t)v243 == v244;
                                    v246 = v245 ? (uint64_t)(uint32_t)v243 : (uint64_t)v244;
                                    v247 = (uint32_t)v243 != v244;
                                    if (v247) {
                                        v243 = v246;
                                    } else {
                                        v248 = *(uint64_u *)v242;
                                        for (;;) {
                                            *(uint64_u *)local_238 = v248;
                                            for (;;) {
                                                if (v248 > -1) {
                                                    v249 = atomic_cas64((uint64_t)v242, (uint64_t)v248, (uint64_t)(v248 + 4294967296));
                                                    v250 = v248 == v249;
                                                    v248 = v250 ? v248 : v249;
                                                    if (*(uint64_u *)local_238 == (uint64_t)v248) goto break_b352;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v242, 1, local_238) != 0) {
                                                    v119 = __clobbered_r10;
                                                    goto break_b352;
                                                }
                                                v248 = *(uint64_u *)local_238;
                                                v119 = __clobbered_r10;
                                            }
                                        }
                                    }
                                break_b352:
                                    if (!v247) break;
                                }
                            }
                        }
                        v251 = v123->f0x215_8;
                        v252 = v123->f0x214_8;
                        v253 = (uint64_t)v251 - 1;
                        v254 = ((uint32_t)v251 << 8) | v252;
                        v255 = atomic_cas16((uint64_t)&v123->f0x214_8, (uint16_t)v254, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v253 == 0) | v252) | ((uint32_t)(uint8_t)v253 << 8)));
                        v256 = (uint16_t)v254 == v255;
                        v257 = v256 ? (uint64_t)v254 : ((uint64_t)v254 & 0xffffffffffff0000) | v255;
                        if (v256) {
                            v258 = v253;
                        } else {
                            for (;;) {
                                v259 = (uint8_t)(v257 >> 8) - 1;
                                v260 = (uint32_t)v259 << 8;
                                v261 = atomic_cas16((uint64_t)&v123->f0x214_8, (uint16_t)v257, (uint16_t)(((uint8_t)(v257 >> 8) == 1 ? 255 : (uint32_t)v257 & 0xff) | v260));
                                v262 = (uint16_t)v257 == v261;
                                if ((uint16_t)v257 != v261) {
                                    v257 = v262 ? v257 : (v257 & 0xffffffffffff0000) | v261;
                                } else {
                                    v258 = v259;
                                    v119 = v260;
                                    break;
                                }
                            }
                        }
                        v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                        if (v258 == 0) {
                            v263 = v227 << 32;
                            v264 = *(uint16_u *)&g_14a9b3dac;
                            v265 = *(uint16_u *)&g_14a9b3dae;
                            v266 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v267 = v264;
                                *(uint16_u *)(g_14a9b3d20 + (v227 << 1)) = v264;
                                v268 = (uint32_t)v266;
                                v269 = (v267 << 48) | v263 | v268;
                                v270 = (v267 << 32) | ((uint64_t)v265 << 48) | v268;
                                v271 = atomic_cas64((uint64_t)&g_14a9b3da8, v270, v269);
                                v272 = v270 == v271;
                                v266 = v272 ? v270 : v271;
                                v264 = v266 >> 32;
                                v265 = v266 >> 48;
                            } while (v270 != v271);
                            v119 = (v269 & 0xffffffffffffff00) | (uint8_t)v272;
                        }
                    }
                }
                v273 = *(uint32_u *)(*(uint64_u *)&local_270[16] + 1444);
                if (v273 != 0) {
                    v274 = ((struct s_143d4e1f0_67 *)(*(ptr_u *)(*(uint64_u *)&local_270[16] + 1448)));
                    v275 = 0;
                    v276 = (uint64_t)v273 * 208;
                    do {
                        if (v274->f0xa_16 != 0xffff || (v274->f0x5c_16 != 0xffff && v274->f0x5e_16 != 0xffff)) goto continue_b195;
                        v277 = (struct s_143d4e1f0_68 *)local_250;
                        v278 = (struct s_144e1ecf0_0 *)sub_144e25940(((struct s_140007c20_0 *)(v277->f0x170_64)), v277->f0x1a0_64);
                        sub_144e1ecf0(v278, local_198, v274->f0x4_32);
                        v279 = *(uint128_t *)local_198;
                        v280 = ((struct s_141085d70_1 *)(*(ptr_u *)local_248));
                        *(v256_u *)local_238 = *(v256_u *)(((char *)((void *)v274)) + 144);
                        v281 = v274->f0x4_32;
                        local_158 = v279;
                        sub_141085d70(((struct s_140032520_53 *)(v274)), v280, v281, local_238, ((uint64_t)(&local_158)));
                        if (v275 > 3) {
                            v119 = __clobbered_r10;
                            break;
                        }
                        v275 = v275 + 1;
                        v119 = __clobbered_r10;
                    continue_b195:
                        v274 = ((struct s_143d4e1f0_67 *)(((char *)((void *)v274)) + 208));
                        v276 = v276 - 208;
                    } while (v276 != 0);
                }
                v282 = *(uint128_u *)&g_14abbef4c;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v119 = __clobbered_r10;
                }
                v283 = *(uint8_t *)*(uint64_u *)&local_218[80];
                v284 = (struct s_143d4e1f0_70 *)sub_144db7a10(v114->f0x9c_32);
                v285 = ((struct s_143d4e1f0_71 *)(*(ptr_u *)&local_270[16]));
                v286 = (v119 & 0xffffffffffffff00) | 1;
                if (v284 != NULL && v283 != 0) {
                    v287 = v284->f0x214_16;
                    v288 = (uint64_t)v287 & 0xff;
                    if (v288 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v288 >> 6) << 3) + 5016) >> ((uint64_t)v287 & 0x3f)) & 1) goto L_b235;
                    }
                    v289 = ((uint32_t)v287 & 0xffffff00) + v288 + 256;
                    v290 = v287;
                    v291 = v287;
                    for (;;) {
                        v292 = atomic_cas16((uint64_t)&v284->f0x214_16, (uint16_t)v290, v289);
                        v293 = (uint16_t)v290 == v292;
                        v290 = v293 ? v290 : (v290 & 0xffffffffffff0000) | v292;
                        if (v293) break;
                        v289 = (uint32_t)v290 + 256;
                        v291 = v290;
                    }
                    if ((uint16_t)v291 > 255) {
                        if ((uint8_t)v291 != 255) {
                            v294 = v291;
                        } else {
                            do {
                                v295 = v284->f0x214_16;
                            } while ((uint8_t)v295 == 255);
                            v294 = v295;
                        }
                    } else {
                        for (;;) {
                        continue_143d4f5b5:
                            v296 = *(uint64_u *)&g_14a9b3da8;
                            v294 = v296 >> 32;
                            if ((uint16_t)(v296 >> 32) == 64) continue;
                            v297 = v296 >> 48;
                            v298 = (uint32_t)(v296 + 1) | ((v297 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v297 << 1)) << 48));
                            v299 = atomic_cas64((uint64_t)&g_14a9b3da8, v296, v298);
                            v300 = v296 == v299;
                            if (!v300) {
                                v301 = v300 ? v296 : v299;
                                for (;;) {
                                    v294 = v301 >> 32;
                                    if ((uint16_t)(v301 >> 32) == 64) goto continue_143d4f5b5;
                                    v302 = v301 >> 48;
                                    v303 = (uint32_t)(v301 + 1) | ((v302 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v302 << 1)) << 48));
                                    v304 = atomic_cas64((uint64_t)&g_14a9b3da8, v301, v303);
                                    v305 = v301 == v304;
                                    if (v301 != v304) {
                                        v301 = v305 ? v301 : v304;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v294 <= 63) break;
                        }
                        v306 = v294;
                        v307 = v291 | 0x100;
                        v308 = atomic_cas16((uint64_t)&v284->f0x214_16, (uint16_t)v307, (uint16_t)(v306 | 0x100));
                        v309 = (uint16_t)v307 == v308;
                        if (!v309) {
                            v310 = v309 ? (uint64_t)v307 : ((uint64_t)v307 & 0xffffffffffff0000) | v308;
                            for (;;) {
                                v311 = atomic_cas16((uint64_t)&v284->f0x214_16, (uint16_t)v310, (uint16_t)(((uint32_t)v310 & 0xffffff00) | v306));
                                v312 = (uint16_t)v310 == v311;
                                if ((uint16_t)v310 != v311) {
                                    v310 = v312 ? v310 : (v310 & 0xffffffffffff0000) | v311;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v313 = (uint64_t)v294 * 24;
                    v314 = v313 + (uint64_t)g_14a9b3708;
                    v315 = ((char *)((void *)g_14a9b3710)) + v313;
                    v316 = *(uint32_u *)v314;
                    for (;;) {
                    continue_b218:
                        if ((v316 & 0x1ff0000) == 0) {
                            v317 = atomic_cas32(v314, v316, v316 + 1);
                            v318 = v316 == v317;
                            if (v316 == v317) break;
                            v316 = v318 ? (uint64_t)v316 : (uint64_t)v317;
                        } else {
                            v319 = v316;
                            v320 = atomic_cas32(v314, v316, v316 + 256);
                            v321 = v316 == v320;
                            if (v316 != v320) {
                                v316 = v321 ? v319 : (uint64_t)v320;
                                continue;
                            }
                            v322 = ((uint32_t)*(uint64_u *)v315 >> 7) & 0xffffff;
                            v323 = *(uint64_u *)v315;
                            v324 = v322;
                            while (v324 != 0) {
                                if (v323 < 4294967296) {
                                    pause();
                                    v323 = *(uint64_u *)v315;
                                } else {
                                    v325 = atomic_cas64((uint64_t)v315, (uint64_t)v323, (uint64_t)(v323 + -4294967296));
                                    v326 = v323 == v325;
                                    v327 = v326 ? v323 : v325;
                                    if (v323 == v327) {
                                        v316 = v319;
                                        goto continue_b218;
                                    }
                                    v323 = v327;
                                }
                                v324 = v324 - 1;
                            }
                            v328 = *(uint64_u *)v315;
                            do {
                                *(uint64_u *)local_238 = v328;
                                for (; v328 <= 4294967295; v328 = *(uint64_u *)local_238) {
                                    if ((uint8_t)sub_140006180(v315, 1, local_238) != 0) {
                                        v316 = v319;
                                        goto continue_b218;
                                    }
                                }
                                v329 = atomic_cas64((uint64_t)v315, (uint64_t)v328, (uint64_t)(v328 + -4294967296));
                                v330 = v328 == v329;
                                v328 = v330 ? v328 : v329;
                            } while (*(uint64_u *)local_238 != (uint64_t)v328);
                            v316 = v319;
                        }
                    }
                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                    v285 = ((struct s_143d4e1f0_71 *)(*(ptr_u *)&local_270[16]));
                    v331 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v294 >> 6) << 3) + 5016;
                    *(uint64_u *)v331 = *(uint64_u *)v331 | ((uint64_t)1 << (v294 & 0x3f));
                    v286 = 0;
                }
            L_b235:
                v332 = v285->f0x5a4_32;
                *(ptr_u *)&local_248[8] = v284;
                *(uint32_u *)&local_218[72] = v286;
                if (v332 == 0) {
                    v333 = 0;
                } else {
                    v334 = (struct s_143d4e1f0_72 *)v285->f0x5a8_64;
                    v335 = v282;
                    v336 = (uint64_t)v332 * 208 + (uint64_t)v334;
                    *(uint64_u *)&local_218[64] = v336;
                    v337 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v338 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v337), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v337, v337);
                    v339 = NULL;
                    v333 = 0;
                    do {
                        v340 = sub_144ee3c10(((struct s_14002cd70_0 *)(local_250)), v334->f0x4_32);
                        if ((uint16_t)v340 == 0xffff) goto continue_b240;
                        v341 = (struct s_143d4e1f0_73 *)local_250;
                        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v341->f0x170_64)), (uint16_t)v340) == 0) {
                            if (v334->f0x4c_8 != 1) {
                                *(uint32_u *)&local_270[4] = 0;
                            } else {
                                v342 = v334->f0xc_16;
                                if (v342 != -1) {
                                    v343 = *(ptr_u *)(*(uint64_u *)&local_248[8] + 296);
                                    if (v343 != NULL) {
                                        if ((*(uint32_u *)(((char *)(v343)) + ((uint64_t)((uint32_t)v342 >> 5) << 2)) >> ((uint32_t)(uint16_t)v342 & 0x1f)) & 1) goto continue_b240;
                                    }
                                }
                                v344 = (struct s_144ec04e0_0 *)sub_144f1bf10(v114->f0x9c_32);
                                if (v344 == NULL) {
                                    *(uint32_u *)&local_270[4] = 0;
                                } else {
                                    *(uint32_u *)&local_270[4] = (uint32_t)sub_144ec04e0(v344, v334->f0x48_32);
                                }
                            }
                            *(uint32_u *)local_270 = 0;
                            v345 = v334->f0xa_16;
                            if (v345 == 0xffff) {
                                v346 = ((struct s_14048eea0_1 *)(*(ptr_u *)local_248));
                                v347 = v334->f0x4_32;
                                v348 = (struct s_143d4e1f0_78 *)v346->f0x78_64;
                                if ((uint8_t)sub_1454a85d0(v348, v347) == 0) {
                                    if (v334->f0x5c_16 == 0xffff) {
                                        v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                                        goto continue_b240;
                                    }
                                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                                    if (v334->f0x5e_16 == 0xffff) goto continue_b240;
                                    v349 = ((char *)((void *)v334)) + 80;
                                    sub_14048f1a0(v346, 4, v349, ((uint64_t)(local_238)));
                                    v350 = ((struct s_140053b90_36 *)(*(ptr_u *)local_248));
                                    sub_14048efb0(((struct s_140238170_36 *)(v350->f0x78_64)), ((void *)(v350->f0x140_64)), 4, v349, ((uint64_t)(local_198)));
                                    v351 = sub_145441460(v334->f0x44_32, 4, local_238, local_198, ((uint64_t)(&local_274)), ((uint64_t)(local_270)), v334->f0x30_32, v334->f0x38_32, v334->f0x2c_32, v334->f0x34_32);
                                } else {
                                    *(uint64_u *)&local_218[32] = v333;
                                    v352 = ((struct class_146699e40 *)(*(ptr_u *)&local_1ac[4]));
                                    v353 = v347;
                                    for (;;) {
                                        v354 = sub_144da5a50(v352, v353);
                                        if ((uint8_t)sub_1454a85d0(v348, (uint32_t)v354) != 0) {
                                            v353 = v354;
                                        } else {
                                            break;
                                        }
                                    }
                                    v355 = sub_1447f2e90(((void *)(v348->f0x20_64)), v353);
                                    v351 = sub_140c17450(v346, (uint32_t)v355, &local_274, local_270, v334->f0x30_32, v334->f0x38_32, v334->f0x2c_32, v334->f0x34_32);
                                    v333 = *(uint64_u *)&local_218[32];
                                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                                    v336 = *(uint64_u *)&local_218[64];
                                }
                            } else {
                                v356 = VCALL(v341, 129)(v341, v345);
                                v357 = (struct s_143d4e1f0_75 *)local_250;
                                v358 = v334->f0xa_16;
                                v351 = sub_1447f3010(((struct s_1405ec300_32 *)(*(uint64_u *)local_248)), ((struct s_1447f3010_1 *)(v357)), (uint16_t)v356, v358, *(uint64_u *)(*(uint64_u *)(v357->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v358 * 5) << 4) + 48), ((uint64_t)(&local_274)), ((uint64_t)(local_270)), v334->f0x30_32, v334->f0x38_32, v334->f0x2c_32, v334->f0x34_32);
                            }
                            v359 = local_274;
                            v360 = *(float_u *)local_270;
                            v361 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v360), (uint128_t)v359, 0, 4, 2, 3), (uint128_t)v334->f0x10_64);
                            v362 = as_f32((uint32_t)v_shuffle32x4(v361, v361, 1, 1, 3, 3));
                            if (f32_max_x86(as_f32(as_u32(v362) ^ 0x80000000), v362) > 0.001f || f32_max_x86(as_f32((uint32_t)v361 ^ 0x80000000), as_f32((uint32_t)v361)) > 0.001f) {
                                if ((uint8_t)v351 == 0) {
                                    v363 = 0;
                                } else {
                                    v363 = v334->f0x0_32 != 0;
                                }
                                v333 = (v333 & 0xffffffffffffff00) | ((uint8_t)v333 | v363);
                            }
                            v334->f0x18_64 = v_fmuladd32x4(v361, v_shuffle32x4(v335, v335, 0, 0, 0, 0), (uint128_t)v334->f0x18_64);
                            v334->f0x28_32 = v334->f0x24_32;
                            v334->f0x20_f32 = v360;
                            v334->f0x24_32 = v359;
                            sub_14540c4c0(((struct class_146208640 *)(local_250)), ((struct s_1402c5990_0 *)(local_1c0)), v334->f0x4_32);
                            if (v334->f0x4c_8 != 1) {
                                if ((uint8_t)v351 != 0) {
                                    v364 = v334->f0x3c_f32;
                                    if (!(v362 >= v364) && !(as_f32((uint32_t)v361) >= v364)) goto continue_b240;
                                    v365 = v334->f0x40_f32;
                                    if (!(v334->f0x1c_f32 >= v365)) {
                                        if (!(v334->f0x18_f32 >= v365)) goto continue_b240;
                                    }
                                    v366 = *(uint8_t *)&local_1c0[12];
                                    v334->f0x14_32 = v359;
                                    v334->f0x10_f32 = v360;
                                    v334->f0x18_64 = 0;
                                    if (v366 != 0 || v334->f0x4d_8 != 1) goto continue_b240;
                                    sub_140252ef0(((struct class_146334668 *)(local_128)), ((uint64_t)(local_148)), v334->f0x0_32);
                                    v367 = v114->f0x9c_32;
                                    if ((uint8_t)sub_1451e64e0(v367) != 0) {
                                        if (v339 == NULL) {
                                            v339 = (struct s_1437fd950_0 *)sub_145049640(v367);
                                        }
                                        v368 = (struct s_140d36db0_0 *)sub_1437fd950(v339);
                                        if (v368 != NULL) {
                                            sub_140d36db0(v368, local_250, ((struct s_140d36db0_2 *)(*(uint64_u *)&local_148[8])));
                                        }
                                    }
                                    v369 = v334->f0x2c_f32;
                                    v370 = v334->f0x34_f32;
                                    v371 = *(float_u *)local_270;
                                    v372 = v370 - v369;
                                    if (v372 >= 1e-6f) {
                                        v373 = (v371 - v369) / v372;
                                        v374 = ~(uint128_t)(uint32_t)-(int32_t)(v373 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v373)), 0, 32);
                                    } else {
                                        v374 = (uint128_t)(uint32_t)-(int32_t)(v370 <= v371) & 0x3f800000;
                                    }
                                    v375 = v334->f0x30_f32;
                                    v376 = v334->f0x38_f32;
                                    v377 = as_f32(local_274);
                                    v378 = v376 - v375;
                                    if (v378 >= 1e-6f) {
                                        v379 = (v377 - v375) / v378;
                                        v380 = ~(uint128_t)(uint32_t)-(int32_t)(v379 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v379)), 0, 32);
                                    } else {
                                        v380 = (uint128_t)(uint32_t)-(int32_t)(v376 <= v377) & 0x3f800000;
                                    }
                                    v381 = *(uint64_u *)local_1c0;
                                    *(uint32_u *)local_238 = v374;
                                    *(uint32_u *)&local_238[4] = v380;
                                    *(float_u *)&local_238[8] = v377;
                                    *(float_u *)&local_238[12] = v371;
                                    *(uint64_u *)&local_238[16] = v381;
                                    *(ptr_u *)&local_238[24] = v114;
                                    ((struct class_146334660 *)((struct class_146334660 *)local_218))->ctor_3(((struct s_1404184a0_37 *)(local_148)));
                                    *(ptr_u *)local_198 = local_238;
                                    *(ptr_u *)&local_198[8] = (void *)sub_143d50b30;
                                    *(ptr_u *)&local_198[16] = (void *)sub_143d50dd0;
                                    *(ptr_u *)&local_198[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_198)));
                                }
                            } else if ((uint8_t)v351 == 0 || (*(uint8_t *)&local_270[4] == 0 && !(v360 >= v334->f0x34_f32))) {
                                v382 = (struct s_1420937b0_0 *)sub_144f1bf10(v114->f0x9c_32);
                                if (v382 != NULL) {
                                    sub_1420937b0(v382, v334->f0x48_32, v360 > v334->f0x2c_f32);
                                }
                            } else {
                                v383 = v114->f0x9c_32;
                                if ((uint8_t)sub_144fc3a80(v383) != 0) {
                                    if ((*(uint8_t *)(((char *)(sub_1452f71a0(v383))) + 17) & 0x20) != 0) goto continue_b240;
                                }
                                v384 = v334->f0xc_16;
                                if (v384 != 0xffff) {
                                    v385 = *(uint32_u *)local_1c0;
                                    v386 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    *(uint64_u *)&local_218[32] = v333;
                                    v387 = v386->f0x28_64 + ((uint32_t)(uint16_t)v385 << 4);
                                    if (*(uint16_u *)(v387 + 8) != (uint16_t)(v385 >> 16)) {
                                        v388 = 0;
                                    } else {
                                        v389 = ((struct s_143d4e1f0_82 *)(*(ptr_u *)v387));
                                        if (v389 == NULL) {
                                            v388 = 0;
                                        } else {
                                            v390 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v389->f0x8_64 + 32)));
                                            if (v390 == NULL) {
                                                v391 = 0;
                                            } else if (v390->f0x10_8 != 6) {
                                                v391 = 0;
                                            } else {
                                                v392 = *(uint16_u *)&local_1c0[4];
                                                if (v392 == 0xfffe) {
                                                    v391 = 0;
                                                } else {
                                                    v393 = (uint16_t)sub_1403dc2f0(v389, v392);
                                                    if (v393 == 0xffff || v393 >= v390->f0x9a_16) {
                                                        v391 = 0;
                                                    } else {
                                                        v391 = *(uint128_t *)(v390->f0x78_64 + ((uint32_t)v393 << 6) + 48);
                                                    }
                                                }
                                            }
                                            v394 = *(uint128_t *)(((char *)((void *)v389)) + 128);
                                            v395 = (uint32_t)v391;
                                            v396 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v394, v394, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v397 = v_fmuladd32x4(v_shuffle64x2(v396, v396, 1, 3), 0x4200000042000000, v394);
                                            v398 = v_fround_rtz32x4(v_fmul32x4(v338, v397));
                                            v399 = v_truncsats32to16x4(v_ftosi_rtz32x4(v398));
                                            v400 = ((uint128_t)v399 << 64) | v399;
                                            v401 = v_shuffle32x4(v_shuffle32x4(v397, v_fmuladd32x4(v_fneg32x4(v398), u128(0x4200000042000000, 0x4200000042000000), v397), 4, 5, 2, 3), v400, 0, 1, 2, 4);
                                            v402 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v389)) + 112), 4, 5, 6, 3), v_shuffle32x4(v391, v391, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v389)) + 96), 4, 5, 6, 3), v_shuffle32x4(v391, v391, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v389)) + 80), v401)));
                                            v403 = v_shuffle32x4(v402, v400, 0, 1, 2, 4);
                                            v404 = v_fround_rtz32x4(v_fmul32x4(v338, v403));
                                            v405 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v404));
                                            v388 = v_shuffle32x4(v_shuffle32x4(v402, v_fmuladd32x4(v_fneg32x4(v404), u128(0x4200000042000000, 0x4200000042000000), v403), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v405, v405, 0, 0, 0, 0), v401), 0, 1, 2, 7);
                                        }
                                    }
                                    v406 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v388, v388, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v407 = *(uint128_t *)(local_250 + 128);
                                    *(ptr_u *)local_198 = v114;
                                    *(uint16_u *)&local_198[8] = v384;
                                    *(ptr_u *)local_238 = local_198;
                                    *(ptr_u *)&local_238[8] = (void *)sub_143d50ab0;
                                    *(ptr_u *)&local_238[16] = (void *)sub_1403a85f0;
                                    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
                                    v408 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v407, v407, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v409 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v406, v406, 1, 3), v388), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v408, v408, 1, 3), v_fneg32x4(v407)));
                                    v410 = v_shuffle32x4(v_fmul32x4(v409, v409), 0, 0, 1, 2, 7);
                                    v411 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
                                    v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                                    v413 = rsqrtps(v412);
                                    *(uint128_t *)&local_198[16] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v412), v_fmul32x4(v409, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v413, v413), v412), u128(0x3f0000003f000000, 0x3f0000003f000000)), v413, v413)), 0x3f80000000000000);
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_238)));
                                    v333 = *(uint64_u *)&local_218[32];
                                }
                            }
                        }
                    continue_b240:
                        v334 = ((struct s_143d4e1f0_72 *)(((char *)((void *)v334)) + 208));
                    } while ((uint64_t)v334 != v336);
                }
                v414 = ((struct s_140069300_35 *)(*(ptr_u *)&local_248[8]));
                if (((v414 == NULL) | *(uint8_t *)&local_218[72]) == 0) {
                    v415 = v414->f0x214_16;
                    v416 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v415 >> 6) << 3) + 5016;
                    *(uint64_u *)v416 = *(uint64_u *)v416 & rol64(0xfffffffffffffffe, v415 & 0x3f);
                    v417 = (uint8_t)v414->f0x214_16;
                    v418 = v417 * 24;
                    v419 = v418 + (uint64_t)g_14a9b3708;
                    v420 = atomic_add32(v419, 0xffffffff);
                    v421 = v420 - 1;
                    if ((uint8_t)v421 == 0) {
                        if ((v421 & 0xff0000) == 0) {
                            if ((v421 & 0xff00) != 0) {
                                v422 = *(uint32_u *)v419;
                                for (;;) {
                                    v423 = atomic_cas32(v419, v422, v422 & 0xffff00ff);
                                    v424 = v422 == v423;
                                    v425 = v424 ? (uint64_t)v422 : (uint64_t)v423;
                                    if (v422 != v423) {
                                        v422 = v425;
                                    } else {
                                        break;
                                    }
                                }
                                v426 = (v425 >> 8) & 0xff;
                                if (v426 != 0) {
                                    v427 = ((char *)((void *)g_14a9b3710)) + v418;
                                    v428 = *(uint64_u *)v427;
                                    v429 = (uint64_t)v426 << 32;
                                    *(uint64_u *)local_238 = v428;
                                    for (;;) {
                                        if (v428 < 0) {
                                            if ((uint8_t)sub_1400062d0(v427, v426, local_238) != 0) break;
                                            v428 = *(uint64_u *)local_238;
                                        } else {
                                            v430 = atomic_cas64((uint64_t)v427, (uint64_t)v428, v428 + v429);
                                            v431 = v428 == v430;
                                            v428 = v431 ? v428 : v430;
                                            if (*(uint64_u *)local_238 == (uint64_t)v428) break;
                                            *(uint64_u *)local_238 = v428;
                                        }
                                    }
                                }
                            }
                        } else {
                            v432 = ((char *)((void *)g_14a9b3718)) + v418;
                            v433 = v421;
                            for (;;) {
                                if (((uint32_t)v433 & 0xff0000) == 0) break;
                                v434 = atomic_cas32(v419, (uint32_t)v433, (uint32_t)(v433 - 0x10000));
                                v435 = (uint32_t)v433 == v434;
                                v436 = v435 ? (uint64_t)(uint32_t)v433 : (uint64_t)v434;
                                v437 = (uint32_t)v433 != v434;
                                if (v437) {
                                    v433 = v436;
                                } else {
                                    v438 = *(uint64_u *)v432;
                                    for (;;) {
                                        *(uint64_u *)local_238 = v438;
                                        for (;;) {
                                            if (v438 > -1) {
                                                v439 = atomic_cas64((uint64_t)v432, (uint64_t)v438, (uint64_t)(v438 + 4294967296));
                                                v440 = v438 == v439;
                                                v438 = v440 ? v438 : v439;
                                                if (*(uint64_u *)local_238 == (uint64_t)v438) goto break_b338;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v432, 1, local_238) != 0) goto break_b338;
                                            v438 = *(uint64_u *)local_238;
                                        }
                                    }
                                }
                            break_b338:
                                if (!v437) break;
                            }
                        }
                    }
                    v441 = v414->f0x215_8;
                    v442 = v414->f0x214_8;
                    v443 = (uint64_t)v441 - 1;
                    v444 = ((uint32_t)v441 << 8) | v442;
                    v445 = atomic_cas16((uint64_t)&v414->f0x214_8, (uint16_t)v444, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v443 == 0) | v442) | ((uint32_t)(uint8_t)v443 << 8)));
                    v446 = (uint16_t)v444 == v445;
                    v447 = v446 ? (uint64_t)v444 : ((uint64_t)v444 & 0xffffffffffff0000) | v445;
                    if (v446) {
                        v448 = v443;
                    } else {
                        for (;;) {
                            v449 = (uint8_t)(v447 >> 8) - 1;
                            v450 = atomic_cas16((uint64_t)&v414->f0x214_8, (uint16_t)v447, (uint16_t)(((uint8_t)(v447 >> 8) == 1 ? 255 : (uint32_t)v447 & 0xff) | ((uint32_t)v449 << 8)));
                            v451 = (uint16_t)v447 == v450;
                            if ((uint16_t)v447 != v450) {
                                v447 = v451 ? v447 : (v447 & 0xffffffffffff0000) | v450;
                            } else {
                                v448 = v449;
                                break;
                            }
                        }
                    }
                    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_270[8]));
                    if (v448 == 0) {
                        v452 = v417 << 32;
                        v453 = *(uint16_u *)&g_14a9b3dac;
                        v454 = *(uint16_u *)&g_14a9b3dae;
                        v455 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v456 = v453;
                            *(uint16_u *)(g_14a9b3d20 + (v417 << 1)) = v453;
                            v457 = (uint32_t)v455;
                            v458 = (v456 << 32) | ((uint64_t)v454 << 48) | v457;
                            v459 = atomic_cas64((uint64_t)&g_14a9b3da8, v458, (v456 << 48) | v452 | v457);
                            v460 = v458 == v459;
                            v455 = v460 ? v458 : v459;
                            v453 = v455 >> 32;
                            v454 = v455 >> 48;
                        } while (v458 != v459);
                    }
                }
                v461 = *(ptr_u *)&local_270[16];
                *(uint8_t *)(((char *)(v461)) + 1433) = 0;
                *(uint8_t *)(((char *)(v461)) + 1432) = 0;
                *(ptr_u *)local_238 = local_198;
                *(ptr_u *)local_198 = v114;
                *(ptr_u *)&local_238[8] = (void *)sub_143d50aa0;
                *(ptr_u *)&local_238[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_238[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_238)));
                if (((uint8_t)v333 & 1) != 0) {
                    *(ptr_u *)local_198 = v114;
                    *(ptr_u *)local_238 = local_198;
                    *(ptr_u *)&local_238[8] = (void *)sub_143d50df0;
                    *(ptr_u *)&local_238[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_238)));
                }
                QueryPerformanceCounter(local_238);
                v2 = *(uint64_u *)&local_218[80];
                v3 = local_275;
                v8 = *(uint32_u *)&local_218[44];
                v462 = *(uint8_t *)&local_270[28];
                v463 = *(uint64_u *)local_248 + 44;
                *(float_u *)v463 = f32_fma((float)(int64_t)(*(uint64_u *)local_238 - local_1a0), *(float_u *)&g_149e4f5c4, *(float_u *)v463);
                if (v462 != 0) {
                    v7 = __clobbered_rdx;
                } else {
                    v464 = *(ptr_u *)&local_218[56];
                    v465 = *(uint16_u *)v464;
                    *(uint16_u *)v464 = v465 - 1;
                    if (v465 != 1) {
                        v7 = __clobbered_rdx;
                    } else {
                        v466 = *(uint64_u *)(*(uint64_u *)&local_218[48] + 24);
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v467 = ((struct s_143d4e1f0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v467->f0x1440_8 = 1;
                            v468 = sub_1400063f0();
                            v467->f0x1438_64 = v468;
                        } else {
                            v468 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v468 == v466) {
                            v7 = __clobbered_rdx;
                        } else {
                            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_218[48])));
                            v7 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if ((uint8_t)v7 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v8;
}
