#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/audio/audio_140b2e110.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/audio/audio_1443d0210.h"
#include "americas/src/sub_story/game/physics/physics_144d9e0f0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e230.h"
#include "americas/src/sub_story/game/camera/camera_144d9e260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e270.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/scene/scene_144dd2000.h"
#include "americas/src/sub_story/game/scene/scene_144dd2120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e703c0.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/script/script_14506cc70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8120.h"
#include "americas/src/sub_story/game/audio/audio_1455947c0.h"
#include "americas/src/sub_story/game/audio/audio_145595c60.h"
#include "americas/src/sub_story/game/audio/audio_145595d20.h"
#include "americas/src/sub_story/game/audio/audio_1455af2d0.h"
#include "americas/src/sub_story/game/audio/audio_1455af2f0.h"
#include "americas/src/sub_story/game/audio/audio_1455af320.h"
#include "americas/src/sub_story/game/audio/audio_1455af350.h"
#include "americas/src/sub_story/game/audio/audio_1455af390.h"
#include "americas/src/sub_story/game/audio/audio_1455af3d0.h"
#include "americas/src/sub_story/game/audio/audio_1455af410.h"
#include "americas/src/sub_story/game/audio/audio_1455af4d0.h"
#include "americas/src/sub_story/game/network/network_1455d8980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14147e780(struct s_14147e780_0 *a1, struct s_14147e780_1 *a2, uint8_t a3, uint128_t a4)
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
    uint64_t r11;
    uint32_t v1, v5, v14, v37, v38, v39, v46, v52, v53, v54, v75, v76, v77, v78, v86, v154, v174, v264,
        v283, v309, v314, v317, v318, v319, v321, v331, v343, v344, v345, v365, v367, v379, v382, v401,
        v406, v438, v483, v497, v500, v504, v516;
    uint64_t v2, v4, v18, v19, v20, v22, v29, v32, v35, v48, v49, v56, v61, v97, v99, v114, v115, v116,
        v118, v139, v140, v146, v165, v166, v167, v169, v183, v184, v185, v186, v195, v207, v250, v265,
        v266, v316, v339, v340, v342, v348, v349, v350, v364, v378, v380, v422, v427, v436, v498, v499,
        v503, v507, v509;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v16, *v21, *v24, *v27, *v108, *v112, *v117, *v144, *v163,
        *v187, *v188, *v190, *v315, *v346, *v347, *v421, *v423, *v439, *v517;
    uint16_t v12, v13, v15, v17, v95, v96, v101, v102, v106, v109, v147, v153, v181, v420, v433, v440,
        v502, v505, v506, v508;
    uint128_t v23, v25, v26, v71, v73, v74, v80, v81, v87, v88, v89, v119, v120, v121, v135, v142, v143,
        v152, v168, v170, v171, v172, v173, v177, v178, v201, v205, v206, v208, v209, v210, v211, v212,
        v214, v215, v216, v220, v221, v222, v223, v229, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v243, v253, v257, v258, v262, v263, v267, v268, v269, v270, v271, v272, v273, v275, v279,
        v280, v281, v282, v289, v293, v294, v295, v296, v297, v298, v299, v306, v320, v323, v324, v326,
        v329, v332, v357, v359, v368, v369, v383, v384, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v396, v398, v408, v414, v416, v417, v431, v434, v442, v443, v444, v445, v446, v447, v448,
        v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464,
        v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v479, v480, v490, v493, v496,
        v515;
    int32_t v28, v36, v83, v84, v175, v311, v351, v354, v370, v403, v405, v407, v477;
    struct s_14147e780_33 *v30;
    uint8_t v31, v33, v34, v41, v42, v43, v44, v47, v50, v51, v55, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v90, v98, v103, v105, v107, v110, v124, v125, v127, v128, v129, v130, v131,
        v132, v133, v136, v137, v138, v145, v149, v151, v155, v157, v159, v161, v162, v164, v191, v193,
        v248, v327, v355, v371, v372, v397, v424, v425, v426, v435, v481, v482, v510, v511, v512, v513,
        v514;
    float v40, v70, v100, v104, v176, v179, v180, v182, v194, v196, v197, v198, v199, v200, v202, v203,
        v204, v213, v217, v218, v219, v224, v225, v226, v227, v228, v230, v231, v232, v242, v244, v245,
        v246, v249, v251, v252, v254, v255, v256, v259, v260, v261, v274, v276, v277, v278, v284, v285,
        v286, v287, v288, v290, v291, v292, v300, v301, v302, v303, v304, v305, v307, v308, v325, v328,
        v356, v358, v360, v361, v362, v363, v373, v374, v375, v376, v377, v385, v386, v399, v400, v402,
        v404, v409, v410, v411, v412, v413, v415, v418, v428, v429, v430, v432, v441, v476, v487, v488,
        v491, v492, v494, v501;
    int8_t v45, v148;
    struct s_14147e780_34 *v69;
    struct s_14147e780_35 *v72;
    bool v79, v82, v85, v113, v160, v322;
    struct s_14147e780_37 *v91;
    v256_t v92, v93, v94;
    struct s_14147e780_38 *v111;
    struct s_14147e780_39 *v122;
    struct s_14147e780_40 *v123;
    struct s_14147e780_41 *v126;
    struct s_14147e780_42 *v134;
    struct s_14147e780_43 *v141;
    struct s_14147e780_44 *v150;
    struct s_14147e780_45 *v156;
    struct s_14147e780_46 *v158;
    int16_t v189, v192, v247, v330, v333, v334, v335, v336, v337, v338, v353, v518;
    struct s_14147e780_48 *v310;
    struct s_14147e780_49 *v312;
    int64_t v313;
    struct s_14147e780_50 *v341;
    struct s_14147e780_51 *v352;
    struct s_14147e780_52 *v366;
    struct s_14147e780_53 *v381;
    struct s_1455af2f0_0 *v419;
    struct s_14147e780_62 *v437;
    struct s_14147e780_56 *v478;
    struct s_14147e780_58 *v484;
    struct s_144dae210_0 *v485;
    struct s_14147e780_59 *v486;
    struct s_14147e780_60 *v489;
    struct s_14147e780_61 *v495;
    uint32_t local_c68;
    uint8_t local_c28[15];
    uint8_t local_ba8[908];
    uint8_t local_818[64];
    uint8_t local_7d8[244];
    uint8_t local_6e4[4];
    uint8_t local_6e0[777];
    uint8_t local_3c8[464];
    uint8_t local_1f8[272];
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
    v1 = a1->f0xd6_16;
    v2 = a1->f0x7e_8;
    *(uint8_t *)&local_1f8[263] = a3;
    v3 = *(ptr_u *)&g_14ab73aa0;
    v4 = v2 * 0x8ad0;
    v5 = *(uint32_u *)&g_14ab73a8c;
    v6 = v3 + v4;
    v7 = *(ptr_u *)(v6 + 0x8ac0);
    v8 = v7 + v1 * v5;
    v9 = v8 + 1595;
    if ((*(uint8_t *)v9 & 4) != 0) {
        v10 = NULL;
        v11 = v8;
        rdi = 0;
    } else {
        v12 = a1->f0xd4_16;
        if (v12 == 0xffff) {
            v10 = NULL;
        } else {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            v10 = v7 + v12 * v5;
            if ((*(uint8_t *)(v10 + 1595) & 4) != 0) {
                v11 = v10;
                goto L_b17;
            }
        }
        v13 = a1->f0xe0_16;
        if (v13 == 0xffff) {
            v11 = v8;
            rdi = 0;
        } else {
            v4 = *(uint64_u *)(v6 + 0x8ab8);
            if (v4 == 0) {
                v11 = v8;
                rdi = 0;
            } else {
                v14 = *(uint32_u *)&g_14ab73a88;
                v4 = v4 + v13 * v14;
                do {
                    v15 = *(uint16_u *)(v4 + 212);
                    if (v15 == 0xffff) {
                        v10 = NULL;
                    } else {
                        v16 = *(ptr_u *)(v3 + (uint64_t)*(uint8_t *)(v4 + 126) * 0x8ad0 + 0x8ac0);
                        if (v16 == NULL) {
                            v10 = NULL;
                        } else {
                            v10 = v16 + v15 * v5;
                            if ((*(uint8_t *)(v10 + 1595) & 4) != 0) {
                                v11 = v10;
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                r11 = v14;
                                goto L_b17;
                            }
                        }
                    }
                    v17 = *(uint16_u *)(v4 + 224);
                    if (v17 == 0xffff) {
                        r11 = v14;
                        v11 = v8;
                        rdi = 0;
                        goto L_b17;
                    }
                    v18 = *(uint64_u *)(v3 + (uint64_t)*(uint8_t *)(v4 + 126) * 0x8ad0 + 0x8ab8);
                    v4 = v17 * v14 + v18;
                } while (v18 != 0);
                r11 = v14;
                v11 = v8;
                rdi = 0;
            }
        }
    }
L_b17:
    v19 = *(uint32_u *)&g_149e2fecc;
    *(ptr_u *)&local_1f8[96] = v10;
    v20 = (v19 << 5) + (v19 << 7);
    v21 = v11 + v20;
    v22 = *(uint64_u *)(v21 + 924);
    v23 = *(uint32_u *)(v21 + 920);
    v24 = v8 + v20;
    v25 = v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7);
    if ((*(uint8_t *)(v24 + 978) & 1) == 0) {
        v26 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
    } else {
        v26 = v_shuffle32x4(v25, v23, 0, 1, 2, 4);
    }
    v27 = v24 + 832;
    v28 = (int16_t)a2->f0x2c_16;
    v29 = (uint32_t)(int16_t)a2->f0x2a_16;
    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_1f8[208] = a2;
    if (v30->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v30);
        a2 = *(ptr_u *)&local_1f8[208];
        v4 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        r11 = __clobbered_r11;
    }
    v31 = *(uint8_t *)(v24 + 975) | a1->f0x1f8_8;
    v32 = (v4 & 0xffffffffffffff00) | v31;
    if (a2->f0x8_f32 >= 0.0f && v31 != 0) {
        v33 = -v31;
        if ((v31 & v33) == 0) {
            v30 = (struct s_14147e780_33 *)(((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | v33);
        } else {
            v30 = (struct s_14147e780_33 *)(uint64_t)ctz32((uint32_t)v31);
            v28 = *(uint32_u *)(g_1465f7f10 + ((uint64_t)v30 << 2));
            v32 = 0;
            v29 = 0;
        }
    }
    v34 = *(uint8_t *)v9 & 1;
    v35 = ((uint64_t)v30 & 0xffffffffffffff00) | v34;
    *(uint8_t *)&local_1f8[220] = v34;
    if (v34 == 0) {
        v36 = v28;
        v37 = 0;
    } else if (v28 < 0) {
        v36 = 0xffffffff;
        v37 = 0;
    } else {
        v38 = v28 + 180;
        v39 = (uint32_t)(((uint64_t)(v38 >> 3) * 0x16c16c17) >> 34) * 360;
        v40 = (float)(int32_t)(v38 - v39 - 180) * *(float_u *)(v8 + 1520);
        v35 = v39;
        v36 = 0xffffffff;
        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), insert128(a4, as_u32(v40), 0, 32), insert128(a4, as_u32(v40 + 360.0f), 0, 32));
    }
    v41 = a1->f0x238_8;
    v42 = *(uint8_t *)(v24 + 980);
    v43 = v41 & 0x1f;
    *(uint8_t *)&local_1f8[144] = v43;
    if (v43 == v42) {
    } else {
        v44 = (v41 & 0xe0) | (v42 & 0x1f);
        a1->f0x238_8 = v44;
    }
    v45 = a1->f0x23b_8;
    *(uint32_u *)&local_1f8[192] = v32;
    *(uint8_t *)&local_1f8[176] = v42;
    *(uint64_u *)&local_1f8[128] = rdi;
    *(uint32_u *)&local_1f8[224] = v29;
    v46 = (r11 & 0xffffffffffffff00) | (uint8_t)(v45 > -1);
    v47 = ((uint32_t)v29 != 0) | (v36 > -1);
    v48 = (v32 & 0xffffffffffffff00) | v47;
    v49 = a1->f0x1f0_64;
    if (((v49 != 0) | v47 | ((uint8_t)v32 != 0)) != 1) {
        v50 = a1->f0x23c_8;
        v51 = a1->f0x23a_8;
        v52 = (v49 & 0xffffffffffffff00) | v51;
        *(uint32_u *)&local_1f8[268] = v46;
        v53 = (v29 & 0xffffffffffffff00) | (v50 ^ 1);
        if ((v51 & 0x30) == 0) {
            v54 = 0;
        } else if ((*(uint8_t *)(v8 + 1593) & 0xc) != 0) {
            v54 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v54 = 0;
        }
    } else {
        v55 = a1->f0x23a_8;
        v52 = (v49 & 0xffffffffffffff00) | v55;
        v56 = v52;
        v57 = ((v55 & 0x30) == 16) | (!(0.0f > a2->f0x8_f32) & (v49 == 0));
        v48 = (v56 & 0xffffffffffffff00) | v57;
        if (v57 == 0) {
            v58 = *(uint8_t *)(v8 + 1593) & 0xc;
            v54 = (rdi & 0xffffffffffffff00) | (uint8_t)(v58 == 4);
            v48 = (v56 & 0xffffffffffffff00) | v58;
            *(uint32_u *)&local_1f8[268] = 0;
            v53 = 0;
        } else {
            v54 = (rdi & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_1f8[268] = 0;
            v53 = 0;
        }
    }
    v59 = (uint8_t)v52 >> 6;
    if (v59 != 2) {
        v60 = v59;
        v61 = (v48 & 0xffffffffffffff00) | (uint8_t)(v60 == 1);
    } else {
        v61 = v54;
        v62 = *(uint8_t *)(v8 + 1593) >> 6;
        if (v62 != 2) {
            v63 = v62;
            v61 = (v61 & 0xffffffffffffff00) | (uint8_t)(v63 == 1);
        }
    }
    v64 = v45 & 3;
    *(uint32_u *)&local_1f8[264] = v36;
    *(ptr_u *)&local_1f8[168] = v27;
    *(ptr_u *)&local_1f8[248] = a1;
    if (v64 != 2) {
        v65 = v64;
        v66 = v65 == 1;
    } else {
        v66 = v54;
        v67 = (*(uint8_t *)(v8 + 1593) >> 4) & 3;
        if (v67 != 2) {
            v68 = v67;
            v66 = v68 == 1;
        }
    }
    v69 = *(ptr_u *)&local_1f8[248];
    v70 = a2->f0x0_f32;
    *(uint32_u *)&local_1f8[64] = v61;
    if ((v69->f0x23e_8 & 2) == 0) {
        v71 = (uint128_t)as_u32(v70);
    } else {
        v72 = (struct s_14147e780_35 *)sub_145046be0(v69);
        a2 = *(ptr_u *)&local_1f8[208];
        __unknown("unlifted vcvtph2ps",   v72->f0x98_16,   &v73);
        v71 = (uint128_t)as_u32(v70 - as_f32((uint32_t)v73));
    }
    v74 = a2->f0x4_32;
    v75 = a2->f0x38_32;
    v76 = (uint32_t)v69->f0x239_8 & 0x7f;
    if ((uint8_t)sub_144d9e270(v76) != 0) {
        v77 = *(uint32_u *)&local_1f8[224];
        v78 = *(uint32_u *)&local_1f8[264];
        *(uint32_u *)&local_1f8[268] = 0;
        *(uint32_u *)&local_1f8[64] = 0;
        v79 = (uint8_t)v76 != 1;
        *(uint32_u *)&local_1f8[224] = v79 ? 0 : v77;
        *(uint32_u *)&local_1f8[264] = v79 ? 0 : v78;
        v74 = 0;
        v54 = 0;
        v53 = 0;
        v66 = 0;
    }
    v80 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = (int32_t)((uint32_t)v71 & 0x7fffffff) < 2139095040;
    v83 = v75 & 0x7fffffff;
    v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)) & 0x7fffffff;
    v85 = v84 < 2139095040;
    v86 = ((uint64_t)(uint32_t)v84 & 0xffffffffffffff00) | (uint8_t)v85;
    if (!v85) {
        v75 = 0xc2c80000;
    }
    *(uint32_u *)&local_1f8[80] = v54;
    *(uint32_u *)&local_1f8[48] = v53;
    v87 = v_select32x4(v_shl32x4(insert128((uint128_t)v86, v82 & v85, 32, 8), 31), v_shuffle32x4(v74, v71, 0, 4, 2, 3), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    if (v83 >= 2139095040) {
        v75 = 0xc2c80000;
    }
    *(uint32_u *)&local_1f8[44] = v75;
    sub_144e703c0(local_7d8);
    *(uint16_u *)&local_3c8[432] = *(uint16_u *)(*(uint64_u *)&local_1f8[248] + 550);
    v88 = v_fmul32x4(v87, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v89 = exp2f(v88);
    *(uint64_u *)&local_3c8[288] = (uint64_t)v_fcmp_ole32x4(0, v_fadd32x4(v87, u128(0x42c6000042c60000, 0x42c6000042c60000))) & (uint64_t)v_shuffle32x4(v89, as_u128(exp2f(v_shuffle32x4(v88, v88, 1, 1, 3, 3))), 0, 4, 2, 3);
    *(uint64_u *)&local_7d8[232] = *(uint64_u *)v8;
    *(uint32_u *)&local_7d8[240] = *(uint32_u *)(v8 + 8);
    memcpy(local_6e4, v8 + 12, 492);
    v90 = *(uint8_t *)(v8 + 524);
    v91 = *(ptr_u *)&local_1f8[208];
    *(ptr_u *)&local_1f8[120] = v8;
    *(uint8_t *)&local_6e0[508] = v90;
    *(uint64_u *)&local_6e0[496] = *(uint64_u *)(v8 + 512);
    *(uint32_u *)&local_6e0[504] = *(uint32_u *)(v8 + 520);
    *(uint8_t *)&local_6e0[509] = *(uint8_t *)(v8 + 525);
    *(uint8_t *)&local_6e0[510] = 0;
    *(uint8_t *)&local_6e0[532] = *(uint8_t *)(v8 + 548);
    *(uint64_u *)&local_6e0[520] = *(uint64_u *)(v8 + 536);
    *(uint32_u *)&local_6e0[528] = *(uint32_u *)(v8 + 544);
    *(uint8_t *)&local_6e0[533] = *(uint8_t *)(v8 + 549);
    *(uint8_t *)&local_6e0[534] = 0;
    *(uint8_t *)&local_6e0[556] = *(uint8_t *)(v8 + 572);
    *(uint64_u *)&local_6e0[544] = *(uint64_u *)(v8 + 560);
    *(uint32_u *)&local_6e0[552] = *(uint32_u *)(v8 + 568);
    *(uint8_t *)&local_6e0[557] = *(uint8_t *)(v8 + 573);
    *(uint8_t *)&local_6e0[558] = 0;
    *(uint8_t *)&local_6e0[580] = *(uint8_t *)(v8 + 596);
    *(uint64_u *)&local_6e0[568] = *(uint64_u *)(v8 + 584);
    *(uint32_u *)&local_6e0[576] = *(uint32_u *)(v8 + 592);
    *(uint8_t *)&local_6e0[581] = *(uint8_t *)(v8 + 597);
    *(uint8_t *)&local_6e0[582] = 0;
    *(uint8_t *)&local_6e0[604] = *(uint8_t *)(v8 + 620);
    *(uint64_u *)&local_6e0[592] = *(uint64_u *)(v8 + 608);
    *(uint32_u *)&local_6e0[600] = *(uint32_u *)(v8 + 616);
    *(uint8_t *)&local_6e0[605] = *(uint8_t *)(v8 + 621);
    *(uint8_t *)&local_6e0[606] = 0;
    *(uint8_t *)&local_6e0[628] = *(uint8_t *)(v8 + 644);
    *(uint64_u *)&local_6e0[616] = *(uint64_u *)(v8 + 632);
    *(uint32_u *)&local_6e0[624] = *(uint32_u *)(v8 + 640);
    *(uint8_t *)&local_6e0[629] = *(uint8_t *)(v8 + 645);
    *(uint8_t *)&local_6e0[630] = 0;
    *(uint8_t *)&local_6e0[652] = *(uint8_t *)(v8 + 668);
    *(uint64_u *)&local_6e0[640] = *(uint64_u *)(v8 + 656);
    *(uint32_u *)&local_6e0[648] = *(uint32_u *)(v8 + 664);
    *(uint8_t *)&local_6e0[653] = *(uint8_t *)(v8 + 669);
    *(uint8_t *)&local_6e0[654] = 0;
    v92 = *(v256_u *)(v8 + 672);
    v93 = *(v256_u *)(v8 + 704);
    v94 = *(v256_u *)(v8 + 736);
    *(v256_u *)&local_6e0[745] = *(v256_u *)(v8 + 761);
    *(v256_u *)&local_6e0[720] = v94;
    *(v256_u *)&local_6e0[688] = v93;
    *(v256_u *)&local_6e0[656] = v92;
    v95 = v91->f0x20_16;
    *(float_u *)&local_7d8[76] = (float)(int32_t)(uint32_t)v95;
    v96 = v91->f0x24_16;
    *(float_u *)&local_7d8[100] = (float)(int32_t)(uint32_t)v96;
    v97 = sub_1455d8980(v91->f0x48_8, 1);
    *(uint8_t *)&local_7d8[84] = v97;
    v98 = v91->f0x49_8;
    v99 = sub_1455d8980(v98, 0);
    *(uint8_t *)&local_7d8[108] = v99;
    if ((uint32_t)v97 == 13) {
        v100 = 1.0f;
    } else {
        v101 = v91->f0x22_16;
        v100 = (float)(int32_t)(uint32_t)v101 * 0.01f;
    }
    v102 = *(uint32_u *)&local_1f8[224];
    v103 = *(uint8_t *)&local_1f8[176];
    *(float_u *)&local_7d8[72] = v100;
    if ((uint32_t)v99 == 13) {
        v104 = 1.0f;
    } else {
        v104 = (float)(int32_t)(uint32_t)v91->f0x26_16 * 0.01f;
    }
    *(float_u *)&local_7d8[96] = v104;
    *(uint8_t *)&local_7d8[85] = v95 < 0x4e20;
    v105 = *(uint32_u *)&local_1f8[80];
    *(uint8_t *)&local_7d8[109] = v96 != 0;
    v106 = v91->f0x14_16;
    if (v106 > 0x5dbf) {
        v107 = 0;
    } else {
        *(uint8_t *)&local_7d8[180] = 8;
        *(float_u *)&local_7d8[172] = (float)(int32_t)(int16_t)v106;
        *(float_u *)&local_7d8[176] = (float)(int32_t)(uint32_t)v91->f0x1c_16;
        *(float_u *)&local_7d8[168] = (float)(int32_t)(uint32_t)v91->f0x18_16 * 0.01f;
        v107 = 1;
    }
    *(uint8_t *)&local_7d8[181] = v107;
    v108 = *(ptr_u *)&local_1f8[96];
    v109 = v91->f0x16_16;
    if (v109 > 0x5dbf) {
        v110 = 0;
    } else {
        *(uint8_t *)&local_7d8[204] = 8;
        *(float_u *)&local_7d8[196] = (float)(int32_t)(int16_t)v109;
        *(float_u *)&local_7d8[200] = (float)(int32_t)(uint32_t)v91->f0x1e_16;
        *(float_u *)&local_7d8[192] = (float)(int32_t)(uint32_t)v91->f0x1a_16 * 0.01f;
        v110 = 1;
    }
    v111 = *(ptr_u *)&local_1f8[120];
    *(uint8_t *)&local_7d8[205] = v110;
    v112 = (void *)v111 + 832;
    v113 = *(uint8_t *)&local_1f8[144] != v103;
    if (!v85) {
        v26 = 0;
    }
    *(uint128_t *)&local_7d8[16] = v26;
    v114 = *(uint32_u *)&g_149e2fecc;
    v115 = *(uint8_t *)&local_1f8[128] == 0 ? (uint64_t)v112 : (uint64_t)v108 + 832;
    v116 = (v114 << 5) + (v114 << 7);
    *(uint128_t *)&local_7d8[32] = *(uint128_t *)&local_7d8[16];
    *(uint128_t *)local_7d8 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v115 + v116 + 56))), u128(0x3800010038000100, 0x3800010038000100));
    v117 = v112 + v116;
    v118 = *(uint64_u *)(v117 + 80);
    v119 = *(uint32_u *)(v117 + 76);
    v120 = insert128(v119, v118, 64, 64);
    *(uint128_t *)&local_7d8[48] = v_shuffle32x4(v_shuffle32x4(v120, (uint128_t)v118, 0, 2, 5, 7), v119, 0, 1, 2, 4);
    ((void (*)(FD_ANYARGS))sub_1455af4d0)(v111,   &v121);
    v122 = *(ptr_u *)&local_1f8[208];
    *(float_u *)&local_3c8[304] = f32_max_x86(v122->f0x10_f32, as_f32((uint32_t)v121));
    *(uint16_u *)&local_3c8[438] = v122->f0x2e_16;
    *(uint16_u *)&local_3c8[434] = *(uint32_u *)&local_1f8[264];
    v123 = *(ptr_u *)&local_1f8[248];
    *(uint16_u *)&local_3c8[436] = v102;
    v124 = v123->f0x23c_8;
    if ((v124 & 0x40) != 0) {
        v125 = 1;
    } else {
        v125 = v122->f0x4c_32;
    }
    *(uint8_t *)&local_3c8[442] = v125;
    *(uint32_u *)&local_3c8[308] = v37;
    v126 = *(ptr_u *)&local_1f8[168];
    v127 = (*(uint8_t *)&local_3c8[444] & 0xf6) + *(uint8_t *)&local_1f8[220];
    v128 = *(uint8_t *)&local_3c8[443] & 0xc0;
    *(uint64_u *)&local_3c8[416] = v122->f0x8_64;
    v129 = (v122->f0x4e_8 << 3) | v127;
    v130 = *(uint32_u *)&local_1f8[192];
    *(uint8_t *)&local_3c8[444] = v129;
    v131 = ((v124 >> 4) & 6) | (v129 & 0xf9);
    *(uint8_t *)&local_3c8[326] = v130;
    v132 = v126->f0x92_8;
    *(uint8_t *)&local_3c8[444] = v131;
    v133 = v131 & 0x3f;
    v134 = *(ptr_u *)&local_1f8[248];
    *(uint8_t *)&local_3c8[443] = (v113 << 5) | ((v134->f0x23b_8 << 1) & 0x10) | ((v66 << 3) | ((uint8_t)*(uint32_u *)&local_1f8[64] << 2) | ((v105 << 1) | (v132 & 1) | v128));
    __unknown("unlifted vcvtph2ps",   v126->f0x7a_16,   &v135);
    *(uint32_u *)&local_3c8[380] = v135;
    *(uint8_t *)&local_3c8[444] = ((v134->f0x23d_8 << 1) & 0xc0) | v133;
    *(uint16_u *)&local_3c8[324] = v134->f0x1e8_16;
    *(uint32_u *)&local_3c8[320] = v134->f0x1e4_32;
    v136 = v111->f0x634_8;
    *(uint8_t *)&local_3c8[327] = v136;
    if (v136 == 0) {
        v137 = v134->f0x236_8;
        *(uint8_t *)&local_3c8[327] = v137;
        if (v137 == 0) {
            v138 = *(uint8_t *)&local_3c8[324];
            if (v138 != 0) {
                v139 = sub_1455af2d0(*(uint64_u *)&g_149e50650, (uint8_t)(v138 - 1));
                v140 = sub_14013d4d0((uint32_t)v139);
                v122 = *(ptr_u *)&local_1f8[208];
                *(uint8_t *)&local_3c8[327] = v140;
                v120 = __clobbered_xmm2;
            }
        }
    }
    v141 = *(ptr_u *)&local_1f8[168];
    sub_144d9e0f0(v134, v141, v111->f0x635_8, v111->f0x636_8, v122->f0x32_16, local_7d8);
    sub_145595c60(v134, v141, v111->f0x637_8, v111->f0x638_8, v122->f0x34_16, local_7d8);
    *(uint32_u *)&local_3c8[400] = v111->f0x5f4_32;
    __unknown("unlifted vcvtph2ps",   v141->f0x6e_32,   &v142);
    *(uint64_u *)&local_3c8[272] = v_shuffle32x4(v142, v142, 1, 0, 6, 7);
    sub_1455af410(v141, local_3c8);
    __unknown("unlifted vcvtph2ps mem=read",   v141,   &v143);
    v144 = *(ptr_u *)&g_149e50650;
    *(uint128_t *)&local_3c8[256] = v143;
    v145 = v134->f0x239_8 & 0x7f;
    v146 = ((uint64_t)local_7d8 & 0xffffffffffffff00) | v145;
    *(uint8_t *)&local_3c8[286] = v145;
    *(uint16_u *)&local_3c8[284] = 0xffff;
    *(uint8_t *)&local_3c8[287] = v134->f0x237_8;
    v147 = v134->f0x21e_16;
    *(uint16_u *)&local_3c8[280] = v147;
    v148 = (int8_t)(v134->f0x23a_8 << 4) >> 4;
    *(uint16_u *)&local_3c8[282] = v148 < 0 ? (uint32_t)v147 : (uint32_t)(uint8_t)v148;
    *(uint8_t *)&local_3c8[440] = (v141->f0x91_8 >> 1) & 7;
    *(uint8_t *)&local_3c8[441] = (v141->f0x91_8 >> 4) & 7;
    v149 = *(uint8_t *)(v144 + (uint8_t)sub_144db2ba0(v144 + 0x4c50) + 0xd152);
    if ((((uint8_t)(v146 - 19) < 2) & (v149 != 255)) == 1) {
        *(uint8_t *)&local_3c8[440] = (uint32_t)1 << (v149 & 0x1f);
    }
    v150 = *(ptr_u *)&local_1f8[208];
    v151 = ((uint8_t)*(uint32_u *)&local_1f8[268] ^ 1) << 6;
    *(uint128_t *)&local_3c8[352] = v_fmul32x4(insert128(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v150->f0x3c_16), 0, 32), insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v150->f0x44_8), 0, 32), 0, 4, 2, 3), (uint64_t)v_sitof32x4(v_zext8to32x4((uint32_t)v150->f0x45_16)), 64, 64), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(uint128_t *)&local_3c8[384] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v120, as_u32((float)(int32_t)(uint32_t)v150->f0x47_8), 0, 32), insert128(v120, as_u32((float)(int32_t)(uint32_t)v150->f0x3e_16), 0, 32), 0, 4, 2, 3), v_sitof32x4(v_zext16to32x4((uint64_t)v150->f0x40_32)), 0, 1, 5, 4), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(float_u *)&local_3c8[376] = (float)(int32_t)(uint32_t)v150->f0x36_16 * 0.01f;
    __unknown("unlifted vcvtph2ps",   v150->f0x28_32,   &v152);
    *(float_u *)&local_3c8[368] = as_f32((uint32_t)v152) * v134->f0x138_f32;
    v153 = v150->f0x4a_16;
    *(uint64_u *)&local_3c8[404] = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v153)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v154 = *(uint32_u *)&local_1f8[48];
    v155 = (~(uint8_t)v154 << 7) | ((*(uint8_t *)&local_3c8[443] & 0x3f) | v151);
    v156 = (struct s_14147e780_45 *)(((uint64_t)v154 & 0xffffffffffffff00) | v155);
    v157 = 1;
    *(uint8_t *)&local_3c8[443] = v155;
    if (v150->f0x51_8 == 0 && v150->f0x52_8 == 0) {
        v156 = *(ptr_u *)&local_1f8[168];
        if ((v156->f0x91_8 & 1) == 0) {
            v158 = *(ptr_u *)&local_1f8[168];
            v157 = v158->f0x9c_8 & 1;
        }
    }
    v159 = v134->f0x23d_8;
    if ((v159 & 2) == 0) {
        if (((v145 == 7) | v150->f0x50_8) == 0) {
            v160 = *(uint8_t *)(*(uint64_u *)&g_149f148e8 + (int64_t)*(int16_u *)&local_3c8[432] * 112 + 110) != 1;
            if (((v160 | v157) & 1) == 0) goto L_b84;
            v161 = *(uint8_t *)&local_3c8[444];
            if (v160) {
                v162 = 0;
                goto L_b86;
            }
            v162 = 16;
            goto L_b86;
        }
    }
    if (v157 != 0) {
        v161 = *(uint8_t *)&local_3c8[444];
        v162 = 16;
        goto L_b86;
    }
L_b84:
    v161 = *(uint8_t *)&local_3c8[444];
    if ((v159 & 4) != 0) {
        v162 = 16;
    } else {
        v162 = 0;
    }
L_b86:
    v163 = (void *)v134 + 264;
    *(uint8_t *)&local_3c8[444] = (v161 & 0xef) | v162;
    sub_144edcae0(v163, v111->f0x5e4_f32 * 0.001f);
    v164 = v134->f0x239_8;
    v165 = sub_144d9e230(v164);
    *(ptr_u *)&local_3c8[456] = v163;
    if ((uint8_t)v165 == 0) {
        v166 = sub_144d9e260((uint32_t)v164 & 0x7f);
        *(uint128_t *)&local_1f8[96] = 0;
        *(uint32_u *)&local_1f8[268] = 0;
        if ((uint8_t)v166 == 0) {
            v166 = (int64_t)(int16_t)v134->f0x226_16 * 112;
            v167 = *(uint64_u *)&g_149f148e8 + v166;
            v168 = *(uint32_u *)(v167 + 88);
            *(uint128_t *)&local_1f8[192] = v168;
            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v168, (uint128_t)*(uint32_u *)(v167 + 92), -1, 4, -1, -1);
        } else {
            *(uint128_t *)&local_1f8[192] = 0;
            *(uint128_t *)&local_1f8[224] = 0;
        }
        *(uint128_t *)&local_1f8[128] = 0;
    } else {
        v169 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v134->f0x226_16 * 112;
        v170 = *(uint32_u *)v169;
        v171 = *(uint32_u *)(v169 + 72);
        v172 = *(uint32_u *)(v169 + 76);
        if ((int16_t)v134->f0x234_16 > -1) {
            v173 = 0;
        } else {
            v173 = *(uint64_u *)(v169 + 88);
        }
        v174 = *(uint32_u *)(v169 + 84);
        v175 = *(uint16_u *)(v169 + 106);
        v176 = *(float_u *)&local_7d8[76];
        v177 = *(uint32_u *)(v169 + 80);
        *(uint128_t *)&local_1f8[192] = v173;
        v178 = v_shuffle32x4(v177, (uint128_t)*(uint32_u *)(v169 + 68), 0, 4, 2, 3);
        *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v173, v172, 4, 1, 2, 3);
        *(uint32_u *)&local_1f8[268] = v174;
        *(uint128_t *)&local_1f8[128] = v178;
        v179 = f32_min_x86(v176, (float)v175);
        v180 = *(float_u *)&local_7d8[100];
        *(float_u *)&local_7d8[76] = v179;
        v181 = *(uint16_u *)(v169 + 108);
        *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v171, v170, 0, 4, 2, 3);
        v182 = f32_max_x86(v180, (float)(int32_t)(uint32_t)v181);
        *(float_u *)&local_7d8[100] = v182;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v179;
        *(uint8_t *)&local_7d8[109] = v182 > 0.0f;
        v166 = v181;
    }
    *(uint64_u *)&local_1f8[48] = 0;
    *(uint32_u *)&local_1f8[64] = (v166 & 0xffffffffffff0000) | 0x4e20;
    *(uint64_u *)&local_1f8[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_1f8[88] = 0x3f8000003f800000;
    *(uint32_u *)&local_1f8[264] = 0x469c4000;
    *(uint32_u *)&local_1f8[220] = 0x3f800000;
    v183 = (uint64_t)local_6e0;
    v184 = 0;
    v185 = 358;
    v186 = 372;
    do {
        v187 = (void *)v134 + v184;
        v188 = v187 + 344;
        sub_144e327b0(v134, (uint32_t)*(int16_u *)(v183 - 4), v188, (void *)v134 + v185);
        if (*(uint8_t *)v188 == 255) goto continue_b117;
        v189 = *(uint16_u *)(v183 - 2);
        if (v189 != -1) {
            v190 = v187 + 351;
            sub_144e327b0(v134, (uint32_t)v189, v190, (void *)v134 + v186);
            v191 = *(uint8_t *)v190;
            if (v191 != 255) {
                v192 = (uint16_t)sub_14506cc70(v191, (uint32_t)(int16_t)v134->f0x226_16);
                if (v192 != -1) {
                    v193 = v134->f0x239_8;
                    v194 = (float)(int32_t)(uint32_t)*(uint8_t *)v183 * 0.003921569f;
                    if ((uint8_t)sub_144d9e230(v193) == 0) {
                        if ((uint8_t)sub_144d9e260((uint32_t)v193 & 0x7f) == 0) {
                            v195 = *(uint64_u *)&g_149f148e8 + (int64_t)v192 * 112;
                            v196 = *(float_u *)(v195 + 88);
                            v197 = *(float_u *)(v195 + 92);
                            v198 = as_f32(-(int32_t)(0.0f <= v196 + 99.0f) & (uint32_t)as_u128(exp2f(v196 * 0.1660964f)));
                            v199 = f32_fma(v194, 1.0f - v198, v198);
                            v200 = as_f32((as_u32(v199) & 0x7fffff) | 0x3f800000);
                            v201 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v199), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v200, f32_fma(v200, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v199) >> 23) - 127))), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[192] = insert128(v201, as_u32(as_f32((uint32_t)v201) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                            v202 = as_f32(-(int32_t)(0.0f <= 99.0f + v197) & (uint32_t)as_u128(exp2f(v197 * 0.1660964f)));
                            v203 = f32_fma(v194, 1.0f - v202, v202);
                            v204 = as_f32((as_u32(v203) & 0x7fffff) | 0x3f800000);
                            v205 = *(uint128_t *)&local_1f8[224];
                            v206 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v203), insert128(0xbfd6633d, as_u32(f32_fma(-v204, f32_fma(v204, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v203) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v205, insert128(v206, as_u32(f32_min_x86(as_f32((uint32_t)v206), as_f32((uint32_t)v_shuffle32x4(v205, v205, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
                        }
                        v134 = *(ptr_u *)&local_1f8[248];
                    } else {
                        v207 = *(uint64_u *)&g_149f148e8 + (int64_t)v192 * 112;
                        v208 = v_shuffle32x4((uint128_t)*(uint32_u *)(v207 + 72), (uint128_t)*(uint32_u *)v207, 0, 4, 2, 3);
                        v209 = v_fmul32x4(v208, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                        v210 = exp2f(v209);
                        v211 = v_shuffle32x4(v210, as_u128(exp2f(v_shuffle32x4(v209, v209, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v212 = v_shuffle32x4((uint128_t)as_u32(v194), (uint128_t)as_u32(v194), 0, 0, 0, 0);
                        v213 = *(float_u *)(v207 + 76);
                        *(uint64_u *)&local_1f8[144] = 0xffffff81ffffff81;
                        *(uint64_u *)&local_1f8[152] = 0xffffff81ffffff81;
                        v214 = v_fcmp_ole32x4(0, v_fadd32x4(v208, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v211;
                        v215 = v_fmuladd32x4(v212, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v214), v214);
                        v216 = (v215 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                        *(uint128_t *)&local_1f8[176] = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v215, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v216, v_fmuladd32x4(v216, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v215, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                        v217 = as_f32(-(int32_t)(0.0f <= v213 + 99.0f) & (uint32_t)as_u128(exp2f(v213 * 0.1660964f)));
                        v218 = f32_fma(v194, 1.0f - v217, v217);
                        v219 = as_f32((as_u32(v218) & 0x7fffff) | 0x3f800000);
                        v220 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v218 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v219, f32_fma(v219, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v218) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                        v221 = *(uint128_t *)&local_1f8[224];
                        v222 = insert128(v220, as_u32(f32_min_x86(as_f32((uint32_t)v220), as_f32((uint32_t)v221))), 0, 32);
                        v223 = v_shuffle32x4(v221, v221, 1, 1, 3, 3);
                        if (*(int16_u *)(*(uint64_u *)&local_1f8[248] + 564) < 0) {
                            *(uint64_u *)&local_1f8[224] = 0x7fffff007fffff;
                            *(uint64_u *)&local_1f8[232] = 0x7fffff007fffff;
                            v224 = *(float_u *)(v207 + 92);
                            v225 = *(float_u *)(v207 + 88);
                            *(uint64_u *)&local_1f8[16] = 0x3f8000003f800000;
                            *(uint64_u *)&local_1f8[24] = 0x3f8000003f800000;
                            v226 = as_f32(-(int32_t)(0.0f <= v225 + 99.0f) & (uint32_t)as_u128(exp2f(v225 * 0.1660964f)));
                            v227 = f32_fma(v194, 1.0f - v226, v226);
                            v228 = as_f32((as_u32(v227) & 0x7fffff) | 0x3f800000);
                            v229 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v227 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v228, f32_fma(v228, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v227) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[192] = insert128(v229, as_u32(as_f32((uint32_t)v229) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                            v230 = as_f32(-(int32_t)(0.0f <= v224 + 99.0f) & (uint32_t)as_u128(exp2f(v224 * 0.1660964f)));
                            v231 = f32_fma(v194, 1.0f - v230, v230);
                            v232 = as_f32((as_u32(v231) & 0x7fffff) | 0x3f800000);
                            v233 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v231 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v232, f32_fma(v232, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v231) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                            v223 = insert128(v233, as_u32(f32_min_x86(as_f32((uint32_t)v233), as_f32((uint32_t)v223))), 0, 32);
                            v234 = *(uint128_t *)&local_1f8[224];
                            v235 = *(uint128_t *)&local_1f8[16];
                        } else {
                            v234 = u128(0x7fffff007fffff, 0x7fffff007fffff);
                            v235 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                        *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v222, v223, 0, 4, 2, 3);
                        *(uint128_t *)&local_1f8[96] = v_fadd32x4(*(uint128_t *)&local_1f8[96], *(uint128_u *)&local_1f8[176]);
                        v236 = v_shuffle32x4((uint128_t)*(uint32_u *)(v207 + 80), (uint128_t)*(uint32_u *)(v207 + 68), 0, 4, 2, 3);
                        v237 = v_fmul32x4(v236, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                        v238 = exp2f(v237);
                        v239 = v_fcmp_ole32x4(0, v_fadd32x4(v236, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v238, as_u128(exp2f(v_shuffle32x4(v237, v237, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v240 = v_fmuladd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v239), v212, v239);
                        v241 = (v240 & v234) | v235;
                        v242 = *(float_u *)(v207 + 84);
                        *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v240, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v240, 23), *(uint128_u *)&local_1f8[144])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), *(uint128_t *)&local_1f8[128]);
                        v243 = exp2f(v242 * 0.1660964f);
                        v134 = *(ptr_u *)&local_1f8[248];
                        v244 = as_f32(-(int32_t)(0.0f <= 99.0f + v242) & (uint32_t)v243);
                        v245 = f32_fma(1.0f - v244, v194, v244);
                        v246 = as_f32((as_u32(v245) & 0x7fffff) | 0x3f800000);
                        *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v245 + -1e-5f), insert128(0x42c60000, as_u32(f32_fma(-v246, f32_fma(v246, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v245) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))), *(float_u *)&local_1f8[268]);
                    }
                }
            }
        }
        v247 = (uint16_t)sub_14506cc70(*(uint8_t *)v188, (uint32_t)(int16_t)v134->f0x226_16);
        if (v247 == -1) goto continue_b117;
        v248 = v134->f0x239_8;
        v249 = (float)(int32_t)(uint32_t)*(uint8_t *)v183 * 0.003921569f;
        if ((uint8_t)sub_144d9e230(v248) == 0) {
            if ((uint8_t)sub_144d9e260((uint32_t)v248 & 0x7f) == 0) {
                v250 = *(uint64_u *)&g_149f148e8 + (int64_t)v247 * 112;
                v251 = *(float_u *)(v250 + 88);
                v252 = *(float_u *)(v250 + 92);
                v253 = insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v251 * 0.1660964f)))), 0, 32);
                *(uint128_t *)&local_1f8[144] = (uint128_t)as_u32(v249);
                v254 = v249 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v251 + 99.0f), v253, 0xbf800000));
                v255 = 1.0f + v254;
                v256 = as_f32((as_u32(v255) & 0x7fffff) | 0x3f800000);
                v257 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v254), insert128(0xbfd6633d, as_u32(f32_fma(-v256, f32_fma(v256, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v255) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[192] = insert128(v257, as_u32(as_f32((uint32_t)v257) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                v258 = exp2f(v252 * 0.1660964f);
                v259 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v252 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)v258)), 0, 32), 0xbf800000)) * *(float_u *)&local_1f8[144];
                v260 = 1.0f + v259;
                v261 = as_f32((as_u32(v260) & 0x7fffff) | 0x3f800000);
                v262 = *(uint128_t *)&local_1f8[224];
                v263 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v259), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v261, f32_fma(v261, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v260) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v262, insert128(v263, as_u32(f32_min_x86(as_f32((uint32_t)v263), as_f32((uint32_t)v_shuffle32x4(v262, v262, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
            }
            v264 = *(uint32_u *)&local_1f8[64];
            v265 = *(uint64_u *)&local_1f8[48];
        } else {
            v266 = *(uint64_u *)&g_149f148e8 + (int64_t)v247 * 112;
            v267 = v_shuffle32x4((uint128_t)*(uint32_u *)(v266 + 72), (uint128_t)*(uint32_u *)v266, 0, 4, 2, 3);
            v268 = v_fmul32x4(v267, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
            v269 = exp2f(v268);
            v270 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v269, as_u128(exp2f(v_shuffle32x4(v268, v268, 1, 1, 3, 3))), 0, 4, 2, 3));
            v271 = v_shuffle32x4((uint128_t)as_u32(v249), (uint128_t)as_u32(v249), 0, 0, 0, 0);
            *(uint64_u *)&local_1f8[64] = 0xffffff81ffffff81;
            *(uint64_u *)&local_1f8[72] = 0xffffff81ffffff81;
            v272 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v267, u128(0x42c6000042c60000, 0x42c6000042c60000))), v270, u128(0xbf800000bf800000, 0xbf800000bf800000)), v271);
            v273 = v_fadd32x4(v272, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v274 = *(float_u *)(v266 + 76);
            *(uint64_u *)&local_1f8[48] = 0x7fffff007fffff;
            *(uint64_u *)&local_1f8[56] = 0x7fffff007fffff;
            *(uint64_u *)&local_1f8[144] = 0x3f8000003f800000;
            *(uint64_u *)&local_1f8[152] = 0x3f8000003f800000;
            v275 = (v273 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_t *)&local_1f8[176] = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v272, u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58))), v_fmul32x4(v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v273, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v276 = v249 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v274 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v274 * 0.1660964f)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v277 = v276 + 1.0f;
            v278 = as_f32((as_u32(v277) & 0x7fffff) | 0x3f800000);
            v279 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v276), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v278, f32_fma(v278, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v277) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v280 = *(uint128_t *)&local_1f8[224];
            v281 = insert128(v279, as_u32(f32_min_x86(as_f32((uint32_t)v279), as_f32((uint32_t)v280))), 0, 32);
            v282 = v_shuffle32x4(v280, v280, 1, 1, 3, 3);
            if ((int16_t)v134->f0x234_16 < 0) {
                v283 = *(uint32_u *)(v266 + 92);
                v284 = *(float_u *)(v266 + 88);
                *(uint128_t *)&local_1f8[224] = v271;
                *(uint32_u *)&local_1f8[16] = v283;
                v285 = v249 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v284 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v284 * 0.1660964f)))), 0, 32), 0xbf800000));
                v286 = 1.0f + v285;
                v287 = as_f32((as_u32(v286) & 0x7fffff) | 0x3f800000);
                v288 = *(float_u *)&local_1f8[16];
                v289 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v285), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v287, f32_fma(v287, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v286) >> 23) - 127))), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[192] = insert128(v289, as_u32(as_f32((uint32_t)v289) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                v290 = v249 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v288 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v288 * 0.1660964f)))), 0, 32), 0xbf800000));
                v291 = v290 + 1.0f;
                v292 = as_f32((as_u32(v291) & 0x7fffff) | 0x3f800000);
                v293 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v290 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v292, f32_fma(v292, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v291) >> 23) - 127))), 0, 32), 0xc2c80000);
                v282 = insert128(v293, as_u32(f32_min_x86(as_f32((uint32_t)v293), as_f32((uint32_t)v282))), 0, 32);
                v271 = *(uint128_t *)&local_1f8[224];
            }
            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v281, v282, 0, 4, 2, 3);
            *(uint128_t *)&local_1f8[96] = v_fadd32x4(*(uint128_t *)&local_1f8[96], *(uint128_u *)&local_1f8[176]);
            v294 = v_shuffle32x4((uint128_t)*(uint32_u *)(v266 + 80), (uint128_t)*(uint32_u *)(v266 + 68), 0, 4, 2, 3);
            v295 = v_fmul32x4(v294, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
            v296 = exp2f(v295);
            v297 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v294, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v296, as_u128(exp2f(v_shuffle32x4(v295, v295, 1, 1, 3, 3))), 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v271);
            v298 = v_fadd32x4(v297, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v299 = (v298 & *(uint128_u *)&local_1f8[48]) | *(uint128_u *)&local_1f8[144];
            v300 = *(float_u *)(v266 + 84);
            *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v297, u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58))), v_fmul32x4(v_fmuladd32x4(v299, v_fmuladd32x4(v299, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v298, 23), *(uint128_u *)&local_1f8[64])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), *(uint128_t *)&local_1f8[128]);
            v301 = v249 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v300), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v300 * 0.1660964f)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v302 = v301 + 1.0f;
            v303 = as_f32((as_u32(v302) & 0x7fffff) | 0x3f800000);
            v304 = *(float_u *)&local_3c8[328] * *(float_u *)(v266 + 4);
            *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v301 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v303, f32_fma(v303, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v302) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))), *(float_u *)&local_1f8[268]);
            v305 = *(float_u *)&local_3c8[340];
            *(float_u *)&local_3c8[328] = v304;
            *(float_u *)&local_3c8[340] = v305 * *(float_u *)(v266 + 96);
            *(float_u *)&local_3c8[400] = *(float_u *)&local_3c8[400] * *(float_u *)(v266 + 12);
            v306 = exp2f((float)(int32_t)*(int16_u *)(v266 + 104) * 0.00083333335f);
            v264 = *(uint16_u *)(v266 + 106);
            v265 = *(uint16_u *)(v266 + 108);
            *(float_u *)&local_1f8[220] = as_f32((uint32_t)v306) * *(float_u *)&local_1f8[220];
        }
        *(uint32_u *)&local_1f8[64] = v264;
        *(uint64_u *)&local_1f8[48] = v265;
        v307 = f32_min_x86((float)(int32_t)(uint32_t)(uint16_t)v264, *(float_u *)&local_7d8[76]);
        *(float_u *)&local_7d8[76] = v307;
        v308 = f32_max_x86((float)(int32_t)(uint32_t)(uint16_t)v265, *(float_u *)&local_7d8[100]);
        *(float_u *)&local_7d8[100] = v308;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v307;
        *(uint8_t *)&local_7d8[109] = v308 > 0.0f;
    continue_b117:
        v185 = v185 + 2;
        v183 = v183 + 6;
        v184 = v184 + 1;
        v186 = v186 + 2;
    } while (v184 != 7);
    v309 = v134->f0x14c_32;
    v310 = *(ptr_u *)&local_1f8[120];
    v311 = v309 - 1;
    if (v311 >= 0) {
        v312 = *(ptr_u *)&g_149ce1da0;
        v313 = (uint64_t)(uint32_t)v311 + 1;
        v314 = v309;
        for (;;) {
            v315 = (void *)v134->f0x150_64;
            v316 = (uint64_t)v315 + (v313 << 2) - 4;
            v317 = *(uint32_u *)v316;
            if (v317 != 0x1ffff) {
                v318 = *(uint32_u *)(v312->f0x28_64 + ((uint64_t)(v317 & 0x1ffff) << 2));
                if ((~v318 & v312->f0x30_32) == 0) {
                    if ((v318 & 0x7f000000) == ((v317 << 7) & 0xff000000) && v312->f0x0_64 != 0) goto continue_b127;
                }
            }
            if ((uint32_t)v313 != v314) {
                *(uint32_u *)v316 = *(uint32_u *)(v315 + ((uint64_t)(v314 - 1) << 2));
                v314 = v134->f0x14c_32;
            }
            v319 = v314 - 1;
            v134->f0x14c_32 = v319;
            v314 = v319;
        continue_b127:
            if (v313 > 1) {
                v313 = v313 - 1;
            } else {
                break;
            }
        }
    }
    sub_144e328a0(v134, (v134->f0x23b_8 & 4) >> 2);
    v320 = *(uint128_u *)&local_1f8[224];
    v321 = v134->f0x14c_32;
    *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v320, v320, 1, 1, 3, 3);
    v322 = v321 == 0;
    if (v322) {
        v323 = *(uint128_t *)&local_1f8[96];
        v324 = *(uint32_u *)&local_3c8[328];
        v325 = *(float_u *)&local_3c8[340];
        v326 = *(uint128_t *)&local_1f8[128];
        v327 = v134->f0x239_8;
        *(uint32_u *)&local_1f8[176] = v323;
        v328 = 99.0f;
        v329 = 0x3f800000;
    } else {
        __chkstk();
        v330 = v134->f0x166_16;
        if (v330 == -1) {
            v331 = 0;
        } else {
            local_c68 = v330;
            v331 = 1;
        }
        v332 = *(uint128_t *)&local_1f8[224];
        v333 = v134->f0x168_16;
        if (v333 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v333;
            v331 = v331 + 1;
        }
        v334 = v134->f0x16a_16;
        if (v334 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v334;
            v331 = v331 + 1;
        }
        v335 = v134->f0x16c_16;
        if (v335 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v335;
            v331 = v331 + 1;
        }
        v336 = v134->f0x16e_16;
        if (v336 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v336;
            v331 = v331 + 1;
        }
        v337 = v134->f0x170_16;
        if (v337 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v337;
            v331 = v331 + 1;
        }
        v338 = v134->f0x172_16;
        if (v338 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v331 << 2)) = v338;
            v331 = v331 + 1;
        }
        *(uint32_u *)&local_ba8[384] = 0;
        *(uint32_u *)&local_ba8[904] = 0;
        v339 = v321 + v322;
        v340 = v134->f0x150_64;
        v341 = *(ptr_u *)&g_149ce1da0;
        v342 = 0;
        do {
            v343 = *(uint32_u *)(v340 + (v342 << 2));
            if (v343 == 0x1ffff) goto continue_b153;
            v344 = v343 & 0x1ffff;
            v345 = *(uint32_u *)(v341->f0x28_64 + ((uint64_t)v344 << 2));
            if ((~v345 & v341->f0x30_32) != 0) goto continue_b153;
            if ((v345 & 0x7f000000) != ((v343 << 7) & 0xff000000)) goto continue_b153;
            v346 = (void *)v341->f0x0_64;
            if (v346 == NULL) goto continue_b153;
            v347 = v346 + v344 * v341->f0x8_32;
            if ((uint8_t)sub_1455af3d0(*(uint32_u *)(v347 + 56), &local_c68, v331) == 0) goto continue_b153;
            v348 = *(int32_u *)(v347 + 52);
            v349 = (uint64_t)local_ba8 + ((v348 << 9) + (v348 << 3));
            v350 = v349 + 384;
            v351 = *(uint32_u *)v350;
            if (v351 != 64) {
                *(uint32_u *)v350 = v351 + 1;
                *(ptr_u *)(v349 - 128 + ((int64_t)v351 << 3)) = v347;
            }
        continue_b153:
            v342 = v342 + 1;
        } while (v339 != v342);
        v352 = *(ptr_u *)&local_1f8[248];
        v353 = v352->f0x234_16;
        v354 = *(uint32_u *)&local_ba8[384];
        *(uint128_t *)&local_1f8[224] = v332;
        v355 = v352->f0x239_8;
        *(uint8_t *)&local_1f8[176] = v355;
        if (v354 < 1) {
            v356 = 1.0f;
            v357 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v358 = 1.0f;
            v359 = 0x3f800000;
            v360 = 1.0f;
            v361 = 1.0f;
            v362 = 1.0f;
            v363 = 0.0f;
        } else {
            v364 = sub_144d9e230(v355);
            v365 = (uint32_t)v355 & 0x7f;
            *(uint32_u *)&local_1f8[264] = 0x469c4000;
            *(uint64_u *)&local_1f8[80] = 0x3f8000003f800000;
            *(uint64_u *)&local_1f8[88] = 0x3f8000003f800000;
            v340 = 0;
            v360 = 1.0f;
            v356 = 1.0f;
            v358 = 1.0f;
            v361 = 1.0f;
            v357 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v362 = 1.0f;
            v359 = 0x3f800000;
            v363 = 0.0f;
            do {
                v366 = *(ptr_u *)(local_ba8 + (v340 << 3) - 128);
                v367 = v366->f0x34_32;
                if ((uint8_t)v364 == 0) {
                    if (v367 == 1) {
                        if ((uint8_t)sub_144d9e260(v365) == 0) {
                            v359 = (uint128_t)as_u32(f32_min_x86(v366->f0x2c_f32, as_f32((uint32_t)v359)));
                            goto continue_b171;
                        }
                    } else {
                        if (v367 != 0) goto continue_b171;
                        if ((uint8_t)sub_144d9e260(v365) == 0) {
                            v362 = v362 * v366->f0x2c_f32;
                            goto continue_b171;
                        }
                    }
                    v356 = f32_min_x86(v366->f0x24_f32, v356);
                } else {
                    if (v367 == 1) {
                        v356 = f32_min_x86(v366->f0x24_f32, v356);
                        v357 = v_fmin_x86_32x4((uint128_t)v366->f0x14_64, v357);
                        v358 = f32_min_x86(v366->f0x30_f32, v358);
                        *(uint128_t *)&local_1f8[80] = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)v366->f0x28_32, (uint128_t)v366->f0x10_32, 0, 4, 2, 3), *(uint128_t *)&local_1f8[80]);
                        if (v353 <= -1) {
                            v359 = (uint128_t)as_u32(f32_min_x86(v366->f0x2c_f32, as_f32((uint32_t)v359)));
                        }
                    } else if (v367 == 0) {
                        v360 = v360 * v366->f0x10_f32;
                        v356 = v356 * v366->f0x24_f32;
                        v358 = v358 * v366->f0x30_f32;
                        v361 = v361 * v366->f0x28_f32;
                        v357 = v_fmul32x4(v357, (uint128_t)v366->f0x14_64);
                        if (v353 <= -1) {
                            v362 = v362 * v366->f0x2c_f32;
                        }
                    }
                    v368 = sub_1455af350(v366->f0x1c_32);
                    v369 = v366->f0x20_32;
                    *(float_u *)&local_1f8[264] = f32_min_x86(as_f32((uint32_t)v368), *(float_u *)&local_1f8[264]);
                    v363 = f32_max_x86(as_f32((uint32_t)sub_1455af390(v369)), v363);
                }
            continue_b171:
                v340 = v340 + 1;
            } while ((uint64_t)v354 != v340);
        }
        v370 = *(uint32_u *)&local_ba8[904];
        if (v370 < 1) {
            v371 = *(uint8_t *)&local_1f8[176];
            v327 = v371;
            v372 = (uint8_t)sub_144d9e230(v371);
            v373 = v360;
            v374 = v362;
            v375 = v361;
            v376 = v358;
            v377 = v356;
            v310 = *(ptr_u *)&local_1f8[120];
        } else {
            v378 = sub_144d9e230(*(uint8_t *)&local_1f8[176]);
            v310 = *(ptr_u *)&local_1f8[120];
            v379 = (uint32_t)v355 & 0x7f;
            v380 = 0;
            do {
                v381 = *(ptr_u *)(local_ba8 + (v380 << 3) + 392);
                v382 = v381->f0x34_32;
                if ((uint8_t)v378 == 0) {
                    if (v382 == 0) {
                        if ((uint8_t)sub_144d9e260(v379) == 0) {
                            v362 = v362 * v381->f0x2c_f32;
                            goto continue_b191;
                        }
                    } else {
                        if (v382 != 1) goto continue_b191;
                        if ((uint8_t)sub_144d9e260(v379) == 0) {
                            v359 = (uint128_t)as_u32(f32_min_x86(v381->f0x2c_f32, as_f32((uint32_t)v359)));
                            goto continue_b191;
                        }
                    }
                    v356 = f32_min_x86(v381->f0x24_f32, v356);
                } else {
                    if (v382 == 0) {
                        v360 = v360 * v381->f0x10_f32;
                        v356 = v356 * v381->f0x24_f32;
                        v358 = v358 * v381->f0x30_f32;
                        v361 = v361 * v381->f0x28_f32;
                        v357 = v_fmul32x4(v357, (uint128_t)v381->f0x14_64);
                        if (v353 <= -1) {
                            v362 = v362 * v381->f0x2c_f32;
                        }
                    } else if (v382 == 1) {
                        v356 = f32_min_x86(v381->f0x24_f32, v356);
                        v357 = v_fmin_x86_32x4((uint128_t)v381->f0x14_64, v357);
                        v358 = f32_min_x86(v381->f0x30_f32, v358);
                        *(uint128_t *)&local_1f8[80] = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)v381->f0x28_32, (uint128_t)v381->f0x10_32, 0, 4, 2, 3), *(uint128_t *)&local_1f8[80]);
                        if (v353 <= -1) {
                            v359 = (uint128_t)as_u32(f32_min_x86(v381->f0x2c_f32, as_f32((uint32_t)v359)));
                        }
                    }
                    v383 = sub_1455af350(v381->f0x1c_32);
                    v384 = v381->f0x20_32;
                    *(float_u *)&local_1f8[264] = f32_min_x86(as_f32((uint32_t)v383), *(float_u *)&local_1f8[264]);
                    v363 = f32_max_x86(as_f32((uint32_t)sub_1455af390(v384)), v363);
                }
            continue_b191:
                v380 = v380 + 1;
            } while ((uint64_t)v370 != v380);
            v373 = v360;
            v374 = v362;
            v372 = v378;
            v375 = v361;
            v376 = v358;
            v377 = v356;
            v327 = *(uint8_t *)&local_1f8[176];
        }
        v385 = as_f32((as_u32(v373) & 0x7fffff) | 0x3f800000);
        v386 = as_f32((as_u32(v374) & 0x7fffff) | 0x3f800000);
        v387 = *(uint128_u *)&local_1f8[80];
        v388 = v_shuffle32x4(v_shuffle32x4(v387, v387, 1, 1, 3, 3), v359, 0, 4, 2, 3);
        v389 = (v388 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v390 = insert128(0x40c0a8c2, as_u32(f32_fma(v386, f32_fma(v386, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v374) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32);
        v391 = (uint128_t)as_u32(f32_fma(v385, f32_fma(v385, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v373) >> 23) - 127) + -1.6749035f) * 6.0206003f);
        v392 = *(uint128_t *)&local_1f8[224];
        v393 = (uint32_t)-(int32_t)(0.0f <= v374 + -1e-5f);
        v394 = (uint32_t)-(int32_t)(0.0f <= v373 + -1e-5f);
        v395 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v388, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v389, v_fmuladd32x4(v389, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v388, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v396 = v_fcmp_olt32x4(v395, v392);
        v397 = movemask64x2(v_shuffle32x4(v396, v396, 0, 0, 5, 5));
        if ((v397 & 1) != 0) {
            v392 = v395;
        }
        v398 = v_select32x4(v393, v390, 0xc2c80000);
        if ((v397 & 2) != 0) {
            *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v395, v395, 1, 1, 3, 3);
        }
        v399 = as_f32((uint32_t)v_select32x4(v394, v391, 0xc2c80000)) + *(float_u *)&local_1f8[96];
        v400 = as_f32((uint32_t)v398) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192]);
        *(uint128_t *)&local_1f8[192] = insert128(v398, as_u32(v400), 0, 32);
        if ((v372 & (v353 < 0)) != 0) {
            v399 = v399 + v400;
            v392 = insert128(v392, as_u32(f32_min_x86(as_f32((uint32_t)v392), *(float_u *)&local_1f8[144])), 0, 32);
        }
        *(float_u *)&local_1f8[176] = v399;
        v401 = *(uint128_t *)&local_1f8[80];
        v134 = *(ptr_u *)&local_1f8[248];
        *(uint128_t *)&local_1f8[224] = v392;
        v402 = as_f32((as_u32(v375) & 0x7fffff) | 0x3f800000);
        v403 = *(uint32_u *)&local_1f8[64];
        v404 = as_f32((v401 & 0x7fffff) | 0x3f800000);
        v405 = f32_to_i32_trunc(*(float_u *)&local_1f8[264]);
        v406 = *(uint64_u *)&local_1f8[48];
        v407 = f32_to_i32_trunc(v363);
        v408 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v375 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v402, f32_fma(v402, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v375) >> 23) - 127))), 0, 32), 0xc2c80000);
        v326 = insert128(v408, as_u32(as_f32((uint32_t)v408) + *(float_u *)&local_1f8[128]), 0, 32);
        v409 = as_f32((uint32_t)v357) * *(float_u *)&local_3c8[328];
        *(float_u *)&local_3c8[328] = v409;
        v325 = v376 * *(float_u *)&local_3c8[340];
        *(float_u *)&local_3c8[340] = v325;
        *(float_u *)&local_3c8[400] = v377 * *(float_u *)&local_3c8[400];
        v410 = f32_min_x86((float)(int32_t)((uint32_t)((uint16_t)v405 >= (uint16_t)v403 ? v403 : v405) & 0xffff), *(float_u *)&local_7d8[76]);
        *(float_u *)&local_7d8[76] = v410;
        v411 = f32_max_x86((float)(int32_t)(((uint16_t)v407 <= (uint16_t)v406 ? v406 : (uint32_t)v407) & 0xffff), *(float_u *)&local_7d8[100]);
        *(float_u *)&local_7d8[100] = v411;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v410;
        v412 = *(float_u *)&local_1f8[268];
        *(uint8_t *)&local_7d8[109] = v411 > 0.0f;
        *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32(v401)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v404, f32_fma(v404, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((v401 >> 23) - 127))), 0, 32), 0xc2c80000)), v412);
        v323 = *(uint128_t *)&local_1f8[96];
        v328 = 99.0f;
        v324 = insert128(v357, as_u32(v409), 0, 32);
        v329 = v_shuffle32x4(v357, v357, 1, 1, 3, 3);
    }
    v413 = as_f32((uint32_t)v_shuffle32x4(v323, v323, 1, 1, 3, 3));
    v414 = exp2f(v413 * 0.1660964f);
    *(float_u *)&local_3c8[288] = as_f32(-(int32_t)(0.0f <= v328 + v413) & (uint32_t)v414) * *(float_u *)&local_3c8[288];
    if ((v327 & 0x7f) == 7) {
        v415 = 0.0f;
    } else {
        v416 = *(uint128_u *)&local_1f8[128];
        v415 = as_f32((uint32_t)v_shuffle32x4(v416, v416, 1, 1, 3, 3));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144dd2000)(v326, *(uint32_u *)&local_1f8[268], *(uint32_u *)&local_1f8[44],   &v417);
    v418 = v415 + as_f32((uint32_t)v417);
    *(uint32_u *)&local_3c8[296] = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v418 + v328) & as_u128(exp2f(v418 * 0.1660964f));
    v134->f0x124_32 = v324;
    v134->f0x130_f32 = v325;
    v419 = (struct s_1455af2f0_0 *)v310->f0x338_64;
    if (v419 != NULL) {
        sub_1455af2f0(v419, v324);
    }
    if (*(uint8_t *)&local_1f8[263] == 0) {
        return;
    }
    v420 = v134->f0x22e_16;
    if (v420 == 0xffff) {
        return;
    }
    v421 = *(ptr_u *)&g_149ce1160;
    if (v421 == NULL) {
        return;
    }
    v422 = (uint64_t)v420 * 1472;
    v423 = v421 + v422;
    if (*(uint8_t *)&local_3c8[326] == 0) {
        v424 = 0;
    } else {
        v424 = *(uint64_u *)(v423 + 1440) == 0;
    }
    v425 = *(uint8_t *)&local_3c8[443];
    if ((v425 & 1) == 0) {
        v426 = 0;
    } else {
        v426 = *(uint64_u *)(v423 + 1440) == 0;
    }
    if ((v424 | v426) == 1) {
        *(uint8_t *)&local_3c8[443] = v425 & 0xf1;
        *(uint8_t *)&local_3c8[444] = *(uint8_t *)&local_3c8[444] & 0xdf;
    }
    *(ptr_u *)&local_3c8[312] = v423;
    *(uint64_u *)(v423 + 1440) = v134->f0x1f0_64;
    v427 = *(uint64_u *)&local_3c8[312] + 1448;
    *(uint8_t *)v427 = (*(uint8_t *)v427 & 0x80) | (*(uint8_t *)(*(uint64_u *)&local_1f8[168] + 144) & 0x7f);
    v428 = v134->f0x140_f32;
    if (v428 > 1.26f) {
        v134->f0x140_32 = 0x3fa1249e;
        v428 = 1.25893f;
    }
    v429 = v428 * *(float_u *)&local_3c8[292];
    *(float_u *)&local_3c8[292] = v429;
    if ((uint8_t)sub_144d9e270((uint32_t)v134->f0x239_8 & 0x7f) != 0) {
        v430 = as_f32((uint32_t)*(uint128_t *)&local_1f8[144]);
        v431 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v328 + v430) & as_u128(exp2f(v430 * 0.1660964f));
        v432 = as_f32((uint32_t)*(uint128_t *)&local_1f8[192]);
        *(float_u *)&local_3c8[292] = v429 * as_f32((uint32_t)sub_144dd2120((uint128_t)(uint32_t)-(int32_t)(0.0f <= v432 + v328) & as_u128(exp2f(v432 * 0.1660964f)), v431, 1.0f));
    }
    v433 = v134->f0x21c_16;
    if (v433 == 0xffff) {
        v434 = *(uint128_t *)&local_1f8[224];
        v435 = 0;
    } else {
        v436 = sub_144dcc4b0(v433, local_c28);
        v434 = *(uint128_t *)&local_1f8[224];
        if ((uint8_t)v436 == 0) {
            v435 = 0;
        } else if ((*(uint8_t *)&local_c28[14] & 8) != 0) {
            v437 = (struct s_14147e780_62 *)sub_144da95f0(v134->f0x21c_16);
            v438 = *(uint32_u *)&local_c28[8];
            *(uint16_u *)&local_3c8[430] = v437->f0x36_8 != 3 ? v438 : 0xcb58;
            *(uint16_u *)&local_3c8[428] = v438;
            v439 = (void *)v134->f0x118_64;
            if (v439 != NULL) {
                sub_144e72060(v439, (float)(int32_t)(uint32_t)(uint16_t)v438 * 1.5259022e-5f, 4);
            }
            v435 = *(uint32_u *)&local_c28[4] != 0;
        } else {
            v440 = v134->f0x22a_16;
            *(uint16_u *)&local_3c8[430] = v440;
            *(uint16_u *)&local_3c8[428] = v440;
            v435 = 0;
        }
    }
    if (*(uint8_t *)&local_3c8[442] == 3) {
        v441 = f32_max_x86(*(float_u *)&local_3c8[304], *(float_u *)&local_3c8[416]);
        *(float_u *)&local_3c8[304] = v441;
        v442 = *(uint128_t *)local_7d8;
        v443 = *(uint32_u *)&local_7d8[12];
        v444 = v_shuffle32x4(v443, v443, 0, 0, 0, 0);
        v445 = v_fadd32x4(v442, v442);
        v446 = v_shuffle32x4(v442, v442, 1, 2, 4, 7);
        v447 = v_shuffle32x4(v442, v442, 2, 0, 5, 7);
        v448 = v_shuffle32x4(v445, v445, 1, 2, 4, 7);
        v449 = v_shuffle32x4(v445, v445, 2, 0, 5, 7);
        v450 = v_fmuladd32x4(v447, v445, v_fmul32x4(v448, v444));
        v451 = v_fmuladd32x4(v_fneg32x4(v444), v449, v_fmul32x4(v446, v445));
        v452 = v_fmuladd32x4(v_fneg32x4(v449), v447, v_fneg32x4(v_fmuladd32x4(v446, v448, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v453 = v_shuffle32x4(v452, v_shuffle32x4(v450, v451, 0, 5, 2, 3), 4, 5, 2, 3);
        v454 = v_shuffle32x4(v451, v_shuffle32x4(v452, v450, 0, 5, 2, 3), 4, 5, 2, 3);
        v455 = v_shuffle32x4(v450, v_shuffle32x4(v451, v452, 0, 5, 2, 3), 4, 5, 2, 3);
        v456 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v454), 0, 0, 1, 2, 7);
        v457 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v455), 0, 0, 1, 2, 7);
        v458 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v453), 0, 0, 1, 2, 7);
        v459 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v454), 0, 0, 1, 2, 7);
        v460 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v455), 0, 0, 1, 2, 7);
        v461 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v453), 0, 0, 1, 2, 7);
        v462 = v_shuffle32x4(v_fmul32x4(v454, 0x3f800000), 0, 0, 1, 2, 7);
        v463 = v_shuffle32x4(v_fmul32x4(v455, 0x3f800000), 0, 0, 1, 2, 7);
        v464 = v_shuffle32x4(v_fmul32x4(v453, 0x3f800000), 0, 0, 1, 2, 7);
        v465 = v_shuffle32x4(v_fmul32x4(v454, 0), 0, 0, 1, 2, 7);
        v466 = v_shuffle32x4(v_fmul32x4(v455, 0), 0, 0, 1, 2, 7);
        v467 = v_shuffle32x4(v_fmul32x4(v453, 0), 0, 0, 1, 2, 7);
        v468 = v_fadd32x4(v_shuffle32x4(v459, v460, 0, 2, 4, 6), v_shuffle32x4(v459, v460, 1, 3, 5, 7));
        v469 = v_fadd32x4(v_shuffle32x4(v464, v463, 0, 2, 4, 6), v_shuffle32x4(v464, v463, 1, 3, 5, 7));
        v470 = v_fadd32x4(v_shuffle32x4(v462, v463, 0, 2, 4, 6), v_shuffle32x4(v462, v463, 1, 3, 5, 7));
        v471 = v_fadd32x4(v_shuffle32x4(v467, v466, 0, 2, 4, 6), v_shuffle32x4(v467, v466, 1, 3, 5, 7));
        v472 = v_fadd32x4(v_shuffle32x4(v465, v466, 0, 2, 4, 6), v_shuffle32x4(v465, v466, 1, 3, 5, 7));
        v473 = v_fadd32x4(v_shuffle32x4(v461, v460, 0, 2, 4, 6), v_shuffle32x4(v461, v460, 1, 3, 5, 7));
        v474 = v_fadd32x4(v_shuffle32x4(v458, v457, 0, 2, 4, 6), v_shuffle32x4(v458, v457, 1, 3, 5, 7));
        v475 = v_fadd32x4(v_shuffle32x4(v456, v457, 0, 2, 4, 6), v_shuffle32x4(v456, v457, 1, 3, 5, 7));
        v476 = (float)(int32_t)*(int16_u *)&local_3c8[436];
        v477 = *(int16_u *)&local_3c8[434];
        *(uint128_t *)local_818 = v_fadd32x4(v_shuffle32x4(v470, v469, 0, 2, 4, 6), v_shuffle32x4(v470, v469, 1, 3, 5, 7));
        *(uint128_t *)&local_818[16] = v_fadd32x4(v_shuffle32x4(v468, v473, 0, 2, 4, 6), v_shuffle32x4(v468, v473, 1, 3, 5, 7));
        *(uint128_t *)&local_818[32] = v_fadd32x4(v_shuffle32x4(v475, v474, 0, 2, 4, 6), v_shuffle32x4(v475, v474, 1, 3, 5, 7));
        *(uint128_t *)&local_818[48] = v_fadd32x4(v_shuffle32x4(v472, v471, 0, 2, 4, 6), v_shuffle32x4(v472, v471, 1, 3, 5, 7));
        sub_144db1330(local_1f8, (float)v477, v476, local_818);
        v478 = *(ptr_u *)&local_1f8[208];
        v479 = (uint128_t)as_u32(v441 * 0.5f);
        v480 = v_fmuladd32x4(*(uint128_t *)local_1f8, v_shuffle32x4(v479, v479, 0, 0, 0, 0), *(uint128_u *)&local_7d8[16]);
        *(uint8_t *)&local_3c8[442] = 0;
        *(uint32_u *)&local_3c8[434] = 0xffff;
        if (v478->f0x4d_8 == 0) {
            *(uint128_t *)&local_7d8[16] = v480;
        }
        *(uint128_t *)&local_7d8[32] = v480;
        *(uint64_u *)&local_3c8[416] = 0xbf800000bf800000;
        *(uint8_t *)&local_3c8[444] = *(uint8_t *)&local_3c8[444] & 0xf6;
        *(uint8_t *)&local_3c8[443] = *(uint8_t *)&local_3c8[443] | 2;
    }
    v481 = *(uint8_t *)&local_3c8[286];
    *(uint32_u *)local_1f8 = 0;
    if (v481 == 6) {
        *(uint8_t *)&local_3c8[326] = 16;
    }
    v482 = *(uint8_t *)&local_3c8[443];
    if (*(uint8_t *)&g_146cee314 != 1) {
        if ((v482 & 0x20) != 0) goto L_1414818af;
    } else if ((v482 & 0x20) != 0 && ((v483 = *(uint8_t *)&g_14aa31c57, (*(uint8_t *)(*(uint64_u *)&local_1f8[168] + 148) & v483) == (v134->f0x22e_16 & v483)) || *(uint8_t *)&g_14aa3fc40 != 0)) goto L_1414818af;
    if ((v134->f0x23d_8 & 1) == 0) {
    L_1414818af:
        v484 = *(ptr_u *)&local_1f8[248];
        *(uint128_u *)(*(uint64_u *)&local_3c8[312] + 1296) = 0;
        *(v256_u *)(*(uint64_u *)&local_3c8[312] + 1312) = v256(0, 0, 0, 0);
        v485 = (struct s_144dae210_0 *)v484->f0x100_64;
        memset(v485, 0, 496);
        sub_144dae210(v485);
        v134 = *(ptr_u *)&local_1f8[248];
        sub_144daf0d0((void *)v485 + 192);
        sub_144dad4b0(*(uint64_u *)&g_149e50650, local_7d8, v134->f0x100_64);
        v486 = (struct s_14147e780_59 *)v134->f0x100_64;
        v487 = v486->f0xbc_f32;
        v488 = as_f32((as_u32(v487) & 0x7fffff) | 0x3f800000);
        sub_145595d20(v486, *(uint32_u *)&local_1f8[176], v434, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v487 + -1e-5f), (uint128_t)as_u32(f32_fma(v488, f32_fma(v488, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v487) >> 23) - 127) + -1.6749035f) * 6.0206003f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v134->f0x23d_8 = v134->f0x23d_8 | 1;
    }
    sub_144de6410(*(uint64_u *)&g_149e50650, local_7d8, v134->f0x100_64, local_1f8);
    v489 = *(ptr_u *)&local_1f8[208];
    v134->f0x200_32 = *(uint32_u *)&local_3c8[424];
    v134->f0x204_32 = *(uint32_u *)&local_3c8[328];
    v490 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_u *)&local_7d8[76], (uint128_t)*(uint32_u *)&local_7d8[100], 0, 4, 2, 3));
    v134->f0x218_32 = v_shuffle16x8(v490, v490, 0, 2, 2, 3, 4, 5, 6, 7);
    v491 = (float)(int32_t)(int16_t)v489->f0x30_16;
    if ((uint8_t)sub_144d9e230(v134->f0x239_8) == 0) {
        v492 = v491;
    } else {
        v492 = (float)(int32_t)*(int16_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v134->f0x226_16 * 112 + 104) + v491;
    }
    v493 = exp2f(v492 * 0.00083333335f);
    v494 = v134->f0x13c_f32;
    if ((*(uint8_t *)&local_3c8[443] & 0x20) != 0) {
        v494 = (v494 + *(float_u *)&local_3c8[372]) * 0.5f;
        v134->f0x13c_f32 = v494;
    }
    if (v134->f0x21c_16 != 0xffff) {
        if ((v134->f0x23b_8 & 0x20) != 0) {
            v495 = *(ptr_u *)&local_3c8[456];
            v496 = insert128(v329, as_u32(as_f32((uint32_t)v329) * *(float_u *)&local_1f8[220] * v494 * as_f32((uint32_t)v493)), 0, 32);
            if (((v495->f0x0_f32 >= 0.0f) & v435) == 1) {
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v495, v496,   &v496);
            }
            if ((v310->f0x63a_8 & 2) != 0) {
                v496 = 0;
            }
            sub_1454d8120(v134, v496);
            v497 = v310->f0x600_32;
            if (v497 != -1) {
                v498 = v497;
            } else {
                v498 = v134->f0x20c_32;
            }
            if ((uint32_t)v498 != -1) {
                sub_144fffa40(v134->f0x21c_16, 0x16b4c7c9, v498);
            }
            v499 = v310->f0x608_64;
            if ((uint32_t)v499 != -1) {
                sub_1443d0210(v134->f0x21c_16, v499);
            }
            v500 = v310->f0x610_32;
            if (v500 != -1) {
                sub_144fffa40(v134->f0x21c_16, 0xb8a9148a, v500);
            }
            v501 = v310->f0x614_f32;
            if (v501 > 0.0f) {
                sub_144e52ef0(v134->f0x21c_16, 0x65383cb2, v501);
            }
            v502 = v310->f0x62c_16;
            v503 = sub_144ddb170(v502);
            if ((uint8_t)v503 == 0) {
                v504 = v310->f0x604_32;
                if (v504 == -1) {
                } else {
                    v505 = v310->f0x624_16;
                    ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v134->f0x21c_16, 0x7bd31ef2, v504,   &v503);
                    if (v505 == 0xffff) {
                    } else {
                        v506 = v505;
                        v507 = 0x71581beb;
                        ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v134->f0x21c_16, v507, v506,   &v503);
                    }
                }
            } else if (v502 == v134->f0x224_16) {
            } else {
                sub_144ddb0e0((void *)v134 + 548, v502);
                v508 = v134->f0x224_16;
                v509 = 0xddb71e5e;
                ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v134->f0x21c_16, v509, v508,   &v503);
            }
            v510 = v310->f0x63b_8;
            v511 = v134->f0x23d_8;
            v512 = v510 & 0x40;
            if ((uint8_t)((v511 & 8) == 0) != v512 >> 6) {
                v513 = v510;
                v514 = v511;
            } else {
                v134->f0x23d_8 = (v511 & 0xf7) | (v512 >> 3);
                v134->f0x210_32 = v310->f0x5f8_32;
                sub_144fffa40(v134->f0x21c_16, 0x78e6687a, ((uint32_t)v510 >> 6) & 1);
                sub_144fffa40(v134->f0x21c_16, 0xe6d3894c, v134->f0x210_32);
                v513 = v310->f0x63b_8;
                v514 = v134->f0x23d_8;
            }
            if (!(((v514 & 0x10) == 0) ^ ((int8_t)v513 < 0))) {
                v134->f0x23d_8 = (v514 & 0xef) | ((v513 >> 3) & 0x10);
                v134->f0x214_32 = v310->f0x5fc_32;
                sub_144fffa40(v134->f0x21c_16, 0x27c41f14, v513 >> 7);
                sub_144fffa40(v134->f0x21c_16, 0xdc3eba17, v134->f0x214_32);
            }
        } else {
            if ((v310->f0x63a_8 & 2) == 0) {
                v515 = 0x3f800000;
            } else {
                v515 = 0;
            }
            sub_1454d8120(v134, v515);
        }
    }
    *(uint8_t *)(v423 + 1132) = *(uint8_t *)&local_7d8[84];
    *(uint64_u *)(v423 + 1120) = *(uint64_u *)&local_7d8[72];
    *(uint32_u *)(v423 + 1128) = *(uint32_u *)&local_7d8[80];
    *(uint8_t *)(v423 + 1133) = *(uint8_t *)&local_7d8[85];
    *(uint8_t *)(v423 + 1134) = 0;
    *(uint8_t *)(v423 + 1156) = *(uint8_t *)&local_7d8[108];
    *(uint64_u *)(v423 + 1144) = *(uint64_u *)&local_7d8[96];
    *(uint32_u *)(v423 + 1152) = *(uint32_u *)&local_7d8[104];
    *(uint8_t *)(v423 + 1157) = *(uint8_t *)&local_7d8[109];
    *(uint8_t *)(v423 + 1158) = 0;
    *(uint8_t *)(v423 + 1180) = *(uint8_t *)&local_7d8[132];
    *(uint64_u *)(v423 + 1168) = *(uint64_u *)&local_7d8[120];
    *(uint32_u *)(v423 + 1176) = *(uint32_u *)&local_7d8[128];
    *(uint8_t *)(v423 + 1181) = *(uint8_t *)&local_7d8[133];
    *(uint8_t *)(v423 + 1182) = 0;
    *(uint8_t *)(v423 + 1204) = *(uint8_t *)&local_7d8[156];
    *(uint64_u *)(v423 + 1192) = *(uint64_u *)&local_7d8[144];
    *(uint32_u *)(v423 + 1200) = *(uint32_u *)&local_7d8[152];
    *(uint8_t *)(v423 + 1205) = *(uint8_t *)&local_7d8[157];
    *(uint8_t *)(v423 + 1206) = 0;
    *(uint8_t *)(v423 + 1228) = *(uint8_t *)&local_7d8[180];
    *(uint64_u *)(v423 + 1216) = *(uint64_u *)&local_7d8[168];
    *(uint32_u *)(v423 + 1224) = *(uint32_u *)&local_7d8[176];
    *(uint8_t *)(v423 + 1229) = *(uint8_t *)&local_7d8[181];
    *(uint8_t *)(v423 + 1230) = 0;
    *(uint8_t *)(v423 + 1252) = *(uint8_t *)&local_7d8[204];
    *(uint64_u *)(v423 + 1240) = *(uint64_u *)&local_7d8[192];
    *(uint32_u *)(v423 + 1248) = *(uint32_u *)&local_7d8[200];
    *(uint8_t *)(v423 + 1253) = *(uint8_t *)&local_7d8[205];
    *(uint8_t *)(v423 + 1254) = 0;
    *(uint8_t *)(v423 + 1276) = *(uint8_t *)&local_7d8[228];
    *(uint64_u *)(v423 + 1264) = *(uint64_u *)&local_7d8[216];
    *(uint32_u *)(v423 + 1272) = *(uint32_u *)&local_7d8[224];
    *(uint8_t *)(v423 + 1277) = *(uint8_t *)&local_7d8[229];
    *(uint8_t *)(v423 + 1278) = 0;
    v134->f0x230_16 = 0xffff;
    v516 = *(uint32_u *)local_1f8;
    v517 = v423 + 1284;
    *(uint32_u *)v517 = v516;
    sub_1455947c0(v423);
    v518 = v134->f0x234_16;
    if (v518 >= 0) {
        sub_1455af320(*(uint64_u *)&g_149e50650 + 9376, (uint32_t)v518, v516);
        if ((v134->f0x23e_8 & 1) == 0) {
            if ((uint8_t)sub_144da9630(v134->f0x21c_16) == 0) {
                *(uint32_u *)v517 = 0xffffffff;
            }
        }
    }
    v134->f0x23b_8 = v134->f0x23b_8 | 4;
    v134->f0x230_16 = 0xffff;
    return;
}
