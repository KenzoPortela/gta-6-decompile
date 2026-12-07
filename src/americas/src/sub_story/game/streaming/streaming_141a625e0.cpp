#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/network/network_141919bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5890.h"
#include "americas/src/sub_story/game/network/network_14214e140.h"
#include "americas/src/sub_story/game/audio/audio_144cc5470.h"
#include "americas/src/sub_story/game/audio/audio_144cc5610.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a59e0.h"
#include "americas/src/sub_story/game/physics/physics_145977170.h"

uint64_t class_146721db0::vf8(struct class_146696f80 *a2)
{
    uint64_t v1;

    v1 = sub_141a64500(this, a2);
    if ((this->f0x470_8 & 0x10) == 0) {
        return v1;
    }
    sub_14191c9d0(((char *)((void *)this)) + 80, a2);
    sub_14191c9d0(((char *)((void *)this)) + 240, a2);
    sub_141a62690(this, a2);
    sub_141a62b90(this, a2, 0, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 400)));
    sub_141a62b90(this, a2, 1, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 544)));
    sub_141a62b90(this, a2, 2, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 688)));
    return sub_141a62b90(this, a2, 3, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 832)));
}

void sub_141a62690(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    uint64_t r8;
    uint128_t v1, v2, v3, v5, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v4;
    float v6, v8, v9, v10, v11;
    uint8_t local_98[48];

    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (a1->f0x3e8_f32 > a1->f0x3d8_f32) {
        v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 1008), *(uint128_u *)(((char *)((void *)a1)) + 1024)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = (r8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        v4 = 0;
    }
    sub_141a629f0(a1, a2, v4);
    v5 = sub_141a63f30(a1, a2);
    v6 = *(float_u *)&g_14abbd450;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14abbd454, as_f32((uint32_t)v5))));
    if (((uint8_t)a1->f0x470_16 & 0x40) == 0) {
        v8 = *(float_u *)&g_14abbd458;
    } else {
        v8 = 1000.0f;
    }
    v9 = v8 * as_f32((uint32_t)v1);
    v10 = a1->f0x424_f32;
    v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), as_f32((uint32_t)v7) - v10, v10);
    a1->f0x424_f32 = v11;
    if (as_f32(as_u32(v11) & 0x7fffffff) > 1e-6f) {
        v12 = (uint128_t)as_u32(v11 * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v27 = v_fmul32x4(u128(0x3f800000, 0x0), v25);
        v28 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v25, u128(0x8000000080000000, 0x8000000080000000));
        v29 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
        v30 = v_fmuladd32x4(v26, 0, v_shuffle32x4(v_shuffle32x4(v28, v27, 2, 2, 4, 4), v24, 0, 5, 2, 3));
        v31 = v_fmuladd32x4(v26, 0, v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v24, 4, 1, 2, 3));
        v32 = v_fmuladd32x4(v26, u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v27, 0, 0, 5, 4), v27, 2, 0, 6, 4), v24, 0, 1, 6, 3));
        sub_14545b7b0(a2, a1->f0x46e_16, local_98);
        v33 = *(uint32_u *)local_98;
        v34 = *(uint32_u *)&local_98[4];
        v35 = *(uint32_u *)&local_98[8];
        v36 = *(uint32_u *)&local_98[36];
        v37 = *(uint32_u *)&local_98[24];
        v38 = *(uint32_u *)&local_98[40];
        v39 = *(uint32_u *)&local_98[16];
        v40 = *(uint32_u *)&local_98[20];
        v41 = *(uint32_u *)&local_98[32];
        *(uint128_t *)local_98 = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&local_98[32] = v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        sub_14545b8a0(a2, a1->f0x46e_16, ((struct s_140118050_0 *)(local_98)));
    }
    return;
}

void sub_141a629f0(struct class_146721db0 *a1, struct s_141a629f0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    float v2, v4, v6, v8, v9, v10, v12, v13;
    void *v3, *v14;
    uint128_t v5, v7, v15, v16, v17, v18, v19;
    bool v11;
    uint8_t local_78[64];

    v1 = a3 != 0 ? (uint64_t)0 : 288;
    v2 = 3.4028235e38f;
    do {
        v3 = ((char *)((void *)a1)) + v1;
        v2 = f32_min_x86(*(float_u *)(((char *)(v3)) + 500) - *(float_u *)(((char *)(v3)) + 424) + *(float_u *)(((char *)(v3)) + 496), v2);
        v1 = v1 + 144;
    } while (v1 != 576);
    v4 = a1->f0x410_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(a1->f0x414_f32, v2)));
    if (((uint8_t)a1->f0x470_16 & 0x40) == 0) {
        v6 = *(float_u *)&g_14abbd440;
    } else {
        v6 = 1000.0f;
    }
    v7 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v8 = a1->f0x418_f32;
    if (!(as_f32((uint32_t)v5) > v8)) {
        if (!(v8 > as_f32((uint32_t)v5))) {
            v9 = v8;
            goto L_b9;
        }
        v10 = f32_fma(-v6, as_f32((uint32_t)v7), v8);
        v9 = v10;
        v11 = !(as_f32((uint32_t)v5) > v10);
    } else {
        v12 = f32_fma(v6, as_f32((uint32_t)v7), v8);
        v9 = v12;
        v11 = !(v12 > as_f32((uint32_t)v5));
    }
    a1->f0x418_f32 = v9;
    if (!v11) {
        a1->f0x418_32 = v5;
        v9 = as_f32((uint32_t)v5);
    }
L_b9:
    v13 = v9 * a1->f0x41c_f32;
    if (as_f32(as_u32(v13) & 0x7fffffff) > 1e-6f) {
        v14 = (void *)a2->f0x10_64;
        v15 = *(uint128_t *)(((char *)(v14)) + 16);
        v16 = *(uint128_t *)v14;
        v17 = *(uint128_t *)(((char *)(v14)) + 32);
        v18 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        sub_145281cc0(a2, a1->f0x468_16, local_78);
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)&local_78[48]);
        sub_14171ba00(a2, a1->f0x468_16, ((struct s_140118050_0 *)(local_78)));
    }
    return;
}

uint64_t sub_141a62b90(struct class_146721db0 *a1, struct s_141a62b90_1 *a2, int32_t a3, struct s_141a62b90_3 *a4)
{
    struct s_141a62b90_32 *v1, *v2;
    struct s_141a62b90_33 *v3, *v4, *v7;
    int32_t v5, v6;
    struct s_1453d8fb0_0 *v8, *v119;
    struct s_141a62b90_34 *v9;
    struct s_141a62b90_35 *v10;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v109, v110, v111, v113, v116, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v221, v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301;
    uint32_t v15;
    uint8_t v20;
    float v37, v38, v39, v66, v105, v107, v108, v115;
    bool v40, v114, v154;
    void *v41, *v112, *v118, *v223, *v302;
    uint16_t v106, v117;
    struct s_141a62b90_36 *v151;
    struct s_141a62b90_37 *v219;
    struct s_141a62b90_38 *v220;
    struct s_141a62b90_39 *v281;
    uint64_t v303;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[32];
    uint8_t local_198[32];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_141a62b90_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)))));
    v2 = ((struct s_141a62b90_32 *)(*(ptr_u *)&g_14abbef18));
    if (v2 == v1) {
        v3 = (struct s_141a62b90_33 *)v1->f0x58_64;
        v4 = v3 != NULL ? v3 : (struct s_141a62b90_33 *)&g_14abbe2f0;
    } else {
        v4 = (struct s_141a62b90_33 *)v1->f0x58_64;
        if (v4 == NULL) {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_141a62b90_32 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v4 = (struct s_141a62b90_33 *)v1->f0x58_64;
                        v6 = v6 + 1;
                        if (v4 != NULL) break;
                        continue;
                    }
                }
                v7 = (struct s_141a62b90_33 *)v2->f0x58_64;
                v4 = v7 != NULL ? v7 : (struct s_141a62b90_33 *)&g_14abbe2f0;
                break;
            }
        }
    }
    v8 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v9 = (struct s_141a62b90_34 *)sub_1453d8fb0(v8, (uint16_t)(a3 + 16));
    v10 = (struct s_141a62b90_35 *)sub_1453d8fb0(v8, (uint16_t)a3);
    v11 = a4->f0x64_32;
    v12 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_14171a0b0(a2, v10->f0x18_32, local_198);
    sub_14171a0b0(a2, v9->f0x18_32, local_1c8);
    v13 = *(uint128_t *)&local_1c8[16];
    v14 = *(uint128_t *)&local_198[16];
    v15 = (uint32_t)a4->f0x88_8 & 1;
    v16 = v_fsub32x4(v14, v13);
    v17 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    if (v15 == 0) {
        v18 = *(uint32_u *)&g_14abbd468;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = a1->f0x428_8;
    } else {
        v21 = *(uint128_t *)&a1->f0x420_32;
        v22 = a1->f0x420_32;
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.31830987f);
        v24 = v_fround_rdn32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        v25 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmul32x4(v27, v25);
        v29 = v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v29, v28);
        v31 = rcpps(v30);
        v32 = v4->f0x10_32;
        v19 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v17 = v_select32x4(v_fcmp_oeq32x4(v29, v28), v17, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v17));
        v20 = (uint8_t)(v21 >> 64);
    }
    v33 = *(uint32_u *)&g_14abbd464;
    v34 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
    v35 = v_shuffle64x2(v13, v13, 1, 2);
    v36 = v_fneg32x4(v17);
    v37 = f32_min_x86(f32_max_x86(f32_max_x86(a4->f0x60_f32 * *(float_u *)&g_14abbd484, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v15 << 2) + 1104)) + as_f32((uint32_t)v_shuffle32x4(v11, v11, 0, 0, 0, 0)), as_f32((uint32_t)v_fmuladd32x4(v36, v19, v34))), as_f32((uint32_t)v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34))) - as_f32((uint32_t)v35);
    if ((v20 & 2) != 0) {
        v37 = f32_max_x86(v37, 0.0f);
    }
    v38 = a4->f0x68_f32;
    if ((a1->f0x470_8 & 0x40) == 0) {
        v39 = *(float_u *)&g_14abbd46c;
    } else {
        v39 = 1000.0f;
    }
    *(uint32_u *)local_2c8 = a4->f0x6c_32;
    if (!(v37 > v38)) {
        if (!(v38 > v37)) goto L_b23;
        v38 = f32_fma(-as_f32((uint32_t)v12), v39, v38);
        v40 = !(v37 > v38);
    } else {
        v38 = f32_fma(as_f32((uint32_t)v12), v39, v38);
        v40 = !(v38 > v37);
    }
    a4->f0x68_f32 = v38;
    if (!v40) {
        a4->f0x68_f32 = v37;
        v38 = v37;
    }
L_b23:
    v41 = (void *)a2->f0x10_64;
    v42 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v43 = *(uint128_t *)v41;
    v44 = *(uint128_t *)(((char *)(v41)) + 32);
    local_2a8 = u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fneg32x4(v43);
    v50 = v_fmuladd32x4(v49, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v44);
    v51 = v_fmuladd32x4(v49, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v42);
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v58), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v65 = u128(0x3f80000000000000, 0x0);
        v66 = as_f32((uint32_t)v12);
    } else {
        local_2f8 = v35;
        *(uint32_u *)local_2d8 = v12;
        if ((v_fcmp_uge32x4(v_fadd32x4(v64, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v67 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v69 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v70 = v43;
        } else {
            v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v72 = v_shuffle32x4(v_fmul32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v75 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74);
            v76 = rsqrtps(v75);
            v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v75, v_fmul32x4(v76, v76)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
            v78 = v_fmul32x4(v71, v71);
            v79 = v_fmuladd32x4(v_fmul32x4(v78, v78), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v80 = v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v79), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v79));
            v68 = v_fmul32x4(v80, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v67 = v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v69 = v_fmul32x4(v80, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v81 = v_ftosi_rtz32x4(v67);
        v82 = v_sitof32x4(v81);
        v83 = v81 & u128(0x100000001, 0x100000001);
        v84 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v69));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_fmuladd32x4(v_fmul32x4(v84, v85), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v88 = v_select32x4(v_eq32x4(v83, 0), v87, v86);
        v89 = v_select32x4(v_sub32x4(0, v83), v87, v86);
        v65 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v70), v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v66 = *(float_u *)local_2d8;
        v35 = local_2f8;
    }
    v90 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v96 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95);
    v97 = rsqrtps(v96);
    v98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
    v99 = v_fmul32x4(v94, v94);
    v100 = v_fmuladd32x4(v_fmul32x4(v99, v99), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v101 = v_select32x4(v94, v_fmuladd32x4(v_fneg32x4(v100), v98, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v100, v98));
    v102 = v_shuffle32x4(v_fmul32x4(v43, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v65)), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v104 = v_fmuladd32x4(v_fneg32x4(v101), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v104 = v_fadd32x4(v101, v101);
    }
    v105 = v38 * *(float_u *)local_2c8;
    v106 = a1->f0x470_16;
    if (((uint8_t)v106 & 0x40) == 0) {
        v107 = v66 * *(float_u *)&g_14abbd488;
    } else {
        v107 = 1000.0f;
    }
    v108 = a4->f0x70_f32;
    v109 = *(uint128_t *)a4;
    v110 = a4->f0xc_32;
    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    v112 = ((char *)((void *)a4)) + 16;
    v113 = *(uint128_t *)v112;
    v114 = f32_unordered(v105, 0.0f);
    v115 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107))), as_f32((uint32_t)v104) - v108, v108);
    v116 = insert128(v104, as_u32(v115), 0, 32);
    a4->f0x70_f32 = v115;
    if (!f32_lessgreater(v105, 0.0f) && !v114) {
        if (!(as_f32((uint32_t)(v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
            return v106;
        }
    }
    *(uint128_t *)local_2c8 = v113;
    local_2f8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v117 = a3 + 4;
    a1->f0x470_16 = a1->f0x470_16 | (uint16_t)(((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & 0xf);
    v118 = (void *)a2->f0x10_64;
    v119 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v120 = *(uint128_t *)(((char *)(v118)) + 48);
    v121 = *(uint128_t *)v118;
    v122 = *(uint128_t *)(((char *)(v118)) + 16);
    v123 = *(uint128_t *)(((char *)(v118)) + 32);
    v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
    v125 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
    v126 = v_shuffle32x4(v122, v122, 1, 2, 0, 3);
    v127 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
    v128 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
    v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v130 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)v112, insert128(v35, as_u32(as_f32((uint32_t)v35) + v105), 0, 32), 0, 1, 4, 3), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v129, v129, 1, 3)), 0x4200000042000000, v_fneg32x4(v120)));
    v131 = v_shuffle32x4(v122, v122, 2, 0, 1, 3);
    v132 = v_fmuladd32x4(v_fneg32x4(v126), v125, v_fmul32x4(v131, v124));
    v133 = v_fmuladd32x4(v_fneg32x4(v128), v131, v_fmul32x4(v127, v126));
    v134 = v_fmuladd32x4(v_fneg32x4(v124), v127, v_fmul32x4(v128, v125));
    v135 = v_shuffle32x4(v_fmul32x4(v132, v123), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = rcpps(v137);
    v139 = v_shuffle32x4(v134, 0, 0, 4, 1, 5);
    v140 = v_shuffle32x4(v133, v132, 0, 4, 1, 5);
    v141 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138) & v_fcmp_une32x4(v137 ^ local_2a8, v137);
    v142 = (uint32_t)v130;
    v143 = v_fadd32x4(v109, v109);
    v144 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
    v145 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
    v146 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    v147 = v_fmul32x4(v143, v146);
    v148 = v_fadd32x4(v_shuffle32x4(v122, v_shuffle32x4(v123, v122, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v149 = rcpps(v148);
    *(uint128_t *)local_2d8 = v_fmul32x4(v145, v111);
    v150 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v141, v_shuffle32x4(v_shuffle32x4(v133, v132, 2, 6, 3, 7), v_shuffle32x4(v134, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v140, v139, 2, 6, 3, 7), v141), v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v140, v139, 0, 4, 1, 5), v_shuffle32x4(v142, v142, 0, 0, 0, 0)), v141)))), v_fmuladd32x4(v_fmuladd32x4(v149, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v149, v_fneg32x4(v149)));
    v151 = (struct s_141a62b90_36 *)sub_1453d8fb0(v119, v117);
    sub_145281cc0(a2, v10->f0x18_32, local_208);
    sub_145281cc0(a2, v10->f0x20_32, local_128);
    sub_145281cc0(a2, v151->f0x20_32, local_168);
    v152 = *(uint128_t *)&local_128[48];
    v153 = *(uint128_t *)&local_168[48];
    v154 = a3 > 1;
    if (!v154) {
        local_2e8 = v147;
        v155 = local_2f8;
        if (!(as_f32((uint32_t)v155 & a1->f0x424_32) > 1e-6f)) {
            v147 = local_2e8;
        } else {
            v156 = *(uint128_t *)&local_208[48];
            local_258 = v150;
            v157 = v_fsub32x4(v153, v156);
            v158 = v_fsub32x4(v150, v156);
            local_268 = v_fsub32x4(v152, v156);
            local_2b8 = v157;
            v159 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            v163 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v157);
            v164 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = rsqrtps(v166);
            v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v158);
            v169 = v_shuffle32x4(v_fmul32x4(v168, v163), 0, 0, 1, 2, 7);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v155 & v_fadd32x4(v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v172 = u128(0x3f80000000000000, 0x0);
            } else {
                v173 = v155 & local_2b8;
                local_2f8 = v163;
                local_298 = v168;
                v174 = (uint32_t)v173;
                v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                local_278 = v155 & v_fadd32x4(v171, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v176 = v_shuffle32x4(v173, v173, 1, 1, 5, 5);
                v177 = v_shuffle32x4(v173, v173, 2, 2, 6, 6);
                local_288 = v_fcmp_olt32x4(v175, v177);
                v178 = v_select32x4(v_fcmp_olt32x4(local_278, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v175, v176), v_select32x4(local_288, 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v176, v177), 0x3f80000000000000, u128(0x3f800000, 0x0))), local_298);
                v179 = local_2f8;
                v180 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7)), v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 7), v_shuffle32x4(v179, v179, 1, 2, 4, 7))), v_fadd32x4(v171, 0x3f800000), 0, 1, 2, 4);
                v181 = v_fmul32x4(v180, v180);
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                v184 = rsqrtps(v183);
                v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v180);
            }
            v185 = local_268;
            v186 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
            v187 = v_shuffle32x4(v172, v172, 3, 3, 7, 7);
            v188 = v_fneg32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7));
            v189 = v_fmuladd32x4(v188, v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v185, v185, 2, 0, 5, 7)));
            v190 = v_fadd32x4(v189, v189);
            v191 = local_2b8;
            v192 = v_fmuladd32x4(v188, v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v191, v191, 2, 0, 5, 7)));
            v193 = v_fadd32x4(v192, v192);
            v150 = local_258;
            v153 = v_fadd32x4(v_fmuladd32x4(v193, v187, v153), v_fmuladd32x4(v188, v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7), v186)));
            v147 = local_2e8;
            v152 = v_fadd32x4(v_fmuladd32x4(v187, v190, v152), v_fmuladd32x4(v188, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7), v186)));
        }
    }
    v194 = v_fmuladd32x4(v144, v143, *(uint128_u *)local_2d8);
    v195 = v_fneg32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7));
    v196 = v_fmuladd32x4(v195, v144, v_fneg32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v197 = v_fmuladd32x4(v195, v111, v147);
    v198 = a4->f0x70_32;
    v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
    v200 = v_fsub32x4(*(uint128_t *)&local_208[48], v153);
    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
    v204 = rsqrtps(v203);
    v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
    v206 = v_shuffle32x4(v_fmul32x4(v205, v_fsub32x4(v150, v153)), 0, 0, 1, 2, 7);
    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
    v208 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)), u128(0x3f7851ec3f7851ec, 0x3f7851ec3f7851ec));
    v209 = v_fmuladd32x4(v205, v208, v152);
    if (!v154 && ((uint32_t)a1->f0x470_16 & 0x100) != 0) {
        v210 = v_shuffle32x4(v205, v205, 2, 0, 5, 7);
        v211 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
        v212 = v_fmuladd32x4(v211, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v210, 0x3f800000));
        v213 = v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v212, v212, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 7), v211));
        v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = rsqrtps(v216);
        v218 = (uint128_t)as_u32(a1->f0x458_f32 * 0.45f);
        v209 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213), v_fmin_x86_32x4(v_fmax_x86_32x4(v208, 0), v_shuffle32x4(v218, v218, 0, 0, 0, 0)), v209);
    }
    v219 = (struct s_141a62b90_37 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), v117);
    v219->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)v219)) + 48) = v150;
    v220 = (struct s_141a62b90_38 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)a3);
    v221 = local_2a8;
    v220->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)v220)) + 48) = v209;
    v222 = (uint32_t)v43;
    v223 = (void *)a2->f0x10_64;
    v224 = v_fmul32x4(v199, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v225 = v_ftosi_rtz32x4(v_fadd32x4(v224, (v221 & v224) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v226 = v_sitof32x4(v225);
    v227 = v_fmuladd32x4(v226, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v226, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v199));
    v228 = v_fmul32x4(v227, v227);
    v229 = v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v230 = v_fmuladd32x4(v_fmul32x4(v228, v227), v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v227);
    v231 = v225 & u128(0x100000001, 0x100000001);
    v232 = v_select32x4(v_eq32x4(v231, 0), v230, v229);
    v233 = v_select32x4(v_sub32x4(0, v231), v230, v229);
    v234 = v_select32x4(v_eq32x4(v225 & u128(0x200000002, 0x200000002), 0), v232, v232 ^ v221);
    v235 = v_select32x4(v_eq32x4(v_sub32x4(v225, v_eq32x4(v229, v229)) & u128(0x200000002, 0x200000002), 0), v233, v221 ^ v233);
    v236 = v_fmul32x4(v43, v234);
    v237 = v_fmuladd32x4(v49, v234, u128(0x8000000080000000, 0x8000000080000000));
    v238 = v_shuffle32x4(v236, v237, 0, 5, 2, 3);
    v239 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v235);
    v240 = v_fmuladd32x4(v239, v_fmul32x4(v43, v_shuffle32x4(v222, v222, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v238, v238, 0, 2, 5, 4), v235, 4, 1, 2, 3));
    v241 = (uint32_t)v196;
    v242 = v_fmuladd32x4(v239, v_fmul32x4(v43, v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v237, v236, 2, 2, 4, 4), v235, 0, 5, 2, 3));
    v243 = v_fmuladd32x4(v239, v_fmul32x4(v43, v_shuffle32x4(v43, v43, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v237, v236, 0, 0, 5, 4), v236, 2, 0, 6, 4), v235, 0, 1, 6, 3));
    v244 = (uint32_t)v197;
    v245 = v_fmuladd32x4(v243, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v242, v_shuffle32x4(v194, v194, 1, 1, 5, 5), v_fmul32x4(v240, v_shuffle32x4(v241, v241, 0, 0, 0, 0))));
    v246 = (uint32_t)v194;
    v247 = *(uint128_t *)(((char *)(v223)) + 48);
    v248 = v_fmuladd32x4(v243, v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_fmuladd32x4(v242, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v240, v_shuffle32x4(v244, v244, 0, 0, 0, 0))));
    v249 = *(uint128_t *)v223;
    v250 = v_fmuladd32x4(v243, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v242, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v240, v_shuffle32x4(v246, v246, 0, 0, 0, 0))));
    v251 = *(uint128_t *)(((char *)(v223)) + 16);
    v252 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v247, v247, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v253 = *(uint128_t *)(((char *)(v223)) + 32);
    v254 = v_shuffle32x4(v249, v249, 1, 2, 4, 7);
    v255 = v_shuffle32x4(v249, v249, 2, 0, 5, 7);
    v256 = v_shuffle32x4(v251, v251, 2, 0, 5, 7);
    v257 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v252, v252, 1, 3)), 0x4200000042000000, v_fneg32x4(v247)), *(uint128_u *)local_2c8);
    v258 = v_shuffle32x4(v251, v251, 1, 2, 4, 7);
    v259 = v_shuffle32x4(v253, v253, 1, 2, 4, 7);
    v260 = v_shuffle32x4(v253, v253, 2, 0, 5, 7);
    v261 = v_fmuladd32x4(v_fneg32x4(v258), v255, v_fmul32x4(v256, v254));
    v262 = v_fmuladd32x4(v_fneg32x4(v254), v260, v_fmul32x4(v259, v255));
    v263 = v_fmuladd32x4(v_fneg32x4(v259), v256, v_fmul32x4(v260, v258));
    v264 = v_shuffle32x4(v_fmul32x4(v253, v261), 0, 0, 1, 2, 7);
    v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
    v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
    v267 = rcpps(v266);
    v268 = v_shuffle32x4(v262, 0, 0, 4, 1, 5);
    v269 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v266, v267, u128(0xbf800000bf800000, 0xbf800000bf800000))), v267, v267) & v_fcmp_une32x4(v221 ^ v266, v266);
    v270 = v_shuffle32x4(v263, v261, 0, 4, 1, 5);
    v271 = v_fmul32x4(v269, v_shuffle32x4(v270, v268, 0, 4, 1, 5));
    v272 = v_fmul32x4(v269, v_shuffle32x4(v270, v268, 2, 6, 3, 7));
    v273 = (uint32_t)v245;
    v274 = v_fmul32x4(v269, v_shuffle32x4(v_shuffle32x4(v263, v261, 2, 6, 3, 7), v_shuffle32x4(v262, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v275 = (uint32_t)v248;
    v276 = (uint32_t)v250;
    v277 = v_fmuladd32x4(v274, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v272, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_fmul32x4(v271, v_shuffle32x4(v273, v273, 0, 0, 0, 0))));
    v278 = (uint32_t)v257;
    v279 = v_fmuladd32x4(v274, v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_fmuladd32x4(v272, v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v271)));
    v280 = v_fmuladd32x4(v274, v_shuffle32x4(v250, v250, 2, 2, 6, 6), v_fmuladd32x4(v272, v_shuffle32x4(v250, v250, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v271)));
    v281 = (struct s_141a62b90_39 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)(a3 + 8));
    v281->f0x78_8 = 8;
    v282 = v_shuffle32x4(v280, v_shuffle32x4(v277, v279, 0, 5, 2, 3), 4, 5, 2, 3);
    v283 = v_shuffle32x4(v_shuffle32x4(v277, v279, 4, 5, 2, 3), v280, 0, 5, 2, 3);
    v284 = v_shuffle32x4(v283, v283, 1, 2, 4, 4);
    v285 = v_fadd32x4(v_shuffle32x4(v282, v282, 2, 0, 5, 6), v_shuffle32x4(v282, v282, 1, 2, 4, 5));
    v286 = v_fadd32x4(v285, v_shuffle32x4(v282, v282, 0, 1, 6, 4));
    v287 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v282, v285), v286, 0, 1, 2, 7));
    v288 = (uint32_t)v_fcmp_olt32x4(0, v286);
    v289 = rsqrtps(v287);
    v290 = v_shuffle32x4(v_shuffle32x4(v279, v280, 4, 5, 2, 3), v277, 2, 0, 5, 4);
    v291 = v_fadd32x4(v290, v284);
    v292 = v_fsub32x4(v290, v284);
    v293 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v289, v289), v287), u128(0x3f0000003f000000, 0x3f0000003f000000)), v289, v289), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v294 = v_shuffle32x4(v291, v292, 4, 1, 2, 3);
    v295 = v_shuffle32x4(v291, v292, 0, 5, 2, 3);
    v296 = (uint32_t)v293;
    v297 = (uint32_t)v277;
    v298 = v_shuffle32x4(v297, v297, 0, 0, 0, 0);
    v299 = v_shuffle32x4(v279, v279, 1, 1, 5, 5);
    v300 = v_shuffle32x4(v280, v280, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)v281)) + 32) = v_select32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v293, v293, 3, 3, 7, 7), v_shuffle32x4(v292, v287, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v298, v300) & v_fcmp_olt32x4(v299, v300), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v291, v292, 1, 0, 6, 6), v287, 0, 1, 6, 3), v_shuffle32x4(v293, v293, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v298, v299), v_fmul32x4(v_shuffle32x4(v293, v293, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v295, v295, 1, 2), v287, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v294, v294, 0, 2, 5, 4), v287, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)v281)) + 48) = v_fmuladd32x4(v274, v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_fmuladd32x4(v272, v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v271)));
    sub_144daa460(a2, &local_218, v151->f0x20_32);
    sub_14531ecd0(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), &local_228, v151->f0x20_32);
    v301 = local_228;
    v302 = (void *)((uint64_t)(uint32_t)a3 * 144 + *(uint64_u *)(a1->f0x448_64 + 32));
    local_248 = local_218;
    local_238 = v301;
    v303 = sub_1450662a0(((struct s_1401a1530_0 *)(v302)), ((struct s_14007c4d0_32 *)(&local_238)), &local_248);
    return v303;
}

float sub_141a63f30(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    uint32_t v1, v4, v9, v10;
    uint8_t v2;
    float v3, v5, v7;
    uint64_t v6;
    void *v8, *v12;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_e8[32];
    uint8_t local_b8[32];

    sub_141a64420(a1);
    v1 = a1->f0x464_32;
    v2 = a1->f0x218_8;
    if (v1 == 0) {
        if ((v2 & 2) == 0) {
            v3 = 3.4028235e38f;
            v4 = 0xffffffff;
        } else {
            v5 = a1->f0x1f4_f32 - a1->f0x1a8_f32 + a1->f0x1f0_f32;
            v3 = f32_min_x86(v5, 3.4028235e38f);
            v4 = -(int32_t)!(3.4028235e38f > v5);
        }
        if ((a1->f0x2a8_8 & 2) != 0) {
            if (v3 > a1->f0x284_f32 - a1->f0x238_f32 + a1->f0x280_f32) {
                v6 = 1;
                goto L_b8;
            }
        }
    } else {
        if ((v2 & 2) == 0 || v1 != 1) {
            v7 = -3.4028235e38f;
            v4 = 0xffffffff;
        } else {
            v7 = a1->f0x1f4_f32 - a1->f0x1a8_f32 + a1->f0x1f0_f32;
            if (v7 > -3.4028235e38f) {
                v4 = 0;
            } else {
                v7 = -3.4028235e38f;
                v4 = 0xffffffff;
            }
        }
        if ((a1->f0x2a8_8 & 2) != 0 && v1 == 1 && a1->f0x284_f32 - a1->f0x238_f32 + a1->f0x280_f32 > v7) {
            v6 = 1;
            goto L_b8;
        }
    }
    if (v4 == -1) {
        return as_f32(a1->f0x424_32);
    }
    v6 = 0;
L_b8:
    v8 = ((char *)((void *)a1)) + 400;
    v9 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)v6))) + 24);
    sub_14171a0b0(a2, v9, local_b8);
    v10 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)(v6 + 4)))) + 32);
    sub_14171a0b0(a2, v10, local_e8);
    sub_14171a0b0(a2, a1->f0x46e_16, local_118);
    v11 = *(uint128_t *)&local_b8[16];
    v12 = ((char *)(v8)) + (uint32_t)v6 * 144;
    v13 = v_shuffle32x4(*(uint128_t *)(((char *)(v12)) + 16), (uint128_t)as_u32(*(float_u *)(((char *)(v12)) + 96) + *(float_u *)(((char *)(v12)) + 100)), 0, 1, 4, 3);
    v14 = *(uint128_t *)&local_e8[16];
    local_128 = v_sub16x8(v11, v14);
    v15 = v_shuffle32x4(v_fsub32x4(v11, v14), local_128, 0, 1, 2, 7);
    v16 = *(uint128_t *)&local_118[16];
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15);
    local_138 = v_sub16x8(v16, v11);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = v_shuffle32x4(v_fsub32x4(v16, v11), local_138, 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v16), v13);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36);
    if ((v_fcmp_uge32x4(v_fadd32x4(v31, v23), v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return as_f32(a1->f0x424_32);
    }
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v11), v13);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v23, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), 0, 4, 1, 5);
    v46 = v_fmul32x4(v31, v_fadd32x4(v38, v38));
    v47 = rcpps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v45), v45, v_fmuladd32x4(v38, v38, v_fmul32x4(v31, v31))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
    v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = v_fmul32x4(v48, v48);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v55 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v52, v54));
    v56 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
    return as_f32((uint32_t)v56) - as_f32((uint32_t)v55);
}

void sub_141a64420(struct class_146721db0 *a1)
{
    struct s_141a64420_32 *v1, *v2;
    struct s_141a64420_33 *v3, *v4, *v7;
    int32_t v5, v6;
    float v8, v10;
    uint32_t v9, v11;

    v1 = (struct s_141a64420_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)))));
    v2 = ((struct s_141a64420_32 *)(*(ptr_u *)&g_14abbef18));
    if (v2 == v1) {
        v3 = (struct s_141a64420_33 *)v1->f0x58_64;
        v4 = v3 != NULL ? v3 : (struct s_141a64420_33 *)&g_14abbe2f0;
    } else {
        v4 = (struct s_141a64420_33 *)v1->f0x58_64;
        if (v4 == NULL) {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_141a64420_32 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v4 = (struct s_141a64420_33 *)v1->f0x58_64;
                        v6 = v6 + 1;
                        if (v4 != NULL) break;
                        continue;
                    }
                }
                v7 = (struct s_141a64420_33 *)v2->f0x58_64;
                v4 = v7 != NULL ? v7 : (struct s_141a64420_33 *)&g_14abbe2f0;
                break;
            }
        }
    }
    v8 = a1->f0x458_f32;
    v9 = a1->f0x464_32;
    v10 = as_f32((uint32_t)((uint128_t)as_u32(a1->f0x1f4_f32 - a1->f0x284_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v9 != 0) {
        if (v9 != 1) {
            return;
        }
        if (!(v8 * v4->f0xc_f32 > v10)) {
            return;
        }
        v11 = 0;
    } else {
        if (!(v10 > v8 * v4->f0x8_f32)) {
            return;
        }
        v11 = 1;
    }
    a1->f0x464_32 = v11;
    return;
}

uint64_t sub_141a64500(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    void *v1, *v7, *v11, *v18, *v29, *v42, *v51, *v54, *v59, *v64, *v70, *v78, *v83, *v88, *v97, *v102,
        *v107, *v116, *v121, *v126, *v135, *v140, *v145, *v198, *v203, *v204;
    uint64_t v2, v9, v26, v49, v73, v74, v82, v101, v120, v139, v164;
    uint16_t v3, v81, v100, v119, v138;
    uint8_t v4, v12, v163, v165, v166, v168, v176, v183, v184, v191, v192;
    uint32_t v5, v8, v28, v31, v41, v44, v48, v52, v57, v58, v62, v63, v67, v68, v69, v77, v96, v115,
        v134, v174, v181, v189, v197;
    uint128_t v6, v13, v17, v19, v20, v21, v22, v24, v25, v27, v30, v34, v35, v36, v37, v38, v39, v40,
        v43, v50, v53, v55, v56, v60, v61, v65, v66, v71, v72, v79, v80, v85, v86, v87, v89, v90, v91,
        v92, v93, v94, v95, v98, v99, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v117,
        v118, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v136, v137, v142, v143, v144,
        v146, v147, v148, v149, v150, v151, v152, v170, v178;
    struct class_1462e6510 *v10, *v46;
    struct s_141a64500_33 *v14;
    struct s_141a64500_34 *v15;
    float v16, v23, v33, v153, v154, v155, v156, v157, v158, v159, v160, v169, v173, v177, v180, v185,
        v186, v188, v193, v194, v196, v200, v201;
    struct s_141a64500_32 *v32, *v45, *v84, *v103, *v122, *v141, *v161;
    struct s_141a64500_36 *v47;
    struct s_141a64500_41 *v75, *v76;
    struct s_144d9e2f0_0 *v162;
    bool v167, v202;
    struct s_144ee2e80_0 *v171;
    struct s_141a64500_43 *v172;
    struct s_141a64500_44 *v175;
    struct s_141a64500_45 *v179;
    struct s_141a64500_46 *v182;
    struct s_141a64500_47 *v187;
    struct s_141a64500_48 *v190;
    struct s_141a64500_49 *v195;
    struct s_141a64500_50 *v199;
    uint8_t local_12f8[64];
    uint8_t local_12b8[16];
    uint128_t local_12a8;
    uint8_t local_1290[32];
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint8_t local_1168[16];
    uint128_t local_1158;
    uint8_t local_1148[37];
    uint8_t local_1120[37];
    uint8_t local_10f8[37];
    uint8_t local_10d0[37];
    uint8_t local_10a8[16];
    uint8_t local_ca8[1024];
    uint8_t local_8a8[1024];
    uint8_t local_4a8[1024];

    __chkstk();
    v1 = (void *)a1->f0x430_64;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 128));
    v3 = a1->f0x470_16;
    v4 = ((int8_t)v3 < 0) | (uint8_t)v2;
    v5 = ((uint32_t)v3 & 0xffffffbf) | ((uint32_t)v4 << 6);
    a1->f0x470_16 = v5;
    v6 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v7 = (void *)sub_14083e670(*(uint8_t *)(((char *)(v1)) + 112));
    v8 = v5 & 0xffffffe0;
    a1->f0x470_16 = v8 + 16;
    if (((uint8_t)v3 & 0x20) != 0) {
        if (a1->f0x438_64 != 0) {
            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                a1->f0x470_16 = v8;
                return (uint64_t)v7;
            }
            v9 = sub_144f7b6a0();
            if ((uint8_t)v9 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
                v7 = (void *)v9;
                a1->f0x470_16 = v8;
                return (uint64_t)v7;
            }
            v10 = (struct class_1462e6510 *)a1->f0x440_64;
            if ((v10->f0xe8_8 & 1) != 0) {
                v7 = (void *)v9;
                a1->f0x470_16 = v8;
                return (uint64_t)v7;
            }
            v11 = ((char *)(v1)) + 88;
            v12 = *(uint8_t *)v11;
            if ((v12 & 1) != 0) {
                v13 = ((float (*)(FD_ANYARGS))sub_14180c2a0)(a1,   &v14);
                if (!(as_f32((uint32_t)v13) > 0.0f)) {
                    *(uint8_t *)v11 = v12 | 2;
                    return (uint64_t)v14;
                }
            }
            if (v4 != 0) {
                sub_144cc5470(a1, a2);
                v10 = (struct class_1462e6510 *)a1->f0x440_64;
            }
            v14 = (struct s_141a64500_33 *)sub_144e63d10(v10->f0x9c_32);
            if (v14 == NULL) {
                return (uint64_t)v14;
            }
            if ((v14->f0xb79_8 & 8) != 0) {
                v15 = (struct s_141a64500_34 *)sub_1450021b0(v14->f0x688_64);
            } else {
                v15 = NULL;
            }
            v16 = *(float_u *)(v14->f0x928_64 + 40);
            sub_144e40a00(v14, &local_12a8);
            if (v15 == NULL) {
                v17 = local_12a8;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v15->f0x9c_32))), &local_1158);
                v17 = v_fsub32x4(local_12a8, local_1158);
                local_12a8 = v17;
            }
            v18 = ((char *)((void *)a1)) + 976;
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            a1->f0x428_8 = (a1->f0x428_8 & 0xfd) | ((((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v21)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1);
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v14)) + 1600)), local_12b8);
            v23 = *(float_u *)&local_12b8[8];
            if (v23 != -1000000.0f) {
                v24 = *(uint128_t *)(((char *)((void *)v14)) + 1632);
                if ((uint32_t)(uint64_t)v7 == 1) {
                    v25 = *(uint128_t *)(((char *)((void *)v14)) + 1696);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
                        v24 = v25;
                    }
                }
                local_11e8 = v24;
                sub_144cc5610(local_10a8, &local_11e8);
                a1->f0x428_8 = a1->f0x428_8 | 1;
            } else {
                v26 = a1->f0x440_64 + 112;
                local_11b8 = *(uint128_t *)v26;
                sub_144dc3790(&local_11b8, local_12b8);
                v27 = *(uint128_t *)local_12b8;
                *(uint128_t *)local_12b8 = v_shuffle32x4(v27, v_fsub32x4(v27, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)), 0, 1, 6, 3);
                a1->f0x428_8 = a1->f0x428_8 & 0xfe;
                if ((a1->f0x470_8 & 0x40) == 0) {
                    v24 = u128(0x3f800000, 0x0);
                } else {
                    local_11c8 = *(uint128_t *)v26;
                    sub_144dc3790(&local_11c8, local_1168);
                    *(uint8_t *)local_1290 = 0;
                    *(uint64_u *)local_10a8 = 0;
                    *(uint64_u *)&local_10a8[8] = 0x3f800000;
                    sub_140039840(local_1168, local_1290, local_10a8, 0.0, 4);
                    if (*(uint8_t *)local_1290 != 1) {
                        v24 = u128(0x3f800000, 0x0);
                    } else {
                        a1->f0x428_8 = a1->f0x428_8 | 1;
                        v24 = *(uint128_t *)local_10a8;
                        local_11d8 = v24;
                        sub_144cc5610(local_1148, &local_11d8);
                    }
                }
            }
            v28 = *(uint32_u *)&g_14abbd444;
            v29 = ((char *)((void *)a1)) + 1008;
            v30 = *(uint128_t *)v29;
            v31 = a1->f0x470_16;
            local_1178 = v24;
            v32 = (struct s_141a64500_32 *)a1->f0x40_64;
            local_11f8 = v30;
            sub_14214e140(v32, local_10a8, &local_1178, &local_11f8, v28, (uint8_t)((v31 & 0x40) >> 6));
            *(uint128_t *)v29 = *(uint128_t *)local_10a8;
            *(uint128_t *)v18 = *(uint128_t *)local_12b8;
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v14)) + 1760)), local_12b8);
            v33 = *(float_u *)&local_12b8[8];
            if (v33 != -1000000.0f) {
                v34 = *(uint128_t *)(((char *)((void *)v14)) + 1792);
                if ((uint32_t)(uint64_t)v7 == 1) {
                    v35 = *(uint128_t *)(((char *)((void *)v14)) + 1856);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) != 0) {
                        v34 = v35;
                    }
                }
                local_1208 = v34;
                sub_144cc5610(local_10a8, &local_1208);
            } else {
                sub_144db6f00(a2, local_10a8, a1->f0x46a_16);
                sub_144db6f00(a2, local_1148, a1->f0x46c_16);
                v36 = v_fsub32x4(*(uint128_t *)local_10a8, *(uint128_u *)local_1148);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                *(uint128_t *)local_12b8 = v_fmuladd32x4(v_fneg32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39)), *(uint128_t *)(a1->f0x440_64 + 80), *(uint128_u *)v18);
                v34 = *(uint128_t *)v29;
            }
            v41 = *(uint32_u *)&g_14abbd444;
            v42 = ((char *)((void *)a1)) + 1024;
            v43 = *(uint128_t *)v42;
            v44 = a1->f0x470_16;
            local_1188 = v34;
            v45 = (struct s_141a64500_32 *)a1->f0x40_64;
            local_1218 = v43;
            sub_14214e140(v45, local_10a8, &local_1188, &local_1218, v41, (uint8_t)((v44 & 0x40) >> 6));
            *(uint128_t *)v42 = *(uint128_t *)local_10a8;
            *(uint128_t *)(((char *)((void *)a1)) + 992) = *(uint128_t *)local_12b8;
            a1->f0x428_8 = (a1->f0x428_8 & 0xfb) | (((v14->f0x234_32 & 0x1020000) != 0) << 2);
            v46 = (struct class_1462e6510 *)a1->f0x440_64;
            v47 = (struct s_141a64500_36 *)sub_144d9f7c0(v46->f0x9c_32);
            if (v47 == NULL) {
                v48 = 0;
            } else {
                v48 = v47->f0x1404_32;
            }
            a1->f0x420_32 = v48;
            *(uint64_u *)&local_12f8[48] = v14->f0x680_16;
            *(uint64_u *)&local_12f8[56] = v14->f0x720_16;
            v49 = v14->f0x688_64;
            local_1228 = *(uint128_t *)(((char *)((void *)v46)) + 112);
            sub_144dc3790(&local_1228, &local_1198);
            v50 = *(uint128_t *)(((char *)((void *)v46)) + 96);
            v51 = ((char *)((void *)a1)) + 400;
            v52 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 4))) + 32);
            sub_141750500(a2, v52, v51);
            v53 = local_1198;
            v54 = ((char *)((void *)a1)) + 416;
            v55 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v53, *(uint128_u *)v54)), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            a1->f0x1f0_f32 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            a1->f0x1f4_f32 = a1->f0x1a8_f32 - a1->f0x450_f32;
            v57 = a1->f0x218_32;
            a1->f0x218_8 = (uint8_t)v57 & 0xfd;
            a1->f0x208_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v57 & 1) << 3) + 48);
            a1->f0x210_64 = v49;
            v58 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 5))) + 32);
            sub_141750500(a2, v58, ((char *)((void *)a1)) + 544);
            v59 = ((char *)((void *)a1)) + 560;
            v60 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v53, *(uint128_u *)v59)), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            a1->f0x280_f32 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            a1->f0x284_f32 = a1->f0x238_f32 - a1->f0x450_f32;
            v62 = a1->f0x2a8_32;
            a1->f0x2a8_8 = (uint8_t)v62 & 0xfd;
            a1->f0x298_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v62 & 1) << 3) + 48);
            a1->f0x2a0_64 = v49;
            v63 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6))) + 32);
            sub_141750500(a2, v63, ((char *)((void *)a1)) + 688);
            v64 = ((char *)((void *)a1)) + 704;
            v65 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(v53, *(uint128_u *)v64)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            a1->f0x310_f32 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
            a1->f0x314_f32 = a1->f0x2c8_f32 - a1->f0x454_f32;
            v67 = a1->f0x338_32;
            a1->f0x338_8 = (uint8_t)v67 & 0xfd;
            a1->f0x328_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v67 & 1) << 3) + 48);
            a1->f0x330_64 = v49;
            v68 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 7))) + 32);
            sub_141750500(a2, v68, ((char *)((void *)a1)) + 832);
            v69 = a1->f0x3c8_32;
            v70 = ((char *)((void *)a1)) + 848;
            v71 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(local_1198, *(uint128_u *)v70)), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            a1->f0x3a0_f32 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            a1->f0x3a4_f32 = a1->f0x358_f32 - a1->f0x454_f32;
            a1->f0x3c8_8 = (uint8_t)v69 & 0xfd;
            a1->f0x3b8_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v69 & 1) << 3) + 48);
            a1->f0x3c0_64 = v49;
            if ((uint32_t)(uint64_t)v7 != 1) {
                if ((uint8_t)sub_144cc5990(*(uint32_u *)(a1->f0x440_64 + 156)) == 0) {
                    sub_1459776b0(((struct s_14002dec0_2 *)(local_1290)), 0);
                    v73 = 40;
                    do {
                        v74 = (uint64_t)local_12f8 + v73;
                        *(v256_u *)(v74 + 568) = v256(0, 0, 0, 0);
                        *(v256_u *)(v74 + 552) = v256(0, 0, 0, 0);
                        *(uint64_u *)(v74 + 584) = 0xffffffff00000000;
                        *(uint16_u *)(v74 + 592) = 0xffff;
                        v73 = v73 + 64;
                    } while (v73 != 4136);
                    *(ptr_u *)local_1148 = local_10a8;
                    *(uint128_u *)&local_1148[8] = 0;
                    *(uint64_u *)&local_1148[24] = 0x10ffffffff;
                    *(uint32_u *)&local_1148[32] = 0;
                    *(uint8_t *)&local_1148[36] = 0;
                    *(ptr_u *)local_1120 = local_ca8;
                    *(uint128_t *)&local_1120[8] = 0;
                    *(uint64_u *)&local_1120[24] = 0x10ffffffff;
                    *(uint32_u *)&local_1120[32] = 0;
                    *(uint8_t *)&local_1120[36] = 0;
                    *(ptr_u *)local_10f8 = local_8a8;
                    *(uint128_u *)&local_10f8[8] = 0;
                    *(uint64_u *)&local_10f8[24] = 0x10ffffffff;
                    *(uint32_u *)&local_10f8[32] = 0;
                    *(uint8_t *)&local_10f8[36] = 0;
                    *(ptr_u *)local_10d0 = local_4a8;
                    *(uint128_t *)&local_10d0[8] = 0;
                    *(uint64_u *)&local_10d0[24] = 0x10ffffffff;
                    *(uint32_u *)&local_10d0[32] = 0;
                    *(uint8_t *)&local_10d0[36] = 0;
                    *(ptr_u *)local_1290 = local_1148;
                    *(ptr_u *)&local_1290[8] = local_1120;
                    *(ptr_u *)&local_1290[16] = local_10f8;
                    *(ptr_u *)&local_1290[24] = local_10d0;
                    sub_144cc6890(a1, ((struct s_141a64500_41 *)(local_1290)));
                    sub_144cc5e70(a1, local_1290);
                    sub_144e510e0(((struct class_1463708a0 *)(local_10d0)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_1120)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_1148)));
                    sub_1458a5ae0(((struct s_141a64500_41 *)(local_1290)));
                } else {
                    v75 = (struct s_141a64500_41 *)a1->f0x438_64;
                    if (!(as_f32((uint32_t)v6) > 0.0f)) {
                        sub_144cc5e70(a1, v75);
                    } else {
                        sub_144cc5a40(a1, v75);
                        sub_144cc5e70(a1, ((void *)(a1->f0x438_64)));
                        sub_144cc6240(a1);
                    }
                }
            } else {
                v76 = (struct s_141a64500_41 *)a1->f0x438_64;
                if (*(uint32_u *)(v76->f0x0_64 + 32) != 0) {
                    sub_141bb5890(v76);
                }
                v77 = *(uint32_u *)&g_14abbd470;
                v78 = ((char *)((void *)a1)) + 480;
                v79 = *(uint128_t *)v78;
                v80 = *(uint128_t *)v54;
                v81 = (uint32_t)a1->f0x470_16 & 0x40;
                v82 = ((uint32_t)a1->f0x218_8 & 1) << 4;
                v83 = ((char *)(v29)) + v82;
                local_11a8 = *(uint128_t *)v83;
                v84 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1238 = v79;
                sub_14214e140(v84, local_10a8, &local_11a8, &local_1238, v77, (uint8_t)(v81 >> 6));
                *(uint128_t *)v78 = *(uint128_t *)local_10a8;
                v85 = *(uint128_t *)v83;
                v86 = *(uint32_u *)(((char *)(v83)) + 8);
                v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                v88 = ((char *)(v18)) + v82;
                v89 = *(uint32_u *)(((char *)(v88)) + 8);
                v90 = v_fmul32x4(v80, v85);
                v91 = v_fmul32x4(v85, *(uint128_u *)v88);
                v92 = rcpps(v87);
                *(uint128_t *)(((char *)((void *)a1)) + 448) = v80;
                *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
                v93 = v_fmuladd32x4(v87, v92, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v94 = v_shuffle32x4(v91, 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                a1->f0x1f4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v87)), v89, insert128(v93, as_u32(f32_fma(-as_f32((uint32_t)v93), as_f32((uint32_t)v92), as_f32((uint32_t)v92)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))))), 0, 32));
                a1->f0x218_8 = (a1->f0x218_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v96 = *(uint32_u *)&g_14abbd470;
                v97 = ((char *)((void *)a1)) + 624;
                v98 = *(uint128_t *)v97;
                v99 = *(uint128_t *)v59;
                v100 = (uint32_t)a1->f0x470_16 & 0x40;
                v101 = ((uint32_t)a1->f0x2a8_8 & 1) << 4;
                v102 = ((char *)(v29)) + v101;
                local_11a8 = *(uint128_t *)v102;
                v103 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1248 = v98;
                sub_14214e140(v103, local_10a8, &local_11a8, &local_1248, v96, (uint8_t)(v100 >> 6));
                *(uint128_t *)v97 = *(uint128_t *)local_10a8;
                v104 = *(uint128_t *)v102;
                v105 = *(uint32_u *)(((char *)(v102)) + 8);
                v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                v107 = ((char *)(v18)) + v101;
                v108 = *(uint32_u *)(((char *)(v107)) + 8);
                v109 = v_fmul32x4(v99, v104);
                v110 = v_fmul32x4(v104, *(uint128_u *)v107);
                v111 = rcpps(v106);
                *(uint128_t *)(((char *)((void *)a1)) + 592) = v99;
                *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
                v112 = v_fmuladd32x4(v106, v111, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v113 = v_shuffle32x4(v110, 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                a1->f0x284_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v106)), v108, insert128(v112, as_u32(f32_fma(-as_f32((uint32_t)v112), as_f32((uint32_t)v111), as_f32((uint32_t)v111)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))))), 0, 32));
                a1->f0x2a8_8 = (a1->f0x2a8_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v115 = *(uint32_u *)&g_14abbd470;
                v116 = ((char *)((void *)a1)) + 768;
                v117 = *(uint128_t *)v116;
                v118 = *(uint128_t *)v64;
                v119 = (uint32_t)a1->f0x470_16 & 0x40;
                v120 = ((uint32_t)a1->f0x338_8 & 1) << 4;
                v121 = ((char *)(v29)) + v120;
                local_11a8 = *(uint128_t *)v121;
                v122 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1258 = v117;
                sub_14214e140(v122, local_10a8, &local_11a8, &local_1258, v115, (uint8_t)(v119 >> 6));
                *(uint128_t *)v116 = *(uint128_t *)local_10a8;
                v123 = *(uint128_t *)v121;
                v124 = *(uint32_u *)(((char *)(v121)) + 8);
                v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                v126 = ((char *)(v18)) + v120;
                v127 = *(uint32_u *)(((char *)(v126)) + 8);
                v128 = v_fmul32x4(v118, v123);
                v129 = v_fmul32x4(v123, *(uint128_u *)v126);
                v130 = rcpps(v125);
                *(uint128_t *)(((char *)((void *)a1)) + 736) = v118;
                *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
                v131 = v_fmuladd32x4(v125, v130, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v132 = v_shuffle32x4(v129, 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                a1->f0x314_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v125)), v127, insert128(v131, as_u32(f32_fma(-as_f32((uint32_t)v131), as_f32((uint32_t)v130), as_f32((uint32_t)v130)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))))), 0, 32));
                a1->f0x338_8 = (a1->f0x338_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v134 = *(uint32_u *)&g_14abbd470;
                v135 = ((char *)((void *)a1)) + 912;
                v136 = *(uint128_t *)v135;
                v137 = *(uint128_t *)v70;
                v138 = (uint32_t)a1->f0x470_16 & 0x40;
                v139 = ((uint32_t)a1->f0x3c8_8 & 1) << 4;
                v140 = ((char *)(v29)) + v139;
                local_11a8 = *(uint128_t *)v140;
                v141 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1268 = v136;
                sub_14214e140(v141, local_10a8, &local_11a8, &local_1268, v134, (uint8_t)(v138 >> 6));
                *(uint128_t *)v135 = *(uint128_t *)local_10a8;
                v142 = *(uint128_t *)v140;
                v143 = *(uint32_u *)(((char *)(v140)) + 8);
                v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                v145 = ((char *)(v18)) + v139;
                v146 = *(uint32_u *)(((char *)(v145)) + 8);
                v147 = v_fmul32x4(v137, v142);
                v148 = v_fmul32x4(v142, *(uint128_u *)v145);
                v149 = rcpps(v144);
                *(uint128_t *)(((char *)((void *)a1)) + 880) = v137;
                *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
                v150 = v_fmuladd32x4(v144, v149, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v151 = v_shuffle32x4(v148, 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                a1->f0x3a4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v144)), v146, insert128(v150, as_u32(f32_fma(-as_f32((uint32_t)v150), as_f32((uint32_t)v149), as_f32((uint32_t)v149)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))))), 0, 32));
                a1->f0x3c8_8 = (a1->f0x3c8_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
            }
            v153 = *(float_u *)&g_14abbd45c;
            if (v153 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v154 = 1.0f / v153;
            } else {
                v154 = 1000.0f;
            }
            *(float_u *)local_10a8 = v154;
            v155 = *(float_u *)&g_14abbd460;
            if (v155 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v156 = -1.0f / v155;
            } else {
                v156 = -1000.0f;
            }
            v157 = *(float_u *)&g_14abbd438;
            *(float_u *)&local_10a8[4] = v156;
            if (v157 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v158 = 1.0f / v157;
            } else {
                v158 = 1000.0f;
            }
            *(float_u *)local_1148 = v158;
            v159 = *(float_u *)&g_14abbd43c;
            if (v159 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v160 = -1.0f / v159;
            } else {
                v160 = -1000.0f;
            }
            *(float_u *)&local_1148[4] = v160;
            v161 = (struct s_141a64500_32 *)a1->f0x40_64;
            v162 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v161->f0x8_64)), 0xd56454b0, 0, 1);
            if (v162 == NULL) {
                v163 = (v161->f0x5a8_8 & 8) >> 3;
            } else {
                v162 = (struct s_144d9e2f0_0 *)sub_14171b0b0(v162);
                v163 = (uint8_t)(uint64_t)v162 ^ 1;
            }
            v164 = a1->f0x430_64 + 88;
            v165 = v163 | *(uint8_t *)v164;
            v166 = v165 & 1;
            v167 = v166 == 0;
            if (v167) {
                v168 = (a1->f0x218_8 & 2) >> 1;
            } else {
                v168 = 0;
            }
            v169 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v168 ^ 1) << 2) + 592), a1->f0x1fc_f32);
            v170 = ~(uint128_t)(uint32_t)-(int32_t)(v169 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v169)), 0, 32);
            a1->f0x1fc_32 = v170;
            v171 = (struct s_144ee2e80_0 *)a1->f0x10_64;
            v172 = (struct s_141a64500_43 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 0);
            v173 = f32_max_x86(0.0f, as_f32((uint32_t)v170));
            v174 = v168;
            v172->f0x68_32 = v174;
            v172->f0x5c_f32 = v173;
            v175 = (struct s_141a64500_44 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 4);
            v175->f0x68_32 = v174;
            v175->f0x5c_f32 = v173;
            if (v166 != 0) {
                v176 = 0;
            } else {
                v176 = (a1->f0x2a8_8 & 2) >> 1;
            }
            v177 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v176 ^ 1) << 2) + 592), a1->f0x28c_f32);
            v178 = ~(uint128_t)(uint32_t)-(int32_t)(v177 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v177)), 0, 32);
            a1->f0x28c_32 = v178;
            v179 = (struct s_141a64500_45 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 1);
            v180 = f32_max_x86(0.0f, as_f32((uint32_t)v178));
            v181 = v176;
            v179->f0x68_32 = v181;
            v179->f0x5c_f32 = v180;
            v182 = (struct s_141a64500_46 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 5);
            v182->f0x68_32 = v181;
            v182->f0x5c_f32 = v180;
            v183 = (uint32_t)v_fcmp_oeq32x4(v170, 0) & (uint32_t)v_fcmp_oeq32x4(v178, 0);
            if (v167) {
                v184 = (a1->f0x338_8 & 2) >> 1;
            } else {
                v184 = 0;
            }
            v185 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v184 ^ 1) << 2) + 592), a1->f0x31c_f32);
            v186 = as_f32((uint32_t)~(int32_t)-(int32_t)(v185 < 0.0f) & as_u32(f32_min_x86(1.0f, v185)));
            a1->f0x31c_f32 = v186;
            v187 = (struct s_141a64500_47 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 2);
            v188 = f32_max_x86(0.0f, v186);
            v189 = v184;
            v187->f0x68_32 = v189;
            v187->f0x5c_f32 = v188;
            v190 = (struct s_141a64500_48 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 6);
            v190->f0x68_32 = v189;
            v190->f0x5c_f32 = v188;
            v191 = v183 & (!f32_lessgreater(v186, 0.0f) & !f32_unordered(v186, 0.0f));
            if (v167) {
                v192 = (a1->f0x3c8_8 & 2) >> 1;
            } else {
                v192 = 0;
            }
            v193 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v192 ^ 1) << 2) + 592), a1->f0x3ac_f32);
            v194 = as_f32((uint32_t)~(int32_t)-(int32_t)(v193 < 0.0f) & as_u32(f32_min_x86(1.0f, v193)));
            a1->f0x3ac_f32 = v194;
            v195 = (struct s_141a64500_49 *)sub_144ee2e80(v171, ((void *)(a1->f0x18_64)), 3);
            v196 = f32_max_x86(0.0f, v194);
            v197 = v192;
            v195->f0x68_32 = v197;
            v195->f0x5c_f32 = v196;
            v198 = (void *)a1->f0x18_64;
            v199 = (struct s_141a64500_50 *)sub_144ee2e80(v171, v198, 7);
            v199->f0x68_32 = v197;
            v199->f0x5c_f32 = v196;
            v7 = (void *)(uint64_t)((uint32_t)v165 & 1);
            v200 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)v7 << 2) + 432), a1->f0x41c_f32);
            v201 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v200 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v200)), 0, 32)));
            a1->f0x41c_f32 = v201;
            if (((v191 ^ 1) | (f32_lessgreater(v194, 0.0f) | f32_unordered(v194, 0.0f))) != 0) {
                return (uint64_t)v7;
            }
            v202 = f32_unordered(v201, 0.0f);
            if (f32_lessgreater(v201, 0.0f) || v202) {
                return (uint64_t)v7;
            }
            if ((*(uint8_t *)v164 & 1) == 0) {
                a1->f0x470_8 = a1->f0x470_8 & 0xef;
                return (uint64_t)v7;
            }
            a1->vt->vf14(a1, v198, 7);
            v7 = (void *)a1->f0x430_64;
            v203 = ((char *)(v7)) + 88;
            *(uint8_t *)v203 = *(uint8_t *)v203 | 2;
            a1->f0x470_8 = a1->f0x470_8 & 0xef;
            return (uint64_t)v7;
        }
    }
    v204 = ((char *)(v1)) + 88;
    *(uint8_t *)v204 = *(uint8_t *)v204 | 2;
    a1->f0x470_8 = a1->f0x470_8 & 0xef;
    return (uint64_t)v7;
}
