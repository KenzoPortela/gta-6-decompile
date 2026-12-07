#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/animation/animation_14153b930.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e8b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fb0.h"
#include "americas/src/sub_story/game/peds/peds_1435f3060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc830.h"

int8_t sub_14084c290(struct s_14084c290_0 *a1, struct s_14084c290_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint128_t v2, v4, v10, v11, v14, v15;
    v256_t v5, v8, v13;
    bool v7;
    uint8_t v12, v16, v18, v22;
    uint64_t v17, v20, v21;
    uint32_t v19;
    uint32_t local_324;
    uint64_t local_320;
    uint8_t local_318[64];
    uint8_t local_288[88];
    uint8_t local_228[64];
    uint8_t local_198[88];
    uint8_t local_138[140];
    uint8_t local_a8[88];

    v1 = (void *)a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    a2->f0x20_64 = a1->f0x60_64;
    v5 = *(v256_u *)v3;
    *(v256_u *)a2 = v5;
    a2->f0x28_64 = a1->f0x68_64;
    *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    memcpy(local_138, a2, 140);
    v6 = (void *)a2 + 144;
    local_320 = (uint64_t)local_a8;
    sub_14084c630(local_a8, v6);
    *(uint64_u *)&local_a8[80] = a2->f0xe0_64;
    a2->f0x84_8 = 0;
    v7 = *(uint32_u *)&local_138[136] == 7;
    if (__builtin_expect(!!(v7), 0)) {
        local_324 = (uint32_t)sub_1424eeea0(a1, local_138);
    } else {
        local_324 = 0;
    }
    memcpy(local_318, a2, 140);
    sub_14084c630(local_288, v6);
    *(uint64_u *)&local_288[80] = a2->f0xe0_64;
    v8 = *(v256_u *)v3;
    v9 = (void *)a1 + 80;
    *(v256_u *)&local_318[16] = *(v256_u *)v9;
    *(v256_u *)local_318 = v8;
    v10 = *(uint128_t *)v1;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if (v7) {
        v12 = 0;
    } else if ((uint8_t)sub_14104e980(a1->f0x9c_32, a1->f0xfa_8) != 0) {
        v12 = (uint8_t)sub_1456dc830(a1, local_318, __noarg, __noarg);
    } else {
        v12 = 0;
    }
    memcpy(local_228, a2, 140);
    sub_14084c630(local_198, v6);
    *(uint64_u *)&local_198[80] = a2->f0xe0_64;
    v13 = *(v256_u *)v3;
    *(v256_u *)&local_228[16] = *(v256_u *)v9;
    *(v256_u *)local_228 = v13;
    v14 = *(uint128_t *)v1;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    if (v7) {
        v16 = 0;
    } else {
        v16 = (uint8_t)sub_14084c680(a1, local_228);
    }
    v17 = local_320;
    v18 = local_324;
    if (v18 == 0) {
        if ((v12 & v16) == 1) {
            if (!(*(float_u *)&local_318[56] > *(float_u *)&local_228[56])) {
                memcpy(a2, local_228, 140);
                sub_1408b1620(v6, local_198);
                a2->f0xe0_64 = *(uint64_u *)&local_198[80];
                v19 = a1->f0x9c_32;
                if (sub_144e98ba0(v19) == 0) goto L_b12;
                sub_1401565c0(v19);
                goto L_b12;
            }
        } else {
            if (v16 != 0) {
                memcpy(a2, local_228, 140);
                v20 = (uint64_t)local_198;
                v21 = (uint64_t)local_228;
                goto L_b11;
            }
            if (v12 == 0) goto L_b12;
        }
        memcpy(a2, local_318, 140);
        sub_1408b1620(v6, local_288);
        a2->f0x84_8 = 1;
        a2->f0xe0_64 = *(uint64_u *)&local_288[80];
        goto L_b12;
    }
    memcpy(a2, local_138, 140);
    v20 = v17;
    v21 = (uint64_t)local_138;
L_b11:
    sub_1408b1620(v6, v20);
    a2->f0xe0_64 = *(uint64_u *)(v21 + 224);
L_b12:
    v22 = v18 | (v12 | v16);
    sub_1452858a0(local_198);
    sub_1452858a0(local_288);
    sub_1452858a0(v17);
    return v22;
}

struct s_14084c630_0 *sub_14084c630(struct s_14084c630_0 *a1, struct s_14084c630_1 *a2)
{
    v256_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    v2 = (void *)a2->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(ptr_u *)v2;
        v4 = VTCALL(v3, 2)(v2, v3);
    } else {
        v4 = 0;
    }
    a1->f0x40_64 = v4;
    return a1;
}

int32_t sub_14084c680(struct s_14084c680_0 *a1, struct s_14084c680_1 *a2)
{
    a2->f0x40_8 = 0;
    a2->f0x44_32 = *(uint32_u *)(a1->f0x20_64 + 92);
    a2->f0x48_64 = a1->f0x38_64;
    a2->f0x50_8 = 0;
    *(uint128_u *)((void *)a2 + 88) = 0;
    a2->f0x68_32 = 0;
    if ((uint8_t)(a1->f0xfa_8 - 7) > 1) {
        return sub_1410f8700(a1, a2);
    }
    return sub_14084c6d0(a1, a2);
}

int32_t sub_14084c6d0(struct s_14084c6d0_0 *a1, struct s_14084c6d0_1 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v56, v61, v66, v70, v74, v78, v82, v87, v98, v123, v129, v131, v133, v139, v142, v144,
        v146, v152, v177, v182, v186, v187, v188, v189, v190, v191, v194, v195, v198, v199, v200, v201,
        v202, v203, v212, v247, v251;
    struct s_14084c6d0_32 *v2;
    struct s_14084c6d0_33 *v3;
    struct s_14084c6d0_35 *v4;
    struct s_14084c6d0_36 *v5;
    int16_t v6, v10, v15, v25, v29, v34;
    uint128_t v7, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v31, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v97, v128,
        v135, v136, v148, v149, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v181, v193, v197, v204, v206, v208, v209, v210,
        v211, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v244, v245;
    void *v8, *v9, *v27, *v28, *v57, *v64, *v73, *v81, *v99, *v107, *v116, *v125, *v126, *v132, *v137,
        *v138, *v140, *v145, *v150, *v151, *v192, *v196, *v205, *v213;
    struct s_14084c6d0_37 *v11;
    struct s_14084c6d0_38 *v30;
    int8_t v53, v62, v71, v79, v80, v111, v114, v127, v141;
    uint64_t v54, v58, v65, v67, v75, v85, v88, v95, v96, v100, v101, v102, v103, v105, v110, v118, v119,
        v120, v121, v124, v184, v240, v243, v248, v249, v250, v253;
    struct s_14084c6d0_39 *v55, *v112;
    struct s_14084c6d0_40 *v59;
    uint16_t v60, v69, v77, v104;
    bool v63, v72, v180;
    struct s_14084c6d0_41 *v68;
    struct s_14084c6d0_42 *v76;
    struct s_14084c6d0_43 *v83;
    struct s_14084c6d0_44 *v84;
    struct s_14084c6d0_45 *v86;
    v256_t v89, v90, v91, v92, v93, v94;
    struct s_14084c6d0_47 *v106, *v108;
    struct s_14084c6d0_46 *v109;
    struct s_14084c6d0_48 *v113;
    struct s_141539050_0 *v115;
    struct s_14084c6d0_53 *v117;
    struct s_14084c6d0_49 *v122;
    float v130, v134, v143, v147, v153, v154, v155, v156, v185, v207, v252;
    struct s_14084c6d0_51 *v178;
    struct s_14084c6d0_52 *v179;
    struct s_144e40a00_0 *v183;
    int32_t v239, v241;
    struct s_14084c6d0_56 *v242;
    struct s_1405f1550_0 *v246;
    uint8_t local_1108[80];
    uint32_t local_10b8;
    uint8_t local_10b4[12];
    uint128_t local_10a8;
    uint128_t local_1098;
    uint128_t local_1088;
    uint128_t local_1078;
    uint128_t local_1068;
    uint8_t local_1058[128];
    uint8_t local_fd8[37];
    uint8_t local_fa8[240];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[16];
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = a2->f0x88_32;
    if (v1 - 3 <= 1) {
        return sub_1424eb840(a1, a2);
    }
    if (v1 == 5) {
        return sub_1424e8c20(a1, a2);
    }
    a2->f0x40_8 = 0;
    v2 = (struct s_14084c6d0_32 *)sub_141537700(a2->f0x44_32);
    v3 = (struct s_14084c6d0_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    v4 = *(ptr_u *)v2->f0xf8_64;
    v5 = *(ptr_u *)(v3->f0x18_64 + 24);
    v6 = v4->f0x3c_16;
    if (v6 == -1) {
        v7 = 0;
    } else {
        v8 = (void *)v5->f0x28_64;
        v9 = v8 + (int64_t)v6 * 80;
        v10 = *(uint16_u *)(v9 + 70);
        v7 = *(uint128_t *)(v9 + 16);
        if (((v8 == NULL) | (v10 < 0)) == 0) {
            v11 = v9 + (v10 - (uint64_t)*(uint16_u *)(v9 + 72)) * 80;
            do {
                v12 = *(uint128_t *)v11;
                v13 = v11->f0xc_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = v11->f0x46_16;
                v16 = v_fadd32x4(v12, v12);
                v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v14));
                v22 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v17, v16));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v24 = (uint32_t)v7;
                v7 = v_fmuladd32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 16))));
                v11 = (void *)v11 + (v15 - (uint64_t)v11->f0x48_16) * 80;
            } while (v15 > -1);
        }
    }
    v25 = v4->f0x40_16;
    if (v25 == -1) {
        v26 = 0;
    } else {
        v27 = (void *)v5->f0x28_64;
        v28 = v27 + (int64_t)v25 * 80;
        v29 = *(uint16_u *)(v28 + 70);
        v26 = *(uint128_t *)(v28 + 16);
        if (((v27 == NULL) | (v29 < 0)) == 0) {
            v30 = v28 + (v29 - (uint64_t)*(uint16_u *)(v28 + 72)) * 80;
            do {
                v31 = *(uint128_t *)v30;
                v32 = v30->f0xc_32;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = v30->f0x46_16;
                v35 = v_fadd32x4(v31, v31);
                v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v40 = v_fmuladd32x4(v37, v35, v_fmul32x4(v38, v33));
                v41 = v_fmuladd32x4(v_fneg32x4(v33), v39, v_fmul32x4(v36, v35));
                v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v43 = (uint32_t)v26;
                v26 = v_fmuladd32x4(v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v30 + 16))));
                v30 = (void *)v30 + (v34 - (uint64_t)v30->f0x48_16) * 80;
            } while (v34 > -1);
        }
    }
    v44 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
    v45 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    if (0.0f > a2->f0x28_f32) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&a2->f0x20_64 = *(uint128_u *)&a2->f0x20_64 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v46 = a2->f0x10_64;
    v47 = a2->f0x30_64;
    v48 = a2->f0x38_32;
    *(ptr_u *)local_fd8 = local_fa8;
    v49 = v_shuffle32x4(v_fmuladd32x4(v45, v46, v47), v48, 0, 1, 4, 3);
    v50 = v_shuffle32x4(v_fmuladd32x4(v46, v44, v47), v48, 0, 1, 4, 3);
    *(uint128_u *)&local_fd8[8] = 0;
    *(uint64_u *)&local_fd8[24] = 0x4ffffffff;
    *(uint32_u *)&local_fd8[32] = 0;
    *(uint8_t *)&local_fd8[36] = 0;
    *(v256_u *)&local_fa8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[40] = 0xffff;
    *(v256_u *)&local_fa8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[104] = 0xffff;
    *(v256_u *)&local_fa8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[168] = 0xffff;
    *(v256_u *)&local_fa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[232] = 0xffff;
    v51 = v_shuffle32x4(0, (uint128_t)a2->f0x6c_32, -1, -1, 4, -1);
    *(uint128_t *)local_1058 = v_fadd32x4(v49, v51);
    *(uint128_t *)&local_1058[16] = v49;
    v52 = v_shuffle32x4(v51, (uint128_t)a2->f0x70_32, -1, -1, 4, -1);
    *(uint128_t *)&local_1058[32] = v49;
    *(uint128_t *)&local_1058[48] = v_fsub32x4(v49, v52);
    *(uint128_t *)&local_1058[64] = v_fadd32x4(v50, v51);
    *(uint128_t *)&local_1058[80] = v50;
    *(uint128_t *)&local_1058[96] = v50;
    *(uint128_t *)&local_1058[112] = v_fsub32x4(v50, v52);
    v53 = a2->f0x50_8;
    v54 = (rbp & 0xffffffffffffff00) | v53;
    if (__builtin_expect(!!(v53 == 1), 1)) {
        v55 = (struct s_14084c6d0_39 *)a2->f0x58_64;
        if (v55 != NULL && (int32_t)a2->f0x68_32 >= 3) {
            v57 = *(ptr_u *)&g_14a9e88c0;
            v56 = v55->f0x0_32;
            v58 = (uint64_t)v56 & 0xffff;
            if (v58 != 0xffff && (uint32_t)v58 <= 4799) {
                v59 = *(ptr_u *)(v57 + (v58 << 3) + 3120);
                if (v59 != NULL) {
                    v60 = v59->f0x8_16;
                    v61 = v56 >> 16;
                    v62 = v60 != 0;
                    v63 = v59->f0x48_16 != 0;
                    if (v61 < v60 && (v62 | v63) != 0) {
                        v64 = (void *)v59->f0x0_64;
                        if (v64 != NULL) {
                            v65 = (uint64_t)v61 * 52;
                            if ((*(uint8_t *)(v64 + v65 + 12) & 0x20) != 0) goto L_b40;
                        }
                    }
                }
            }
            v66 = v55->f0x4_32;
            v67 = (uint64_t)v66 & 0xffff;
            if (v67 == 0xffff || (uint32_t)v67 > 4799) {
                v65 = v66;
            } else {
                v68 = *(ptr_u *)(v57 + (v67 << 3) + 3120);
                if (v68 == NULL) {
                    v65 = v66;
                } else {
                    v69 = v68->f0x8_16;
                    v70 = v66 >> 16;
                    v71 = v69 != 0;
                    v72 = v68->f0x48_16 != 0;
                    if (v70 >= v69) {
                        v65 = v70;
                    } else if ((v71 | v72) == 0) {
                        v65 = v70;
                    } else {
                        v73 = (void *)v68->f0x0_64;
                        if (v73 == NULL) {
                            v65 = v70;
                        } else {
                            v65 = (uint64_t)v70 * 52;
                            if ((*(uint8_t *)(v73 + v65 + 12) & 0x20) != 0) goto L_b40;
                        }
                    }
                }
            }
            v74 = v55->f0x8_32;
            v75 = (uint64_t)v74 & 0xffff;
            if (v75 == 0xffff || (uint32_t)v75 > 4799) goto L_b42;
            v76 = *(ptr_u *)(v57 + (v75 << 3) + 3120);
            if (v76 == NULL) goto L_b42;
            v77 = v76->f0x8_16;
            v78 = v74 >> 16;
            v79 = v77 != 0;
            v80 = v76->f0x48_16 != 0;
            v65 = (v65 & 0xffffffffffffff00) | v80;
            if (v78 >= v77) goto L_b42;
            if ((v79 | v80) == 0) goto L_b42;
            v81 = (void *)v76->f0x0_64;
            if (v81 == NULL || (*(uint8_t *)(v81 + (uint64_t)v78 * 52 + 12) & 0x20) == 0) goto L_b42;
        L_b40:
            local_e98 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v50, v49));
            if ((uint8_t)sub_145254e00(&g_14aad3e50, &local_e98, (v65 & 0xffffffffffff0000) | 1, 0) == 0) {
                if (a1 != NULL) {
                    sub_142669fb0(sub_144e29d40(a1->f0x9c_32));
                    v54 = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
                    goto L_b43;
                }
                a2->f0x40_8 = 1;
                v54 = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
                v82 = 0;
                goto L_b53;
            }
            a2->f0x50_8 = 0;
            v54 = 0;
        }
    }
L_b42:
    if (a1 == NULL) {
        v82 = 0;
        goto L_b53;
    }
L_b43:
    v83 = (struct s_14084c6d0_43 *)sub_144e72c70(a1);
    if (v83 != NULL) {
        v84 = (struct s_14084c6d0_44 *)sub_14522be80(v83->f0x9c_32);
        if ((((v84 == NULL) | ~(uint8_t)v54) & 1) == 0) {
            if ((int32_t)v84->f0x15f0_32 >= 1) {
                local_e58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                local_ea8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_ea8, local_e68);
                sub_1435f3530(v84, local_e68, local_fd8, local_1058, 4, &local_e58);
                *(uint128_t *)local_958 = 0;
                v85 = (uint64_t)&local_e58;
                goto L_b82;
            }
            v54 = (v54 & 0xffffffffffffff00) | 1;
        }
    }
    v82 = (r13 & 0xffffffffffffff00) | 1;
L_b53:
    if (((uint8_t)v54 & 1) == 0 || a2->f0x68_32 != 3) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_1451ae520(local_e48);
        v86 = *(ptr_u *)local_e48;
        *(ptr_u *)&local_10b4[4] = a1;
        *(ptr_u *)&local_1108[72] = v2;
        *(uint32_u *)&local_1108[64] = v82;
        if (v86->f0x1e_8 != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v87 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (__builtin_expect(!!(v87 != 0), 0)) {
                v88 = (uint64_t)v87 << 2;
                if (v87 >= 257) {
                    *(uint32_u *)&local_958[32] = v87;
                }
                memcpy(local_930, local_e20, v88);
                *(uint32_u *)&local_958[36] = v87;
            }
            v89 = *(v256_u *)&local_e20[1024];
            v90 = *(v256_u *)&local_e20[1101];
            v91 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
            v92 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_930[1101] = v90;
            *(v256_u *)&local_930[1088] = v91;
            *(v256_u *)&local_930[1024] = v89;
            v93 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v92;
            v94 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v93;
            *(v256_u *)&local_4b8[48] = v94;
        }
        *(ptr_u *)local_958 = local_4b8;
        sub_140acd4e0(local_958, a2->f0x48_64);
        *(uint64_u *)&local_930[1096] = 4;
        *(uint64_u *)&local_930[1104] = 0xffffffffffffffff;
        v84 = (struct s_14084c6d0_44 *)sub_144febb80(local_958);
        v95 = 0;
        for (;;) {
            v96 = (uint64_t)local_1108 + (v95 << 5);
            v97 = *(uint128_t *)(v96 + 176);
            local_10a8 = *(uint128_t *)(v96 + 192);
            local_1098 = v97;
            sub_1451ae4b0(v84, &local_1098, &local_10a8);
            v98 = *(uint32_u *)&local_fd8[32];
            *(ptr_u *)&local_4b8[376] = local_fd8;
            if (v98 == 3) {
                sub_144e71130(*(uint32_u *)&local_fd8[24]);
                *(uint16_u *)&local_fd8[30] = 0;
                *(uint32_u *)&local_fd8[32] = 0;
                v99 = *(ptr_u *)local_fd8;
                if (v99 == NULL) goto L_b76;
                memset(v99, 0, (uint32_t)*(uint16_u *)&local_fd8[28] << 6);
                if (*(uint16_u *)&local_fd8[28] != 0) {
                    v100 = 0;
                    v101 = 42;
                    do {
                        v100 = v100 + 1;
                        v102 = *(uint64_u *)local_fd8 + v101;
                        *(uint64_u *)(v102 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v102 = 0;
                        *(uint16_u *)(v102 - 2) = 0xffff;
                        v101 = v101 + 64;
                    } while (v100 < *(uint16_u *)&local_fd8[28]);
                }
            }
            v103 = *(uint64_u *)local_fd8;
            if (v103 == 0) {
            L_b76:
                sub_144ec6720();
                v104 = *(uint16_u *)&local_fd8[28];
                v105 = (uint32_t)v104 << 6;
                v106 = (struct s_14084c6d0_47 *)sub_144f97130(v105);
                if (v104 != 0 && v106 != NULL) {
                    v107 = (void *)v106 + v105;
                    v108 = v106;
                    do {
                        *(v256_u *)((void *)v108 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v108 = v256(0, 0, 0, 0);
                        v108->f0x20_64 = 0xffffffff00000000;
                        v108->f0x28_16 = 0xffff;
                        v108 = (void *)v108 + 64;
                    } while (v108 != v107);
                }
                *(ptr_u *)local_fd8 = v106;
                sub_144ec6670();
                *(uint8_t *)&local_fd8[36] = 1;
                v103 = *(uint64_u *)local_fd8;
            }
            sub_144f65500(*(uint64_u *)local_958, v103, *(uint16_u *)&local_fd8[28], 0);
            v109 = *(ptr_u *)local_958;
            v109->f0x10_64 = (uint64_t)local_fd8;
            if (__builtin_expect(!!(v95 < *(uint16_u *)&local_fd8[28]), 0)) {
                sub_144f65500(v109, (v95 << 6) + *(uint64_u *)local_fd8, 1, 0);
            }
            v85 = v95 + 1;
            sub_1400d0610(local_958, 0);
            if (v95 != 3) {
                v95 = v85;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v2 = *(ptr_u *)&local_1108[72];
        v110 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v110 && v110 != 0) {
            sub_144d9c130(v110);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
        v111 = *(uint8_t *)&local_1108[64];
        a1 = *(ptr_u *)&local_10b4[4];
        *(uint128_t *)local_958 = 0;
        v54 = (uint64_t)local_fd8;
    } else {
        sub_140e51380(local_958);
        v112 = (struct s_14084c6d0_39 *)a2->f0x58_64;
        sub_14509a710(local_958, 3, v112);
        v85 = a2->f0x60_64;
        sub_14509a6e0(local_958, 3, *(uint16_u *)v85);
        sub_14509a710(local_958, 4, (void *)v112 + 4);
        sub_14509a6e0(local_958, 4, *(uint16_u *)(v85 + 2));
        sub_14509a710(local_958, 5, (void *)v112 + 8);
        *(uint16_u *)&local_930[240] = 4;
        local_e78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1435f3840(local_958, local_fd8, local_1058, 4, &local_e78);
        *(uint128_t *)local_958 = 0;
        v111 = v82;
        v84 = (void *)v112 + 8;
    }
    if (v111 == 0) {
        *(uint64_u *)local_e48 = 0xffffffffffffffff;
        v113 = NULL;
        v114 = 0;
        goto L_b89;
    }
L_b82:
    if (a2->f0x7c_8 == 1) {
        v115 = (struct s_141539050_0 *)sub_14068e420(a1->f0x9c_32);
        if (v115 == NULL) {
            v116 = (void *)sub_144e3bfa0(a1);
            v117 = (struct s_14084c6d0_53 *)sub_144e8f430(v116, *(uint32_u *)&g_14aae383c);
            if (v117 != NULL) {
                if (VCALL(&v117->f0x8_64, 4)((void *)v117 + 8)   != 0) {
                    v84 = (struct s_14084c6d0_44 *)sub_14546c500();
                    v85 = v117->f0x8_64;
                    if (__builtin_expect(!!(VTCALL(v85, 7)((void *)v117 + 8)   == 0), 0)) {
                        v118 = 0;
                    } else {
                        v118 = *(uint32_u *)(VCALL(&v117->f0x8_64, 7)((void *)v117 + 8)   + 24);
                    }
                    sub_14153b930(v84, local_958, a1, v118);
                }
            }
        } else {
            sub_141539050(v115, local_958, a1);
        }
    }
    if (*(uint32_u *)&local_958[4] != 0) {
        v119 = 0;
        v120 = 0;
        do {
            v119 = v119 + 1;
            v121 = *(uint64_u *)local_fd8 + (v120 << 2);
            *(uint128_t *)v121 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_958[8] + v120), *(uint128_u *)v121, 0, 1, 2, 7);
            v120 = v120 + 16;
        } while (v119 < *(uint32_u *)&local_958[4]);
    }
    *(uint64_u *)local_e48 = 0xffffffffffffffff;
    v113 = (struct s_14084c6d0_48 *)sub_14515d910(a1->f0x9c_32);
    v114 = 1;
L_b89:
    v122 = *(ptr_u *)local_fd8;
    v123 = v122->f0x20_32;
    v124 = *(uint64_u *)&g_14abbf348 + 40;
    v125 = *(ptr_u *)v124;
    v126 = v125 + ((uint32_t)(uint16_t)v123 << 4);
    if (*(uint16_u *)(v126 + 8) != (uint16_t)(v123 >> 16)) {
        v127 = 0;
        v128 = v48;
        v129 = 0xffffffff;
    } else if (*(uint64_u *)v126 == 0) {
        v127 = 0;
        v128 = v48;
        v129 = 0xffffffff;
    } else {
        v130 = v122->f0x8_f32;
        *(uint32_u *)local_e48 = 0;
        v127 = 1;
        v128 = (uint128_t)as_u32(v130 + 0.005f);
        v129 = 0;
    }
    v131 = v122->f0x60_32;
    v132 = v125 + ((uint32_t)(uint16_t)v131 << 4);
    if (*(uint16_u *)(v132 + 8) != (uint16_t)(v131 >> 16) || *(uint64_u *)v132 == 0) {
        if (v127 == 0) {
            v133 = 0;
            goto L_b103;
        }
    } else {
        v134 = v122->f0x48_f32;
        if (v127 == 0 || (v135 = v_fsub32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v128, (uint128_t)as_u32(v134), 0, 4, 2, 3)), v136 = v_fmax_x86_32x4(v135 ^ u128(0x8000000080000000, 0x8000000080000000), v135), as_f32((uint32_t)v136) > as_f32((uint32_t)v_shuffle32x4(v136, v136, 1, 1, 3, 3)))) {
            *(uint32_u *)local_e48 = 1;
            v128 = (uint128_t)as_u32(v134 + 0.005f);
            v129 = 1;
        }
    }
    v137 = (void *)a2->f0xe0_64;
    v49 = v_shuffle32x4(v49, v128, 0, 1, 4, 3);
    v133 = (v54 & 0xffffffffffffff00) | 1;
    if (v137 != NULL) {
        v138 = (void *)v122 + ((uint64_t)v129 << 6);
        *(uint128_t *)(v137 + 96) = *(uint128_t *)v138;
        *(uint128_t *)(a2->f0xe0_64 + 112) = *(uint128_t *)(v138 + 16);
        v125 = *(ptr_u *)v124;
    }
L_b103:
    v139 = v122->f0xa0_32;
    v140 = v125 + ((uint32_t)(uint16_t)v139 << 4);
    if (*(uint16_u *)(v140 + 8) != (uint16_t)(v139 >> 16) || *(uint64_u *)v140 == 0) {
        v141 = 0;
        v142 = 0xffffffff;
    } else {
        v143 = v122->f0x88_f32;
        *(uint32_u *)&local_e48[4] = 2;
        v141 = 1;
        v128 = (uint128_t)as_u32(v143 + 0.005f);
        v142 = 2;
    }
    v144 = v122->f0xe0_32;
    *(uint32_u *)&local_1108[64] = v129;
    v145 = v125 + ((uint32_t)(uint16_t)v144 << 4);
    if (*(uint16_u *)(v145 + 8) != (uint16_t)(v144 >> 16) || *(uint64_u *)v145 == 0) {
        if (v141 == 0) {
            v146 = 0;
            goto L_b116;
        }
    } else {
        v147 = v122->f0xc8_f32;
        if (v141 == 0 || (v148 = v_fsub32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v128, (uint128_t)as_u32(v147), 0, 4, 2, 3)), v149 = v_fmax_x86_32x4(v148 ^ u128(0x8000000080000000, 0x8000000080000000), v148), as_f32((uint32_t)v149) > as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 3, 3)))) {
            *(uint32_u *)&local_e48[4] = 3;
            v128 = (uint128_t)as_u32(v147 + 0.005f);
            v142 = 3;
        }
    }
    v150 = (void *)a2->f0xe0_64;
    v50 = v_shuffle32x4(v50, v128, 0, 1, 4, 3);
    v146 = (v85 & 0xffffffffffffff00) | 1;
    if (v150 != NULL) {
        v151 = (void *)v122 + ((uint64_t)v142 << 6);
        *(uint128_t *)(v150 + 160) = *(uint128_t *)v151;
        *(uint128_t *)(a2->f0xe0_64 + 176) = *(uint128_t *)(v151 + 16);
    }
L_b116:
    v152 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1404532f0(v2, local_10b4, &local_10b8);
    if ((uint8_t)v133 != 0) {
        v153 = *(float_u *)local_10b4;
        if (v113 == NULL) {
            v154 = 0.0f;
        } else {
            v154 = as_f32((uint32_t)sub_14513a0e0(sub_14552acc0(v113, 30)));
        }
        v49 = v_shuffle32x4(v49, (uint128_t)as_u32(v153 + as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2)) - v154), 0, 1, 4, 3);
    }
    if (__builtin_expect(!!((uint8_t)v146 != 0), 1)) {
        v155 = as_f32(local_10b8);
        if (v113 == NULL) {
            v156 = 0.0f;
        } else {
            v156 = as_f32((uint32_t)sub_14513a0e0(sub_14552acc0(v113, 32)));
        }
        v50 = v_shuffle32x4(v50, (uint128_t)as_u32(v155 + as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)) - v156), 0, 1, 4, 3);
    }
    v157 = v_shuffle32x4(v50, v49, 0, 5, 2, 3);
    v158 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    a2->f0x0_64 = v_fsub32x4(v_shuffle32x4(v157, v157, 1, 0, 6, 7), v_shuffle32x4(v158, v158, 1, 0, 6, 7));
    a2->f0x8_32 = 0;
    v159 = *(uint128_t *)a2;
    v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = rsqrtps(v162);
    v164 = v_fcmp_olt32x4(0, v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v159);
    v165 = v_fsub32x4(v49, v50);
    *(uint128_t *)a2 = v164;
    v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v169 = rsqrtps(v168);
    v170 = v_fcmp_olt32x4(0, v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
    a2->f0x10_64 = v170;
    a2->f0x18_32 = (uint32_t)(v170 >> 64);
    v171 = *(uint128_t *)&a2->f0x10_64;
    v172 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7)), v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7), v_shuffle32x4(v164, v164, 1, 2, 4, 7)));
    a2->f0x20_64 = v172;
    a2->f0x28_32 = (uint32_t)(v172 >> 64);
    if (v114 == 0) {
        v173 = v152;
        v174 = (uint128_t)as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v44));
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = rcpps(v175);
        *(uint128_t *)&a2->f0x30_64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176), v_fmuladd32x4(v50, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
    } else {
        *(uint32_u *)&local_1108[68] = v146;
        *(uint32_u *)&local_1108[72] = v133;
        v177 = a1->f0x9c_32;
        v178 = (struct s_14084c6d0_51 *)sub_145504340(v177);
        v179 = (struct s_14084c6d0_52 *)sub_144fe37f0(v177);
        v180 = v178 == NULL;
        if (!(((v179 == NULL) | v180) != 0)) {
            v183 = (struct s_144e40a00_0 *)sub_1450bb780(v177);
            if (v183 == NULL) {
                local_1068 = 0;
            } else {
                sub_144e40a00(v183, &local_1068);
            }
            v133 = *(uint32_u *)&local_1108[72];
            v184 = sub_1411deb20(a1);
            v182 = *(uint32_u *)&local_1108[64];
            if ((uint8_t)v184 == 0) {
                v181 = 0;
            } else {
                v185 = v178->f0x54_f32;
                if (v185 != 0.0f) {
                    v186 = v179->f0x30_32;
                    if (v186 == 0) {
                        v181 = 0;
                    } else {
                        v187 = v186 - 1;
                        v188 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                        v189 = ((v188 >> 16) ^ v188) * 0x85ebca6b;
                        v190 = ((v189 >> 13) ^ v189) * 0xc2b2ae35;
                        v191 = (v190 >> 16) ^ v190;
                        v192 = (void *)v179->f0x38_64;
                        v193 = (uint8_t)v191 & 0x7f;
                        v194 = v191 >> 7;
                        for (;;) {
                            v195 = v194 & v187;
                            v196 = v192 + (uint64_t)v195 * 144;
                            v197 = *(uint128_t *)v196;
                            v198 = movemask8x16(v_eq8x16(v197, v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v198 != 0) {
                                v199 = (uint16_t)v198;
                                do {
                                    v200 = ctz32(v199);
                                    if (*(uint32_u *)(v196 + ((uint64_t)v200 << 3) + 16) != v188) goto continue_14084d964;
                                    v201 = (v195 << 4) | v200;
                                    if (v201 == -1) {
                                        v181 = 0;
                                        v182 = *(uint32_u *)&local_1108[64];
                                        goto L_b152;
                                    }
                                    if (*(uint64_u *)(v179->f0x28_64 + ((uint64_t)*(uint32_u *)(v192 + (uint64_t)(v201 >> 4) * 144 + ((uint64_t)(v200 & 0xf) << 3) + 20) << 3)) == 0) {
                                        v181 = 0;
                                        v182 = *(uint32_u *)&local_1108[64];
                                        goto L_b152;
                                    }
                                    v181 = sub_14528ea30(a1->f0x9c_32, 1);
                                    v182 = *(uint32_u *)&local_1108[64];
                                    goto L_b152;
                                continue_14084d964:
                                    v202 = (v199 - 1) & v199;
                                    v199 = v202;
                                } while (v199 != 0);
                            }
                            if (movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0)) != 0) break;
                            v194 = v195 + 1;
                        }
                        v181 = 0;
                        v182 = *(uint32_u *)&local_1108[64];
                    }
                } else {
                    v181 = 0;
                }
            }
        } else {
            v133 = *(uint32_u *)&local_1108[72];
            v181 = 0;
            v182 = *(uint32_u *)&local_1108[64];
        }
    L_b152:
        v203 = a2->f0x88_32;
        if (v203 > 6) {
            v204 = v181;
        } else {
            switch ((uint64_t)v203) {
            case 0:
                v205 = *(ptr_u *)local_fd8;
                if ((int32_t)v182 < 0) {
                    v206 = u128(0x3f800000, 0x0);
                } else {
                    v206 = v_fadd32x4(*(uint128_t *)(v205 + ((uint64_t)v182 << 6) + 16), u128(0x3f800000, 0x0));
                }
                v146 = *(uint32_u *)&local_1108[68];
                if (__builtin_expect(!!((int32_t)v142 >= 0), 1)) {
                    v206 = v_fadd32x4(v206, *(uint128_u *)(v205 + ((uint64_t)v142 << 6) + 16));
                }
                if (v180) {
                    a2->f0x78_8 = 0;
                    v207 = as_f32((uint32_t)v181);
                    v182 = *(uint32_u *)&local_1108[64];
                    goto L_b163;
                }
                v208 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v211 = rsqrtps(v210);
                local_e88 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v210), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v206), u128(0x3f800000, 0x0));
                if ((uint8_t)sub_1416eded0(v178, &local_e88) != 0) {
                    v204 = v181 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                } else {
                    v204 = v181;
                }
                v182 = *(uint32_u *)&local_1108[64];
                a2->f0x78_8 = (uint8_t)((uint32_t)v_fcmp_une32x4(v204, 0) & (uint32_t)v_fcmp_oeq32x4(v204, v181 ^ u128(0x8000000080000000, 0x8000000080000000))) & 1;
                v212 = a2->f0x88_32;
                goto L_b160;
            case 1:
                v204 = v181 | u128(0x8000000080000000, 0x8000000080000000);
                break;
            case 2:
                v204 = v181 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                break;
            case 3: case 4: case 5:
                v204 = v181;
                break;
            case 6:
                a2->f0x79_8 = 0;
                v204 = 0;
                break;
            default:
                __unreachable();
            }
        }
        v146 = *(uint32_u *)&local_1108[68];
        a2->f0x78_8 = (uint8_t)((uint32_t)v_fcmp_une32x4(v204, 0) & (uint32_t)v_fcmp_oeq32x4(v204, v181 ^ u128(0x8000000080000000, 0x8000000080000000))) & 1;
        if (v180) {
            v207 = as_f32((uint32_t)v204);
        } else {
            v212 = v203;
        L_b160:
            v178->f0x54_32 = v204;
            v178->f0xbc_8 = as_f32((uint32_t)v204) > 0.0f;
            if (v212 != 6) {
                v207 = as_f32((uint32_t)v204);
            } else {
                sub_14056c7f0(v178, 1);
                v207 = as_f32((uint32_t)v204);
                v182 = *(uint32_u *)&local_1108[64];
            }
        }
    L_b163:
        v213 = *(ptr_u *)local_fd8;
        if ((int32_t)v182 < 0) {
            v214 = 0;
        } else {
            v214 = *(uint128_t *)(v213 + ((uint64_t)v182 << 6));
        }
        if ((int32_t)v142 >= 0) {
            v214 = v_fadd32x4(v214, *(uint128_u *)(v213 + ((uint64_t)v142 << 6)));
        }
        v215 = v152;
        v216 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v214);
        v217 = (uint128_t)as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v44));
        v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
        v219 = rcpps(v218);
        v220 = (uint128_t)as_u32(v207 * 0.63661975f);
        v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
        v222 = v_ftosi_rtz32x4(v_fadd32x4(v221, (v221 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v223 = v_sitof32x4(v222);
        v224 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v219, v218, u128(0xbf800000bf800000, 0xbf800000bf800000))), v219, v219), v_fmuladd32x4(v50, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v215, v215, 0, 0, 0, 0))));
        v225 = *(uint128_t *)&a2->f0x20_64;
        v226 = v_fmuladd32x4(v223, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v223, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v207), (uint128_t)as_u32(v207), 0, 0, 0, 0)));
        v227 = v_fmul32x4(v226, v226);
        v228 = v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v229 = v_fmuladd32x4(v_fmul32x4(v227, v226), v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v226);
        v230 = v222 & u128(0x100000001, 0x100000001);
        v231 = v_select32x4(v_eq32x4(v230, 0), v229, v228);
        v232 = v_select32x4(v_sub32x4(0, v230), v229, v228);
        v233 = *(uint128_t *)a2;
        v234 = v_select32x4(v_eq32x4(v_sub32x4(v222, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v232, v232 ^ u128(0x8000000080000000, 0x8000000080000000));
        v235 = v_select32x4(v_eq32x4(v222 & u128(0x200000002, 0x200000002), 0), v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000));
        v236 = v_fmuladd32x4(v233, v235, v_fmul32x4(v225, v234));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v225), v235, v_fmul32x4(v234, v233));
        *(uint128_t *)&a2->f0x20_64 = v236;
        v237 = v_shuffle32x4(v_fmul32x4(v225, v_fsub32x4(v224, v216)), 0, 0, 1, 2, 7);
        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x30_64 = v_shuffle32x4(v224, v_fmuladd32x4(v236, v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7)), v216), 0, 1, 6, 3);
        if (v113 != NULL) {
            sub_14506e270(v113);
            sub_1405ed160(v113, a2);
            v239 = v113->f0x94_32;
            if (v239 >= 1) {
                v240 = 0;
                do {
                    v241 = *(uint32_u *)(local_1108 + (v240 << 2) + 704);
                    if (v241 < 0) goto continue_b176;
                    v243 = *(uint64_u *)local_fd8 + ((int64_t)v241 << 6);
                    v242 = *(ptr_u *)&g_14abbf348;
                    v244 = insert128(0x3ba3d70a, as_u32(0.005f + *(float_u *)(v243 + 8)), 0, 32);
                    v245 = *(uint128_t *)v243;
                    v246 = *(ptr_u *)(v113->f0x98_64 + (v240 << 3));
                    local_1078 = u128(0x3f800000, 0x0);
                    v247 = *(uint32_u *)(v243 + 32);
                    v248 = v247 >> 16;
                    v249 = v242->f0x28_64 + ((uint32_t)(uint16_t)v247 << 4);
                    if (*(uint16_u *)(v249 + 8) != (uint16_t)(v247 >> 16)) {
                        v250 = 0;
                    } else {
                        v250 = (v248 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v249 != 0);
                    }
                    local_1088 = v_shuffle32x4(v245, v244, 0, 1, 4, 3);
                    sub_1405f1550(v246, a2, &local_1088, v250, &local_1078, 0xffffffff00000000, 0, 0);
                continue_b176:
                    v240 = v240 + 1;
                } while ((uint64_t)v239 != v240);
            }
            sub_1402c34a0(v113, 1);
            v133 = *(uint32_u *)&local_1108[72];
            v146 = *(uint32_u *)&local_1108[68];
            v113->f0x180_16 = 257;
        }
    }
    if (((uint8_t)v133 & (uint8_t)v146) != 1) {
        v251 = 0;
    } else {
        v252 = a2->f0x18_f32;
        v251 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v252) ^ u128(0x8000000080000000, 0x8000000080000000))), v252));
    }
    *(uint32_u *)&local_958[4] = 0;
    v253 = *(uint64_u *)&local_958[8];
    if (v253 != 0) {
        sub_144d9c130(v253);
    }
    sub_144e510e0(local_fd8);
    return v251;
}
