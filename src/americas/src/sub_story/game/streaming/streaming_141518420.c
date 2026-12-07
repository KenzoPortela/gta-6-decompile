#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117ab0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b580.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610b0.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/audio/audio_140764870.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9200.h"
#include "americas/src/sub_story/game/script/script_14183d000.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/network/network_14200d140.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_143281700.h"
#include "americas/src/sub_story/game/renderer/renderer_143281760.h"
#include "americas/src/sub_story/game/renderer/renderer_143281770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/peds/peds_1451a27c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/audio/audio_145576a50.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc50.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc90.h"
#include "americas/src/sub_story/game/physics/physics_1455bbe90.h"
#include "americas/src/sub_story/game/physics/physics_1455bbf90.h"
#include "americas/src/sub_story/game/physics/physics_1455bbfc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141518420(void)
{
    sub_141518430();
    return 1;
}

void sub_141518430(void)
{
    uint64_t v1, v7, v9, v14, v15, v20, v22, v23, v24, v25, v26, v29, v31, v34, v37, v40, v41, v42, v43,
        v44, v48, v50, v51, v59, v60, v61, v72, v76, v87, v93, v97, v98, v105, v108, v110, v117, v120,
        v121, v124, v128, v132, v134, v135, v140, v144, v153, v155, v157, v159, v160, v167, v168, v172,
        v177, v180, v187, v190, v194, v195, v196, v198, v200, v202, v208, v213, v215, v218, v219, v221,
        v223, v224, v226, v229, v231, v232, v234, v236, v240, v245, v250, v251, v253, v254, v256, v258,
        v261, v265, v267, v271, v273, v275, v277, v278, v279, v280, v284, v286, v288, v289, v292, v293,
        v294;
    uint128_t v2, v16, v39, v70, v71, v73, v74, v85, v90, v164, v242, v297;
    void *v3, *v35, *v38, *v46, *v58, *v62, *v66, *v125, *v129, *v162, *v203, *v264, *v266, *v270, *v272,
        *v276, *v296;
    uint32_t v4, v6, v19, v30, v36, v45, v47, v49, v52, v67, v68, v69, v78, v91, v92, v94, v95, v96, v99,
        v100, v101, v102, v104, v115, v126, v127, v130, v133, v136, v146, v148, v158, v170, v171, v173,
        v174, v175, v178, v179, v181, v199, v204, v206, v207, v216, v227, v228, v235, v237, v238, v239,
        v241, v246, v247, v255, v260, v269, v274, v287, v291;
    uint8_t v5, v8, v21, v27, v28, v32, v54, v55, v63, v64, v79, v80, v81, v82, v83, v84, v88, v89, v106,
        v107, v109, v111, v112, v113, v137, v138, v143, v161, v169, v176, v186, v189, v205, v209, v210,
        v225, v252, v257, v259, v262;
    float v10, v13, v18, v53, v163, v165, v230;
    int32_t v11, v17, v77, v131, v141, v142, v145, v147, v151, v182, v183, v191, v193, v201, v212, v214,
        v222, v233, v248, v263, v268, v298;
    struct s_145371c70_1 *v12;
    struct s_141518430_36 *v33;
    struct s_141518430_37 *v56;
    uint16_t v57, v103, v116, v123, v156, v188, v197, v211, v249;
    struct s_141518430_38 *v65;
    bool v75, v114, v166, v184, v185, v217, v220;
    struct s_143281320_2 *v86;
    struct s_141518430_40 *v118, *v119;
    struct s_141518430_41 *v122;
    struct s_141518430_43 *v139;
    struct s_141518430_45 *v149;
    struct s_141518430_44 *v150;
    int64_t v152, v154, v192;
    struct s_145051b60_1 *v243;
    struct s_141518430_46 *v244;
    v256_t v281, v282, v283, v285;
    struct s_1450cb0e0_0 *v290;
    struct s_1450caf90_0 *v295;
    uint8_t local_32e8[131];
    uint8_t local_3265;
    uint8_t local_3264[11];
    uint8_t local_3259[53];
    uint8_t local_3224[28];
    uint8_t local_3208[48];
    uint128_t local_31d8;
    uint128_t local_31c8;
    uint128_t local_31b8;
    uint128_t local_31a8;
    uint128_t local_3198;
    uint128_t local_3188;
    uint8_t local_3178[160];
    uint128_t local_30d8;
    uint8_t local_30c0[12292];

    __chkstk();
    if ((uint8_t)sub_140764870() != 0) {
        return;
    }
    *(uint8_t *)&local_3264[4] = *(uint8_t *)&g_14aaec156;
    sub_1451a1110(local_30c0);
    v1 = sub_144d9d7a0(*(uint16_u *)local_30c0, *(uint16_u *)&local_30c0[2]);
    *(uint32_u *)&g_1484a1028 = (uint32_t)sub_1432555e0(*(uint32_u *)&g_14ab4915c);
    if ((uint8_t)sub_145070890() == 0) {
        *(uint64_u *)&local_3208[32] = 0;
        v2 = 0;
    } else if (sub_140b6aec0() == 0) {
        *(uint64_u *)&local_3208[32] = 0;
        v2 = 0;
    } else {
        v3 = (void *)sub_140b6aec0();
        *(ptr_u *)&local_3208[32] = (void *)&g_1484a08f0;
        memcpy(&g_1484a08f0, v3, 1840);
        v2 = *(uint128_t *)&g_1484a09e0;
    }
    v4 = *(uint32_u *)&g_14849c0d0;
    v5 = *(uint8_t *)&local_3264[4] ^ 1;
    *(uint64_u *)&local_3208[24] = (uint64_t)v4 << 4;
    *(uint8_t *)&local_3264[10] = v5;
    v6 = ~v4 & 1;
    *(uint32_u *)&g_14849c0d0 = v6;
    v7 = v6 << 4;
    v8 = (uint8_t)v1 | v5;
    v9 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v8;
    *(uint16_u *)(g_14849c0b8 + v7) = 0;
    if (v8 == 0) {
        local_30d8 = *(uint128_t *)&g_1484a35b0;
        v9 = sub_14196e5b0(&local_30d8);
        *(uint32_u *)&g_1484a08e0 = 0;
        if (v9 == 0) goto L_141518587;
    } else {
        *(uint32_u *)&g_1484a08e0 = 0;
        if ((uint8_t)v1 == 0) goto L_141518587;
    }
    v10 = 1.0f - *(float_u *)&g_14ab4be0c;
    *(uint32_u *)&local_3259[9] = (v9 & 0xffffffffffffff00) | 1;
    goto L_b17;
L_141518587:
    v11 = *(uint32_u *)&g_147531d28;
    if (v11 < 1) {
        v10 = 1.0f;
        *(uint32_u *)&local_3259[9] = 0;
    } else {
        v12 = *(ptr_u *)&g_1484a35f0;
        v13 = 1.0f / ((float)*(int32_u *)&g_1499fecfc * (float)*(int32_u *)&g_1499fecf8);
        v14 = 0;
        do {
            v15 = *(uint64_u *)(g_147531238 + (v14 << 3));
            v16 = sub_145371c70(v15 + 16, v12);
            v17 = *(uint32_u *)&g_1484a08e0;
            v18 = as_f32((uint32_t)v16) * v13;
            if ((!(v18 > 1e-6f) | (v17 == 350)) == 0) {
                v19 = *(int16_u *)(v15 + 8);
                *(uint32_u *)&g_1484a08e0 = v17 + 1;
                v20 = (int64_t)v17 << 3;
                *(uint32_u *)(g_14849fdf0 + v20) = v19;
                *(float_u *)(g_14849fdf4 + v20) = v18;
            }
            v14 = v14 + 1;
        } while ((uint64_t)v11 != v14);
        v10 = 1.0f;
        *(uint32_u *)&local_3259[9] = 0;
    }
L_b17:
    v21 = *(uint8_t *)&g_1484a35fb;
    *(ptr_u *)&local_3208[24] = (void *)g_14849c0b0 + *(uint64_u *)&local_3208[24];
    v22 = *(uint32_u *)&g_1488cd810;
    v23 = v7 + (uint64_t)g_14849c0b0;
    *(uint8_t *)&g_1484a35f8 = v21;
    *(uint8_t *)&g_1484a35f9 = *(uint8_t *)&g_1484a35fd;
    *(v256_u *)&g_1484a35d0 = *(v256_u *)&g_1484a35b0;
    v24 = 16;
    do {
        v25 = (uint64_t)local_32e8 + v24;
        *(uint64_u *)(v25 + 536) = 0;
        *(uint8_t *)(v25 + 552) = 255;
        *(uint64_u *)(v25 + 544) = 0xffffffff00000000;
        v24 = v24 + 32;
    } while (v24 != 0x3010);
    *(uint64_u *)&local_3224[20] = v22;
    *(uint32_u *)&local_30c0[12288] = 0;
    v26 = ((int32_t (*)(FD_ANYARGS))sub_140a6de90)(0);
    v27 = (uint8_t)v26 | *(uint8_t *)&g_14849fdd2;
    v28 = *(uint8_t *)&g_1484a35fa;
    *(uint8_t *)&g_14849fdd2 = v27;
    sub_1455bbe90(v28, v27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v30 = *(uint32_u *)v29;
    if (((uint8_t)v30 & 6) != 0) {
        v31 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = *(uint32_u *)v29;
        } else {
            v32 = v30;
        }
        if ((v32 & 0x20) == 0) {
            v31 = 88;
        } else {
            v31 = 92;
        }
    }
    v33 = *(ptr_u *)&g_1485644c8;
    *(uint64_u *)&local_3224[12] = v23;
    v34 = *(int32_u *)(g_14a210cb8 + v31);
    v35 = (void *)v33->f0x8_64;
    v36 = v33->f0x4_32;
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 5) + (uint64_t)v35;
        v38 = (void *)g_14a94bbb0 + v34 * 1840;
        do {
            v39 = *(uint128_t *)v35;
            local_31c8 = *(uint128_t *)(v35 + 16);
            local_31b8 = v39;
            sub_144f1ccd0(local_3208, &local_31b8, &local_31c8, v38, local_3178);
            if (v33->f0x14_8 == 1) {
                if (!(*(float_u *)local_3208 > v33->f0x10_f32)) goto continue_b29;
            }
            *(uint32_u *)(v35 + 28) = 2;
        continue_b29:
            v35 = v35 + 32;
        } while ((uint64_t)v35 != v37);
    }
    *(uint8_t *)&g_14849fdd2 = 0;
    v40 = sub_1402ee070();
    v41 = *(uint64_u *)&local_3224[20];
    *(uint8_t *)&local_32e8[130] = v40;
    *(uint32_u *)&local_3208[44] = 0;
    *(uint32_u *)&local_3259[49] = 0;
    *(uint32_u *)&local_3259[45] = 0;
    if ((int32_t)v41 >= 1) {
        *(uint32_u *)&local_3259[45] = 0;
        *(uint32_u *)&local_3259[49] = 0;
        v42 = 0;
        do {
            v43 = v42 * 976;
            v44 = v43 + (uint64_t)g_148871fc0;
            v45 = *(uint32_u *)v44;
            v46 = (void *)g_148871f40 + v43;
            v47 = v45 & 0x100000;
            if (v47 != 0) {
                v48 = v43 + (uint64_t)g_148871fbc;
                v49 = *(uint32_u *)v48;
                if ((uint8_t)sub_140309980(v49, (uint8_t)v45) == 0) {
                    *(uint32_u *)v48 = v49 | 0x4000000;
                }
            }
            v50 = sub_144ea5d30(*(uint32_u *)(g_148871fc4 + v43));
            if (((uint8_t)v45 & 8) != 0 || (uint8_t)v50 == 0) goto continue_b95;
            v51 = v43 + (uint64_t)g_148871fbc;
            v52 = *(uint32_u *)v51;
            if (((v52 & 0x180) | v47) == 0) goto continue_b95;
            if (((uint8_t)v52 & 4) != 0) {
                v53 = as_f32((uint32_t)sub_1407fe970());
                if (v53 == 1.0f) goto continue_b95;
            }
            v54 = *(uint8_t *)&g_1484a1025;
            if (v54 != 0) {
                v55 = 0;
            } else {
                v56 = *(ptr_u *)&local_3208[24];
                v57 = v56->f0x8_16;
                if (v57 == 0) {
                    v55 = 0;
                } else {
                    v58 = (void *)v56->f0x0_64;
                    v59 = *(uint64_u *)(g_148872280 + v43);
                    v60 = (uint64_t)((uint32_t)v57 << 3) * 3;
                    v61 = 0;
                    do {
                        v62 = v58 + v61;
                        if (*(uint64_u *)v62 == v59 && *(uint32_u *)(v62 + 12) != 2) {
                            v55 = 1;
                            goto L_b47;
                        }
                        v61 = v61 + 24;
                    } while (v60 != v61);
                    v55 = 0;
                }
            }
        L_b47:
            *(uint64_u *)local_3178 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_3178[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_3178[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_3178[24] = 0xff7fffffff7fffff;
            v63 = v54 ^ 1;
            local_31d8 = 0;
            sub_1451cbac0(v46, local_3178, &local_31d8);
            if ((((int8_t)v52 > -1) | v63) != 0) {
                v64 = 0;
            } else {
                v64 = *(uint32_u *)(g_148872294 + v43) == -1;
            }
            v65 = *(ptr_u *)&g_1485644c8;
            v66 = (void *)v65->f0x8_64;
            v67 = v65->f0x4_32;
            if (v67 == 0) {
                v68 = 0;
                v69 = 0;
            } else {
                v70 = *(uint128_t *)local_3178;
                v71 = *(uint128_t *)&local_3178[16];
                v72 = ((uint64_t)v67 << 5) + (uint64_t)v66;
                v69 = 0;
                v68 = 0;
                do {
                    v73 = *(uint128_t *)v66;
                    v74 = *(uint128_t *)(v66 + 16);
                    v75 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v70, v74) & v_fcmp_ole32x4(v73, v71)) & 7) != 0;
                    v66 = v66 + 32;
                    v69 = v69 | (v75 ? 0 : (uint32_t)(v73 >> 96));
                    v68 = v68 | (v75 ? 0 : (uint32_t)(v74 >> 96));
                } while ((uint64_t)v66 != v72);
            }
            v76 = v43 + (uint64_t)g_148872294;
            v77 = *(uint32_u *)v76;
            if (v77 < 0) {
                v78 = 0;
            } else {
                v78 = ((uint64_t)&g_1484c57c0 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(g_1484c590b + (int64_t)v77 * 336) & 8) == 0);
            }
            v79 = *(uint8_t *)&local_3264[10];
            *(uint32_u *)&local_3259[17] = v78;
            v80 = v68 != 0;
            v81 = ((uint8_t)v68 >> 1) | v64;
            v82 = (uint8_t)((v69 & 4) >> 2) & v80;
            v83 = (v79 & (uint8_t)v78) | v64 | v80;
            sub_1451a1110(local_3264);
            v84 = *(uint8_t *)&g_1484a35fc;
            v85 = *(uint128_t *)&g_1484a35b0;
            v86 = *(ptr_u *)&g_1484a35f0;
            v87 = *(uint64_u *)&local_3208[32];
            local_3188 = v2;
            v88 = *(uint8_t *)&local_3264[4];
            v89 = *(uint32_u *)&local_3259[9];
            local_3198 = v85;
            v90 = sub_143281320(v46, &local_3198, v86, v87, &local_3188, &local_3265, local_3259, local_3208, v10, v55, v89, v88, v84, v83 & 1, local_3264);
            v91 = *(uint32_u *)v51;
            v92 = *(uint32_u *)v44;
            v93 = sub_140309980(v91, (uint8_t)v92);
            *(uint32_u *)&local_3224[4] = v92;
            v94 = (uint8_t)v93;
            *(uint32_u *)&local_3259[1] = v94;
            *(uint64_u *)&local_3259[33] = (v91 >> 7) & 3;
            v95 = *(uint8_t *)local_3259;
            *(uint32_u *)&local_3259[25] = v95;
            v96 = (v95 << 12) | ((v92 >> 9) & 0x800);
            v97 = ((uint32_t)((v83 ^ 1) & *(uint8_t *)&local_3259[17]) << 21) | (((uint32_t)v82 << 20) | (((uint32_t)v81 & 1) << 9) | (((uint32_t)v83 & 1) << 15)) | (v94 << 6);
            v98 = sub_14327bf50(v91, *(uint32_u *)(g_148872308 + v43));
            v99 = (uint32_t)(v97 + (*(uint64_u *)&local_3259[33] << 1)) | (((uint32_t)(uint8_t)v98 << 22) | v96);
            v100 = *(uint32_u *)v76;
            v101 = *(uint8_t *)&local_3259[1] != 0 ? v99 : ((v91 >> 8) & 1 ? v99 | 8 : v99);
            if (v100 == -1) {
                v102 = v101;
                v103 = 0xffff;
            } else {
                if (((uint8_t)v93 & !((*(uint32_u *)&local_3224[4] >> 20) & 1)) == 1) {
                    sub_143281700(v100);
                }
                v104 = *(uint64_u *)(g_1484c58f0 + (uint64_t)v100 * 336) == *(uint64_u *)(g_148872280 + v43) ? v100 : 0xffffffff;
                if ((v101 & 0x806) == 4 || v104 == -1) {
                    v102 = v101;
                    v103 = v104;
                } else {
                    v105 = (uint64_t)v104 * 336;
                    if ((uint8_t)sub_1451cd320((void *)&g_1484c57d0 + v105, v46) == 0) {
                        v106 = 1;
                        v102 = v101;
                    } else {
                        v106 = (((*(uint8_t *)(g_148871fc2 + v43) & 0x10) == 0) << 1) + 1;
                        v102 = v101 | 0x40;
                    }
                    v107 = local_3265;
                    *(uint32_u *)(g_1484c58ac + v105) = *(uint32_u *)(g_1488722b8 + v43);
                    *(uint8_t *)(g_1484c590a + v105) = v106;
                    *(uint16_u *)(g_1484c5900 + v105) = v42;
                    *(uint32_u *)(g_1484c58f8 + v105) = v90;
                    if (v107 == 1 && *(uint16_u *)(g_1484c58fc + v105) >= 2) {
                        if ((v102 & 8) != 0) {
                            v108 = v105 + (uint64_t)g_1484c590b;
                            v109 = *(uint8_t *)v108;
                            if ((v109 & 0x30) == 16) {
                                *(uint8_t *)v108 = v109 & 0xd7;
                                v102 = v102 | 0x200;
                            }
                        }
                    }
                    if ((int16_t)v102 <= -1) {
                        v110 = v105 + (uint64_t)g_1484c590b;
                        *(uint8_t *)v110 = *(uint8_t *)v110 & 0xf7;
                    }
                    if (v107 == 0) {
                        v103 = v100;
                    } else {
                        *(uint16_u *)(g_1484c58fc + v105) = 0;
                        v103 = v100;
                    }
                }
            }
            v111 = local_3265;
            if (((uint8_t)v102 & 4) != 0) {
                if ((v111 & 1) == 0) goto L_141518e2c;
                if ((uint8_t)sub_14013b580(*(uint32_u *)v51, (uint8_t)*(uint32_u *)v44) != 0) {
                    v112 = 255;
                } else {
                    v113 = *(uint8_t *)&g_1484a1025;
                    *(uint32_u *)local_3264 = 4;
                    v114 = v113 != 0;
                    if (v114) {
                        v115 = 0;
                    } else {
                        v115 = *(uint32_u *)&g_14abbef40;
                    }
                    *(uint32_u *)local_3224 = v115;
                    if (!v114) {
                        v116 = *(uint16_u *)(*(uint64_u *)&local_3208[24] + 8);
                        if (v116 != 0) {
                            v117 = *(uint64_u *)(g_148872280 + v43);
                            v118 = *(ptr_u *)*(uint64_u *)&local_3208[24];
                            v119 = v118;
                            v120 = 0;
                            while (v119->f0x0_64 != v117) {
                                v120 = v120 + 1;
                                if (v116 == v120) goto L_b89;
                                v119 = (void *)v119 + 24;
                            }
                            *(uint32_u *)local_3264 = v119->f0xc_32;
                            *(uint32_u *)local_3224 = *(uint32_u *)((void *)v118 + v120 * 24 + 8);
                        }
                    }
                L_b89:
                    v121 = ((uint64_t (*)(FD_ANYARGS))sub_1455bbc90)(v46, local_3264, local_3224, *(uint32_u *)local_3208, *(uint8_t *)&local_3264[4], (uint8_t)*(uint32_u *)&local_3259[9]);
                    v122 = *(ptr_u *)&local_3224[12];
                    v123 = v122->f0x8_16;
                    if (v123 != v122->f0xa_16) {
                        v124 = v123;
                    } else {
                        sub_14200d140(v122, (uint64_t)v123 + 16, v123);
                        v124 = v122->f0x8_16;
                    }
                    v125 = (void *)v122->f0x0_64;
                    v126 = *(uint32_u *)local_3224;
                    v127 = *(uint32_u *)local_3264;
                    v128 = *(uint64_u *)(g_148872280 + v43);
                    v122->f0x8_16 = v124 + 1;
                    v129 = v125 + (uint64_t)(uint16_t)v124 * 24;
                    *(uint64_u *)v129 = v128;
                    *(uint32_u *)(v129 + 12) = v127;
                    *(uint32_u *)(v129 + 8) = v126;
                    *(uint8_t *)(v129 + 20) = v121;
                    v102 = v127 == 2 ? v102 & 0xfffffffb : v102;
                    v112 = v121;
                }
            } else {
                if ((v111 & 1) == 0) goto L_141518e2c;
                v112 = 255;
            }
            v130 = *(uint32_u *)local_3208;
            v131 = *(uint32_u *)&local_30c0[12288];
            v132 = *(uint64_u *)(g_148872280 + v43);
            v133 = v131 + 1;
            *(uint32_u *)&local_30c0[12288] = v133;
            v134 = (uint64_t)local_32e8 + ((int64_t)v131 << 5);
            *(uint32_u *)(v134 + 552) = v90;
            *(uint32_u *)(v134 + 556) = v130;
            *(uint16_u *)(v134 + 564) = v42;
            *(uint16_u *)(v134 + 566) = v103;
            *(uint32_u *)(v134 + 560) = ((~v102 & 4) << 15) | v102;
            *(uint8_t *)(v134 + 568) = v112;
            *(uint64_u *)(v134 + 576) = v132;
            v135 = ((int32_t (*)(FD_ANYARGS))sub_14010bb10)(v46, (uint8_t)v133);
            v41 = *(uint64_u *)&local_3224[20];
            *(uint32_u *)&local_3259[49] = *(uint32_u *)&local_3259[49] + (uint8_t)v135;
            goto L_b93;
        L_141518e2c:
            v41 = *(uint64_u *)&local_3224[20];
            if (*(uint8_t *)&local_3259[25] == 0) goto continue_b95;
        L_b93:
            v136 = *(uint32_u *)v51;
            if ((v136 >> 25) & 1) {
                *(uint32_u *)&local_3259[45] = *(uint32_u *)&local_3259[45] + ((v136 >> 8) & 1);
            }
        continue_b95:
            v42 = v42 + 1;
        } while (v42 != v41);
    }
    *(uint32_u *)(*(uint64_u *)&g_1485644c8 + 4) = *(uint32_u *)&local_3208[44];
    qsort(local_30c0, (int64_t)*(int32_u *)&local_30c0[12288], 32, sub_1455bbc50);
    v137 = (uint8_t)sub_144df8950(0);
    *(uint8_t *)&local_3259[9] = v137;
    if (v137 == 0) {
        *(uint128_t *)g_14849bca0 = 0;
    } else {
        sub_144ec66f0(g_14849bca0, 4);
    }
    v138 = *(uint8_t *)&local_32e8[130];
    v139 = *(ptr_u *)&local_3224[12];
    *(uint32_u *)&g_14849bcb0 = 0;
    if (v138 == 0) {
        v140 = 0;
    } else {
        v141 = *(uint32_u *)&local_3259[49];
        v142 = (uint32_t)*(uint8_t *)&g_14849c02c + 1;
        v140 = (uint32_t)(v142 >= v141 ? v141 : v142);
    }
    v143 = ~*(uint8_t *)&local_3264[4];
    v144 = sub_140204900();
    v145 = *(uint32_u *)&local_3259[45];
    v146 = v144 + v140;
    *(uint64_u *)&local_3224[20] = v144;
    *(uint64_u *)&local_3259[25] = v140;
    *(uint32_u *)&local_3259[17] = v146;
    v147 = ((uint32_t)((v145 < 2) & v143) << 1) - v146 + 3;
    *(uint32_u *)&local_3259[33] = v147 > 2 ? v147 : 2;
    v148 = *(uint32_u *)&g_14ab464d0;
    if (v148 == 0) {
        v149 = NULL;
    } else {
        v150 = *(ptr_u *)(*(uint64_u *)&g_14ab464c8 + ((0x5d4f5e65 % (uint64_t)v148) << 3));
        if (v150 == NULL) {
            v149 = NULL;
        } else {
            while (v150->f0x0_32 != 0x5d4f5e65) {
                v150 = (struct s_141518430_44 *)v150->f0x100_64;
                if (v150 == NULL) {
                    v149 = NULL;
                    goto L_b110;
                }
            }
            v149 = (void *)v150 + 16;
        }
    }
L_b110:
    v151 = *(uint32_u *)&local_30c0[12288];
    if (v151 < 1) {
        v152 = v151;
    } else {
        *(ptr_u *)&local_3224[4] = v149;
        v153 = (uint64_t)local_30c0;
        v154 = 0;
        do {
            v155 = *(int16_u *)(v153 + 12);
            *(uint64_u *)&local_3259[1] = v154;
            v156 = *(uint16_u *)(v153 + 14);
            v157 = v153 + 8;
            v158 = (*(uint32_u *)v157 >> 17) & 1;
            v159 = v155 * 976;
            v160 = v159 + (uint64_t)g_148871f40;
            if (v149 == NULL) {
                v161 = v158;
            } else {
                v162 = *(ptr_u *)&g_14ab7f990;
                if (*(uint8_t *)(v162 + 397) == 0 || (*(uint8_t *)(v162 + 466) & 1) == 0 || (*(uint32_u *)(g_148871fbc + v159) & 0x4000418) != 0) {
                    v161 = v158;
                } else {
                    v163 = v149->f0xb4_f32;
                    v164 = (uint128_t)as_u32(*(float_u *)(g_148871f48 + v159) / v163);
                    *(uint128_t *)local_3178 = *(uint128_t *)v160;
                    sub_145150550(v149, local_3208, local_3178, (uint128_t)(uint32_t)-(int32_t)(v163 != 0.0f) & v164);
                    v165 = *(float_u *)&local_3208[12];
                    if (!(1.0f > v165)) {
                        v161 = v158;
                    } else {
                        v161 = (*(float_u *)(g_148871f68 + v159) > 0.5f) | (uint8_t)v158;
                        v166 = f32_unordered(v165, 0.0f);
                        if (!f32_lessgreater(v165, 0.0f) && !v166) {
                            v167 = v153 + 10;
                            *(uint8_t *)v167 = *(uint8_t *)v167 | 8;
                        }
                    }
                }
            }
            if (v161 == 0) {
                v168 = sub_140117ab0(*(uint64_u *)&local_3259[25], *(uint32_u *)v153, *(uint32_u *)(g_148871fbc + v159), *(uint8_t *)&local_3264[4]);
            } else {
                v168 = sub_144fc4ff0();
            }
            if (*(uint8_t *)&g_14849c034 != 1 || (*(uint8_t *)&g_14849c035 & 1) == 0 || (*(uint8_t *)&g_14849c037 & 1) == 0) {
                v169 = 0;
            } else if ((*(uint8_t *)(g_148871fbe + v159) & 0x10) != 0) {
                v169 = 0;
            } else {
                v169 = (uint8_t)sub_1455bbf90(*(uint64_u *)(g_148872280 + v159));
                v168 = (uint32_t)v168;
            }
            v170 = (uint8_t)v168;
            v171 = (uint8_t)v168 != 3 ? v170 : (v169 != 0 ? 2 : v170);
            *(uint8_t *)(v153 + 17) = v171;
            v172 = ((uint64_t)v171 << 2) + (uint64_t)g_14849bca0;
            v173 = *(uint32_u *)v172;
            *(uint32_u *)v172 = v173 + 1;
            v174 = *(uint32_u *)&g_14849bcb0;
            v175 = v174 + 1;
            *(uint32_u *)&g_14849bcb0 = v175;
            if (v156 > 83) {
                v176 = 0;
            } else {
                v177 = ((int8_t (*)(FD_ANYARGS))sub_1451a27c0)((uint32_t)(int16_t)v156, 160);
                v176 = (uint8_t)v171 != (uint8_t)v177;
            }
            if ((int16_t)v156 < 0 || v176 != 0) {
                v178 = v175;
            } else {
                v179 = *(uint32_u *)v157;
                if ((((v179 & 0x8046) != 2) & ((v179 & 0x806) != 2048)) != 0) {
                    v178 = v175;
                } else if ((uint8_t)sub_1451a27c0((uint32_t)(int16_t)v156) != (uint8_t)v171) {
                    v178 = v175;
                } else if (*(uint64_u *)(g_1484c58f0 + (uint64_t)(uint32_t)(int16_t)v156 * 336) != *(uint64_u *)(g_148872280 + v159)) {
                    v178 = v175;
                } else {
                    *(uint32_u *)v172 = v173;
                    *(uint32_u *)v157 = v179 | 0x400;
                    *(uint32_u *)&g_14849bcb0 = v174;
                    v178 = v174;
                }
            }
            if ((*(uint8_t *)(g_148871fbf + v159) & 2) != 0) {
                v180 = v153 + 9;
                *(uint8_t *)v180 = *(uint8_t *)v180 | 1;
            }
            v181 = *(uint32_u *)&local_3259[17];
            v182 = v178 + v181;
            v183 = (uint32_t)sub_1455bbfc0();
            v184 = (int32_t)(*(uint32_u *)&local_30c0[12288] + v181) > v183;
            v185 = v182 > (int32_t)(v183 - *(uint32_u *)&local_3259[33]);
            if ((uint8_t)v171 != (uint8_t)sub_144fc4ff0()) {
                v186 = 0;
            } else {
                v187 = sub_144fc4fe0((uint8_t)v171);
                v188 = (uint16_t)sub_14528e150((uint8_t)v171);
                v186 = (int32_t)v187 > v188;
            }
            v189 = v184 & v185;
            v139 = *(ptr_u *)&local_3224[12];
            v149 = *(ptr_u *)&local_3224[4];
            v190 = *(uint64_u *)&local_3259[1];
            sub_1432809d0(v139->f0x0_64, v139->f0x8_16, v153, v189 | v186, ((v182 > v183) & v189) | v186, *(uint32_u *)&g_146add8e4, 0, *(uint64_u *)(g_148872280 + v159));
            v152 = *(int32_u *)&local_30c0[12288];
            v154 = v190 + 1;
            v153 = v153 + 32;
        } while (v154 < v152);
    }
    qsort(local_30c0, v152, 32, sub_14327db30);
    if (*(uint8_t *)&local_3259[9] == 0) {
        *(uint128_t *)g_14849bca0 = 0;
    } else {
        sub_144ec66f0(g_14849bca0, 4);
    }
    v191 = *(uint32_u *)&local_30c0[12288];
    *(uint32_u *)&g_14849bcb0 = 0;
    *(v256_u *)&local_3178[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3178[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3178[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3178 = v256(0, 0, 0, 0);
    if (v191 >= 1) {
        *(uint64_u *)&local_3259[9] = 0;
        v192 = 0;
        do {
            v193 = *(uint32_u *)&g_14849bcb0 + *(uint32_u *)&local_3259[17];
            v194 = (uint64_t)local_32e8 + (v192 << 5);
            v195 = v194 + 552;
            v196 = v194 + 566;
            v197 = *(uint16_u *)v196;
            v198 = v194 + 560;
            v199 = *(uint32_u *)v198;
            v200 = (int64_t)*(int16_u *)(v194 + 564) * 976;
            v201 = (uint32_t)sub_1455bbfc0();
            v202 = v200 + (uint64_t)g_148872280;
            sub_1432809d0(v139->f0x0_64, v139->f0x8_16, v195, v193 >= v201, 0, *(uint32_u *)&g_146add8e4, 1, *(uint64_u *)v202);
            if (v193 < v201) {
                if ((v199 & 0x806) == 0) goto continue_b211;
                *(uint32_u *)&local_3264[4] = v199;
                v203 = (void *)g_148871f40 + v200;
                if (((uint8_t)v199 & 2) != 0) {
                    v204 = *(uint32_u *)(g_148871fc0 + v200);
                    if ((uint8_t)sub_140309980(*(uint32_u *)(g_148871fbc + v200), (uint8_t)v204) == 0) {
                        v205 = 1;
                    } else {
                        v206 = v204;
                        v205 = (v206 >> 20) & 1;
                    }
                } else {
                    v207 = *(uint32_u *)(g_148871fc0 + v200);
                    v205 = (v207 >> 20) & 1;
                }
                v208 = v194 + 569;
                v209 = *(uint8_t *)v208;
                v210 = v209;
                if (v197 > 83) {
                    v211 = v197;
                } else if (v209 == (uint8_t)sub_1451a27c0((uint32_t)(int16_t)v197)) {
                    v211 = v197;
                } else {
                    sub_143281700((uint32_t)(int16_t)v197);
                    *(uint16_u *)v196 = 0xffff;
                    v211 = 0xffff;
                }
                if ((*(uint8_t *)(v194 + 562) & 2) != 0) {
                    v212 = (uint32_t)sub_144fc4fe0(v209);
                    if (v212 >= (uint16_t)sub_14528e150(v209)) goto continue_b211;
                    if (v211 == 0xffff) {
                        v213 = *(uint64_u *)&local_3259[9];
                        *(uint32_u *)&local_3259[1] = v213 + 1;
                        v214 = (uint32_t)sub_14327bf60();
                        *(uint64_u *)&local_3259[9] = *(uint32_u *)&local_3259[1];
                        if ((int32_t)v213 >= v214) goto continue_b211;
                    }
                }
                v215 = ((uint64_t)v209 << 2) + (uint64_t)g_14849bca0;
                *(uint32_u *)v215 = *(uint32_u *)v215 + 1;
                *(uint32_u *)&g_14849bcb0 = *(uint32_u *)&g_14849bcb0 + 1;
                if (v205 == 0) {
                    if ((int16_t)v211 < 0) {
                        *(uint64_u *)&local_3259[25] = (uint32_t)(int16_t)v211;
                    } else {
                        v216 = (int16_t)v211;
                        v211 = 0xffff;
                        if (*(uint64_u *)(g_1484c58f0 + (uint64_t)v216 * 336) != *(uint64_u *)v202) {
                            *(uint64_u *)&local_3259[25] = (uint32_t)(int16_t)v211;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143281700)(v216, 192);
                            *(uint64_u *)&local_3259[25] = (uint32_t)(int16_t)v211;
                        }
                    }
                    *(uint32_u *)&local_3259[33] = 0;
                } else {
                    v217 = (int16_t)v211 < 0;
                    if (!v217) {
                        if (v209 != (uint8_t)sub_1451a27c0(v211)) goto L_b168;
                    }
                    v218 = sub_1404610b0(v209);
                    if (((v211 == 0xffff) | (uint8_t)v218) != 1) {
                        v219 = (uint32_t)(int16_t)v211;
                        if (!v217) goto L_b185;
                        *(uint64_u *)&local_3259[25] = v219;
                        *(uint32_u *)&local_3259[33] = 0;
                        goto L_b188;
                    }
                L_b168:
                    v220 = v209 == (uint8_t)sub_144fc4ff0();
                    v221 = sub_1412a9200(*(uint32_u *)v195, v220, v209);
                    v211 = v221;
                    if ((uint16_t)v221 != 0xffff) {
                        if ((uint8_t)sub_1404610b0(v209) == 0) goto L_b182;
                    }
                    *(uint32_u *)v215 = *(uint32_u *)v215 - 1;
                    *(uint32_u *)&g_14849bcb0 = *(uint32_u *)&g_14849bcb0 - 1;
                    for (;;) {
                        if (v211 != 0xffff) {
                            v222 = (uint32_t)sub_144fc4fe0(v210);
                            if (v222 >= (uint16_t)sub_14528e150(v210)) {
                                v223 = sub_144fc4ff0();
                                if (v210 != (uint8_t)v223) goto continue_b175;
                            }
                            v224 = ((uint64_t)v210 << 2) + (uint64_t)g_14849bca0;
                            *(uint32_u *)v224 = *(uint32_u *)v224 + 1;
                            *(uint32_u *)&g_14849bcb0 = *(uint32_u *)&g_14849bcb0 + 1;
                            break;
                        }
                        v223 = sub_144fc4ff0();
                        if (v210 == (uint8_t)v223) goto continue_b211;
                    continue_b175:
                        v225 = v210 - 1;
                        v210 = v225;
                        v211 = (uint16_t)sub_1412a9200(*(uint32_u *)v195, v225 == (uint8_t)v223, v225);
                    }
                L_b182:
                    if ((int16_t)v211 < 0) goto continue_b211;
                    v219 = v211;
                    v226 = *(uint64_u *)v202;
                    v227 = *(uint32_u *)v195;
                    v218 = v219 * 336;
                    *(uint32_u *)(g_1484c58fc + v218) = 0;
                    *(uint16_u *)(g_1484c590c + v218) = 0;
                    *(uint64_u *)(g_1484c58f0 + v218) = v226;
                    v228 = *(uint32_u *)(g_148871fc0 + v200);
                    *(uint8_t *)(g_1484c590a + v218) = 3;
                    v229 = v218 + (uint64_t)g_1484c590b;
                    *(uint8_t *)v229 = (*(uint8_t *)v229 & 0x80) | ((uint8_t)(v228 >> 20) & 1) | 2;
                    *(uint16_u *)(g_1484c5900 + v218) = 0xffff;
                    *(uint32_u *)(g_1484c58f8 + v218) = v227;
                    *(uint32_u *)(g_1484c5904 + v218) = 0xffffffff;
                    *(uint16_u *)(g_1484c5908 + v218) = 0xffff;
                L_b185:
                    v230 = f32_max_x86(*(float_u *)(g_148871f80 + v200), 1.0f);
                    if (*(float_u *)(v194 + 556) > v230 + v230) {
                        v231 = (v218 & 0xffffffffffffff00) | 64;
                    } else {
                        v232 = sub_1455bbfc0();
                        v233 = (uint32_t)v232 - (*(uint32_u *)&g_14849bcb0 + *(uint32_u *)&local_3259[17]);
                        v231 = ((uint64_t)(uint32_t)v233 & 0xffffffffffffff00) | (uint8_t)((v233 < 3) << 6);
                    }
                    *(uint64_u *)&local_3259[25] = v219;
                    v234 = (uint64_t)(uint32_t)v219 * 336 + (uint64_t)g_1484c590b;
                    *(uint8_t *)v234 = (*(uint8_t *)v234 & 0xbf) | (uint8_t)v231;
                    *(uint32_u *)&local_3259[33] = (v231 & 0xffffffffffffff00) | 1;
                }
            L_b188:
                v235 = *(uint32_u *)(g_148872288 + v200);
                v236 = v200 + (uint64_t)g_148871fbc;
                v237 = *(uint32_u *)v236;
                v238 = *(uint32_u *)(g_14887228c + v200);
                *(uint32_u *)&local_3259[1] = v235;
                v239 = v235 >> 16;
                if ((v237 >> 25) & 1) {
                    v240 = sub_144d9d7a0((uint16_t)v235, v239);
                    if (((uint8_t)v237 & 2) != 0 || (uint8_t)v240 != 0) {
                        v241 = v239;
                    } else {
                        v242 = *(uint128_t *)v203;
                        *(uint32_u *)local_3208 = 0xffffffff;
                        local_31a8 = v242;
                        v243 = (struct s_145051b60_1 *)sub_140221a40(&local_31a8, local_3208, 0);
                        if (v243 == NULL) {
                            if ((*(uint8_t *)v236 & 1) == 0) {
                                v241 = v239;
                            } else {
                                v244 = *(ptr_u *)&g_14a94d9f0;
                                if (v244 == NULL) {
                                    v241 = v239;
                                } else {
                                    v245 = v244->f0x878_64;
                                    if (v245 == 0) {
                                        v241 = v239;
                                    } else {
                                        sub_145051b80(local_3264, v245, v244->f0x898_32);
                                        v246 = *(uint32_u *)local_3264;
                                        *(uint32_u *)&local_3259[1] = v246;
                                        v241 = v246 >> 16;
                                    }
                                }
                            }
                        } else {
                            sub_145051b60(local_3264, v243, *(uint32_u *)local_3208);
                            v247 = *(uint32_u *)local_3264;
                            *(uint32_u *)&local_3259[1] = v247;
                            v241 = v247 >> 16;
                        }
                    }
                } else {
                    v241 = v239;
                }
                v248 = *(uint32_u *)&g_14849bcb0;
                *(uint32_u *)&local_3224[4] = v238;
                if (v210 > 3) {
                    v249 = 0;
                } else {
                    switch ((uint64_t)v210) {
                    case 0:
                        v250 = ((int32_t (*)(FD_ANYARGS))sub_143281790)(120);
                        break;
                    case 1:
                        v250 = ((int16_t (*)(FD_ANYARGS))sub_143281770)(120);
                        break;
                    case 2:
                        v250 = ((int16_t (*)(FD_ANYARGS))sub_14010ba00)(120);
                        break;
                    case 3:
                        v250 = ((int16_t (*)(FD_ANYARGS))sub_143281760)(120);
                        break;
                    default:
                        __unreachable();
                    }
                    v249 = (uint32_t)v250 - (uint32_t)sub_144fc4fe0(v210);
                }
                v251 = (uint64_t)(uint32_t)(v248 - 1) * 752;
                sub_14055eea0(g_1484be240 + v251, v249, v211, v203, *(uint32_u *)v198, *(uint8_t *)v208, *(uint32_u *)v195, *(uint8_t *)(v194 + 568), *(uint16_u *)&local_3259[1] | (v241 << 16), *(uint32_u *)&local_3224[4]);
                v252 = *(uint8_t *)&local_3259[33];
                *(ptr_u *)(local_32e8 + ((int64_t)v248 << 3) + 360) = v203;
                if (v252 == 0) {
                    v139 = *(ptr_u *)&local_3224[12];
                } else {
                    v139 = *(ptr_u *)&local_3224[12];
                    v253 = (uint64_t)*(uint32_u *)&local_3259[25] * 336;
                    v254 = v253 + (uint64_t)g_1484c590a;
                    if (*(uint8_t *)v254 == 3) goto continue_b211;
                    v255 = *(uint32_u *)&local_3264[4];
                    if (((uint8_t)(v255 >> 11) & (((uint8_t)v255 & 6) != 0)) == 0) {
                        *(uint8_t *)v254 = 2;
                    }
                    v256 = v253 + (uint64_t)g_1484c590b;
                    v257 = *(uint8_t *)v256;
                    v258 = v251 + (uint64_t)g_1484be480;
                    v259 = ((v255 & 0x20c) == 12) & ((v257 >> 2) | (uint8_t)(v255 >> 20));
                    v260 = ((uint32_t)v259 << 20) | (*(uint32_u *)v258 & 0xffefffff);
                    *(uint8_t *)v256 = (v259 << 2) | (v257 & 0xfb);
                    *(uint32_u *)v258 = v260;
                }
            } else {
                if (((((uint8_t)~v199 & 0xa) == 0) & ((int16_t)v197 > -1)) != 1) goto continue_b211;
                v261 = (uint64_t)v197 * 336 + (uint64_t)g_1484c590b;
                v262 = *(uint8_t *)v261;
                if ((v262 & 0x30) == 16) {
                    *(uint8_t *)v261 = v262 & 0xd7;
                }
            }
        continue_b211:
            v192 = v192 + 1;
        } while (v192 < *(int32_u *)&local_30c0[12288]);
    }
    if (*(uint32_u *)&local_3224[20] != 0) {
        sub_1432817b0(local_3178);
    }
    v263 = *(uint32_u *)&g_14849bcb0;
    if (v263 >= 1) {
        v264 = (void *)g_1484be520;
        v265 = 0;
        do {
            *(uint32_u *)v264 = 0;
            if ((*(uint8_t *)(v264 - 160) & 1) != 0) {
                sub_14010c9a0(*(uint64_u *)(local_32e8 + (v265 << 3) + 368), v264 - 128);
            }
            v265 = v265 + 1;
            v264 = v264 + 752;
        } while (v265 < (uint64_t)v263);
        v266 = (void *)g_1484be480;
        v267 = 0;
        do {
            if ((*(uint8_t *)v266 & 4) == 0) {
                *(uint64_u *)(local_32e8 + (v267 << 3) + 368) = 0;
            }
            v267 = v267 + 1;
            v266 = v266 + 752;
        } while ((uint32_t)v263 != v267);
    }
    sub_14010b1d0(local_3178, *(uint8_t *)&local_32e8[130]);
    sub_14183d000(local_3178);
    v268 = *(uint32_u *)&g_14849bcb0;
    if (v268 < 1) {
        v269 = 0;
    } else {
        v270 = (void *)g_1484be480;
        v269 = 0;
        v271 = 0;
        do {
            if ((*(uint8_t *)v270 & 1) == 0) goto continue_b231;
            if ((((int32_t)v269 < 16) & (*(uint8_t *)(v270 + 20) != 1)) == 1) {
                *(uint32_u *)(g_1484ce040 + ((uint64_t)v269 << 2)) = v271;
                v269 = v269 + 1;
            }
        continue_b231:
            v271 = v271 + 1;
            v270 = v270 + 752;
        } while ((uint32_t)v268 != v271);
        v272 = (void *)g_1484be480;
        v273 = 0;
        do {
            if ((*(uint8_t *)v272 & 1) == 0) goto continue_b236;
            if ((((int32_t)v269 < 16) & (*(uint8_t *)(v272 + 20) == 1)) == 1) {
                *(uint32_u *)(g_1484ce040 + ((uint64_t)v269 << 2)) = v273;
                v269 = v269 + 1;
            }
        continue_b236:
            v273 = v273 + 1;
            v272 = v272 + 752;
        } while ((uint32_t)v268 != v273);
        if (v268 >= 20) goto L_b242;
    }
    v274 = v268;
    do {
        v275 = (uint64_t)v274 * 752;
        *(uint32_u *)(g_1484be480 + v275) = 0;
        *(uint64_u *)(g_1484be478 + v275) = 0;
        v274 = v274 + 1;
    } while (v274 != 20);
L_b242:
    if ((int32_t)v269 <= 19) {
        v276 = (void *)g_1484be480;
        v277 = 0;
        do {
            if ((*(uint8_t *)v276 & 1) == 0) {
                *(uint32_u *)(g_1484ce040 + ((uint64_t)v269 << 2)) = v277;
                v269 = v269 + 1;
            }
            if (v277 > 18) break;
            v276 = v276 + 752;
            v277 = v277 + 1;
        } while ((int32_t)v269 < 20);
    }
    *(ptr_u *)&local_3259[17] = (void *)&g_1484be3b0;
    v278 = 0;
    v279 = (uint64_t)&g_1484c1e70;
    do {
        v280 = v278 * 752;
        memcpy(g_1484c1d00 + v280, g_1484be240 + v280, 232);
        v281 = *(v256_u *)(g_1484be33e + v280);
        v282 = *(v256_u *)(g_1484be330 + v280);
        v283 = *(v256_u *)(g_1484be360 + v280);
        v284 = *(uint64_u *)(g_1484be3a0 + v280);
        *(uint64_u *)(g_1484c1de8 + v280) = *(uint64_u *)(g_1484be328 + v280);
        *(v256_u *)(g_1484c1dfe + v280) = v281;
        v285 = *(v256_u *)(g_1484be380 + v280);
        *(v256_u *)(g_1484c1df0 + v280) = v282;
        *(v256_u *)(g_1484c1e20 + v280) = v283;
        *(uint64_u *)(g_1484c1e60 + v280) = v284;
        *(v256_u *)(g_1484c1e40 + v280) = v285;
        v286 = v280 + (uint64_t)g_1484c1e6c;
        v287 = *(uint32_u *)v286;
        if (v287 != 0) {
            v288 = v279;
            v289 = (uint64_t)v287 << 3;
            do {
                v290 = *(ptr_u *)v288;
                if (v290 != NULL) {
                    sub_1450cb0e0(v290, v288);
                }
                *(uint64_u *)v288 = 0;
                v288 = v288 + 8;
                v289 = v289 - 8;
            } while (v289 != 0);
        }
        v291 = *(uint32_u *)(g_1484be3ac + v280);
        *(uint32_u *)v286 = 0;
        if (v291 != 0) {
            v292 = v280 + (uint64_t)g_1484c1e68;
            if (*(uint32_u *)v292 < v291) {
                *(uint32_u *)v292 = v291;
            }
            v293 = (uint64_t)v291 << 3;
            v294 = 0;
            do {
                v295 = *(ptr_u *)(*(uint64_u *)&local_3259[17] + v294);
                v296 = (void *)(v279 + v294);
                *(ptr_u *)v296 = v295;
                if (v295 != NULL) {
                    sub_1450caf90(v295, v296);
                }
                v294 = v294 + 8;
            } while (v293 != v294);
            *(uint32_u *)v286 = v291;
        }
        v297 = *(uint128_u *)(g_1484be478 + v280);
        v298 = *(uint32_u *)(g_1484be520 + v280);
        *(uint128_u *)(g_1484c1f45 + v280) = *(uint128_u *)(g_1484be485 + v280);
        *(uint128_u *)(g_1484c1f38 + v280) = v297;
        *(uint32_u *)(g_1484c1fe0 + v280) = v298;
        if (v298 != 0) {
            memcpy((void *)&g_1484c1f60 + v280, (void *)&g_1484be4a0 + v280, (int64_t)v298 << 4);
        }
        *(uint64_u *)&local_3259[17] = *(uint64_u *)&local_3259[17] + 752;
        v278 = v278 + 1;
        v279 = v279 + 752;
    } while (v278 != 20);
    sub_145576a50();
    return;
}
