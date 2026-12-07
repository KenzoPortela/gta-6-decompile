#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0150.h"
#include "americas/src/sub_story/game/audio/audio_14067a8d0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/system/system_1408b3450.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4280.h"
#include "americas/src/sub_story/game/peds/peds_142004b90.h"
#include "americas/src/sub_story/game/peds/peds_142004e10.h"
#include "americas/src/sub_story/game/peds/peds_142005050.h"
#include "americas/src/sub_story/game/peds/peds_1431e0740.h"
#include "americas/src/sub_story/game/peds/peds_1431e09c0.h"
#include "americas/src/sub_story/game/peds/peds_1431e0a50.h"
#include "americas/src/sub_story/game/peds/peds_1431e0c40.h"
#include "americas/src/sub_story/game/peds/peds_1431e0cd0.h"
#include "americas/src/sub_story/game/task/ai_143625c20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"

uint64_t class_1463d6d70::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

uint128_t class_1463d6d70::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint64_t r15;
    float v1, v16, v20, v21, v22, v24, v28, v36, v37, v39, v41, v42, v44, v50, v53, v54, v55, v56, v57,
        v58, v59, v63, v66, v67, v68, v69, v70, v72, v73, v107, v109, v110, v112, v121, v122, v123, v124,
        v128, v129, v130, v132, v133, v134, v136, v138, v139, v140, v142, v143, v144, v150, v155, v156,
        v158, v160, v183, v184, v186, v188, v191, v192, v193, v195, v196, v197, v198, v199, v200, v201,
        v203, v205, v206, v207, v209, v213, v214, v216, v219, v223, v229, v230, v232, v236, v243, v244,
        v245, v246, v250, v253, v255, v257, v260, v264, v266, v269, v270, v271, v272, v274, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v288, v290, v291, v294, v328, v330, v331, v332, v334,
        v338, v339, v340, v341, v342, v343, v346, v347, v348, v349, v350, v351, v352, v354, v355, v356,
        v359, v361, v363, v364, v365, v366, v368, v371, v372, v375, v392, v393, v395, v400, v406, v407,
        v418, v425, v426, v427, v428, v429, v431, v432, v433, v434, v435, v443, v445, v447, v448;
    uint128_t v2, v10, v11, v18, v19, v23, v25, v26, v29, v33, v38, v45, v47, v51, v60, v61, v62, v65,
        v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v111, v113,
        v115, v116, v117, v118, v119, v125, v126, v127, v146, v148, v149, v152, v153, v154, v159, v161,
        v163, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v185, v187, v190, v202, v204, v208, v210, v211, v212, v215, v217, v218, v220,
        v222, v224, v225, v226, v227, v228, v231, v233, v234, v235, v237, v238, v239, v240, v241, v242,
        v247, v248, v249, v251, v252, v256, v258, v259, v261, v268, v273, v275, v286, v287, v292, v293,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v329, v333, v335, v336, v337, v344, v353, v357, v358, v360, v362, v367, v370, v373, v374,
        v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391,
        v394, v396, v397, v398, v399, v402, v403, v404, v405, v408, v409, v412, v414, v421, v423, v424,
        v430, v442, v444, v449;
    uint32_t v3, v6, v9, v12, v17, v30, v32, v43, v48, v52, v141, v157, v164, v189, v194, v221, v263,
        v285, v345, v411, v413, v415, v416, v420, v438;
    struct s_14140f440_32 *v4;
    uint64_t v5, v13, v34, v410, v441;
    struct s_14140f440_33 *v7;
    struct s_14140f440_34 *v8;
    uint8_t v14, v151, v262, v267, v446;
    struct s_14140f440_35 *v15;
    void *v27, *v94, *v265, *v289, *v369, *v439, *v440;
    struct s_14140f440_37 *v31;
    struct s_140066b50_0 *v35;
    bool v40, v49, v135, v137, v145, v162, v254, v419;
    struct s_14140f440_38 *v46;
    struct s_14140f440_39 *v64;
    struct s_1403cc930_0 *v114;
    struct s_14140f440_41 *v120;
    struct s_14140f440_43 *v131;
    struct s_1431e0a50_0 *v147;
    struct s_14140f440_44 *v401;
    struct s_14140f440_45 *v417;
    struct s_14140f440_36 *v422;
    struct s_14140f440_40 *v436;
    struct s_14140f440_46 *v437;
    uint32_t local_35c;
    uint8_t local_358[120];
    uint32_t local_2e0;
    uint8_t local_2dc[36];
    uint8_t local_2b8[96];
    uint8_t local_258[16];
    uint8_t local_248[25];
    uint8_t local_228[25];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[200];

    if (this->f0x3e_8 == 1) {
        sub_141dc4280(this, a3, a4);
    }
    v1 = f32_max_x86(as_f32((uint32_t)a2), 1e-6f);
    v2 = insert128(a2, as_u32(v1), 0, 32);
    v3 = a3->f0x9c_32;
    v4 = (struct s_14140f440_32 *)sub_144d9f7c0(v3);
    if ((uint8_t)sub_1403cc930(((struct s_1403cc930_0 *)(v4->f0x2688_64))) == 0) {
        v6 = this->f0x1c_32;
        v5 = this->f0x10_64;
        *(ptr_u *)&local_358[48] = a3;
        *(uint64_u *)&local_358[56] = ((uint64_u)(sub_145243f40(((void *)(v5)), v6)));
        v7 = (struct s_14140f440_33 *)sub_14067a8d0(v5, v6);
        v8 = (struct s_14140f440_34 *)sub_144ecfea0(v4);
        v9 = v8->f0x10_32;
        local_1e8 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v9, 1,   &v10);
        *(uint32_u *)&local_228[16] = 0;
        *(uint128_t *)local_228 = 0;
        if (this->f0x90_8 == 0) {
            sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), a2, a4, ((uint64_t)(v4)));
            v11 = *(uint64_u *)&local_1b8[16];
            v12 = (r15 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[24];
            *(uint128_t *)local_228 = *(uint128_t *)local_1b8;
            sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), v4, a4, v1, 0, 0);
            v13 = *(uint64_u *)&local_1b8[16];
            v14 = *(uint8_t *)&local_1b8[24];
            v15 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
            *(uint128_t *)local_248 = *(uint128_t *)local_1b8;
            v16 = as_f32((uint32_t)sub_1403cdc30(v10, v2, a4, v15->f0x9c_32));
            v17 = v15->f0x9c_32;
        } else {
            *(uint128_t *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_1b8[24] = 2;
            sub_144e2d0f0(local_1b8, v10);
            v18 = *(uint128_t *)local_1b8;
            v13 = *(uint64_u *)&local_1b8[16];
            v12 = (r15 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[24];
            *(uint128_t *)local_228 = v18;
            *(uint128_t *)local_248 = v18;
            v14 = v12;
            v11 = v13;
            v17 = v3;
            v16 = as_f32((uint32_t)v10);
        }
        *(uint64_u *)&local_248[16] = v13;
        *(uint8_t *)&local_248[24] = v14;
        *(uint64_u *)&local_228[16] = v11;
        *(uint128_t *)&local_358[96] = a4->f0x78_32;
        *(uint8_t *)&local_228[24] = v12;
        sub_144fbe900(this, local_2b8);
        *(uint32_u *)&local_358[4] = a4->f0x20_32;
        local_1f8 = *(uint128_t *)local_228;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v11, 1,   &v19);
        v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)sub_1403ccc90(v17));
        *(float_u *)&local_358[80] = v20;
        v21 = v20 - v16;
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = insert128(v23, as_u32(v24), 0, 32);
        v26 = insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_228)), &local_1c8, 1);
        *(uint128_t *)(((char *)((void *)a4)) + 256) = local_1c8;
        v27 = (void *)a4->f0x1a0_64;
        v28 = *(float_u *)(this->f0x10_64 + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            v29 = 0x3f800000;
            v30 = 0x3f800000;
        } else {
            sub_144e2f4f0(local_1b8, v27, this->f0x1c_32);
            v29 = *(uint32_u *)&local_1b8[192];
            v30 = *(uint32_u *)&local_1b8[196];
        }
        v31 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
        v32 = v31->f0x9c_32;
        v33 = v_select32x4(v26, 0x40490fdb, v25);
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v32) != 0), 1)) {
            v34 = sub_144e6ea40(v32);
            if (v34 != 0) {
                v35 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v34)));
                if ((uint8_t)sub_140066b50(v35, 0x7d80d01c) == 0) {
                    v31 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
                } else {
                    if ((uint8_t)sub_140066b50(v35, 0xc40dc6b5) != 0) {
                        v36 = 0.4f;
                    } else {
                        v36 = 0.8f;
                    }
                    v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v36), 0, 32);
                    v31 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
                }
            }
        }
        v37 = this->f0xb0_f32;
        *(uint32_u *)&local_358[116] = v30;
        if (!(as_f32((uint32_t)v29) > v37)) {
            if (!(v37 > as_f32((uint32_t)v29))) {
                v38 = (uint128_t)as_u32(v37);
                goto L_b23;
            }
            v39 = v37 - v1;
            v38 = (uint128_t)as_u32(v39);
            v40 = !(as_f32((uint32_t)v29) > v39);
        } else {
            v41 = v37 + v1;
            v38 = (uint128_t)as_u32(v41);
            v40 = !(v41 > as_f32((uint32_t)v29));
        }
        this->f0xb0_32 = v38;
        if (!v40) {
            this->f0xb0_32 = v29;
            v38 = v29;
        }
    L_b23:
        v42 = 1.0f / v28;
        v43 = this->f0x1c_32 - 1;
        v44 = 1.0f / as_f32((uint32_t)v38);
        v45 = sub_1453454b0(((struct s_140030e40_0 *)(local_248)), v31->f0x9c_32, 2, v43 < 5 ? v43 : 5);
        v46 = ((struct s_1406d8c00_0 *)(*(ptr_u *)&local_358[56]));
        v47 = sub_142004b90(v45, insert128(0x3f800000, as_u32(v44 * v46->f0x44_f32), 0, 32), insert128(0x3f800000, as_u32(v44 * v46->f0x40_f32), 0, 32), insert128(0x3f800000, as_u32(v44 * v46->f0x48_f32), 0, 32), v31->f0x9c_32);
        v48 = f32_to_i64_trunc(f32_round_floor(v28 * v1));
        v49 = v48 == 0;
        if (__builtin_expect(!!(v49), 1)) {
            v50 = 0.0f;
            v51 = 0;
        } else {
            v50 = 0.0f;
            v51 = 0;
            v52 = v48;
            do {
                v53 = v42 / (as_f32((uint32_t)v47) - v50);
                if (v53 > 1.0f) {
                    v51 = v33;
                    goto continue_b29;
                }
                if (f32_max_x86(0.0f, v53) > 0.0f) {
                    v54 = 1.0f / f32_fma(v53 * v53, 0.5f, v53 + 1.0f);
                    v51 = insert128(v51, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54))), as_f32((uint32_t)v51) - as_f32((uint32_t)v33), as_f32((uint32_t)v33))), 0, 32);
                }
            continue_b29:
                v50 = v42 + v50;
                v52 = v52 - 1;
            } while (v52 != 0);
        }
        v55 = v1 - v50;
        if (!(v55 > 0.0f)) {
            v33 = v51;
        } else {
            v56 = v55 / (as_f32((uint32_t)v47) - v1);
            if (!(v56 > 1.0f)) {
                if (!(f32_max_x86(0.0f, v56) > 0.0f)) {
                    v33 = v51;
                } else {
                    v57 = 1.0f / f32_fma(v56 * v56, 0.5f, v56 + 1.0f);
                    v33 = insert128(v33, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), as_f32((uint32_t)v51) - as_f32((uint32_t)v33), as_f32((uint32_t)v33))), 0, 32);
                }
            }
        }
        v58 = as_f32((uint32_t)v33) / v1;
        v59 = as_f32((uint32_t)v38) * v7->f0x20_f32;
        v60 = insert128(v38, as_u32(v59), 0, 32);
        if (this->f0x3e_8 != 1) {
            v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
            v62 = a4->f0x88_32;
        } else {
            v63 = a4->f0x88_f32;
            v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
            v62 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v63 < as_f32((uint32_t)v61)), v61, insert128(v38, as_u32(f32_min_x86(v59, v63)), 0, 32));
        }
        v64 = ((struct s_14001c6c0_32 *)(*(ptr_u *)&local_358[56]));
        *(uint32_u *)&local_358[12] = v38;
        *(float_u *)&local_2dc[4] = v44;
        v65 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v58 < as_f32((uint32_t)v61)), 0, 32), v61, insert128(v38, as_u32(f32_min_x86(v59, v58)), 0, 32));
        v66 = as_f32((uint32_t)v38) * v64->f0x30_f32;
        *(float_u *)&local_358[8] = v66;
        if (!(as_f32((uint32_t)v65) > as_f32((uint32_t)v62))) {
            if (__builtin_expect(!!(as_f32((uint32_t)v62) > as_f32((uint32_t)v65)), 0)) {
                v67 = f32_fma(-v66, v1, as_f32((uint32_t)v62));
                if (!(as_f32((uint32_t)v65) > v67)) {
                    v62 = insert128(v62, as_u32(v67), 0, 32);
                } else {
                    v62 = v65;
                }
            }
        } else {
            v68 = f32_fma(v66, v1, as_f32((uint32_t)v62));
            v62 = insert128(v62, as_u32(v68), 0, 32);
            if (v68 > as_f32((uint32_t)v65)) {
                v62 = v65;
            }
        }
        *(uint128_t *)&local_358[16] = v2;
        *(uint128_t *)&local_358[64] = v62;
        *(float_u *)&local_2dc[20] = v16;
        *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v65, v62, -1, -1, 4, -1);
        v69 = f32_fma(as_f32((uint32_t)v62), v1, v16);
        local_35c = as_u32(f32_max_x86(as_f32((uint32_t)v62 ^ 0x80000000), as_f32((uint32_t)v62)));
        v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, 0xc0490fdb));
        v71 = fmodf(v70 + v69, 6.2831855f);
        v72 = as_f32((uint32_t)v71) - v70;
        *(uint64_u *)&local_358[32] = 0x8000000080000000;
        *(uint64_u *)&local_358[40] = 0x8000000080000000;
        v73 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32)));
        v74 = (uint128_t)as_u32(v73 * 0.63661975f);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v77 = v_ftosi_rtz32x4(v76);
        v78 = v_sitof32x4(v77);
        v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)));
        v80 = v_fmul32x4(v79, v79);
        v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v82 = v77 & u128(0x100000001, 0x100000001);
        v83 = v_fmuladd32x4(v_fmul32x4(v79, v80), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
        v84 = v_select32x4(v_eq32x4(v82, 0), v83, v81);
        v85 = v_select32x4(v_sub32x4(0, v82), v83, v81);
        v86 = v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v87 = v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint64_u *)&local_2b8[64] = 0x3f80000000000000;
        *(uint64_u *)&local_2b8[72] = 0x3f80000000000000;
        v88 = v_fmul32x4(v_shuffle32x4(v87, v87, 1, 0, 7, 7), 0x3f800000);
        v89 = v_fsub32x4(v88, v86);
        *(uint64_u *)&local_2b8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_2b8[56] = 0x3f8000003f800000;
        v90 = v_shuffle32x4(v89, v_fadd32x4(v86, v88), 0, 4, 1, 5);
        v91 = v_shuffle32x4(v90, v89, 5, 1, -1, 3);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v_shuffle32x4(v90, v90, 2, 1, 6, 5));
        v94 = ((char *)((void *)a4)) + 48;
        *(uint128_t *)v94 = v91;
        v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v96 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v95, v95, 0, 0, 0, 0));
        v97 = rsqrtps(v96);
        v98 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v100 = v_fmul32x4(v98, v98);
        v101 = v_fmuladd32x4(v_fmul32x4(v100, v100), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v102 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
        v103 = rsqrtps(v102);
        v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
        v105 = v_select32x4(v98, v_fmuladd32x4(v_fneg32x4(v101), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v104, v101));
        *(uint64_u *)&local_2b8[16] = 0x3f800000;
        *(uint64_u *)&local_2b8[24] = 0;
        v106 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), 0x3f800000)));
        v107 = *(float_u *)&local_358[4];
        v108 = v_select32x4(v_shuffle64x2(v106, v106, 1, 3), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
        v109 = as_f32((uint32_t)v108) - v107;
        v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, 0xc0490fdb));
        v111 = fmodf(v110 + v109, 6.2831855f);
        v112 = as_f32((uint32_t)v111) - v110;
        v113 = insert128(v111, as_u32(v112), 0, 32);
        v114 = (struct s_1403cc930_0 *)v4->f0x2688_64;
        *(uint64_u *)&local_2b8[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_2b8[40] = 0x7fffffff7fffffff;
        v115 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)!(v112 <= -3.1415927f), 0, 32), v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x40490fdb);
        if (__builtin_expect(!!((uint8_t)sub_143625c20(v114) == 0), 1)) {
            v116 = *(uint128_t *)&local_358[16];
            v117 = *(uint128_t *)&local_358[64];
            if (this->f0x3e_8 != 1) {
                v118 = *(uint32_u *)&local_358[80];
                v119 = local_35c;
            } else {
                if (a4->f0x194_8 == 1) {
                    v120 = ((struct s_14140f440_41 *)(*(ptr_u *)(this->f0x30_64 + 1720)));
                    if (v120 == NULL) {
                        v118 = *(uint32_u *)&local_358[80];
                        v119 = local_35c;
                        goto L_b55;
                    }
                    if (v120->f0x30_32 != 512) {
                        v118 = *(uint32_u *)&local_358[80];
                        v119 = local_35c;
                        goto L_b55;
                    }
                    if (v120->f0x172_8 != 1) {
                        v118 = *(uint32_u *)&local_358[80];
                        v119 = local_35c;
                        goto L_b55;
                    }
                }
                if ((uint8_t)sub_1431e09c0(v108, v107) == 0) {
                    v118 = *(uint32_u *)&local_358[80];
                    v119 = local_35c;
                } else {
                    v119 = local_35c;
                    v118 = *(uint32_u *)&local_358[80];
                    if (!(1.22173f > as_f32((uint32_t)v115))) {
                        sub_1431e0740(this, a4, v107);
                    } else {
                        sub_14067a900(this, v117, v7->f0x14_32, v7->f0x1c_32);
                        v121 = *(float_u *)&local_358[12];
                        v122 = *(float_u *)(*(uint64_u *)&local_358[56] + 44);
                        v123 = v122 * v121;
                        v124 = f32_fma(-v121, v122, -0.0f);
                        v125 = *(uint128_t *)&local_358[96];
                        v126 = v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0);
                        *(uint128_t *)&local_358[96] = v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) < v124), 0, 32), v126, (uint128_t)as_u32(f32_min_x86(v123, as_f32((uint32_t)v125))));
                        v127 = *(uint128_t *)local_2b8;
                        *(uint64_u *)local_2b8 = v_select32x4(v_fcmp_olt32x4(v127, v126), v126, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v123), (uint128_t)as_u32(v123), 0, 0, 0, 0), v127));
                        v128 = *(float_u *)&local_2b8[8];
                        *(uint32_u *)&local_2b8[8] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v128 < v124), v126, (uint128_t)as_u32(f32_min_x86(v123, v128)));
                    }
                }
            }
        } else {
            sub_1431e0740(this, a4, v107);
            v117 = *(uint128_t *)&local_358[64];
            v116 = *(uint128_t *)&local_358[16];
            v118 = *(uint32_u *)&local_358[80];
            v119 = local_35c;
        }
    L_b55:
        sub_142004e10(this, v118, v4, v31->f0x9c_32);
        v129 = v7->f0x1c_f32;
        this->f0xa0_f32 = v129;
        if (!(as_f32((uint32_t)v119) > v7->f0x8_f32)) {
            v130 = this->f0x94_f32;
            v131 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_358[56]));
            if (v130 > 0.0f) {
                v130 = f32_max_x86(v130 - as_f32((uint32_t)v116), 0.0f);
                this->f0x94_f32 = v130;
                this->f0x9c_32 = v7->f0x14_32;
            } else {
                v132 = this->f0x9c_f32 - as_f32((uint32_t)v116);
                this->f0x9c_f32 = f32_max_x86(v132, 0.0f);
                if (!(v132 > 0.0f) && !(this->f0x60_f32 > 0.0f) && !(this->f0x6c_f32 > 0.0f)) {
                    this->f0x98_32 = 0;
                }
            }
        } else {
            v131 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_358[56]));
            v133 = as_f32((uint32_t)v_select32x4(insert128(v117, (uint32_t)-(int32_t)(as_f32((uint32_t)v117) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v117, (uint32_t)-(int32_t)(as_f32((uint32_t)v117) == 0.0f), 0, 32) & 0x3f800000));
            v134 = this->f0x98_f32;
            v135 = f32_unordered(v133, v134);
            this->f0x98_f32 = v133;
            if (f32_lessgreater(v133, v134) || v135) {
                v130 = v7->f0x0_f32;
            } else {
                if (as_f32((uint32_t)v119) > v7->f0xc_f32) {
                    v136 = v7->f0x4_f32 * v7->f0x0_f32;
                    v130 = this->f0x94_f32;
                    if (!(0.0f > v130)) {
                        if (!(v130 > 0.0f)) {
                            this->f0x9c_32 = v7->f0x14_32;
                            goto L_b71;
                        }
                        v130 = f32_fma(-as_f32((uint32_t)v116), v136, v130);
                        v137 = !(0.0f > v130);
                    } else {
                        v130 = f32_fma(as_f32((uint32_t)v116), v136, v130);
                        v137 = !(v130 > 0.0f);
                    }
                    this->f0x94_f32 = v130;
                    if (v137) {
                        this->f0x9c_32 = v7->f0x14_32;
                        goto L_b71;
                    }
                    this->f0x94_32 = 0;
                    v130 = 0.0f;
                    this->f0x9c_32 = v7->f0x14_32;
                    goto L_b71;
                }
                v138 = this->f0x94_f32;
                v130 = f32_max_x86(v138 - as_f32((uint32_t)v116), 0.0f);
            }
            this->f0x94_f32 = v130;
            this->f0x9c_32 = v7->f0x14_32;
        }
    L_b71:
        v139 = v7->f0x0_f32;
        v140 = v130 / v139;
        v141 = -(int32_t)(0.0f < v139);
        this->f0x50_32 = v7->f0x2c_32;
        this->f0x54_f32 = f32_max_x86(0.0f, v7->f0x30_f32);
        if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(v113, 0xc0490fdb) & (uint32_t)v_fcmp_olt32x4(v113, 0)) & 1) != 0) {
            v142 = as_f32((uint32_t)v115);
            v143 = v129;
        } else {
            v142 = v129;
            v143 = as_f32((uint32_t)v115);
        }
        if (as_f32(v141 & as_u32(v140)) >= v7->f0x10_f32) {
            v144 = this->f0x98_f32;
            v145 = f32_unordered(v144, 1.0f);
            v146 = (uint128_t)as_u32(v144 * v129 * v7->f0x28_f32);
            this->f0x48_64 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(insert128(v116, as_u32(as_f32((uint32_t)v116) * as_f32((uint32_t)v116) * 0.5f), 0, 32), v116, 0, 4, 2, 3), (uint128_t)this->f0x48_64);
            if (f32_lessgreater(v144, 1.0f) || v145) {
                sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v116, as_f32((uint32_t)v119) / as_f32((uint32_t)v116), v129, v142);
                v147 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
                v148 = (uint128_t)v7->f0x18_32 ^ *(uint128_u *)&local_358[32];
                v149 = this->f0xa0_32;
            } else {
                sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v116, (uint128_t)v7->f0x18_32 ^ *(uint128_u *)&local_358[32], v129, v142);
                v147 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
                v148 = insert128(v119, as_u32(as_f32((uint32_t)v119) / as_f32((uint32_t)v116)), 0, 32);
                v149 = this->f0xa0_32;
            }
        } else {
            sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v116, (uint128_t)v7->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000), v129, v142);
            v147 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
            v148 = (uint128_t)v7->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v149 = this->f0xa0_32;
        }
        sub_1431e0a50(v147, v116, v148, v149, v143);
        v150 = *(float_u *)&local_2dc[4];
        v151 = this->f0xb8_8;
        if (v151 != 0) {
            v152 = 0x40490fdb;
            v153 = 0x40490fdb;
        } else {
            v152 = this->f0x60_32;
            v153 = this->f0x6c_32;
        }
        a4->f0x11c_32 = v152;
        a4->f0x120_32 = v153;
        v154 = *(uint128_t *)&local_358[32];
        if (as_f32((uint32_t)v119) > v7->f0x34_f32) {
            this->f0x58_32 = 0;
            this->f0x48_64 = 0;
        }
        v155 = v150 * v7->f0x24_f32;
        v156 = v107 - *(float_u *)&local_2dc[20];
        v157 = a4->f0x2d8_32;
        v158 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v156), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v159 = fmodf(v158 + v156, 6.2831855f);
        v160 = as_f32((uint32_t)v159) - v158;
        *(uint128_t *)&local_2dc[4] = v153;
        v161 = v_select32x4(insert128(v159, (uint32_t)-(int32_t)(v160 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v159, as_u32(v160), 0, 32));
        v162 = v157 == 3;
        if (__builtin_expect(!!(v162), 0)) {
            v161 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v161)), v161, insert128(v161, as_u32(as_f32((uint32_t)v161) + 6.2831855f), 0, 32));
        } else if (v157 == 2) {
            v161 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v161)), insert128(v161, as_u32(as_f32((uint32_t)v161) + -6.2831855f), 0, 32), v161);
        } else if (v157 == 1) {
            v163 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v161)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v161 = insert128(v163, as_u32(as_f32((uint32_t)v163) + as_f32((uint32_t)v161)), 0, 32);
        }
        v164 = *(uint32_u *)&local_248[16];
        local_208 = *(uint128_t *)local_248;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_208, v164, 1,   &v165);
        v166 = *(uint128_t *)v94;
        v167 = v_fmul32x4(v166, v166);
        v168 = (uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v170 = rsqrtps(v169);
        v171 = (uint64_t)v166;
        v172 = v_fmul32x4(v_shuffle64x2(v171, v171, 0, 0), *(uint128_u *)&local_2b8[64]);
        v173 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v174 = v173 & *(uint128_u *)&local_2b8[32];
        v175 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v174);
        v176 = v_fmul32x4(v173, v173);
        v177 = v_fmuladd32x4(v_fmul32x4(v176, v176), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v178 = rsqrtps(v175);
        v179 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v175);
        v180 = v_select32x4(v173, v_fmuladd32x4(v_fneg32x4(v177), v179, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v177, v179));
        v181 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v166, v166, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v182 = v_select32x4(v_shuffle64x2(v181, v181, 1, 3), v180, v154 ^ v180);
        v183 = as_f32((uint32_t)v165) - as_f32((uint32_t)v182);
        *(uint128_t *)&local_2b8[80] = v182;
        v184 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v183), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v185 = fmodf(v184 + v183, 6.2831855f);
        v186 = as_f32((uint32_t)v185) - v184;
        v187 = v_select32x4(insert128(v185, (uint32_t)-(int32_t)(v186 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v185, as_u32(v186), 0, 32));
        if (__builtin_expect(!!(v162), 1)) {
            v187 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v187)), v187, insert128(v187, as_u32(as_f32((uint32_t)v187) + 6.2831855f), 0, 32));
            v188 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        } else {
            v189 = *(uint128_t *)&local_358[16];
            if (__builtin_expect(!!(v157 == 2), 0)) {
                v187 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v187)), insert128(v187, as_u32(as_f32((uint32_t)v187) + -6.2831855f), 0, 32), v187);
                v188 = as_f32(v189);
            } else if (v157 == 1) {
                v190 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v187)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v187 = insert128(v190, as_u32(as_f32((uint32_t)v190) + as_f32((uint32_t)v187)), 0, 32);
                v188 = as_f32(v189);
            } else {
                v188 = as_f32(v189);
            }
        }
        if (v49) {
            v191 = 0.0f;
            v192 = as_f32((uint32_t)v161);
        } else {
            v191 = 0.0f;
            v193 = as_f32((uint32_t)v161);
            v194 = v48;
            do {
                v195 = v42 / (v155 - v191);
                if (v195 > 1.0f) {
                    v193 = as_f32((uint32_t)v187);
                    goto continue_b97;
                }
                if (f32_max_x86(0.0f, v195) > 0.0f) {
                    v196 = 1.0f / f32_fma(v195 * v195, 0.5f, v195 + 1.0f);
                    v193 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v196 < 0.0f) & as_u32(f32_min_x86(1.0f, v196))), v193 - as_f32((uint32_t)v187), as_f32((uint32_t)v187));
                }
            continue_b97:
                v191 = v42 + v191;
                v194 = v194 - 1;
            } while (v194 != 0);
            v192 = v193;
        }
        v197 = v188 - v191;
        *(uint128_t *)&local_2dc[20] = v154 ^ *(uint128_u *)&local_2dc[4];
        if (v197 > 0.0f) {
            v198 = v197 / (v155 - v188);
            if (!(v198 > 1.0f)) {
                if (f32_max_x86(0.0f, v198) > 0.0f) {
                    v199 = 1.0f / f32_fma(v198 * v198, 0.5f, v198 + 1.0f);
                    v192 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v199 < 0.0f) & as_u32(f32_min_x86(1.0f, v199))), v192 - as_f32((uint32_t)v187), as_f32((uint32_t)v187));
                }
            } else {
                v192 = as_f32((uint32_t)v187);
            }
        }
        v200 = v192 - as_f32((uint32_t)v161);
        v201 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v200), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v202 = fmodf(v201 + v200, 6.2831855f);
        v203 = as_f32((uint32_t)v202) - v201;
        *(uint128_t *)&local_358[80] = v152;
        v204 = v_select32x4(insert128(v202, (uint32_t)-(int32_t)(v203 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v202, as_u32(v203), 0, 32));
        if (__builtin_expect(!!(v162), 1)) {
            v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v204)), v204, insert128(v204, as_u32(as_f32((uint32_t)v204) + 6.2831855f), 0, 32)));
        } else if (v157 == 2) {
            v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v204)), insert128(v204, as_u32(as_f32((uint32_t)v204) + -6.2831855f), 0, 32), v204));
        } else if (v157 == 1) {
            v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v204)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v204);
        } else {
            v205 = as_f32((uint32_t)v204);
        }
        v206 = v205 + as_f32((uint32_t)v161);
        v207 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v206), 0x40490fdb, 0xc0490fdb));
        v208 = fmodf(v207 + v206, 6.2831855f);
        v209 = as_f32((uint32_t)v208) - v207;
        v210 = *(uint128_t *)&local_2dc[20];
        v211 = v_select32x4(insert128(v208, (uint32_t)-(int32_t)(v209 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v208, as_u32(v209), 0, 32));
        v212 = *(uint128_t *)&local_358[80];
        v213 = as_f32((uint32_t)v_select32x4(insert128(v211, (uint32_t)-(int32_t)(as_f32((uint32_t)v211) < as_f32((uint32_t)v210)), 0, 32), v210, insert128(v212, as_u32(f32_min_x86(as_f32((uint32_t)v212), as_f32((uint32_t)v211))), 0, 32))) - as_f32((uint32_t)v161);
        v214 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v213), 0x40490fdb, 0xc0490fdb));
        v215 = fmodf(v214 + v213, 6.2831855f);
        v216 = as_f32((uint32_t)v215) - v214;
        v217 = v_select32x4(insert128(v215, (uint32_t)-(int32_t)(v216 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v215, as_u32(v216), 0, 32));
        if (__builtin_expect(!!(v162), 1)) {
            v218 = *(uint128_t *)&local_358[64];
            v217 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v217)), v217, insert128(v217, as_u32(as_f32((uint32_t)v217) + 6.2831855f), 0, 32));
            v219 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
            v220 = *(uint128_t *)&local_358[32];
        } else {
            v221 = *(uint128_t *)&local_358[16];
            v218 = *(uint128_t *)&local_358[64];
            if (v157 == 2) {
                v217 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v217)), insert128(v217, as_u32(as_f32((uint32_t)v217) + -6.2831855f), 0, 32), v217);
                v219 = as_f32(v221);
                v220 = *(uint128_t *)&local_358[32];
            } else {
                v220 = *(uint128_t *)&local_358[32];
                if (v157 == 1) {
                    v222 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v217)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v217 = insert128(v222, as_u32(as_f32((uint32_t)v222) + as_f32((uint32_t)v217)), 0, 32);
                    v219 = as_f32(v221);
                } else {
                    v219 = as_f32(v221);
                }
            }
        }
        v223 = as_f32((uint32_t)v217) / v219;
        v224 = sub_142005050(this, v131->f0x2c_32, v218, *(uint32_u *)&local_358[12]);
        v225 = v224 ^ v220;
        *(uint32_u *)local_358 = *(uint128_t *)&local_358[96];
        v226 = v_select32x4(insert128(v217, (uint32_t)-(int32_t)(v223 < as_f32((uint32_t)v225)), 0, 32), v225, insert128(v224, as_u32(f32_min_x86(as_f32((uint32_t)v224), v223)), 0, 32));
        if (__builtin_expect(!!(v151 == 0), 0)) {
            v227 = *(uint128_t *)&local_2b8[80];
            *(float_u *)local_358 = as_f32((uint32_t)v218) + as_f32((uint32_t)v226);
            v228 = (uint128_t)as_u32(v107);
        } else {
            v229 = as_f32((uint32_t)*(uint128_t *)&local_2b8[80]) - v107;
            v230 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v229), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v231 = fmodf(v230 + v229, 6.2831855f);
            v232 = as_f32((uint32_t)v231) - v230;
            v233 = v_select32x4(insert128(v231, (uint32_t)-(int32_t)(v232 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v231, as_u32(v232), 0, 32));
            if (__builtin_expect(!!(v162), 0)) {
                v234 = *(uint128_t *)&local_358[64];
                v235 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), v233, insert128(v233, as_u32(as_f32((uint32_t)v233) + 6.2831855f), 0, 32));
                v236 = *(float_u *)&local_358[12];
                v237 = *(uint128_t *)&local_358[16];
            } else {
                v236 = *(float_u *)&local_358[12];
                if (v157 == 2) {
                    v234 = *(uint128_t *)&local_358[64];
                    v235 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), insert128(v233, as_u32(as_f32((uint32_t)v233) + -6.2831855f), 0, 32), v233);
                    v237 = *(uint128_t *)&local_358[16];
                } else {
                    v237 = *(uint128_t *)&local_358[16];
                    v234 = *(uint128_t *)&local_358[64];
                    if (v157 == 1) {
                        v238 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                        v235 = insert128(v238, as_u32(as_f32((uint32_t)v238) + as_f32((uint32_t)v233)), 0, 32);
                    } else {
                        v235 = v233;
                    }
                }
            }
            v239 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v235))), (uint8_t)(0.0f > as_f32((uint32_t)v234)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v235, v234, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v162) {
                v233 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), v233, insert128(v233, as_u32(as_f32((uint32_t)v233) + 6.2831855f), 0, 32));
            } else if (v157 == 2) {
                v233 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), insert128(v233, as_u32(as_f32((uint32_t)v233) + -6.2831855f), 0, 32), v233);
            } else if (v157 == 1) {
                v240 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v233)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v233 = insert128(v240, as_u32(as_f32((uint32_t)v240) + as_f32((uint32_t)v233)), 0, 32);
            }
            v241 = v_shuffle32x4(v239, v239, 1, 1, 3, 3);
            v242 = v_select32x4(insert128(v233, (uint32_t)-(int32_t)(as_f32((uint32_t)v233) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v233)) & 0x3f800000);
            v243 = as_f32((uint32_t)*(uint128_t *)&local_358[64]);
            if (v243 != 0.0f) {
                v244 = as_f32(local_35c) / *(float_u *)(g_14616c448 + ((uint64_t)((int32_t)this->f0x1c_32 > 3) << 2));
                v245 = as_f32((uint32_t)~(int32_t)-(int32_t)(v244 < 0.0f) & as_u32(f32_min_x86(1.0f, v244)));
            } else {
                v245 = 0.0f;
            }
            v246 = v236 * v7->f0x38_f32;
            v247 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
            v248 = v241 ^ u128(0x8000000080000000, 0x8000000080000000);
            v249 = insert128(v239, (uint32_t)-(int32_t)(as_f32((uint32_t)v239) == as_f32((uint32_t)v241)), 0, 32);
            v250 = f32_fma(f32_fma(-v245, f32_fma(-v236, v7->f0x3c_f32, v246), v246), as_f32((uint32_t)v242), *(float_u *)&local_358[64]);
            v251 = insert128(v242, as_u32(v250), 0, 32);
            v252 = *(uint128_t *)&local_358[96];
            if (!(v250 > as_f32((uint32_t)v252))) {
                if (!(as_f32((uint32_t)v252) > v250)) goto L_b126;
                v253 = f32_fma(-*(float_u *)&local_358[8], as_f32((uint32_t)v237), *(float_u *)&local_358[96]);
                v252 = insert128(v237, as_u32(v253), 0, 32);
                v254 = !(v250 > v253);
            } else {
                v255 = f32_fma(as_f32((uint32_t)v237), *(float_u *)&local_358[8], as_f32((uint32_t)v252));
                v252 = insert128(v237, as_u32(v255), 0, 32);
                v254 = !(v255 > v250);
            }
            *(uint32_u *)local_358 = v252;
            if (!v254) {
                *(float_u *)local_358 = v250;
                v252 = v251;
            }
        L_b126:
            v256 = insert128(v233, as_u32(as_f32((uint32_t)v233) / as_f32((uint32_t)v237)), 0, 32);
            v257 = f32_max_x86(as_f32((uint32_t)v247), as_f32((uint32_t)v226));
            v258 = v_shuffle32x4(v256, v252, 0, 4, 2, 3);
            v259 = v_fmax_x86_32x4(v258 ^ *(uint128_u *)&local_358[32], v258);
            v260 = as_f32((uint32_t)v_shuffle32x4(v259, v259, 1, 1, 3, 3));
            v261 = v_select32x4(insert128(v259, (uint32_t)-(int32_t)!(as_f32((uint32_t)v259) < v260), 0, 32), v252, v256);
            v228 = *(uint32_u *)&local_358[4];
            v227 = *(uint128_t *)&local_2b8[80];
            v262 = (uint32_t)v_fcmp_uge32x4(0, v261) ^ (uint32_t)v_fcmp_olt32x4(0, v233);
            if (v260 > as_f32((uint32_t)v259) || (v262 & 1) == 0) {
                if ((v262 & 1) == 0) {
                    v263 = 0;
                } else {
                    v263 = v261;
                }
                *(uint32_u *)local_358 = v263;
            }
            v226 = insert128(v247, as_u32(v257 * as_f32((uint32_t)v_select32x4(v249, v241, v248))), 0, 32);
            sub_140907360(local_358, 0.0f, 150.0f);
            v219 = as_f32((uint32_t)v237);
        }
        sub_140907360(local_358, 0.0f, 150.0f);
        sub_1408b3450(this, v227, v228, *(uint32_u *)local_358, v219, ((uint64_t)(local_358)));
        v264 = *(float_u *)local_358;
        v265 = ((char *)((void *)a4)) + 112;
        *(uint128_t *)v265 = v_shuffle32x4((uint128_t)as_u32(v264), (uint128_t)as_u32(v264), -1, -1, 4, -1);
        a4->f0x24_f32 = v264 * v219;
        v266 = *(float_u *)&local_2b8[8];
        v267 = this->f0xb8_8;
        if (v267 != 1) {
            v268 = *(uint128_t *)&local_358[96];
            if (!(as_f32((uint32_t)v226) > as_f32((uint32_t)v268))) {
                if (as_f32((uint32_t)v268) > as_f32((uint32_t)v226)) {
                    v269 = f32_fma(-v219, *(float_u *)&local_358[8], as_f32((uint32_t)v268));
                    if (!(as_f32((uint32_t)v226) > v269)) {
                        v268 = insert128(v268, as_u32(v269), 0, 32);
                    } else {
                        v268 = v226;
                    }
                }
            } else {
                v270 = f32_fma(v219, *(float_u *)&local_358[8], as_f32((uint32_t)v268));
                v268 = insert128(v268, as_u32(v270), 0, 32);
                if (v270 > as_f32((uint32_t)v226)) {
                    v268 = v226;
                }
            }
        } else {
            v271 = as_f32((uint32_t)v228) - as_f32((uint32_t)v227);
            v272 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v271), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v273 = fmodf(v272 + v271, 6.2831855f);
            v274 = as_f32((uint32_t)v273) - v272;
            v275 = v_select32x4(insert128(v273, (uint32_t)-(int32_t)(v274 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v273, as_u32(v274), 0, 32));
            if (__builtin_expect(!!(v162), 1)) {
                v268 = *(uint128_t *)&local_358[64];
                v276 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v275)), v275, insert128(v275, as_u32(as_f32((uint32_t)v275) + 6.2831855f), 0, 32)));
                v219 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
            } else {
                v268 = *(uint128_t *)&local_358[64];
                if (!(v157 == 2)) {
                    v219 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
                    if (v157 == 1) {
                        v276 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v275)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v275);
                    } else {
                        v276 = as_f32((uint32_t)v275);
                    }
                } else {
                    v276 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v275)), insert128(v275, as_u32(as_f32((uint32_t)v275) + -6.2831855f), 0, 32), v275));
                    v219 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
                }
            }
            if (v276 != 0.0f) {
                v277 = this->f0xa4_f32;
                if (v277 != 0.0f) {
                    v278 = v276 / v277;
                    if (!(0.0f > v278)) {
                        v279 = f32_min_x86(1.0f, v278);
                        if (v279 > 0.0f) {
                            v280 = f32_fma(v279, as_f32((uint32_t)v226) - as_f32((uint32_t)v268), as_f32((uint32_t)v268));
                            if (!(as_f32((uint32_t)v226) > as_f32((uint32_t)v268))) {
                                v268 = v_select32x4(insert128(v226, (uint32_t)-(int32_t)(v280 < as_f32((uint32_t)v226)), 0, 32), v226, insert128(v268, as_u32(f32_min_x86(as_f32((uint32_t)v268), v280)), 0, 32));
                            } else {
                                v268 = v_select32x4(insert128(v226, (uint32_t)-(int32_t)(v280 < as_f32((uint32_t)v268)), 0, 32), v268, insert128(v226, as_u32(f32_min_x86(as_f32((uint32_t)v226), v280)), 0, 32));
                            }
                        }
                    }
                }
            }
            if (!(as_f32((uint32_t)v268) > v266)) {
                if (__builtin_expect(!!(!(v266 > as_f32((uint32_t)v268))), 0)) {
                    v268 = (uint128_t)as_u32(v266);
                } else {
                    v281 = f32_fma(-v219, *(float_u *)&local_358[8], v266);
                    if (!(as_f32((uint32_t)v268) > v281)) {
                        v268 = (uint128_t)as_u32(v281);
                    }
                }
            } else {
                v282 = f32_fma(v219, *(float_u *)&local_358[8], v266);
                if (!(v282 > as_f32((uint32_t)v268))) {
                    v268 = (uint128_t)as_u32(v282);
                }
            }
        }
        v283 = v219 / (*(float_u *)(this->f0x10_64 + 124) - v219);
        if (!(v283 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v283) > 0.0f)) {
                v268 = (uint128_t)as_u32(v266);
            } else {
                v284 = 1.0f / f32_fma(v283 * v283, 0.5f, 1.0f + v283);
                v268 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v284 < 0.0f) & as_u32(f32_min_x86(1.0f, v284))), v266 - as_f32((uint32_t)v268), as_f32((uint32_t)v268)));
            }
        }
        v285 = this->f0xac_32;
        v286 = v_select32x4(insert128(v268, (uint32_t)-(int32_t)(as_f32((uint32_t)v268) < as_f32((uint32_t)v225)), 0, 32), v225, insert128(v224, as_u32(f32_min_x86(as_f32((uint32_t)v224), as_f32((uint32_t)v268))), 0, 32));
        if ((uint8_t)sub_1408b35b0(v285, v267) == 0) {
            v287 = v285;
        } else {
            v287 = sub_1431e0c40(v285, v267, v266, v286, 0x3f800000);
            v286 = v287;
        }
        v288 = *(float_u *)&local_358[4];
        v289 = ((char *)((void *)this)) + 128;
        *(uint128_t *)v289 = v_shuffle32x4(v287, v286, -1, -1, 4, -1);
        v290 = v288 + a4->f0x24_f32;
        if (v267 != 0) {
            v291 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v290), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v292 = fmodf(v290 + v291, 6.2831855f);
            v293 = *(uint128_t *)v94;
            v294 = as_f32((uint32_t)v292) - v291;
            v295 = v_fmul32x4(v293, v293);
            v296 = (uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
            v298 = rsqrtps(v297);
            v299 = (uint64_t)v293;
            v300 = v_fmul32x4(v_shuffle64x2(v299, v299, 0, 0), *(uint128_u *)&local_2b8[64]);
            v301 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298), v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v302 = v301 & *(uint128_u *)&local_2b8[32];
            v303 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v302);
            v304 = v_fmul32x4(v301, v301);
            v305 = v_fmuladd32x4(v_fmul32x4(v304, v304), v_fmuladd32x4(v302, v_fmuladd32x4(v302, v_fmuladd32x4(v302, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v302, v_fmuladd32x4(v302, v_fmuladd32x4(v302, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v306 = rsqrtps(v303);
            v307 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v303) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306), v303);
            v308 = v_select32x4(v301, v_fmuladd32x4(v_fneg32x4(v305), v307, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v305, v307));
            v309 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v293, v293, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v293, v293, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
            this->f0xb8_8 = (uint8_t)sub_1431e09c0(v_select32x4(v_shuffle64x2(v309, v309, 1, 3), v308, v308 ^ *(uint128_u *)&local_358[32]), v_select32x4(insert128(v292, (uint32_t)-(int32_t)(v294 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v292, as_u32(v294), 0, 32)));
        }
        v310 = *(uint128_t *)v94;
        v311 = v_fmul32x4(v310, v310);
        v312 = (uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
        v313 = v_fmul32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v314 = rsqrtps(v313);
        v315 = (uint64_t)v310;
        v316 = v_fmul32x4(v_shuffle64x2(v315, v315, 0, 0), *(uint128_u *)&local_2b8[64]);
        v317 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314), v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v318 = v317 & *(uint128_u *)&local_2b8[32];
        v319 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v318);
        v320 = v_fmul32x4(v317, v317);
        v321 = v_fmuladd32x4(v_fmul32x4(v320, v320), v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v322 = rsqrtps(v319);
        v323 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v319) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v322, v322), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v322, v322), v319);
        v324 = *(uint128_t *)&local_358[32];
        v325 = v_select32x4(v317, v_fmuladd32x4(v_fneg32x4(v321), v323, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v321, v323));
        v326 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v310, v310, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v310, v310, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v327 = v_select32x4(v_shuffle64x2(v326, v326, 1, 3), v325, v324 ^ v325);
        v328 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v290), 0x40490fdb, 0xc0490fdb));
        v329 = fmodf(v328 + v290, 6.2831855f);
        v330 = as_f32((uint32_t)v329) - v328;
        *(uint128_t *)&local_358[96] = v327;
        v331 = as_f32((uint32_t)v_select32x4(insert128(v329, (uint32_t)-(int32_t)(v330 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v329, as_u32(v330), 0, 32))) - as_f32((uint32_t)v327);
        v332 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v331), 0x40490fdb, 0xc0490fdb));
        v333 = fmodf(v332 + v331, 6.2831855f);
        v334 = as_f32((uint32_t)v333) - v332;
        v335 = *(uint128_t *)&local_2dc[20];
        v336 = *(uint128_t *)&local_358[80];
        v337 = v_select32x4(insert128(v333, (uint32_t)-(int32_t)(v334 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v333, as_u32(v334), 0, 32));
        v338 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        v339 = as_f32((uint32_t)v_select32x4(insert128(v337, (uint32_t)-(int32_t)(as_f32((uint32_t)v337) < as_f32((uint32_t)v335)), 0, 32), v335, insert128(v336, as_u32(f32_min_x86(as_f32((uint32_t)v336), as_f32((uint32_t)v337))), 0, 32))) - as_f32((uint32_t)v337);
        if (!(f32_max_x86(as_f32((uint32_t)v324 ^ as_u32(v339)), v339) > 1e-6f)) {
            v340 = *(float_u *)&local_358[4];
        } else {
            v341 = a4->f0x78_f32;
            v342 = v341 + v339 / v338;
            if (v49) {
                v343 = 0.0f;
                v344 = (uint128_t)as_u32(v341);
            } else {
                v343 = 0.0f;
                v344 = (uint128_t)as_u32(v341);
                v345 = v48;
                do {
                    v346 = v42 / (v155 - v343);
                    if (v346 > 1.0f) {
                        v344 = (uint128_t)as_u32(v342);
                        goto continue_b176;
                    }
                    if (f32_max_x86(0.0f, v346) > 0.0f) {
                        v347 = 1.0f / f32_fma(v346 * v346, 0.5f, v346 + 1.0f);
                        v344 = insert128(v344, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v347 < 0.0f) & as_u32(f32_min_x86(1.0f, v347))), as_f32((uint32_t)v344) - v342, v342)), 0, 32);
                    }
                continue_b176:
                    v343 = v42 + v343;
                    v345 = v345 - 1;
                } while (v345 != 0);
            }
            v348 = v338 - v343;
            if (__builtin_expect(!!(!(v348 > 0.0f)), 1)) {
                v340 = *(float_u *)&local_358[4];
            } else {
                v340 = *(float_u *)&local_358[4];
                v349 = v348 / (v155 - v338);
                if (!(v349 > 1.0f)) {
                    if (f32_max_x86(0.0f, v349) > 0.0f) {
                        v350 = 1.0f / f32_fma(v349 * v349, 0.5f, v349 + 1.0f);
                        v344 = insert128(v344, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v350 < 0.0f) & as_u32(f32_min_x86(1.0f, v350))), as_f32((uint32_t)v344) - v342, v342)), 0, 32);
                    }
                } else {
                    v344 = (uint128_t)as_u32(v342);
                }
            }
            *(uint128_t *)v265 = v_shuffle32x4((uint128_t)as_u32(v342), v344, -1, -1, 4, -1);
            a4->f0x24_f32 = as_f32((uint32_t)v344) * v338;
        }
        sub_144fbe900(this, local_1b8);
        v351 = f32_fma(*(float_u *)&local_1b8[8], v338, v340);
        v352 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v351), 0x40490fdb, 0xc0490fdb));
        v353 = fmodf(v352 + v351, 6.2831855f);
        v354 = as_f32((uint32_t)v353) - v352;
        v355 = as_f32((uint32_t)v_select32x4(insert128(v353, (uint32_t)-(int32_t)(v354 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v353, as_u32(v354), 0, 32))) - *(float_u *)&local_358[96];
        v356 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v355), 0x40490fdb, 0xc0490fdb));
        v357 = fmodf(v356 + v355, 6.2831855f);
        v358 = *(uint128_t *)&local_2dc[20];
        v359 = as_f32((uint32_t)v357) - v356;
        v360 = v_select32x4(insert128(v357, (uint32_t)-(int32_t)(v359 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v357, as_u32(v359), 0, 32));
        v361 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        v362 = v_select32x4(insert128(v360, (uint32_t)-(int32_t)(as_f32((uint32_t)v360) < as_f32((uint32_t)v358)), 0, 32), v358, insert128(v336, as_u32(f32_min_x86(as_f32((uint32_t)v336), as_f32((uint32_t)v360))), 0, 32));
        v363 = as_f32((uint32_t)v362) - as_f32((uint32_t)v360);
        if (f32_max_x86(as_f32(as_u32(v363) ^ (uint32_t)*(uint128_u *)&local_358[32]), v363) > 1e-6f) {
            sub_144fbe900(this, local_1b8);
            v364 = *(float_u *)&local_1b8[8];
            v365 = v361 / (*(float_u *)(this->f0x10_64 + 124) - v361);
            v366 = v364 + v363;
            if (!(v365 > 1.0f)) {
                if (!(f32_max_x86(0.0f, v365) > 0.0f)) {
                    v367 = (uint128_t)as_u32(v364);
                } else {
                    v368 = 1.0f / f32_fma(v365 * v365, 0.5f, v365 + 1.0f);
                    v367 = insert128(v362, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v368 < 0.0f) & as_u32(f32_min_x86(1.0f, v368))), v363, v366)), 0, 32);
                }
            } else {
                v367 = (uint128_t)as_u32(v366);
            }
            *(uint128_t *)v289 = v_shuffle32x4((uint128_t)as_u32(v366), v367, -1, -1, 4, -1);
        }
        v369 = ((char *)((void *)a4)) + 160;
        *(uint128_t *)local_258 = *(uint128_t *)v369;
        sub_1453457a0(((struct s_14001b8c0_0 *)(local_1b8)), v289, ((struct s_140105560_49 *)(local_258)), ((struct s_1406e8cd0_34 *)(v131)), v361, ((uint64_t)(a4)));
        *(uint128_t *)v369 = *(uint128_t *)local_1b8;
        sub_144fbe900(this, local_1b8);
        v370 = sub_1431e0c40(this->f0xac_32, this->f0xb8_8, a4->f0x78_32, *(uint32_u *)&local_1b8[8], 0x3f000000);
        v371 = f32_fma(v361, as_f32((uint32_t)v370), *(float_u *)&local_358[4]);
        v372 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v371), 0x40490fdb, 0xc0490fdb));
        v373 = fmodf(v372 + v371, 6.2831855f);
        v374 = *(uint128_t *)v94;
        v375 = as_f32((uint32_t)v373) - v372;
        v376 = v_fmul32x4(v374, v374);
        v377 = (uint64_t)v374;
        v378 = v_fmul32x4(v_shuffle64x2(v377, v377, 0, 0), *(uint128_u *)&local_2b8[64]);
        v379 = (uint32_t)v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
        v380 = v_fmul32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v381 = rsqrtps(v380);
        v382 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v381, v381), v380), u128(0x3f0000003f000000, 0x3f0000003f000000)), v381, v381), v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v383 = v382 & *(uint128_u *)&local_2b8[32];
        v384 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v383);
        v385 = v_fmul32x4(v382, v382);
        v386 = v_fmuladd32x4(v_fmul32x4(v385, v385), v_fmuladd32x4(v383, v_fmuladd32x4(v383, v_fmuladd32x4(v383, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v383, v_fmuladd32x4(v383, v_fmuladd32x4(v383, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v387 = rsqrtps(v384);
        v388 = *(uint128_t *)&local_358[32];
        v389 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v384) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v387, v387), v384), u128(0x3f0000003f000000, 0x3f0000003f000000)), v387, v387), v384);
        v390 = v_select32x4(v382, v_fmuladd32x4(v_fneg32x4(v386), v389, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v386, v389));
        v391 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v374, v374, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v374, v374, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v392 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v391, v391, 1, 3), v390, v388 ^ v390)) - as_f32((uint32_t)v_select32x4(insert128(v373, (uint32_t)-(int32_t)(v375 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v373, as_u32(v375), 0, 32)));
        v393 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v392), 0x40490fdb, 0xc0490fdb));
        v394 = fmodf(v393 + v392, 6.2831855f);
        v395 = as_f32((uint32_t)v394) - v393;
        v396 = *(uint128_t *)&local_2dc[4];
        v397 = v_select32x4(insert128(v394, (uint32_t)-(int32_t)(v395 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v394, as_u32(v395), 0, 32));
        v398 = v388 ^ *(uint128_u *)&local_358[80];
        v399 = *(uint128_t *)&local_358[16];
        sub_1403cd260(a4, v_select32x4(insert128(v397, (uint32_t)-(int32_t)(as_f32((uint32_t)v397) < as_f32((uint32_t)v398)), 0, 32), v398, insert128(v396, as_u32(f32_min_x86(as_f32((uint32_t)v396), as_f32((uint32_t)v397))), 0, 32)), ((struct s_140060340_1 *)(v131)), v399, 0);
        v400 = a4->f0xb0_f32;
        v401 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[48]));
        ((struct class_1463d6590 *)(this))->sub_1403ccaa0(((struct s_140341340_1 *)(local_1b8)), v401, v4, 1, 0);
        *(uint32_u *)local_2dc = 0x3f800000;
        v402 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1b8)), v401, local_258, 2, 0);
        local_1d8 = 0x3f80000000000000;
        sub_1413dd630(((void *)(a4->f0x1a0_64)), local_258, this->f0x1c_32, ((struct s_14001b8c0_0 *)(&local_1d8)), (uint32_t)v402, 0x3f800000);
        v403 = *(uint128_t *)local_258;
        v404 = v_shuffle32x4(v_fmul32x4(v403, v403), 0, 0, 1, 2, 7);
        v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
        v406 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7)));
        v407 = as_f32(rsqrtss(as_u32(v406)));
        v408 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v406), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v407 * v407 * v406, -0.5f, 0.5f), v407, v407) * v406), 0, 32);
        local_2e0 = v408;
        if ((v4->f0x16e_8 & 8) != 0) {
            v409 = 0;
            v410 = this->f0x1c_32;
            v411 = 0x3f800000;
        } else {
            if (__builtin_expect(!!(this->f0xb8_8 != 0), 0)) {
                v412 = *(uint128_t *)&local_358[64];
            } else {
                sub_144fbe900(this, local_258);
                v412 = *(uint32_u *)&local_258[8];
            }
            v413 = this->f0x1c_32 - 1;
            v414 = sub_145243d50(v4, v413 < 5 ? v413 : 5, v408, a4->f0x14c_32);
            v415 = this->f0x1c_32;
            ((float (*)(FD_ANYARGS))sub_1403ce5d0)(v401->f0x9c_32, v412, v415, this->f0x10_64, local_2dc, (uint32_t)v414,   &v409);
            v410 = v415;
            v411 = *(uint32_u *)local_2dc;
        }
        v416 = *(uint32_u *)local_1b8;
        v417 = ((struct s_1403cb710_37 *)(*(ptr_u *)&local_358[56]));
        sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), a4, v4, ((struct s_1403cd9c0_3 *)(v417)), (uint32_t)v410, v416, (uint32_t)v409, 1);
        ((struct class_1463d6590 *)(this))->sub_1403ce290(v4, &local_2e0, v409, v411);
        v418 = as_f32(local_2e0);
        v419 = v418 > v400;
        v420 = (v410 & 0xffffffffffffff00) | (uint8_t)v419;
        v421 = sub_1403ccbc0(v419, ((struct s_1403ccbc0_1 *)(v417)), a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
        v422 = (struct s_14140f440_36 *)this->f0x10_64;
        v423 = sub_1403ccd50(v4->f0x14d4_32, v422->f0xb4c_32, v422->f0xb50_32);
        v424 = ((struct class_1463d6590 *)(this))->sub_1403cdfc0(v401, v420);
        v425 = *(float_u *)&local_358[116];
        v426 = as_f32((uint32_t)v423) * as_f32((uint32_t)v424);
        v427 = v425 * as_f32((uint32_t)v399) * as_f32((uint32_t)v424) * v417->f0x34_f32;
        if ((uint8_t)sub_1403cc960(((struct s_1403cc960_0 *)(v4->f0x1640_64)), ((struct s_14026bba0_0 *)(v4->f0x2688_64)), __noarg) != 0 || v417->f0x54_8 != 1) {
            v428 = as_f32((uint32_t)v421) / (v426 * v425);
            if (v49) {
                v429 = 0.0f;
                v430 = (uint128_t)as_u32(v400);
            } else {
                v429 = 0.0f;
                v430 = (uint128_t)as_u32(v400);
                do {
                    v431 = v42 / (v428 - v429);
                    if (v431 > 1.0f) {
                        v430 = (uint128_t)as_u32(v418);
                        goto continue_b209;
                    }
                    if (f32_max_x86(0.0f, v431) > 0.0f) {
                        v432 = 1.0f / f32_fma(v431 * v431, 0.5f, v431 + 1.0f);
                        v430 = insert128(v430, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v432 < 0.0f) & as_u32(f32_min_x86(1.0f, v432))), as_f32((uint32_t)v430) - v418, v418)), 0, 32);
                    }
                continue_b209:
                    v429 = v42 + v429;
                    v48 = v48 - 1;
                } while (v48 != 0);
            }
            v433 = as_f32((uint32_t)v399) - v429;
            if (v433 > 0.0f) {
                v434 = v433 / (v428 - as_f32((uint32_t)v399));
                if (!(v434 > 1.0f)) {
                    if (__builtin_expect(!!(f32_max_x86(0.0f, v434) > 0.0f), 0)) {
                        v435 = 1.0f / f32_fma(v434 * v434, 0.5f, v434 + 1.0f);
                        v430 = insert128(v430, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v435 < 0.0f) & as_u32(f32_min_x86(1.0f, v435))), as_f32((uint32_t)v430) - v418, v418)), 0, 32);
                    }
                } else {
                    v430 = (uint128_t)as_u32(v418);
                }
            }
            this->f0x40_8 = 1;
        } else {
            if (this->f0x3e_8 == 1) {
                v436 = (struct s_14140f440_40 *)this->f0x30_64;
                v437 = (struct s_14140f440_46 *)v436->f0x7d0_64;
                if (((v437 != NULL) & ((v436->f0x7c8_64 != 0) & (v436->f0x7c0_64 != 0))) != 1 || v437->f0x30_32 != 4096) goto L_1414118e7;
            }
            if (this->f0x40_8 == 1) {
            L_1414118e7:
                a4->f0x318_f32 = v400;
                a4->f0x308_f32 = v400;
                a4->f0x30c_32 = 0;
                a4->f0x330_f32 = v400;
                a4->f0x320_f32 = v400;
                a4->f0x324_32 = 0;
                this->f0x40_8 = 0;
            }
            v438 = this->f0x18_32;
            v439 = ((char *)((void *)a4)) + 800;
            v440 = ((char *)((void *)a4)) + 776;
            v441 = ((uint64_t)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x20_32)));
            v430 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), v399, v418, __noarg, v441, v418 >= v400, v438, ((uint64_t)(v440)), ((uint64_t)(v439)), v425);
        }
        v442 = *(uint128_t *)&local_358[32];
        v443 = as_f32((uint32_t)v430) - v400;
        v444 = (uint128_t)as_u32(v427) ^ v442;
        v445 = v400 + as_f32((uint32_t)v_select32x4(insert128(v430, (uint32_t)-(int32_t)(v443 < as_f32((uint32_t)v444)), 0, 32), v444, (uint128_t)as_u32(f32_min_x86(v427, v443))));
        a4->f0xb0_f32 = v445;
        a4->f0xec_f32 = v445;
        a4->f0xf0_32 = v416;
        a4->f0x180_32 = v409;
        sub_1431e0cd0(this, v399);
        v446 = this->f0xb8_8;
        a4->f0x144_8 = v446;
        if (v446 != 1) {
            this->f0xa8_32 = 0;
            v447 = this->f0xac_f32;
            v448 = v447 + 1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)v442 ^ as_u32(v448)), v448)) {
                v449 = (uint128_t)as_u32(v447);
            } else {
                v449 = (uint128_t)as_u32(v447 + as_f32((uint32_t)v399));
                this->f0xac_32 = v449;
            }
        } else {
            this->f0xa8_f32 = as_f32((uint32_t)v399) + this->f0xa8_f32;
            v449 = 0;
            this->f0xac_32 = v449;
        }
        a4->f0x145_8 = v446;
        this->f0x90_8 = 0;
    } else {
        ((struct class_1463d6590 *)(this))->sub_1403d0150(v2, a3, a4, ((uint64_t)(v4)));
        sub_14176b130(this, ((struct s_14176b130_1 *)(((char *)((void *)v4)) + 8144)));
        v449 = *(uint128_t *)(((char *)((void *)a4)) + 160);
        *(uint128_t *)(((char *)((void *)this)) + 128) = v449;
    }
    return v449;
}
