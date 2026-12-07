#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/scene/scene_14052b720.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1408b7c00.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d2d0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/physics/physics_1447c1c60.h"
#include "americas/src/sub_story/game/physics/physics_1447c2190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1455c9610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456edbf0.h"
#include "americas/src/sub_story/game/physics/physics_1456edca0.h"

void sub_14269be90(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_146209110 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct class_146209110 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_146209110 *)(*(ptr_u *)a1));
    }
    sub_14269d860(v6, ((void *)(*(uint64_u *)v1))); return;
}

struct s_14269bfb0_0 *sub_14269bfb0(struct s_14269bfb0_0 *a1, void *a2)
{
    sub_144e65220(((char *)((void *)a1)) + 48);
    if (a1->f0x4a_16 == 0xffff) {
        sub_145034c90(((struct class_14667c1b0 *)(a1->f0x30_64)), a2);
    }
    return a1;
}

void sub_14269bff0(struct s_14269bff0_0 *a1, struct s_14269bff0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int64_t v1;
    uint64_t v2, v3, v5, v7, v8, v9, v10, v11, v12;
    uint128_t v4;
    uint16_t v6;
    uint8_t local_d8[48];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    if ((int16_t)a1->f0x34_16 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 26;
        do {
            *(uint32_u *)(a2->f0x0_64 + (v1 << 2)) = 0;
            *(uint128_t *)(a2->f0x10_64 + v2) = 0;
            sub_144fcb040(((struct s_144fcb040_0 *)(((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x20_64 + v3) * 5) << 4) + a1->f0x28_64)), local_d8, a1);
            v4 = *(uint128_t *)&local_d8[32];
            v1 = v1 + 1;
            v5 = a2->f0x20_64 + (v2 << 2);
            *(v256_u *)v5 = *(v256_u *)local_d8;
            *(uint128_t *)(v5 + 32) = v4;
            *(uint128_t *)(v5 + 48) = 0;
            v2 = v2 + 16;
            v3 = v3 + 112;
        } while (v1 < (int16_t)a1->f0x34_16);
    }
    v6 = a1->f0x36_16;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (uint32_t)v6 << 6;
        __chkstk();
        v7 = (uint64_t)local_d8 - v10;
        v11 = (uint32_t)v6 << 4;
        __chkstk();
        v8 = v7 - v11;
        v12 = (uint32_t)(((uint64_t)v6 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v8 - v12;
    }
    *(uint64_u *)local_98 = v7;
    *(uint64_u *)local_88 = v8;
    *(uint64_u *)local_78 = v9;
    *(uint32_u *)&local_98[8] = v6;
    *(uint32_u *)&local_88[8] = v6;
    *(uint32_u *)&local_78[8] = v6;
    sub_144fcaee0(a1, local_78, local_88, local_98);
    *(uint64_u *)local_68 = v7;
    *(uint64_u *)local_58 = v9;
    *(uint32_u *)&local_68[8] = v6;
    *(uint32_u *)&local_58[8] = v6;
    sub_14269d730(v6, local_58, local_68, a2);
    return;
}

void *sub_14269c160(uint32_t a1, struct s_14269c160_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v4, v9, v17, v25, v47, v50, v64, v69, v89, v229, v230, v232, v256, v348, v349;
    int32_t v2, v5, v7, v12, v14, v26, v48, v49, v54, v65, v233;
    void *v3, *v29, *v67, *v97, *v152, *v155, *v228, *v231, *v237, *v277, *v279;
    int32_t v6, v10, v227;
    struct s_14269c160_32 *v8, *v11;
    struct s_14269c160_33 *v13, *v15;
    bool v16, v28, v91, v201, v204;
    struct s_14536c8a0_2 *v18;
    struct s_14269c160_34 *v19;
    uint8_t v20, v23, v24, v60, v62, v234;
    uint128_t v21, v22, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v51, v52, v55, v56, v57, v58, v59, v61, v63, v66, v68, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v88, v90, v93, v95, v96, v99, v100, v101, v103, v104,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v153, v154, v156, v157, v158, v159, v160, v161,
        v162, v163, v166, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v203, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v235, v236, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v272, v273, v274, v275, v276,
        v278, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342,
        v343, v344, v345, v346, v347;
    struct s_1447c2190_0 *v46;
    float v53, v86, v87, v92, v94, v98, v102, v105, v106, v107, v108, v109, v110, v111, v164, v165, v167,
        v168, v200, v202;
    struct s_14269c160_35 *v271;
    uint8_t local_398[128];
    uint8_t local_318[24];
    uint8_t local_300[8];
    uint8_t local_2f8[144];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_168[64];
    uint8_t local_128[48];

    v1 = (int32_t)a5;
    v2 = a2->f0x3c_32;
    *(uint32_u *)&local_398[64] = a1;
    *(ptr_u *)&local_398[96] = a3;
    *(uint64_u *)&local_398[56] = a4;
    v3 = (void *)a2->f0x40_64;
    *(uint64_u *)&local_398[72] = v1;
    *(uint32_u *)&local_398[68] = v2;
    v4 = v1 * 80;
    v5 = *(uint32_u *)(((char *)(a3)) + v4 + 28);
    *(uint64_u *)&local_398[80] = v4;
    v6 = (uint32_t)sub_140489bb0(v5, v2, v3);
    v7 = a2->f0x2c_32;
    v8 = (struct s_14269c160_32 *)a2->f0x30_64;
    v9 = v6 < 0 ? 0 : (uint64_t)(uint32_t)v6 * 48 + (uint64_t)v3;
    v10 = (uint32_t)sub_140489bb0(v5, v7, v8);
    v11 = (struct s_14269c160_32 *)(v10 < 0 ? 0 : (uint64_t)(uint32_t)v10 * 48 + (uint64_t)v8);
    v13 = (struct s_14269c160_33 *)a2->f0x20_64;
    v12 = a2->f0x1c_32;
    v14 = (uint32_t)sub_1411ace50(v5, v12, v13);
    v15 = (struct s_14269c160_33 *)(v14 == -1 ? 0 : (uint64_t)v14 * 144 + (uint64_t)v13);
    if (a8 != 0) {
        v9 = *(uint32_u *)&local_398[68] == 1 ? (uint64_t)v3 : v9;
        v11 = v7 == 1 ? v8 : v11;
        v15 = v12 == 1 ? v13 : v15;
    }
    v16 = v11 == NULL;
    if (((v15 != NULL) | ((uint32_t)(v9 != 0) + 1 - v16)) == 0) {
        return NULL;
    }
    v17 = *(uint64_u *)&local_398[96] + *(uint64_u *)&local_398[80];
    v18 = (struct s_14536c8a0_2 *)a7;
    v19 = (struct s_14269c160_34 *)a6;
    *(uint64_u *)&local_398[56] = *(uint64_u *)&local_398[56] + (*(uint64_u *)&local_398[72] << 6);
    v20 = *(uint32_u *)(v17 + 64);
    if (v9 != 0) {
        v21 = *(uint128_t *)v9;
        v22 = *(uint128_t *)(v9 + 16);
        if ((v20 & 0x10) != 0) {
            v23 = (uint8_t)sub_1440a9220(v21, v22);
        } else {
            v23 = 0;
        }
        if (__builtin_expect(!!((v20 & 0x20) != 0), 1)) {
            v24 = (uint8_t)sub_1440a9220(v_shuffle32x4(v21, v21, 1, 1, 3, 3), v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        } else {
            v24 = 0;
        }
        if ((v20 & 0x40) != 0) {
            v25 = sub_1440a9220(v_shuffle64x2(v21, v21, 1, 2), v_shuffle64x2(v22, v22, 1, 2));
        } else {
            v25 = 0;
        }
        v26 = v24;
        if ((uint8_t)v25 + (v23 + v26) == 1) {
            if (__builtin_expect(!!(v24 != 0), 1)) {
                v27 = 0x3f80000000000000;
            } else {
                v27 = u128(0x3f800000, 0x0);
            }
            v28 = v23 == 0;
            if (!v28) {
                v27 = 0x3f800000;
            }
            local_1f8 = v27;
            sub_14052b720(v19, &local_1f8);
            v29 = *(ptr_u *)&local_398[56];
            v30 = v19->f0x0_32;
            v31 = v19->f0x4_32;
            v32 = v19->f0x8_32;
            v33 = v19->f0x24_32;
            v34 = v19->f0x28_32;
            v35 = v19->f0x30_32;
            v36 = v19->f0x18_32;
            v37 = *(uint128_t *)v29;
            v38 = *(uint128_t *)(((char *)(v29)) + 16);
            v39 = *(uint128_t *)(((char *)(v29)) + 32);
            v40 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(v29)) + 48));
            v41 = v19->f0x10_32;
            v42 = v19->f0x14_32;
            v43 = v19->f0x20_32;
            v44 = v19->f0x38_32;
            v45 = v19->f0x34_32;
            *(uint128_t *)v18 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40));
            v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
            if (v46 == NULL) {
                return NULL;
            }
            *(uint128_t *)&local_2f8[112] = v22;
            v47 = (uint64_t)local_398 + ((uint32_t)(v28 ? (uint64_t)(2 - v26) : 0) << 2);
            v48 = *(uint32_u *)(v47 + 272);
            *(uint128_t *)&local_2f8[96] = v21;
            v49 = *(uint32_u *)(v47 + 256);
            sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
            sub_1447c1c60(((struct s_1447c1c60_0 *)(&local_1f8)), v49, v48);
            v50 = (uint64_t)&local_1f8;
            sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
            return (void *)v46;
        }
    }
    if (!v16) {
        v51 = *(uint128_t *)v11;
        v52 = *(uint128_t *)(((char *)((void *)v11)) + 16);
        v53 = v11->f0x14_f32;
        v54 = v11->f0x18_32;
        v55 = v_fcmp_oeq32x4(v52, v51);
        v56 = v_select32x4(v55, v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51);
        v57 = v_shuffle32x4(v51, v56, 4, 1, 2, 3);
        v58 = v_select32x4(v55, v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
        v59 = v_shuffle32x4(v57, v58, 0, 5, 2, 3);
        if ((v20 & 1) != 0) {
            v60 = (uint8_t)sub_1455c9610(v56, v52);
        } else {
            v60 = 0;
        }
        v61 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((v20 & 2) != 0) {
            v62 = (uint8_t)sub_1455c9610(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v53);
        } else {
            v62 = 0;
        }
        v63 = v_select32x4(v55, v61, v59);
        if ((v20 & 4) != 0) {
            v64 = sub_1455c9610(v_shuffle64x2(v63, v63, 1, 2), v54);
        } else {
            v64 = 0;
        }
        v65 = (uint8_t)v64 + (v60 + (uint32_t)v62);
        if (v65 != 0) {
            v66 = v_shuffle32x4(v59, v63, 0, 1, 6, 3);
            if (v65 == 1) {
                if (v60 == 0) {
                    v67 = *(ptr_u *)&local_398[56];
                    if (__builtin_expect(!!(v62 != 0), 0)) {
                        v52 = (uint128_t)as_u32(v53);
                        v68 = 0x3f80000000000000;
                    } else {
                        v52 = v54;
                        v68 = u128(0x3f800000, 0x0);
                    }
                    v69 = 2 - (uint64_t)v62;
                } else {
                    v68 = 0x3f800000;
                    v67 = *(ptr_u *)&local_398[56];
                    v69 = 0;
                }
                local_1f8 = v68;
                sub_14052b720(v19, &local_1f8);
                v70 = *(uint128_t *)v67;
                v71 = v19->f0x0_32;
                v72 = *(uint128_t *)(((char *)(v67)) + 16);
                v73 = v19->f0x4_32;
                v74 = *(uint128_t *)(((char *)(v67)) + 32);
                v75 = v19->f0x8_32;
                v76 = v19->f0x24_32;
                v77 = v19->f0x28_32;
                v78 = v19->f0x30_32;
                v79 = v19->f0x18_32;
                v80 = v_fmuladd32x4(v70, v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(((char *)(v67)) + 48));
                v81 = v19->f0x10_32;
                v82 = v19->f0x14_32;
                v83 = v19->f0x20_32;
                v84 = v19->f0x38_32;
                v85 = v19->f0x34_32;
                *(uint128_t *)v18 = v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v74, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v74, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v80));
                v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
                if (v46 == NULL) {
                    return NULL;
                }
                *(uint128_t *)&local_2f8[128] = v66;
                v86 = *(float_u *)(local_398 + (v69 << 2) + 288);
                v87 = as_f32((uint32_t)v52) - v86;
                v88 = v_select32x4(insert128(0x40c80e7f, (uint32_t)-(int32_t)!(6.2517695f <= v87), 0, 32), (uint128_t)as_u32(v86), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
                if (v87 >= 6.2517695f) {
                    v52 = 0x40c90fdb;
                }
                sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
                v89 = (uint64_t)&local_1f8;
                v90 = 0;
                v50 = (uint64_t)&local_1f8;
                sub_1406a2820(((struct s_1406a2820_0 *)(v89)), v88, v52, v90);
                sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
                return (void *)v46;
            }
            *(uint32_u *)&local_398[68] = v54;
            *(uint128_t *)&local_398[96] = v66;
            v91 = v65 != 3;
            if (((uint8_t)v64 & v91) == 0) {
                *(uint128_t *)&local_398[112] = v_shuffle64x2(v63, v63, 1, 2);
                v92 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                v93 = v56;
                v94 = as_f32((uint32_t)v52);
                v95 = 0x3f80000000000000;
                v96 = u128(0x3f800000, 0x0);
            } else {
                v93 = v_shuffle64x2(v63, v63, 1, 2);
                *(uint128_t *)&local_398[112] = v93;
                if (v60 == 0) {
                    v92 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                    v94 = as_f32(v54);
                    v95 = 0x3f80000000000000;
                    v96 = 0x3f800000;
                } else {
                    v53 = as_f32((uint32_t)v52);
                    v92 = as_f32((uint32_t)v56);
                    v94 = as_f32(v54);
                    v95 = 0x3f800000;
                    v96 = 0x3f80000000000000;
                }
            }
            v97 = *(ptr_u *)&local_398[56];
            *(uint128_t *)&local_398[80] = v93;
            *(float_u *)&local_398[72] = v94;
            *(float_u *)&local_398[56] = v53 - v92;
            v98 = (v94 + as_f32((uint32_t)v93)) * 0.5f;
            v99 = cosf(v98);
            v100 = sinf(v98);
            v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7)), v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_shuffle32x4(v95, v95, 1, 2, 4, 7)));
            v102 = 1.0f - as_f32((uint32_t)v99);
            v103 = v_shuffle64x2(v101, v101, 1, 2);
            v104 = v_shuffle32x4(v101, v101, 1, 1, 3, 3);
            v105 = as_f32((uint32_t)v100) * as_f32((uint32_t)v103);
            v106 = v102 * as_f32((uint32_t)v101);
            v107 = v106 * as_f32((uint32_t)v104);
            v108 = as_f32((uint32_t)v100) * as_f32((uint32_t)v104);
            v109 = v106 * as_f32((uint32_t)v103);
            v110 = as_f32((uint32_t)v100) * as_f32((uint32_t)v101);
            v111 = v102 * (as_f32((uint32_t)v104) * as_f32((uint32_t)v103));
            v112 = v_shuffle32x4(v_shuffle32x4(insert128(v101, as_u32(f32_fma(v102, as_f32((uint32_t)v101) * as_f32((uint32_t)v101), as_f32((uint32_t)v99))), 0, 32), insert128(0x3f800000, as_u32(v107 + v105), 0, 32), 0, 4, -1, -1), insert128(0x3f800000, as_u32(v109 - v108), 0, 32), 0, 1, 4, -1);
            v113 = (uint32_t)v96;
            v114 = v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v107 - v105), 0, 32), insert128(v104, as_u32(f32_fma(v102, as_f32((uint32_t)v104) * as_f32((uint32_t)v104), as_f32((uint32_t)v99))), 0, 32), 0, 4, -1, -1), insert128(0x3f800000, as_u32(v111 + v110), 0, 32), 0, 1, 4, -1);
            v115 = (uint32_t)v95;
            v116 = v_shuffle32x4(v_shuffle32x4(insert128(v100, as_u32(v108 + v109), 0, 32), insert128(0x3f800000, as_u32(v111 - v110), 0, 32), 0, 4, -1, -1), insert128(v103, as_u32(f32_fma(v102, as_f32((uint32_t)v103) * as_f32((uint32_t)v103), as_f32((uint32_t)v99))), 0, 32), 0, 1, 4, -1);
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v112, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
            v118 = v_fmuladd32x4(v116, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v112, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
            *(uint128_t *)v19 = v118;
            v119 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7)), v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
            v120 = v_fadd32x4(v52, *(uint128_u *)&local_398[96]);
            *(uint128_t *)&v19->f0x10_32 = v119;
            *(uint128_t *)&v19->f0x20_32 = v117;
            *(uint128_t *)&v19->f0x30_32 = 0;
            v121 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 2, 1, 4, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)) | u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
            v122 = v_fmul32x4(v121, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v123 = (v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v124 = v_ftosi_rtz32x4(v_fadd32x4(v122, v123));
            v125 = v_sitof32x4(v124);
            v126 = v_fmuladd32x4(v125, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v121));
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
            v129 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v130 = v124 & u128(0x100000001, 0x100000001);
            v131 = v_select32x4(v_eq32x4(v130, 0), v128, v129);
            v132 = v_select32x4(v_sub32x4(0, v130), v128, v129);
            v133 = v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v_select32x4(v_eq32x4(v_sub32x4(v124, v_eq32x4(v123, v123)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
            v135 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = v_shuffle32x4(v134, v133, 2, 6, 3, 7);
            v137 = (uint32_t)v133;
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            v139 = (uint32_t)v134;
            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
            v141 = v_fmul32x4(v_shuffle32x4(v133, v134, 1, 1, 5, 4), v136);
            v142 = v_fmul32x4(v136, v_shuffle32x4(v134, v135, 1, 1, 5, 4));
            v143 = v_shuffle32x4(v_shuffle32x4(v135, v134, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v144 = v_fmuladd32x4(v143, v140, v_fmul32x4(v141, v138));
            v145 = v_fmuladd32x4(v_fneg32x4(v138), v143, v_fmul32x4(v141, v140));
            v146 = (uint32_t)v142;
            v147 = (uint32_t)v144;
            v148 = (uint32_t)v145;
            v149 = v_fmuladd32x4(v117, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v119, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v118)));
            v150 = v_fmuladd32x4(v117, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmuladd32x4(v119, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v118)));
            v151 = *(uint128_t *)v97;
            v152 = ((char *)(v97)) + 32;
            v153 = *(uint128_t *)v152;
            v154 = v_fmuladd32x4(v117, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), v118)));
            v155 = ((char *)(v97)) + 16;
            v156 = *(uint128_t *)v155;
            v157 = (uint32_t)v149;
            v158 = (uint32_t)v150;
            v159 = v_fmuladd32x4(v153, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v156, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v151)));
            v160 = (uint32_t)v154;
            v161 = v_fmuladd32x4(0, v151, *(uint128_u *)(((char *)(v97)) + 48));
            *(uint128_t *)v18 = v159;
            v162 = v_fmuladd32x4(v153, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v156, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v151)));
            *(uint128_t *)(((char *)((void *)v18)) + 16) = v162;
            v163 = v_fmuladd32x4(v153, v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v156, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v151)));
            *(uint128_t *)(((char *)((void *)v18)) + 32) = v163;
            v164 = *(float_u *)&local_398[72];
            *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v153, 0, v_fmuladd32x4(0, v156, v161));
            v165 = v164 - *(float_u *)&local_398[80];
            if (v91) {
                v166 = 0;
            } else {
                v166 = (uint128_t)as_u32((*(float_u *)&local_398[68] - *(float_u *)&local_398[112]) * 0.5f);
            }
            v167 = v165 * 0.5f;
            v168 = 0.5f * *(float_u *)&local_398[56];
            if (!(0.01f > as_f32((uint32_t)v166))) {
                if (!(v167 >= 3.1415927f) && !(v168 >= 3.1415927f)) {
                    *(float_u *)&local_398[56] = v168;
                    v169 = (uint128_t)as_u32(v167);
                    goto L_b80;
                }
            }
            v169 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f <= v167), 0, 32), u128(0x4034f4ab4034f4ab, 0x4034f4ab4034f4ab), (uint128_t)as_u32(v167));
            if (!(v168 >= 3.1415927f)) {
                *(float_u *)&local_398[56] = v168;
                v166 = 0x3c23d70a;
            } else {
                *(uint32_u *)&local_398[56] = 0x4034f4ab;
                v166 = 0x3c23d70a;
            }
        L_b80:
            v170 = *(uint128_t *)v97;
            v171 = *(uint128_t *)v155;
            v172 = *(uint128_t *)v152;
            v173 = v19->f0x28_32;
            v174 = v_shuffle32x4(v_fmul32x4(v172, v159), 0, 0, 1, 2, 7);
            v175 = v_shuffle32x4(v_fmul32x4(v172, v162), 0, 0, 1, 2, 7);
            v176 = v_shuffle32x4(v_fmul32x4(v172, v163), 0, 0, 1, 2, 7);
            v177 = v_shuffle32x4(v_fmul32x4(v170, v159), 0, 0, 1, 2, 7);
            v178 = v_shuffle32x4(v_fmul32x4(v170, v162), 0, 0, 1, 2, 7);
            v179 = v_shuffle32x4(v_fmul32x4(v170, v163), 0, 0, 1, 2, 7);
            v180 = v_shuffle32x4(v_fmul32x4(v171, v159), 0, 0, 1, 2, 7);
            v181 = v_shuffle32x4(v_fmul32x4(v171, v162), 0, 0, 1, 2, 7);
            v182 = v_shuffle32x4(v_fmul32x4(v171, v163), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v176, v175, 0, 2, 4, 6), v_shuffle32x4(v176, v175, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v174, v175, 0, 2, 4, 6), v_shuffle32x4(v174, v175, 1, 3, 5, 7));
            v185 = v_fadd32x4(v_shuffle32x4(v179, v178, 0, 2, 4, 6), v_shuffle32x4(v179, v178, 1, 3, 5, 7));
            v186 = v_fadd32x4(v_shuffle32x4(v177, v178, 0, 2, 4, 6), v_shuffle32x4(v177, v178, 1, 3, 5, 7));
            v187 = v_fadd32x4(v_shuffle32x4(v182, v181, 0, 2, 4, 6), v_shuffle32x4(v182, v181, 1, 3, 5, 7));
            v188 = v19->f0x4_32;
            v189 = v_fadd32x4(v_shuffle32x4(v184, v183, 0, 2, 4, 6), v_shuffle32x4(v184, v183, 1, 3, 5, 7));
            v190 = v19->f0x0_32;
            v191 = v_fadd32x4(v_shuffle32x4(v186, v185, 0, 2, 4, 6), v_shuffle32x4(v186, v185, 1, 3, 5, 7));
            v192 = v_fadd32x4(v_shuffle32x4(v180, v181, 0, 2, 4, 6), v_shuffle32x4(v180, v181, 1, 3, 5, 7));
            v193 = v19->f0x24_32;
            v194 = v19->f0x8_32;
            v195 = v19->f0x18_32;
            v196 = v_fadd32x4(v_shuffle32x4(v192, v187, 0, 2, 4, 6), v_shuffle32x4(v192, v187, 1, 3, 5, 7));
            v197 = v19->f0x14_32;
            v198 = v19->f0x10_32;
            v199 = v19->f0x20_32;
            sub_14536c310(((struct s_1401a1530_0 *)(local_318)));
            if (as_f32((uint32_t)v166) >= 3.1415927f) {
                v200 = *(float_u *)&local_398[56];
                v201 = f32_unordered(as_f32((uint32_t)v169), v200);
                if (f32_lessgreater(as_f32((uint32_t)v169), v200) || v201) {
                    local_218 = u128(0x3f80000000000000, 0x0);
                    sub_1456edbf0(((struct s_1401a1530_0 *)(local_318)), 2, v169, v200, 0, ((uint64_t)(&local_218)));
                } else {
                    local_208 = u128(0x3f80000000000000, 0x0);
                    sub_1456edca0(((struct s_1401a1530_0 *)(local_318)), 2, v169, 0, ((uint64_t)(&local_208)));
                }
            } else {
                v202 = *(float_u *)&local_398[56];
                v203 = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
                v204 = f32_unordered(as_f32((uint32_t)v169), v202);
                if (f32_lessgreater(as_f32((uint32_t)v169), v202) || v204) {
                    local_238 = u128(0x3f80000000000000, 0x0);
                    sub_140b25c10(((struct s_1401a1530_0 *)(local_318)), 2, v203, v166, (uint32_t)v169, v202, ((uint64_t)(&local_238)));
                } else {
                    local_228 = u128(0x3f80000000000000, 0x0);
                    sub_1408ca820(((struct s_1401a1530_0 *)(local_318)), 2, v203, v166, (uint32_t)v169, ((uint64_t)(&local_228)));
                }
            }
            v205 = v_fmuladd32x4(v189, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v196, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v191)));
            v206 = v_fmuladd32x4(v189, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v196, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v191)));
            v207 = v_fmuladd32x4(v189, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v196, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v191)));
            v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
            if (v46 != NULL) {
                sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
                sub_14536c220(((struct s_14536c220_0 *)(&local_1f8)), ((struct s_140b22650_33 *)(local_318)));
                sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(&local_1f8)));
            }
            v208 = v_shuffle32x4(v207, v207, 2, 2, 6, 6);
            v209 = v_shuffle32x4(v207, v_shuffle32x4(v205, v206, 0, 5, 2, 3), 4, 5, 2, 3);
            v210 = v_shuffle32x4(v_shuffle32x4(v205, v206, 4, 5, 2, 3), v207, 0, 5, 2, 3);
            v211 = v_shuffle32x4(v210, v210, 1, 2, 4, 4);
            v212 = v_fadd32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 6), v_shuffle32x4(v209, v209, 1, 2, 4, 5));
            v213 = v_fadd32x4(v212, v_shuffle32x4(v209, v209, 0, 1, 6, 4));
            v214 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v209, v212), v213, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v215 = rsqrtps(v214);
            v216 = v_shuffle32x4(v_shuffle32x4(v206, v207, 4, 5, 2, 3), v205, 2, 0, 5, 4);
            v217 = v_fadd32x4(v216, v211);
            v218 = v_fsub32x4(v216, v211);
            v219 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v220 = v_shuffle32x4(v217, v218, 4, 1, 2, 3);
            v221 = v_shuffle32x4(v217, v218, 0, 5, 2, 3);
            v222 = (uint32_t)v219;
            v223 = (uint32_t)v205;
            v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
            v225 = v_shuffle32x4(v206, v206, 1, 1, 5, 5);
            v226 = (uint32_t)v_fcmp_olt32x4(0, v213);
            *(uint128_t *)(((char *)((void *)v46)) + 352) = v_select32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v219, v219, 3, 3, 7, 7), v_shuffle32x4(v218, v214, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v224, v208) & v_fcmp_olt32x4(v225, v208), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v217, v218, 1, 0, 6, 6), v214, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v224, v225), v_fmul32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v221, v221, 1, 2), v214, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v220, v220, 0, 2, 5, 4), v214, 4, 1, 2, 3)))));
            return (void *)v46;
        }
    }
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return NULL;
    }
    *(uint64_u *)&local_318[16] = v15->f0x10_64;
    *(uint128_t *)local_318 = *(uint128_t *)v15;
    v227 = v15->f0x78_32;
    *(uint32_u *)&local_2f8[88] = v227;
    if (v227 != 0) {
        v228 = ((char *)((void *)v15)) + 24;
        v229 = ((int64_t)v227 << 2) + ((int64_t)v227 << 3);
        v230 = 0;
        do {
            v231 = ((char *)(v228)) + v230;
            v232 = (uint64_t)local_300 + v230;
            *(uint32_u *)(v232 + 8) = *(uint32_u *)(((char *)(v231)) + 8);
            *(uint64_u *)v232 = *(uint64_u *)v231;
            v230 = v230 + 12;
        } while (v229 != v230);
    }
    v233 = v15->f0x7c_32;
    *(uint32_u *)&local_2f8[92] = v233;
    v234 = v233 >> 8;
    if ((uint8_t)v233 == 0) {
        sub_144e161e0(((struct s_1401a1530_0 *)(local_318)), local_168);
        v235 = *(uint128_t *)local_168;
        if ((uint8_t)(v233 >> 8) == 0) {
            v236 = *(uint64_u *)&local_318[16];
            *(uint64_u *)&local_318[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v236, v236, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000), 0xc0490fdb), 0x40490fdb00000000);
            v235 = v235 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v237 = *(ptr_u *)&local_398[56];
        local_1f8 = v235;
        sub_14052b720(v19, &local_1f8);
        v238 = *(uint128_t *)v237;
        v239 = v19->f0x0_32;
        v240 = *(uint128_t *)(((char *)(v237)) + 16);
        v241 = v19->f0x4_32;
        v242 = *(uint128_t *)(((char *)(v237)) + 32);
        v243 = v19->f0x8_32;
        v244 = v19->f0x24_32;
        v245 = v19->f0x28_32;
        v246 = v19->f0x30_32;
        v247 = v19->f0x18_32;
        v248 = v_fmuladd32x4(v238, v_shuffle32x4(v246, v246, 0, 0, 0, 0), *(uint128_u *)(((char *)(v237)) + 48));
        v249 = v19->f0x10_32;
        v250 = v19->f0x14_32;
        v251 = v19->f0x20_32;
        v252 = v19->f0x38_32;
        v253 = v19->f0x34_32;
        *(uint128_t *)v18 = v_fmuladd32x4(v242, v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_fmul32x4(v238, v_shuffle32x4(v239, v239, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v242, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fmul32x4(v238, v_shuffle32x4(v249, v249, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v242, v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_fmul32x4(v238, v_shuffle32x4(v251, v251, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v242, v_shuffle32x4(v252, v252, 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4(v253, v253, 0, 0, 0, 0), v248));
        v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
        if (v46 == NULL) {
            return (void *)v46;
        }
        v254 = *(uint32_u *)&local_318[16];
        v255 = *(uint32_u *)&local_318[20];
        sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
        v256 = (uint64_t)&local_1f8;
        v257 = 0;
        v50 = (uint64_t)&local_1f8;
        sub_1406a2820(((struct s_1406a2820_0 *)(v256)), v254, v255, v257);
        sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
        return (void *)v46;
    }
    if ((uint8_t)(v233 >> 8) == 0) {
        v258 = u128(0x3effffffbeffffff, 0xbeffffffbeffffff);
    } else if ((uint8_t)(v233 >> 8) != 1) {
        v258 = u128(0x3f80000000000000, 0x0);
    } else {
        v258 = u128(0x3effffff3effffff, 0x3effffff3effffff);
    }
    sub_140c6df50(v234, &local_248);
    v259 = local_248;
    v260 = v_shuffle32x4(v258, v258, 1, 2, 4, 7);
    v261 = v_shuffle32x4(v258, v258, 3, 3, 7, 7);
    v262 = v_fneg32x4(v_shuffle32x4(v258, v258, 2, 0, 5, 7));
    v263 = v_fmuladd32x4(v262, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v260));
    v264 = v_fadd32x4(v263, v263);
    v265 = v_fadd32x4(v_fmuladd32x4(v261, v264, v259), v_fmuladd32x4(v262, v_shuffle32x4(v264, v264, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v264, v264, 2, 0, 5, 7), v260)));
    sub_140c6df80(v234, &local_258);
    v266 = local_258;
    v267 = v_fmuladd32x4(v262, v_shuffle32x4(v266, v266, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v266, v266, 2, 0, 5, 7), v260));
    v268 = v_fadd32x4(v267, v267);
    v269 = v_fadd32x4(v_fmuladd32x4(v261, v268, v266), v_fmuladd32x4(v262, v_shuffle32x4(v268, v268, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v268, v268, 2, 0, 5, 7), v260)));
    sub_14249d2d0(v234, &local_268);
    v270 = local_268;
    v271 = ((struct s_140118050_0 *)(*(ptr_u *)&local_398[56]));
    *(uint128_t *)v19 = v265;
    *(uint128_t *)&v19->f0x10_32 = v269;
    v272 = (uint32_t)v265;
    v273 = v_fmuladd32x4(v262, v_shuffle32x4(v270, v270, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v270, v270, 2, 0, 5, 7), v260));
    v274 = v_fadd32x4(v273, v273);
    v275 = v_fadd32x4(v_fmuladd32x4(v274, v261, v270), v_fmuladd32x4(v262, v_shuffle32x4(v274, v274, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v274, v274, 2, 0, 5, 7), v260)));
    *(uint128_t *)&v19->f0x20_32 = v275;
    *(uint128_t *)&v19->f0x30_32 = 0;
    v276 = *(uint128_t *)v271;
    v277 = ((char *)((void *)v271)) + 16;
    v278 = *(uint128_t *)v277;
    v279 = ((char *)((void *)v271)) + 32;
    v280 = *(uint128_t *)v279;
    v281 = (uint32_t)v269;
    v282 = (uint32_t)v275;
    v283 = v_fmuladd32x4(0, v276, *(uint128_u *)(((char *)((void *)v271)) + 48));
    *(uint128_t *)v18 = v_fmuladd32x4(v280, v_shuffle32x4(v265, v265, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmul32x4(v276, v_shuffle32x4(v272, v272, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v280, v_shuffle32x4(v269, v269, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v269, v269, 1, 1, 5, 5), v_fmul32x4(v276, v_shuffle32x4(v281, v281, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v280, v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v276)));
    *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(0, v280, v_fmuladd32x4(0, v278, v283));
    v284 = *(uint128_t *)v271;
    v285 = *(uint128_t *)v277;
    v286 = *(uint128_t *)v279;
    v287 = v271->f0x14_32;
    v288 = v_shuffle32x4(v287, v287, 0, 0, 0, 0);
    v289 = *(uint128_t *)local_318;
    v290 = v_shuffle32x4(v286, v_shuffle32x4(v284, v285, 0, 5, 2, 3), 4, 5, 2, 3);
    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 2, 0, 5, 6), v_shuffle32x4(v290, v290, 1, 2, 4, 5));
    v292 = v_fadd32x4(v291, v_shuffle32x4(v290, v290, 0, 1, 6, 4));
    v293 = (uint32_t)v_fcmp_olt32x4(0, v292);
    v294 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v290, v291), v292, 0, 1, 2, 7));
    v295 = rsqrtps(v294);
    v296 = v_shuffle32x4(v_shuffle32x4(v285, v286, 4, 5, 2, 3), v284, 2, 0, 5, 4);
    v297 = v_shuffle32x4(v_shuffle32x4(v284, v285, 4, 5, 2, 3), v286, 0, 5, 2, 3);
    v298 = v_shuffle32x4(v297, v297, 1, 2, 4, 4);
    v299 = v_fadd32x4(v296, v298);
    v300 = v_fsub32x4(v296, v298);
    v301 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v295, v295), v294), u128(0x3f0000003f000000, 0x3f0000003f000000)), v295, v295), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v302 = v_shuffle32x4(v299, v300, 4, 1, 2, 3);
    v303 = v_shuffle32x4(v299, v300, 0, 5, 2, 3);
    v304 = (uint32_t)v301;
    v305 = v271->f0x28_32;
    v306 = v_shuffle32x4(v305, v305, 0, 0, 0, 0);
    v307 = v271->f0x0_32;
    v308 = v_shuffle32x4(v307, v307, 0, 0, 0, 0);
    v309 = v_select32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v301, v301, 3, 3, 7, 7), v_shuffle32x4(v300, v294, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v288, v306) & v_fcmp_olt32x4(v308, v306), v_fmul32x4(v_shuffle32x4(v301, v301, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v299, v300, 1, 0, 6, 6), v294, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v308, v288), v_fmul32x4(v_shuffle32x4(v301, v301, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v303, v303, 1, 2), v294, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v302, v302, 0, 2, 5, 4), v294, 4, 1, 2, 3), v_shuffle32x4(v304, v304, 0, 0, 0, 0)))));
    v310 = (uint32_t)v309;
    v311 = v289 ^ u128(0x8000000080000000, 0x8000000080000000);
    v312 = v_shuffle32x4(v311, v289, 0, 5, 2, 7);
    v313 = v_shuffle32x4(v311, v289, 4, 1, 2, 7);
    v314 = v_fmuladd32x4(v_shuffle32x4(v309, v309, 2, 2, 6, 6), v_shuffle32x4(v313, v313, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v309, v309, 1, 1, 5, 5), v_shuffle64x2(v289, v311, 1, 2), v_fmuladd32x4(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_shuffle32x4(v312, v312, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v309, v309, 3, 3, 7, 7), v289))));
    v315 = v_fadd32x4(v314, v314);
    v316 = v_shuffle32x4(v314, v314, 3, 3, 7, 7);
    v317 = v_shuffle32x4(v314, v314, 1, 2, 4, 7);
    v318 = v_shuffle32x4(v314, v314, 2, 0, 5, 7);
    v319 = v_shuffle32x4(v315, v315, 1, 2, 4, 7);
    v320 = v_shuffle32x4(v315, v315, 2, 0, 5, 7);
    v321 = v_fmuladd32x4(v318, v315, v_fmul32x4(v319, v316));
    v322 = v_fmuladd32x4(v_fneg32x4(v316), v320, v_fmul32x4(v317, v315));
    v323 = v_fmuladd32x4(v_fneg32x4(v320), v318, v_fneg32x4(v_fmuladd32x4(v317, v319, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_168 = v_shuffle32x4(v322, v_shuffle32x4(v323, v321, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v321, v_shuffle32x4(v322, v323, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v323, v_shuffle32x4(v321, v322, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[48] = 0;
    sub_14536c8a0(local_128, local_168, v18, v19);
    v324 = *(uint128_t *)local_128;
    v325 = *(uint128_t *)&local_128[16];
    v326 = *(uint128_t *)&local_128[32];
    v327 = v_shuffle32x4(v326, v_shuffle32x4(v324, v325, 0, 5, 2, 3), 4, 5, 2, 3);
    v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 2, 0, 5, 6), v_shuffle32x4(v327, v327, 1, 2, 4, 5));
    v329 = v_fadd32x4(v328, v_shuffle32x4(v327, v327, 0, 1, 6, 4));
    v330 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v327, v328), v329, 0, 1, 2, 7));
    v331 = (uint32_t)v_fcmp_olt32x4(0, v329);
    v332 = rsqrtps(v330);
    v333 = v_shuffle32x4(v_shuffle32x4(v325, v326, 4, 5, 2, 3), v324, 2, 0, 5, 4);
    v334 = v_shuffle32x4(v_shuffle32x4(v324, v325, 4, 5, 2, 3), v326, 0, 5, 2, 3);
    v335 = v_shuffle32x4(v334, v334, 1, 2, 4, 4);
    v336 = v_fadd32x4(v333, v335);
    v337 = v_fsub32x4(v333, v335);
    v338 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v332, v332), v330), u128(0x3f0000003f000000, 0x3f0000003f000000)), v332, v332), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v339 = *(uint32_u *)&local_128[40];
    v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
    v341 = v_shuffle32x4(v336, v337, 4, 1, 2, 3);
    v342 = v_shuffle32x4(v336, v337, 0, 5, 2, 3);
    v343 = (uint32_t)v338;
    v344 = *(uint32_u *)local_128;
    v345 = v_shuffle32x4(v344, v344, 0, 0, 0, 0);
    v346 = *(uint32_u *)&local_128[20];
    v347 = v_shuffle32x4(v346, v346, 0, 0, 0, 0);
    *(uint128_t *)local_318 = v_select32x4(v_shuffle32x4(v331, v331, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v338, v338, 3, 3, 7, 7), v_shuffle32x4(v337, v330, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v345, v340) & v_fcmp_olt32x4(v347, v340), v_fmul32x4(v_shuffle32x4(v338, v338, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v336, v337, 1, 0, 6, 6), v330, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v345, v347), v_fmul32x4(v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v342, v342, 1, 2), v330, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v341, v341, 0, 2, 5, 4), v330, 4, 1, 2, 3)))));
    if (*(uint32_u *)&local_2f8[88] != 0) {
        v348 = (uint64_t)local_2f8;
        v349 = 0;
        do {
            *(float_u *)v348 = f32_min_x86(f32_max_x86(*(float_u *)v348, 0.017453292f), 3.1241395f);
            sub_145067ea0(((struct s_1401a1530_0 *)(local_318)));
            v349 = v349 + 1;
            v348 = v348 + 12;
        } while (v349 < *(uint32_u *)&local_2f8[88]);
    }
    v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
    if (v46 == NULL) {
        return (void *)v46;
    }
    sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
    sub_14536c220(((struct s_14536c220_0 *)(&local_1f8)), ((struct s_140b22650_33 *)(local_318)));
    v50 = (uint64_t)&local_1f8;
    sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
    return (void *)v46;
}

void sub_14269d730(int32_t a1, void *a2, void *a3, struct s_14269d730_3 *a4)
{
    int16_t v1;
    int64_t v2, v3, v14;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v15, v19;
    uint128_t v7, v8, v9, v16, v17, v18;

    memset(((void *)(a4->f0x0_64)), 0, (uint64_t)a4->f0x8_32 << 2);
    v1 = a4->f0x30_16;
    if (v1 < 1) {
        v2 = (uint16_t)v1;
    } else {
        v3 = 0;
        v4 = 48;
        do {
            v3 = v3 + 1;
            *(uint128_t *)(a4->f0x20_64 + v4) = 0;
            v2 = (int16_t)a4->f0x30_16;
            v4 = v4 + 64;
        } while (v3 < v2);
    }
    if (a1 >= 1) {
        v5 = 0;
        v6 = 48;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)a2 + (v5 << 2));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)(*(uint64_u *)a3 + v6);
            v10 = v5 + 1;
            v11 = (uint32_t)*(int16_u *)(a4->f0x38_64 + (v5 << 1));
            v12 = a4->f0x0_64 + (v11 << 2);
            *(float_u *)v12 = as_f32((uint32_t)v8) + *(float_u *)v12;
            v13 = a4->f0x20_64 + (v11 << 6) + 48;
            *(uint128_t *)v13 = v_fmuladd32x4(v8, v9, *(uint128_u *)v13);
            v5 = v10;
            v6 = v6 + 64;
        } while ((uint32_t)a1 != v5);
        v2 = a4->f0x30_16;
    }
    if ((int16_t)v2 >= 1) {
        v14 = 0;
        v15 = 12;
        do {
            v16 = *(uint32_u *)(a4->f0x0_64 + (v14 << 2));
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v14 = v14 + 1;
            v18 = rcpps(v17);
            v19 = a4->f0x20_64 + (v15 << 2);
            *(uint128_t *)v19 = v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), *(uint128_u *)v19);
            v15 = v15 + 16;
        } while (v14 < (int16_t)a4->f0x30_16);
    }
    return;
}

void sub_14269d860(struct class_146209110 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_146209110 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_146209110 *class_146209110::ctor(void *a2)
{
    uint64_t v1, v2;
    void *v3;
    struct class_146209118 *v4;
    struct class_146209118 *v5;
    uint8_t v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209110));
    sub_14269d950(((char *)((void *)this)) + 288);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 280);
    if (this->f0x129_8 == 0) {
        return this;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x118_64 + v1);
        if (*(uint64_u *)v3 != 0) {
            sub_140038160(((void *)(*(uint64_u *)a2)), v3);
            v4 = ((struct class_146209118 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                ((struct class_146209118 *)(v4))->ctor_14();
                v4->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
            }
        }
        v5 = ((struct class_146209118 *)(*(ptr_u *)(this->f0x118_64 + (v2 << 3))));
        v6 = v5->f0x15_8;
        if (v6 == 0 || v6 == 1) {
            ((struct class_146209118 *)(v5))->ctor_14();
            v5->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
        }
        v2 = v2 + 1;
        v1 = v1 + 8;
    } while (v2 < this->f0x129_8);
    return this;
}

void sub_14269d950(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    *(uint64_u *)a1 = v4 + sub_144da62d0(v3, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return;
    }
    sub_1455db994(); return;
}

struct class_146209110 *class_146209110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146209110::dtor()
{
    uint64_t v1, v4;
    uint8_t v2, v3;
    void *v5;

    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209110));
    v1 = this->f0x118_64;
    if (v1 == 0) {
        this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
        sub_144faf870(((struct class_146209118 *)(this))); return;
    }
    v2 = this->f0x129_8;
    v3 = v2;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(this->f0x118_64 + (v4 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v3 = this->f0x129_8;
            }
            v4 = v4 + 1;
        } while (v4 < v3);
        v1 = this->f0x118_64;
        if (v1 == 0) {
            this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
            sub_144faf870(((struct class_146209118 *)(this))); return;
        }
    }
    sub_144d9c130(v1);
    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
