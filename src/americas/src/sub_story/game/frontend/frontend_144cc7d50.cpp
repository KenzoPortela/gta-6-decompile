#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc7d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"
#include "americas/src/sub_story/game/control/control_140d1a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141184510.h"
#include "americas/src/sub_story/game/audio/audio_1411fa5e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/task/ai_1417f2020.h"
#include "americas/src/sub_story/game/frontend/frontend_141abe140.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1e2b0.h"
#include "americas/src/sub_story/game/network/network_14214eba0.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/audio/audio_144cb4580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

uint64_t class_146722bb0::vf8(struct class_146696f80 *a2)
{
    float v1;
    bool v2;
    struct s_144cc7d50_33 *v3, *v4;
    struct s_144cc7d50_34 *v5, *v6, *v9;
    int32_t v7, v8;
    uint32_t v10;
    uint8_t local_78[88];

    if ((uint8_t)sub_140005970(this->f0xdd0_32) == 0) {
        return sub_140d1a6b0(this, 0);
    }
    v1 = this->f0xd58_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        sub_141b1f180(this);
        return sub_140d1a6b0(this, 0);
    }
    v3 = (struct s_144cc7d50_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(this->f0xd50_64 + 156)))));
    v4 = ((struct s_144cc7d50_33 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!(v4 == v3), 0)) {
        v5 = (struct s_144cc7d50_34 *)v3->f0x38_64;
        v6 = v5 != NULL ? v5 : (struct s_144cc7d50_34 *)&g_14abbe488;
    } else {
        v6 = (struct s_144cc7d50_34 *)v3->f0x38_64;
        if (v6 == NULL) {
            v7 = v3->f0x88_32;
            v8 = 0;
            for (;;) {
                if (v8 >= v7) break;
                v3 = (struct s_144cc7d50_33 *)v3->f0x80_64;
                if (v3 == NULL) break;
                v6 = (struct s_144cc7d50_34 *)v3->f0x38_64;
                if (v6 != NULL) goto L_b14;
                v8 = v8 + 1;
            }
            v9 = (struct s_144cc7d50_34 *)v4->f0x38_64;
            v6 = v9 != NULL ? v9 : (struct s_144cc7d50_34 *)&g_14abbe488;
        }
    }
L_b14:
    if (v6->f0x1c0_32 == 0) {
        sub_141b1f180(this);
        return sub_140d1a6b0(this, 0);
    }
    if ((*(uint8_t *)(this->f0x40_64 + 1602) & 8) != 0) {
        this->vt->vf14(this);
    }
    v10 = (uint32_t)sub_14214eba0(this);
    *(ptr_u *)local_78 = v6;
    *(ptr_u *)&local_78[8] = ((char *)((void *)v6)) + (uint64_t)v10 * 112;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[48] = 0x3ca3d70a;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint64_u *)&local_78[64] = 0x3f8000003f800000;
    *(uint32_u *)&local_78[72] = v10;
    *(uint64_u *)&local_78[76] = 0;
    *(uint32_u *)&local_78[84] = 0;
    sub_1417f2020(this, ((struct s_1417f2020_1 *)(local_78)));
    sub_144cc7ef0(this, ((struct s_144cc7ef0_1 *)(local_78)), a2);
    sub_144cc97c0(this, ((struct s_144cc97c0_1 *)(local_78)));
    if ((uint8_t)sub_140c61cb0(this) == 0) {
        return this->vt->vf14(this);
    }
    return sub_1411fa5e0(this, ((struct s_1400739a0_32 *)(local_78)), a2);
}

void sub_144cc7ef0(struct class_146722bb0 *a1, struct s_144cc7ef0_1 *a2, void *a3)
{
    float v1, v2, v28, v29, v30, v31, v34, v42, v45, v73, v197, v199, v202, v205, v217, v244, v271, v286,
        v301;
    bool v3, v100, v234, v261;
    uint64_t v4, v5, v15, v16, v21, v36, v37, v38, v47, v59, v61, v66, v67, v102, v115, v119, v133, v134,
        v154, v155, v165, v167, v169, v170, v189, v194, v206, v208, v235, v236, v304, v308, v311, v317,
        v318, v323, v325, v326, v331, v337, v343, v344, v348, v350, v351;
    struct s_144cc7ef0_43 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v22, v26, v27, v32, v35, v43, v69, v70, v71, v72, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v101, v105, v106, v107, v108, v109, v110, v111, v112, v116, v117,
        v118, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v135, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v157,
        v158, v159, v160, v161, v162, v163, v164, v166, v168, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v198, v204, v209, v211, v212,
        v213, v214, v215, v216, v218, v219, v220, v223, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v238, v239, v240, v241, v242, v243, v245, v246, v247, v250, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v263, v264, v265, v266, v267, v268, v269, v270, v272, v273, v274, v278,
        v280, v281, v282, v283, v284, v285, v287, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v303, v309, v312, v313, v321, v330, v335, v338, v339;
    void *v8, *v20, *v23, *v68, *v104, *v190, *v191, *v203, *v221, *v222, *v248, *v249, *v277, *v314,
        *v340;
    struct s_144cc7ef0_34 *v17;
    struct s_144cc7ef0_35 *v18;
    struct s_144cc7ef0_36 *v19;
    struct s_144cc7ef0_32 *v24;
    uint32_t v25, v44, v46, v51, v193, v207;
    uint8_t v33, v49, v50, v54, v55, v56, v57, v62, v63, v114, v288;
    int64_t v39;
    struct s_144cc7ef0_42 *v40;
    struct s_144cc7ef0_37 *v41;
    struct s_144cc7ef0_39 *v48;
    struct s_144cc7ef0_40 *v52;
    v256_t v53, v302, v305, v306, v307, v310, v315, v316, v319, v320, v322, v324, v327, v328, v329, v332,
        v333, v334, v336, v341, v342, v345, v346, v347, v349, v352, v353, v354;
    struct s_144cc7ef0_41 *v58;
    int32_t v60, v64, v156, v262;
    uint16_t v65, v136, v192, v210, v237;
    struct s_144cc7ef0_46 *v103, *v196;
    struct s_144cc7ef0_47 *v113;
    struct s_144f64640_0 *v137;
    struct s_144cc7ef0_48 *v195;
    struct s_144cc7ef0_49 *v200;
    struct s_144cc7ef0_50 *v201;
    struct s_144cc7ef0_51 *v224;
    struct s_144cc7ef0_52 *v251;
    struct s_144cc7ef0_53 *v275;
    struct s_144f64640_0 *v276;
    struct s_144cc7ef0_54 *v279;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[4];
    uint32_t local_234;
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint64_t local_1f0;
    uint8_t local_1e8[64];
    uint8_t local_1a8[16];
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xd58_f32;
    local_248 = (uint64_t)a3;
    if (v1 == 0.0f) {
        return;
    }
    if ((uint8_t)sub_1407bdfb0(a1->f0xdd0_32) == 0) {
        return;
    }
    sub_140d1a6b0(a1, 0);
    v2 = *(float_u *)(a2->f0x8_64 + 4);
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        return;
    }
    if (a1->f0xda0_32 == 0) {
        return;
    }
    if ((a1->f0x1d2_8 & 1) != 0) {
        if ((a1->f0x372_8 & 1) == 0) {
            v4 = 1;
        } else if ((a1->f0x512_8 & 1) == 0) {
            v4 = 2;
        } else if ((a1->f0x6b2_8 & 1) == 0) {
            v4 = 3;
        } else if ((a1->f0x852_8 & 1) == 0) {
            v4 = 4;
        } else if ((a1->f0x9f2_8 & 1) == 0) {
            v4 = 5;
        } else if ((a1->f0xb92_8 & 1) == 0) {
            v4 = 6;
        } else {
            if ((a1->f0xd32_8 & 1) != 0) {
                return;
            }
            v4 = 7;
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(a2->f0x4e_8 != 0), 0)) {
        v5 = 764;
        v2 = v2 * *(float_u *)(a2->f0x0_64 + v5);
    } else if (a2->f0x4f_8 == 0) {
        if (__builtin_expect(!!(a2->f0x50_8 == 1), 1)) {
            v6 = (struct s_144cc7ef0_43 *)a1->f0x40_64;
            v2 = v2 * *(float_u *)(a2->f0x0_64 + ((uint64_t)a2->f0x51_8 << 3) + 768);
            if ((int8_t)v6->f0x64c_8 >= 0 && a2->f0x4d_8 == 1) {
                if ((uint8_t)sub_1451d3150(v6, 10) == 0) {
                    sub_141605110(((struct class_146696f80 *)(local_248)), a1->f0xdb2_16, local_1e8);
                    sub_144cb4750(a1, &local_f8);
                    v7 = local_f8;
                    v8 = (void *)a2->f0x0_64;
                    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = rsqrtps(v11);
                    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v12, v_fneg32x4(v12)), v7), *(uint128_u *)&local_1e8[16]), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > *(float_u *)(((char *)(v8)) + 760)) {
                        v2 = v2 * *(float_u *)(((char *)(v8)) + 756);
                    }
                }
            }
            if (a2->f0x52_8 == 1) {
                v15 = 772;
                v2 = v2 * *(float_u *)(a2->f0x0_64 + v15);
            }
        }
    } else {
        v16 = 764;
        v2 = v2 * *(float_u *)(a2->f0x0_64 + v16);
    }
    v17 = (struct s_144cc7ef0_34 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(a2->f0x10_64 + 1616))));
    if (v17 != NULL) {
        v18 = (struct s_144cc7ef0_35 *)v17->f0x5f0_64;
        if (v18 != NULL) {
            v19 = (struct s_144cc7ef0_36 *)v17->f0x10_64;
            if (v19 != NULL) {
                if ((uint8_t)sub_1413c4ae0(v18->f0x39_8, (uint8_t)v18->f0x678_32, v19->f0x9c_32) != 0) goto L_b26;
            }
        }
        v20 = (void *)a2->f0x0_64;
        if (a2->f0x4c_8 != 1) {
            v2 = v2 * *(float_u *)(((char *)(v20)) + 784);
        } else {
            v2 = v2 * *(float_u *)(((char *)(v20)) + 780);
        }
    }
L_b26:
    if (a2->f0x4c_8 == 1 && a2->f0x52_8 == 1) {
        v2 = v2 * *(float_u *)(a2->f0x0_64 + ((uint64_t)a2->f0x53_8 << 2) + 792);
    }
    v21 = a1->f0xd50_64;
    if ((uint8_t)sub_14527f5c0(((void *)(v21)), 0, 0, 0) != 0) {
        v2 = v2 * *(float_u *)(a2->f0x0_64 + 748);
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(v21 + 156)))), &local_108);
    v22 = local_108;
    v23 = (void *)a2->f0x0_64;
    v24 = (struct s_144cc7ef0_32 *)a2->f0x8_64;
    v25 = a1->f0xd98_32;
    v26 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)) / *(float_u *)(((char *)(v23)) + 744);
    local_234 = 0x3f800000;
    v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), v24->f0x1c_f32, 1.0f);
    v32 = sub_144cc9d20(a2, v25);
    local_240 = (uint64_t)a2;
    v33 = a2->f0x57_8;
    v34 = as_f32((uint32_t)v32) * v2 * v31;
    if (v33 != 1) {
        v35 = insert128(v32, as_u32(v34), 0, 32);
    } else {
        v36 = a1->f0xda4_32;
        v35 = insert128(v32, as_u32(v34 * *(float_u *)(((char *)(v23)) + (v36 * 9 + v36 * 18 + v36) + 624)), 0, 32);
    }
    v37 = a1->f0xd50_64;
    v38 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(v37 + 156))));
    if (__builtin_expect(!!(v38 == 0 || (*(uint8_t *)(v38 + 17) & 1) == 0), 1)) {
        *(uint32_u *)local_238 = 0;
        v39 = v25;
    } else {
        v40 = (struct s_144cc7ef0_42 *)local_240;
        v39 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_238 = v39;
        if ((v40->f0x48_32 & 0xfffffffe) == 2 && *(uint8_t *)(v38 + 691) != 3) {
            v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) * *(float_u *)(((char *)(v23)) + 788)), 0, 32);
        }
    }
    v41 = (struct s_144cc7ef0_37 *)local_248;
    local_230 = v4;
    v42 = as_f32((uint32_t)sub_140bda800(*(uint32_u *)(v41->f0x10_64 + 28)));
    v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), insert128(v35, as_u32(as_f32((uint32_t)v35) / v42), 0, 32), v35);
    if (v33 == 0) {
        v44 = ((uint32_t)a1->f0x6b2_16 & 1) + ((uint32_t)a1->f0x512_16 & 1) + (((uint32_t)a1->f0x372_16 & 1) + ((uint32_t)a1->f0x1d2_16 & 1));
        v45 = 0.5f / (float)(int32_t)(((uint32_t)a1->f0xd32_16 & 1) + (uint64_t)(((uint32_t)a1->f0xb92_16 & 1) + (((uint32_t)a1->f0x9f2_16 & 1) + ((uint32_t)a1->f0x852_16 & 1)) + v44) + 1);
        local_234 = as_u32(v45 + 0.5f);
        v39 = v44;
    }
    v46 = a1->f0xd90_32;
    v47 = VCALL(v37, 81)(v37, v39, 0.0, 1.0f);
    v48 = (struct s_144cc7ef0_39 *)local_240;
    if (__builtin_expect(!!((uint8_t)v47 == 0), 0)) {
        v49 = 0;
        v50 = 0;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v37, 21)(v37))), ((struct s_14002cac0_1 *)(local_1e8)), v46);
        if (*(uint8_t *)local_1e8 == 0) {
            v49 = 0;
            v50 = 0;
        } else {
            v51 = *(uint32_u *)&local_1e8[4];
            if (__builtin_expect(!!(v51 == -1), 0)) {
                v48 = (struct s_144cc7ef0_39 *)local_240;
                v49 = 0;
                v50 = 0;
            } else {
                v52 = (struct s_144cc7ef0_40 *)local_248;
                v53 = v_shuffle32x8(zext256_32(v51), zext256_32(v51), 0, 0, 0, 0, 0, 0, 0, 0);
                v54 = movemask32x8(v_eq32x8(v53, v_zext16to32x8(*(uint128_u *)(((char *)((void *)a1)) + 3516))));
                v55 = v54 & 8;
                v56 = ((v54 & 2) >> 1) | ((v54 & 4) >> 2);
                v57 = ((v54 & 0xf0) != 0) | v54;
                v58 = (struct s_144cc7ef0_41 *)sub_144e8b220(((void *)(v52->f0x0_64)), ((void *)(v52->f0x8_64)), v51);
                v59 = a1->f0xd50_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 81))(v59, trunc128_256(v53), v51)   == 0) {
                    v60 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v59, 21)(v59))), ((struct s_14002cac0_1 *)(local_1e8)), 0x295d8f8);
                    if (__builtin_expect(!!(*(uint8_t *)local_1e8 == 0), 1)) {
                        v60 = 0xffffffff;
                    } else {
                        v60 = *(uint32_u *)&local_1e8[4];
                    }
                }
                v61 = a1->f0xd50_64;
                v62 = v55 >> 3;
                v63 = v57 | v56;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 81))(v61)   == 0) {
                    v64 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v61, 21)(v61))), ((struct s_14002cac0_1 *)(local_1e8)), 0x3363e579);
                    if (__builtin_expect(!!(*(uint8_t *)local_1e8 == 0), 1)) {
                        v64 = 0xffffffff;
                        v61 = (uint64_t)local_1e8;
                    } else {
                        v64 = *(uint32_u *)&local_1e8[4];
                        v61 = (uint64_t)local_1e8;
                    }
                }
                v65 = v58->f0x48_16;
                v49 = v63 | v62;
                v48 = (struct s_144cc7ef0_39 *)local_240;
                v66 = v60 > -1 ? (int64_t)(int32_t)(v60 - (uint32_t)v65) * 80 + (uint64_t)v58 : 0;
                if (__builtin_expect(!!(*(uint16_u *)(v66 + 72) >= v65 || *(uint16_u *)(v66 + 78) <= v65), 0)) {
                    v67 = v64 < 0 ? 0 : (uint64_t)v58 + (int64_t)(int32_t)(v64 - (uint32_t)v65) * 80;
                    if (__builtin_expect(!!(*(uint16_u *)(v67 + 72) >= v65 || *(uint16_u *)(v67 + 78) <= v65), 0)) {
                        v50 = 0;
                    } else {
                        v50 = 1;
                    }
                } else {
                    v50 = 1;
                }
            }
        }
    }
    v68 = *(ptr_u *)(local_248 + 16);
    v69 = *(uint128_t *)(((char *)(v68)) + 48);
    v70 = *(uint128_t *)(((char *)(v68)) + 16);
    v71 = *(uint128_t *)(((char *)(v68)) + 32);
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v73 = (2.0f - 1.0f / (float)(int32_t)a1->f0xda0_32) * as_f32((uint32_t)v43);
    v74 = insert128(0x40000000, as_u32(v73), 0, 32);
    v75 = *(uint128_t *)v68;
    sub_144cb4760(a1, &local_118);
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v79 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v81 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v82 = v_fmuladd32x4(v_fneg32x4(v79), v78, v_fmul32x4(v77, v76));
    v83 = v_fmuladd32x4(v_fneg32x4(v81), v77, v_fmul32x4(v80, v79));
    v84 = v_fmuladd32x4(v_fneg32x4(v76), v80, v_fmul32x4(v81, v78));
    v85 = v_shuffle32x4(v_fmul32x4(v71, v82), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rcpps(v87);
    v89 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
    v90 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88);
    v91 = v_shuffle32x4(v83, v82, 0, 4, 1, 5);
    v92 = v_shuffle32x4(v91, v89, 0, 4, 1, 5);
    v93 = v_shuffle32x4(v91, v89, 2, 6, 3, 7);
    v94 = v_shuffle32x4(v_shuffle32x4(v83, v82, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v95 = v_fmul32x4(v90, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v72, v72, 1, 3)), 0x4200000042000000, v_fneg32x4(v69)), local_118));
    v96 = (uint32_t)v95;
    sub_144cb4750(a1, &local_128);
    v97 = v_fmul32x4(v90, local_128);
    v98 = (uint32_t)v97;
    v99 = v_fmuladd32x4(v94, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
    v100 = (uint8_t)sub_1450e1ac0(*(uint32_u *)((*(uint64_u *)(v48->f0x10_64 + 8) & 0xfffffffffffffff0) + 156)) == 0;
    if (!v100) {
        v99 = v_shuffle32x4(v99, v_fmax_x86_32x4(0, v_shuffle32x4(v99, v99, 1, 1, 5, 5)), 0, 5, 2, 3);
    }
    v101 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v94, v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
    v102 = a1->f0xd50_64;
    v103 = (struct s_144cc7ef0_46 *)v48->f0x8_64;
    v104 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)local_218 = v74;
    v105 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rsqrtps(v107);
    v109 = v_fmul32x4(v_fmul32x4(v99, v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
    local_168 = *(uint128_t *)(v102 + 112);
    v110 = sub_141184540(&local_168, ((struct s_1402ce690_34 *)(v103)));
    v111 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
    v112 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    *(uint128_t *)&local_198[32] = v109;
    local_208 = v111;
    if (v100) {
        v113 = (struct s_144cc7ef0_47 *)sub_144d9f7c0(*(uint32_u *)(v102 + 156));
        if (v113 == NULL) {
            v114 = 0;
        } else {
            v114 = (uint8_t)sub_144f14c70(v113->f0x14_32, 1);
        }
        v115 = *(uint64_u *)&g_146df5b88;
        v116 = (uint32_t)v110;
        v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        v118 = v_fmuladd32x4(v111, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v112, 0x3f800000));
        v119 = (uint64_t)(uint32_t)v115 * 0x5cdcfaa7 + (v115 >> 32);
        *(uint64_u *)&g_146df5b88 = v119;
        v120 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = rsqrtps(v122);
        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v118);
        v125 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v124, v124, 2, 0, 5, 7), v_fmul32x4(v111, v_shuffle32x4(v124, v124, 1, 2, 4, 7)));
        v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = rsqrtps(v128);
        v130 = v103->f0x5c_32;
        v131 = v103->f0x60_32;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        if (v48->f0x57_8 == 1) {
            v133 = a1->f0xda4_32;
            v134 = v48->f0x0_64 + (v133 * 9 + v133 * 18 + v133) + 648;
            if (*(float_u *)v134 >= 0.0f) goto L_b78;
        }
        if (v48->f0x51_8 == 0) {
            v134 = (uint64_t)v103 + 8;
        } else {
            v134 = v48->f0x0_64 + 536;
        }
    L_b78:
        v135 = *(uint32_u *)v134;
        v136 = a1->f0xdb0_16;
        v137 = (struct s_144f64640_0 *)local_248;
        local_228 = v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
        v138 = v_fmuladd32x4(v117, v_shuffle32x4(v135, v135, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v139 = v_fmul32x4(v138, v132);
        v140 = v_fmul32x4(v138, v_fmin_x86_32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v132));
        sub_144db6f00(v137, local_1e8, v136);
        v141 = v_fsub32x4(v101, *(uint128_u *)local_1e8);
        v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = rsqrtps(v144);
        v146 = v_shuffle32x4(v_fmul32x4(v124, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v144), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141), 0x3f80000000000000)), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v148 = rsqrtps(v117);
            v119 = (uint64_t)(uint32_t)v119 * 0x5cdcfaa7 + (v119 >> 32);
            v149 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v117, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v117, v_fmul32x4(v148, v148)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148));
            v150 = v_fmul32x4(v149, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v151 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v119 & 0x7fff) * 3.051851e-5f, 1.25f - as_f32((uint32_t)v149), -0.25f));
            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            v140 = v_fadd32x4(v140, v150);
            v139 = v_fadd32x4(v139, v150);
        } else {
            v153 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v119 & 0x7fff), 3.8148137e-5f, -0.25f));
            v152 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
        }
        v154 = local_230;
        v155 = (uint64_t)(uint32_t)v119 * 0x5cdcfaa7 + (v119 >> 32);
        *(uint64_u *)&g_146df5b88 = v155;
        v156 = (uint32_t)v155 & 0x7fff;
        v157 = -((uint32_t)(v114 | v49) & 1);
        v158 = (uint128_t)as_u32(f32_fma((float)v156, 6.103702e-5f, -1.0f));
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = v_select32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v152);
        v161 = v_fcmp_une32x4(v159, 0) & ((v159 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v162 = v_fcmp_une32x4(v160, 0) & ((v160 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v163 = v_fmul32x4(v140, v161);
        v164 = v_fmul32x4(v140, v162);
        v165 = (uint32_t)v156;
        v166 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v160 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v162), v139, v164), v164), local_228, v_fmuladd32x4(v124, v_fmuladd32x4(v_fneg32x4(v159 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v139), v161, v163), v163), v101));
    } else {
        sub_145281cc0(((struct class_146696f80 *)(local_248)), a1->f0xdac_16, local_1e8);
        v167 = *(uint64_u *)&g_146df5b88;
        v168 = v_fmuladd32x4(v111, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v112, 0x3f800000));
        v169 = (uint64_t)(uint32_t)v167 * 0x5cdcfaa7 + (v167 >> 32);
        v165 = v169 >> 32;
        v170 = (uint64_t)(uint32_t)v169 * 0x5cdcfaa7 + v165;
        *(uint64_u *)&g_146df5b88 = v170;
        v171 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = rsqrtps(v173);
        v175 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v168);
        v176 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v175, v175, 2, 0, 5, 7), v_fmul32x4(v111, v_shuffle32x4(v175, v175, 1, 2, 4, 7)));
        v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = rsqrtps(v179);
        v181 = v_fmul32x4(v176, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180));
        v182 = v_fsub32x4(*(uint128_t *)&local_1e8[48], v101);
        v183 = v_shuffle32x4(v_fmul32x4(v182, v175), 0, 0, 1, 2, 7);
        v184 = v_shuffle32x4(v_fmul32x4(v181, v182), 0, 0, 1, 2, 7);
        v185 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v187 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v169 & 0x7fff), 1.5259255e-5f, -0.25f));
        v188 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v170 & 0x7fff), 1.5259255e-6f, -0.025f));
        v154 = local_230;
        v166 = v_fmuladd32x4(v181, v_fadd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))), v_fmuladd32x4(v175, v_fadd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))), v101));
    }
    v189 = v154 * 416;
    v190 = ((char *)(v104)) + v189;
    v191 = ((char *)(v190)) + 386;
    v192 = *(uint16_u *)v191;
    v193 = ((uint32_t)v192 & 0xfffffff8) + ((uint64_t)(uint8_t)sub_140005970((v165 & 0xffffffffffffff00) | a1->f0xd9c_8) << 2) + 1;
    *(uint16_u *)v191 = v193;
    *(uint16_u *)v191 = (v193 & 0xfffffff5) + ((uint64_t)v48->f0x55_8 << 3);
    v194 = a1->f0xda4_32;
    v195 = (struct s_144cc7ef0_48 *)v48->f0x0_64;
    *(uint16_u *)(((char *)(v190)) + 384) = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v110) * 1000.0f, *(float_u *)(v48->f0x57_8 != 0 ? (uint64_t)v195 + (v194 * 9 + v194 * 18 + v194) + 632 : (uint64_t)v195 + 816), 1000.0f));
    *(uint32_u *)(((char *)(v190)) + 392) = a1->f0xd90_32;
    *(uint32_u *)(((char *)(v190)) + 396) = a1->f0xd94_32;
    *(uint32_u *)(((char *)(v190)) + 400) = a1->f0xda0_32;
    v196 = (struct s_144cc7ef0_46 *)v48->f0x8_64;
    v197 = 0.017453292f * *(float_u *)local_218 * v196->f0x18_f32;
    v198 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v197 < 0.0f), 0, 32) & insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * *(float_u *)(v48->f0x0_64 + 740), v197)), 0, 32);
    if (((v50 | v49) & 1) == 0) {
        v199 = 1.0f;
    } else {
        v199 = v196->f0x64_f32;
    }
    v200 = (struct s_144cc7ef0_49 *)local_248;
    local_1f0 = v189;
    *(ptr_u *)local_218 = v190;
    v201 = (struct s_144cc7ef0_50 *)sub_144e15690(((void *)(v200->f0x8_64)));
    v202 = v199 * as_f32(local_234);
    local_228 = v112;
    v203 = (void *)v201->f0x40_64;
    *(uint128_t *)&local_198[16] = v198;
    v204 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
    v205 = as_f32((uint32_t)v198) * v202;
    v206 = 0xfffffffffffffffa;
    v207 = 0xffffffff;
    v208 = v154 * 52;
    v209 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        v210 = *(uint16_u *)(((char *)((void *)a1)) + (v206 << 1) + 3508);
        sub_144db6f00(((struct class_146696f80 *)(local_248)), local_1e8, v210);
        v211 = v_fsub32x4(v166, *(uint128_u *)local_1e8);
        v212 = v_fmuladd32x4(v204, v_shuffle32x4(v211, v211, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 1, 2, 4, 7), local_208));
        v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = rsqrtps(v215);
        v217 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v215) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216), v215));
        if (v217 != 0.0f) {
            v218 = v_shuffle32x4((uint128_t)as_u32(v217), (uint128_t)as_u32(v217), 0, 0, 0, 0);
            v219 = rcpps(v218);
            v220 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v219, v218, u128(0xbf800000bf800000, 0xbf800000bf800000))), v219, v219), v212);
        } else {
            v220 = 0;
        }
        v221 = ((char *)((void *)a1)) + (v208 << 3);
        v222 = ((char *)(v221)) + 144;
        *(uint128_t *)v222 = v220;
        sub_144db6f30(((struct class_146696f80 *)(local_248)), local_198, (uint32_t)*(int16_u *)(((char *)(v203)) + ((uint64_t)v210 << 1)));
        v223 = *(uint128_t *)local_198;
        v224 = (struct s_144cc7ef0_51 *)local_240;
        v225 = v_shuffle32x4(v223 ^ u128(0x8000000080000000, 0x8000000080000000), v223, 0, 1, 2, 7);
        v226 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
        v227 = v_fneg32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7));
        v228 = v_fmuladd32x4(v227, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v226, v_shuffle32x4(v220, v220, 2, 0, 5, 7)));
        v229 = v_fadd32x4(v228, v228);
        v230 = *(uint32_u *)&local_198[12];
        *(uint128_t *)v222 = v_fadd32x4(v_fmuladd32x4(v229, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v220), v_fmuladd32x4(v227, v_shuffle32x4(v229, v229, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v229, v229, 2, 0, 5, 7), v226)));
        *(uint32_u *)(((char *)(v221)) + 164) = 0;
        *(float_u *)(((char *)(v221)) + 160) = v205 * *(float_u *)(*(uint64_u *)v224->f0x18_64 + (v206 << 2) + 24);
        *(uint32_u *)(((char *)(v221)) + 168) = 0;
        v231 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
        v234 = (v_fcmp_uge32x4(v233, v209) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v207 = v234 ? (uint32_t)(v206 + 8) : v207;
        if (v234) {
            v209 = v233;
        }
        v206 = v206 + 1;
        v208 = v208 + 4;
    } while (v206 != 0);
    v235 = 0xfffffffffffffffc;
    v236 = local_230 * 52;
    do {
        v237 = *(uint16_u *)(((char *)((void *)a1)) + (v235 << 1) + 3516);
        sub_144db6f00(((struct class_146696f80 *)(local_248)), local_1e8, v237);
        v238 = v_fsub32x4(v166, *(uint128_u *)local_1e8);
        v239 = v_fmuladd32x4(v204, v_shuffle32x4(v238, v238, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 1, 2, 4, 7), local_208));
        v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
        v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
        v243 = rsqrtps(v242);
        v244 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v242) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), v242));
        if (v244 != 0.0f) {
            v245 = v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0);
            v246 = rcpps(v245);
            v247 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v246, v245, u128(0xbf800000bf800000, 0xbf800000bf800000))), v246, v246), v239);
        } else {
            v247 = 0;
        }
        v248 = ((char *)((void *)a1)) + (v236 << 3);
        v249 = ((char *)(v248)) + 336;
        *(uint128_t *)v249 = v247;
        sub_144db6f30(((struct class_146696f80 *)(local_248)), local_1a8, (uint32_t)*(int16_u *)(((char *)(v203)) + ((uint64_t)v237 << 1)));
        v250 = *(uint128_t *)local_1a8;
        v251 = (struct s_144cc7ef0_52 *)local_240;
        v252 = v_shuffle32x4(v250 ^ u128(0x8000000080000000, 0x8000000080000000), v250, 0, 1, 2, 7);
        v253 = v_shuffle32x4(v252, v252, 1, 2, 4, 7);
        v254 = v_fneg32x4(v_shuffle32x4(v252, v252, 2, 0, 5, 7));
        v255 = v_fmuladd32x4(v254, v_shuffle32x4(v247, v247, 1, 2, 4, 7), v_fmul32x4(v253, v_shuffle32x4(v247, v247, 2, 0, 5, 7)));
        v256 = v_fadd32x4(v255, v255);
        v257 = *(uint32_u *)&local_1a8[12];
        *(uint128_t *)v249 = v_fadd32x4(v_fmuladd32x4(v256, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v247), v_fmuladd32x4(v254, v_shuffle32x4(v256, v256, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v256, v256, 2, 0, 5, 7), v253)));
        *(uint32_u *)(((char *)(v248)) + 356) = 0;
        *(float_u *)(((char *)(v248)) + 352) = v205 * *(float_u *)(*(uint64_u *)v251->f0x20_64 + (v235 << 2) + 16);
        *(uint32_u *)(((char *)(v248)) + 360) = 0;
        v258 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
        v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
        v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
        v261 = (v_fcmp_uge32x4(v260, v209) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v262 = v261 ? (uint32_t)(v235 + 12) : v207;
        if (v261) {
            v209 = v260;
        }
        v235 = v235 + 1;
        v207 = v262;
        v236 = v236 + 4;
    } while (v235 != 0);
    sub_144db6f00(((struct class_146696f80 *)(local_248)), &local_138, a1->f0xdcc_16);
    v263 = v_fsub32x4(v166, local_138);
    v264 = local_208;
    v265 = local_228;
    v266 = v_fmuladd32x4(v204, v_shuffle32x4(v263, v263, 2, 0, 5, 7), v_fmul32x4(v264, v_shuffle32x4(v263, v263, 1, 2, 4, 7)));
    v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
    v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
    v270 = rsqrtps(v269);
    v271 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v269) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270), v269));
    if (v271 != 0.0f) {
        v272 = v_shuffle32x4((uint128_t)as_u32(v271), (uint128_t)as_u32(v271), 0, 0, 0, 0);
        v273 = rcpps(v272);
        v274 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v273, v272, u128(0xbf800000bf800000, 0xbf800000bf800000))), v273, v273), v266);
    } else {
        v274 = 0;
    }
    v275 = ((struct s_144cc7ef0_53 *)(*(ptr_u *)local_218));
    v276 = (struct s_144f64640_0 *)local_248;
    v277 = ((char *)((void *)v275)) + 32;
    *(uint128_t *)v277 = v274;
    sub_144db6f30(v276, local_148, (uint32_t)*(int16_u *)(((char *)(v203)) + ((uint64_t)a1->f0xdcc_16 << 1)));
    v278 = *(uint128_t *)local_148;
    v279 = (struct s_144cc7ef0_54 *)local_240;
    v280 = v_shuffle32x4(v278 ^ u128(0x8000000080000000, 0x8000000080000000), v278, 0, 1, 2, 7);
    v281 = v_shuffle32x4(v280, v280, 1, 2, 4, 7);
    v282 = v_fneg32x4(v_shuffle32x4(v280, v280, 2, 0, 5, 7));
    v283 = v_fmuladd32x4(v282, v_shuffle32x4(v274, v274, 1, 2, 4, 7), v_fmul32x4(v281, v_shuffle32x4(v274, v274, 2, 0, 5, 7)));
    v284 = v_fadd32x4(v283, v283);
    v285 = *(uint32_u *)&local_148[12];
    *(uint128_t *)v277 = v_fadd32x4(v_fmuladd32x4(v284, v_shuffle32x4(v285, v285, 0, 0, 0, 0), v274), v_fmuladd32x4(v282, v_shuffle32x4(v284, v284, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v284, v284, 2, 0, 5, 7), v281)));
    v286 = as_f32((uint32_t)*(uint128_t *)&local_198[16]) * as_f32(local_234);
    v275->f0x30_f32 = v286 * v279->f0x28_f32;
    v275->f0x34_64 = 0;
    sub_144db6f30(v276, local_158, a1->f0xdce_16);
    v287 = *(uint128_t *)local_158;
    v288 = *(uint8_t *)local_238;
    v289 = v_shuffle32x4(v287 ^ u128(0x8000000080000000, 0x8000000080000000), v287, 0, 1, 2, 7);
    v290 = v_shuffle32x4(v289, v289, 1, 2, 4, 7);
    v291 = v_fneg32x4(v_shuffle32x4(v289, v289, 2, 0, 5, 7));
    v292 = v_fmuladd32x4(v291, v265, v_fmul32x4(v264, v290));
    v293 = v_fadd32x4(v292, v292);
    v294 = *(uint32_u *)&local_158[12];
    *(uint128_t *)v275 = v_fadd32x4(v_fmuladd32x4(v293, v_shuffle32x4(v294, v294, 0, 0, 0, 0), *(uint128_u *)&local_198[32]), v_fmuladd32x4(v291, v_shuffle32x4(v293, v293, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v293, v293, 2, 0, 5, 7), v290)));
    v295 = *(uint128_t *)v275;
    v275->f0x8_32 = 0;
    v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
    v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
    v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
    v299 = rsqrtps(v298);
    v300 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v299, v299), v298), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v299, v299);
    *(uint128_t *)v275 = v_fcmp_olt32x4(0, v298) & v_fmul32x4(v300, v295);
    v275->f0x14_32 = 0;
    if (v288 != 0) {
        v301 = 0.0f;
    } else {
        v301 = v286 * v279->f0x2c_f32;
    }
    v275->f0x10_f32 = v301;
    v275->f0x18_32 = 0;
    if (v262 < 0) {
        return;
    }
    v302 = *(v256_t *)&g_146185680;
    v303 = v_eq32x4(v300, v300);
    v304 = (uint32_t)(v262 + 8) & 0xfffffff8;
    v305 = v_shuffle64x4(zext256_32((uint32_t)v262), zext256_32((uint32_t)v262), 0, 0, 0, 0);
    v306 = zext256_32(v279->f0x30_32);
    v307 = v_shuffle32x8(v306, v306, 0, 0, 0, 0, 0, 0, 0, 0);
    v308 = ((uint64_t)(uint32_t)v262 << 5) + (local_1f0 + (uint64_t)a1);
    v309 = trunc128_256(v305) | u128(0x8000000000000000, 0x8000000000000000);
    v310 = or256(v305, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v311 = 0;
    v312 = trunc128_256(v302);
    v313 = extract128_256(v302, 128);
    v314 = (void *)(v308 + 104);
    do {
        v315 = v_shuffle64x4(zext256_64(v311), zext256_64(v311), 0, 0, 0, 0);
        v316 = or256(v315, v256(0x3, 0x2, 0x1, 0x0));
        v317 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v316) ^ u128(0x8000000000000000, 0x8000000000000000), v309));
        v318 = v_truncsats32to16x4((((uint128_t)v317 << 64) | v317) ^ v303);
        v319 = concat256_128(v313, v312);
        v320 = v_fmul32x8(v_sitof32x8(v319), v307);
        if (((uint8_t)v318 & 1) != 0) {
            *(uint32_u *)v314 = trunc32_256(v320);
        }
        if (((uint8_t)(v318 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 32) = extract32_256(v320, 32);
        }
        v321 = v_truncsats32to16x8(v307);
        v322 = concat256_128(v321, v_truncsats32to16x8(v_sgt64x4(xor256(v316, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v310)));
        v323 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v322, v322, 0, 2, 1, 3), 128) ^ v303);
        if (((uint8_t)v323 & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 64) = extract32_256(v320, 64);
        }
        if (((uint8_t)(v323 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 96) = extract32_256(v320, 96);
        }
        v324 = or256(v315, v256(0x7, 0x6, 0x5, 0x4));
        v325 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v324) ^ u128(0x8000000000000000, 0x8000000000000000), v309));
        v326 = v_truncsats32to16x4((((uint128_t)v325 << 64) | v325) ^ v303);
        if (((uint8_t)(v326 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 128) = extract32_256(v320, 128);
        }
        if (__builtin_expect(!!(((uint8_t)(v326 >> 48) & 1) != 0), 0)) {
            *(uint32_u *)(((char *)(v314)) - 160) = extract32_256(v320, 160);
        }
        v327 = v_sgt64x4(xor256(v324, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v310);
        v328 = concat256_128(v_truncsats32to16x8(v327), v321);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v328, v328, 0, 2, 1, 3), 128) ^ v303) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 192) = extract32_256(v320, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v327, v327, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v303) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v314)) - 224) = extract32_256(v320, 224);
        }
        v311 = v311 + 8;
        v329 = v_add32x8(v319, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v312 = trunc128_256(v329);
        v313 = extract128_256(v329, 128);
        v314 = ((char *)(v314)) - 256;
    } while (v304 != v311);
    if (v262 > 10) {
        return;
    }
    v330 = v_eq32x4(v303, v303);
    v331 = (uint32_t)(18 - v262) & 0x18;
    v332 = zext256_32((uint32_t)(10 - v262));
    v333 = v_shuffle64x4(v332, v332, 0, 0, 0, 0);
    v334 = *(v256_t *)&g_1461856a0;
    v335 = trunc128_256(v333) | u128(0x8000000000000000, 0x8000000000000000);
    v336 = or256(v333, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v337 = 0;
    v338 = trunc128_256(v334);
    v339 = extract128_256(v334, 128);
    v340 = (void *)(v308 + 360);
    do {
        v341 = v_shuffle64x4(zext256_64(v337), zext256_64(v337), 0, 0, 0, 0);
        v342 = or256(v341, v256(0x3, 0x2, 0x1, 0x0));
        v343 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v342) ^ u128(0x8000000000000000, 0x8000000000000000), v335));
        v344 = v_truncsats32to16x4((((uint128_t)v343 << 64) | v343) ^ v330);
        v345 = concat256_128(v339, v338);
        v346 = v_fmul32x8(v_sitof32x8(v345), v307);
        if (((uint8_t)v344 & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 224) = trunc32_256(v346);
        }
        if (((uint8_t)(v344 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 192) = extract32_256(v346, 32);
        }
        v347 = concat256_128(v321, v_truncsats32to16x8(v_sgt64x4(xor256(v342, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v336)));
        v348 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), 128) ^ v330);
        if (((uint8_t)v348 & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 160) = extract32_256(v346, 64);
        }
        if (((uint8_t)(v348 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 128) = extract32_256(v346, 96);
        }
        v349 = or256(v341, v256(0x7, 0x6, 0x5, 0x4));
        v350 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v349) ^ u128(0x8000000000000000, 0x8000000000000000), v335));
        v351 = v_truncsats32to16x4((((uint128_t)v350 << 64) | v350) ^ v330);
        if (((uint8_t)(v351 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 96) = extract32_256(v346, 128);
        }
        if (__builtin_expect(!!(((uint8_t)(v351 >> 48) & 1) != 0), 0)) {
            *(uint32_u *)(((char *)(v340)) - 64) = extract32_256(v346, 160);
        }
        v352 = v_sgt64x4(xor256(v349, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v336);
        v353 = concat256_128(v_truncsats32to16x8(v352), v321);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v353, v353, 0, 2, 1, 3), 128) ^ v330) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v340)) - 32) = extract32_256(v346, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v352, v352, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v330) >> 48) & 1) != 0) {
            *(uint32_u *)v340 = extract32_256(v346, 224);
        }
        v337 = v337 + 8;
        v354 = v_add32x8(v345, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v338 = trunc128_256(v354);
        v339 = extract128_256(v354, 128);
        v340 = ((char *)(v340)) + 256;
    } while (v331 != v337);
    return;
}

uint64_t sub_144cc97c0(struct class_146722bb0 *a1, struct s_144cc97c0_1 *a2)
{
    struct s_144cc97c0_32 *v1;
    uint64_t v2, v3, v13, v14, v25, v33, v35, v47;
    uint8_t v4, v8, v10, v37, v49;
    struct class_146722bb0 *v5;
    struct class_146722bb0 *v6;
    struct s_144cc97c0_33 *v7;
    uint128_t v9, v17, v18, v45;
    struct s_144cc97c0_34 *v11, *v42;
    struct s_144cc97c0_35 *v12;
    float v15, v22, v23, v24, v32, v34, v39, v40, v41, v44, v48, v51;
    void *v16, *v19, *v21, *v26, *v27, *v31, *v38, *v43;
    uint32_t v20, v29, v36, v46, v50, v52;
    uint16_t v28, v30;
    uint64_t local_138;
    uint8_t local_130[40];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144cc97c0_32 *)a1->f0x40_64;
    local_138 = (uint64_t)a1;
    v2 = sub_144ee2e60(v1, 9);
    if ((uint8_t)v2 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = sub_14529a9c0(v1->f0x5b4_32, 9);
        v4 = v3;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 1)) {
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v3 = sub_144f7b6a0();
    if ((uint8_t)v3 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v6 = (struct class_146722bb0 *)local_138;
    v7 = (struct s_144cc97c0_33 *)v6->f0xd50_64;
    v8 = (v7->f0xe8_8 & 1) == 0;
    if (__builtin_expect(!!((~v4 & v8) == 0), 0)) {
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v9 = ((float (*)(FD_ANYARGS))sub_145027180)(v1, 9);
    v10 = a2->f0x57_8;
    v11 = (struct s_144cc97c0_34 *)a2->f0x0_64;
    v12 = (struct s_144cc97c0_35 *)a2->f0x8_64;
    v13 = *(uint32_u *)(local_138 + 3492);
    v14 = v13 * 9 + v13 * 18 + v13;
    v15 = *(float_u *)(v10 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v14 + 628);
    if (v10 == 1) {
        v16 = ((char *)((void *)v11)) + 624 + v14 + 24;
        if (*(float_u *)v16 >= 0.0f) goto L_b15;
    }
    if (a2->f0x51_8 == 0) {
        v16 = ((char *)((void *)v12)) + 8;
    } else {
        v16 = ((char *)((void *)v11)) + 536;
    }
L_b15:
    v17 = *(uint32_u *)v16;
    local_f8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_108 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    v18 = sub_141184510(&local_108, ((struct s_1402ce690_34 *)(v12)), &local_f8);
    v19 = (void *)local_138;
    v20 = ((uint32_t)(uint8_t)v2 << 4) | 2;
    v21 = ((char *)(v19)) + 80;
    *(float_u *)&local_130[4] = as_f32((uint32_t)v9) * 8.0f;
    *(float_u *)&local_130[12] = v15 * 0.001f;
    *(uint32_u *)&local_130[8] = v20;
    *(ptr_u *)&local_130[16] = v21;
    v22 = 0.033333335f / as_f32((uint32_t)v9);
    v23 = 1.0f / v22;
    v24 = v22 * as_f32((uint32_t)v9);
    v25 = 0;
    v3 = v20;
    for (;;) {
        v26 = ((char *)(v21)) + v25 * 416;
        v27 = ((char *)(v26)) + 386;
        v28 = *(uint16_u *)v27;
        if (((uint8_t)v28 & 1) == 0) goto continue_b34;
        *(uint64_u *)&local_130[24] = v25;
        v29 = ((uint32_t)v28 & 0xfffffffc) | *(uint32_u *)&local_130[8];
        v30 = *(uint16_u *)(((char *)(v26)) + 384);
        *(uint16_u *)v27 = v29;
        if (((uint8_t)v29 & 0x10) != 0) {
            v31 = ((char *)(v26)) + 388;
            v32 = *(float_u *)v31 - *(float_u *)&local_130[4];
            *(uint32_u *)v31 = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32));
        }
        v33 = *(uint32_u *)(local_138 + 3492);
        v34 = 1.0f / ((float)(int32_t)(uint32_t)v30 * *(float_u *)&local_130[12]);
        *(uint64_u *)&local_130[32] = v33 * 9 + v33 * 18 + v33;
        v35 = 104;
        v36 = v29;
        v37 = 0;
        do {
            v38 = ((char *)(v19)) + v35;
            v39 = *(float_u *)v38;
            if (!(as_f32((uint32_t)v9) > 0.0f) || !(0.0f > v39)) {
                v40 = v39 + as_f32((uint32_t)v9);
            } else {
                v41 = v24 + v39;
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), insert128(0x3f800000, as_u32(v23 * v41), 0, 32), insert128(0x3d088889, as_u32(v41), 0, 32)));
            }
            *(float_u *)v38 = v40;
            if (a2->f0x51_8 != 1) {
                if (((uint8_t)v36 & 8) != 0) {
                    v42 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                    v43 = ((char *)((void *)v42)) + 472;
                } else {
                    v42 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                    if (a2->f0x57_8 != 1) {
                        v43 = ((char *)((void *)v42)) + 800;
                    } else {
                        v43 = ((char *)((void *)v42)) + *(uint64_u *)&local_130[32] + 636;
                    }
                }
            } else {
                v42 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                v43 = ((char *)((void *)v42)) + 524;
            }
            v44 = v34 * v40;
            v45 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32);
            v46 = *(uint32_u *)v43;
            *(uint32_u *)local_130 = 0;
            v47 = sub_144cc9c70(v46, v45, local_130);
            v48 = *(float_u *)(((char *)(v26)) + 388);
            v49 = v37 | (uint8_t)v47;
            v50 = v36 & 0xfffe;
            v51 = as_f32((uint32_t)v18) * *(float_u *)(((char *)(v38)) - 8) * v48;
            *(float_u *)(((char *)(v38)) - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(0.017453292f * v42->f0x2e4_f32, v51))) * *(float_u *)local_130;
            v52 = ((uint32_t)((uint8_t)v36 | (uint8_t)(v_fcmp_une32x4(v45, 0x3f800000) & v_fcmp_une32x4(0, (uint128_t)as_u32(v48)))) & 1) | v50;
            *(uint16_u *)v27 = v52;
            v35 = v35 + 32;
            v36 = v52;
            v37 = v49;
        } while (v35 != 488);
        v21 = *(ptr_u *)&local_130[16];
        v25 = *(uint64_u *)&local_130[24];
        if ((v49 & 1) != 0) {
            v3 = v50;
        } else {
            *(uint16_u *)v27 = v50;
            v3 = v50;
        }
    continue_b34:
        if (__builtin_expect(!!(v25 == 7), 1)) {
            return v3;
        }
        v25 = v25 + 1;
        v19 = ((char *)(v19)) + 416;
    }
}

int32_t sub_144cc9c70(float a1, float a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v4;
    uint32_t v2;
    float v3, v5, v6;

    if (__builtin_expect(!!(a1 > a2), 0)) {
        v1 = cosf(1.5707964f - a2 * 1.5707964f / a1);
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (a2 - a1) * 1.5707964f / (1.0f - a1);
        v4 = cosf(v3);
        v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
        v6 = v5 * v5 * as_f32((uint32_t)v4);
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)!(0.03f > v6);
        v1 = insert128(v4, as_u32(v6 * as_f32((uint32_t)as_u128(cosf(v3 * 4.0f)))), 0, 32);
    }
    *(uint32_u *)a3 = v1;
    return v2;
}

float sub_144cc9d20(struct s_144cc9d20_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 < -728555052), 0)) {
        if (a2 == -1609580060) {
            return as_f32(a1->f0x40_32);
        }
        if (a2 == -1241684019) {
            return *(float_u *)(a1->f0x8_64 + 84);
        }
        if (a2 != -1212426201) {
            return 1.0f;
        }
        return *(float_u *)(a1->f0x8_64 + 76);
    }
    if (a2 != -728555052) {
        if (a2 == 860033945) {
            return as_f32(a1->f0x44_32);
        }
        return 1.0f;
    }
    return as_f32(a1->f0x40_32);
}
