#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/task/ai_1416a3030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932950.h"
#include "americas/src/sub_story/game/weapons/weapons_14194a1c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b2a6e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec3c0.h"
#include "americas/src/sub_story/game/peds/peds_141fec3f0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1090.h"

int32_t sub_141d14310(void *a1, struct s_141d14310_1 *a2, struct s_145224ba0_1 *a3, struct s_141d14510_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    struct s_141d14510_3 *v2;
    uint64_t v3, v4, v5;
    v256_t v6;
    uint32_t v7;
    uint8_t local_d8[48];
    uint8_t local_a8[31];
    uint8_t local_88[72];

    v1 = (void *)a7;
    v2 = (struct s_141d14510_3 *)a5;
    v3 = a6;
    v4 = a8;
    sub_14194a1c0(a2);
    *(uint8_t *)v1 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[16] = 0x1ffff;
    *(uint64_u *)&local_a8[20] = 0;
    *(uint16_u *)&local_a8[28] = 255;
    *(uint8_t *)&local_a8[30] = 0;
    v5 = sub_141d14880(a1, local_d8, a3, a4, v2, v3, a1, v4);
    if ((uint8_t)v5 != 0) {
        sub_145071840(local_88);
        if ((uint8_t)sub_141d14510(local_88, a3, a4, v2, a1 + 464) == 0) {
            v6 = *(v256_u *)local_d8;
            *(v256_u *)((void *)a2 + 16) = *(v256_u *)&local_d8[16];
            *(v256_u *)a2 = v6;
            sub_144fdafd0((void *)a2 + 48, local_a8);
            v7 = *(uint32_u *)&local_a8[27];
            a2->f0x48_32 = *(uint32_u *)&local_a8[24];
            a2->f0x4b_32 = v7;
        } else {
            *(uint8_t *)v1 = (uint8_t)sub_141d14470(a2, a3, sub_144fa45e0(local_88, 1), local_d8);
        }
    }
    return v5;
}

int8_t sub_141d14470(struct s_141d14470_0 *a1, struct s_1454c4680_0 *a2, struct s_1454c4680_0 *a3, struct s_141d14470_3 *a4)
{
    v256_t v1;
    uint32_t v2;
    struct s_1452290f0_2 *v3;

    v1 = *(v256_u *)a4;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a4 + 16);
    *(v256_u *)a1 = v1;
    sub_144fdafd0((void *)a1 + 48, (void *)a4 + 48);
    v2 = a4->f0x4b_32;
    a1->f0x48_32 = a4->f0x48_32;
    a1->f0x4b_32 = v2;
    if (a3 == NULL) {
        return 0;
    }
    v3 = (struct s_1452290f0_2 *)sub_140debe80(a3);
    if (v3 != NULL) {
        if ((((void *)a2 == a3) | (a2 == NULL)) == 0) {
            if (sub_140debe80(a2) != (uint64_t)v3) {
                return 0;
            }
        }
        sub_1413f8920(a1, v3, 0xffffffff);
        return 1;
    }
    return 0;
}

uint64_t sub_141d14510(struct s_141d14510_0 *a1, struct s_145224ba0_1 *a2, struct s_141d14510_2 *a3, struct s_141d14510_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v10;
    struct s_141d14510_33 *v2;
    struct s_141d14510_34 *v3;
    uint8_t v5;
    uint64_t v6;
    struct s_141d14510_32 *v7;
    uint128_t v11, v12, v13, v14, v15, v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_141d14710(a1, a2, a3, a4, a5);
    if (a4 == NULL) {
        sub_140fc9250(a1, a2);
    } else if ((uint8_t)sub_145311e80(a3) == 0) {
        sub_140fc9250(a1, a2);
    } else {
        v1 = a4->f0x70_32;
        if ((v1 & 6) != 4) {
            if (!((v1 >> 27) & 1)) {
                sub_140fc9250(a1, a2);
                goto L_141d14578;
            }
            v2 = (struct s_141d14510_33 *)sub_144dd0bd0(a3->f0x28_32);
            if (v2 == NULL) {
                sub_140fc9250(a1, a2);
                goto L_141d14578;
            }
            v3 = (struct s_141d14510_34 *)sub_144dd1230(v2->f0x9c_32);
            if (v3 == NULL) {
                sub_140fc9250(a1, a2);
                goto L_141d14578;
            }
            if ((v3->f0x10_8 & 1) == 0) {
                sub_140fc9250(a1, a2);
                goto L_141d14578;
            }
        }
        a1->f0xd_64 = a3->f0xd_64;
        *(uint128_t *)a1 = *(uint128_t *)a3;
        sub_1453c60b0((void *)a1 + 24, (void *)a3 + 24);
        a1->f0x30_64 = a3->f0x30_64;
    }
L_141d14578:
    v4 = a1->f0x28_32;
    v5 = 1;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v10 = (v9 & v8) ^ v8;
            v5 = (v7->f0x0_64 == 0) | ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | v10) != 0);
        }
    }
    if (a2 != NULL && v5 != 0) {
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_78);
        sub_144fa06a0(a3, &local_48);
        v11 = v_shuffle32x4(v_fsub32x4(local_78, local_48), 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmul32x4(v11, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        sub_144fa06a0(a3, &local_78);
        local_58 = v_fadd32x4(v16, local_78);
        sub_1411cb440(a1, &local_58);
    }
    return sub_145311e80(a1);
}

uint64_t sub_141d14710(struct s_141d14710_0 *a1, struct s_145224ba0_1 *a2, struct s_141d14710_2 *a3, struct s_141d14710_3 *a4, uint64_t a5)
{
    struct s_141d14710_34 *v1;
    void *v2;
    uint32_t v3, v4, v8, v10, v11;
    bool v5;
    struct s_141d14710_32 *v6;
    struct s_141d14710_33 *v7;
    uint64_t v9;

    v1 = (struct s_141d14710_34 *)a5;
    v2 = (void *)a1 + 24;
    a1->f0xd_64 = a3->f0xd_64;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    sub_1453c60b0(v2, (void *)a3 + 24);
    a1->f0x30_64 = a3->f0x30_64;
    if (a4 == NULL) {
        return sub_145311e80(a1);
    }
    v3 = a4->f0x70_32;
    if (((uint8_t)v3 & 8) != 0) {
        sub_140fc9250(a1, a2);
        v4 = a4->f0x70_32;
    } else {
        v4 = v3;
    }
    v5 = ((uint8_t)v4 & 0x20) == 0;
    if (((v1 == NULL) | v5) == 0) {
        if ((uint8_t)sub_145311e80(v1) != 0) {
            a1->f0xd_64 = v1->f0xd_64;
            *(uint128_t *)a1 = *(uint128_t *)v1;
            sub_1453c60b0(v2, (void *)v1 + 24);
            a1->f0x30_64 = v1->f0x30_64;
            return sub_145311e80(a1);
        }
    }
    if (((uint8_t)v4 & 0x30) == 0) {
        return sub_145311e80(a1);
    }
    v6 = (struct s_141d14710_32 *)sub_144fa45e0(a1, 1);
    if (v6 == NULL) {
        return sub_145311e80(a1);
    }
    v7 = (struct s_141d14710_33 *)sub_144de6230(v6->f0x9c_32);
    if (v7 == NULL) {
        return sub_145311e80(a1);
    }
    if (!(((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1)) {
        return sub_145311e80(a1);
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v8 = v7->f0x9c_32;
        v9 = ((int8_t (*)(FD_ANYARGS))sub_144f9f020)(v8, 28);
        if ((uint8_t)v9 == 0 && (v4 & 0x20) != 0) {
            v10 = v8;
            v9 = sub_144ff68e0(v10);
        }
    } else {
        if (v5) {
            return sub_145311e80(a1);
        }
        v11 = v7->f0x9c_32;
        v9 = sub_144ff68e0(v11);
    }
    if ((uint8_t)v9 != 0) {
        sub_140fc9250(a1, v7);
    }
    return sub_145311e80(a1);
}

int32_t sub_141d14880(uint64_t a1, struct s_141d14880_1 *a2, uint64_t a3, struct s_141d14710_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141d14880_32 *v1;
    uint64_t v2, v3, v6, v19, v23, v58, v62, v64, v78, v79, v124, v143, v150, v152, v184, v187, v188,
        v283, v289, v291, v294, v295, v315, v319, v321, v327;
    struct s_142f953b0_2 *v4;
    uint32_t v5, v7, v18, v20, v21, v24, v28, v29, v57, v59, v73, v76, v77, v107, v120, v151, v155, v156,
        v287, v288, v292, v293, v308, v318, v331;
    bool v8, v63, v106;
    uint8_t v9, v105, v134;
    uint128_t v10, v15, v17, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v82, v83, v84, v85, v86,
        v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v110,
        v111, v112, v113, v114, v115, v116, v118, v119, v121, v122, v123, v125, v126, v127, v128, v129,
        v130, v131, v132, v135, v136, v137, v140, v144, v145, v146, v147, v148, v149, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v185, v186, v191, v192, v193, v194, v195, v196, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v284, v285, v296, v297, v300, v301, v304, v305, v306, v307, v310, v311, v312,
        v313, v314, v316, v320, v322, v323, v324, v325, v326, v328;
    void *v11, *v61, *v80, *v133, *v142, *v153, *v189, *v298;
    struct s_141d14880_33 *v12;
    int32_t v13, v30, v109;
    float v14, v88, v138, v139, v157, v197, v226;
    v256_t v16, v33, v286, v302, v303, v317, v329, v330;
    struct s_141d14880_34 *v22;
    struct s_142f95740_3 *v25;
    struct s_141d14880_36 *v26;
    struct s_142f95740_1 *v27;
    struct s_140047dc0_0 *v31;
    struct s_141d14880_37 *v32;
    struct s_145026220_0 *v36;
    uint16_t v37, v39;
    struct s_140f96080_1 *v38;
    struct s_141d14510_2 *v60;
    struct class_14655f2f0 *v81;
    struct s_1400746e0_0 *v108;
    struct s_144fbdf60_0 *v117;
    struct s_141d14880_39 *v141;
    struct class_14655f2f0 *v154;
    struct class_14655f2f0 *v190;
    struct s_141d14880_40 *v290;
    struct class_14655f2f0 *v299;
    struct s_1452291b0_1 *v309;
    uint8_t local_39c[4];
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[64];
    uint8_t local_348[16];
    uint8_t local_338[88];
    uint8_t local_2d8[16];
    uint8_t local_2c8[40];
    uint32_t local_29c;
    uint8_t local_298[64];
    uint8_t local_258[52];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_141d14880_32 *)a5;
    sub_14194a1c0(a2);
    sub_145071840(local_258);
    v2 = a1 + 464;
    v3 = sub_141d14710(local_258, a3, a4, v1, v2);
    if (v1 != NULL) {
        if ((uint8_t)v3 != 0) {
            if ((v1->f0x73_8 & 1) == 0) {
                local_390 = a1;
                v4 = (struct s_142f953b0_2 *)a6;
                local_398 = (uint64_t)a4;
                *(uint64_u *)&local_2c8[32] = v2;
                v5 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                v6 = sub_144fa45e0(local_258, 1);
                *(v256_u *)local_388 = v256(0, 0, 0, 0);
                *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_388 = 0x3f800000;
                *(uint32_u *)&local_388[20] = 0x3f800000;
                *(uint32_u *)&local_388[40] = 0x3f800000;
                sub_142f953b0(&local_29c, v1, v4);
                v7 = local_29c;
                v8 = v6 == 0;
                if ((v8 | (v7 == 0)) != 0) {
                    sub_144fa06a0(local_258, local_2c8);
                    if (v8) {
                        *(uint128_t *)local_2d8 = 0;
                        *(uint128_t *)local_348 = 0;
                        *(uint32_u *)local_39c = 0;
                        goto L_b43;
                    }
                    v9 = 1;
                    v10 = 0;
                } else {
                    v11 = (void *)a8;
                    *(uint32_u *)local_338 = 0;
                    *(uint64_u *)&local_338[8] = 0;
                    *(uint64_u *)&local_338[80] = 0;
                    *(uint64_u *)&local_298[8] = 0;
                    *(uint32_u *)&local_298[16] = 0;
                    *(uint8_t *)local_298 = 1;
                    *(uint32_u *)local_348 = v7;
                    *(uint64_u *)local_2d8 = 0xffffffff3f800000;
                    *(uint64_u *)&local_338[16] = 0x3f800000;
                    *(uint64_u *)&local_338[24] = 0;
                    *(uint64_u *)&local_338[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_338[40] = 0;
                    *(uint64_u *)&local_338[48] = 0;
                    *(uint64_u *)&local_338[56] = 0x3f800000;
                    *(uint128_t *)&local_338[64] = 0;
                    sub_141d006d0(local_298, local_2c8, local_348, local_2d8);
                    if (*(uint8_t *)&local_2c8[8] == 0) {
                        v12 = *(ptr_u *)local_2c8;
                        v12->f0x0_f32 = f32_min_x86(v12->f0x0_f32, 1.0f);
                        v13 = v12->f0x4_32;
                        v12->f0x4_32 = v13 > -1 ? v13 : -1;
                    }
                    if (v11 == NULL) {
                        if (!(as_f32((uint32_t)sub_14305fc00(local_298, v6, local_338, v1->f0x68_32)) >= 0.0f)) {
                            v9 = 1;
                            v10 = 0;
                            goto L_b25;
                        }
                    } else {
                        *(uint128_t *)v11 = 0;
                        v14 = as_f32((uint32_t)sub_14305fc00(local_298, v6, local_338, v1->f0x68_32));
                        if (!(v14 >= 0.0f)) {
                            v9 = 1;
                            v10 = 0;
                            goto L_b25;
                        }
                        *(uint128_t *)v11 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
                    }
                    v15 = *(uint128_t *)&local_338[64];
                    v16 = *(v256_u *)&local_338[16];
                    *(v256_u *)&local_388[16] = *(v256_u *)&local_338[32];
                    *(v256_u *)local_388 = v16;
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v10 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                    *(uint128_t *)&local_388[48] = v10;
                    v18 = v1->f0x70_32;
                    v9 = (uint8_t)v18 >> 7;
                    v5 = v18 >> 8;
                L_b25:
                    if (*(uint16_u *)&local_298[18] != 0) {
                        v19 = *(uint64_u *)&local_298[8];
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                    }
                    sub_144fa06a0(local_258, local_2c8);
                }
                v20 = v1->f0x70_32;
                if (((uint8_t)v20 & 0x40) == 0) {
                    local_1a8 = *(uint128_t *)(v6 + 112);
                    sub_144dc3790(&local_1a8, local_2c8);
                }
                *(uint128_t *)local_2d8 = 0;
                *(uint128_t *)local_348 = 0;
                if (v9 == 0) {
                    *(uint32_u *)local_39c = 0;
                    if (v8 || v6 == a3 || ((uint8_t)v5 & 1) == 0) {
                        v21 = 0;
                        v22 = (struct s_141d14880_34 *)a6;
                        goto L_b71;
                    }
                    if ((uint8_t)sub_142f953d0(v20) == 0) {
                        v22 = (struct s_141d14880_34 *)a6;
                        *(uint32_u *)local_39c = 0;
                        v21 = 0;
                        goto L_b71;
                    }
                    local_1b8 = *(uint128_t *)local_2c8;
                    v23 = sub_142f953f0(local_390, local_2d8, local_348, v6, &local_1b8);
                    v22 = (struct s_141d14880_34 *)a6;
                    *(uint32_u *)local_39c = v23;
                    v21 = 0;
                    goto L_b71;
                }
                if (((v6 == a3) | v8) != 0) {
                    *(uint32_u *)local_39c = 0;
                } else if ((uint8_t)sub_142f953d0(v20) == 0) {
                    *(uint32_u *)local_39c = 0;
                } else {
                    local_1c8 = *(uint128_t *)local_2c8;
                    *(uint32_u *)local_39c = (uint32_t)sub_142f953f0(local_390, local_2d8, local_348, v6, &local_1c8);
                }
            L_b43:
                v10 = *(uint128_t *)local_2c8;
                v24 = v1->f0x30_32;
                if (v24 == 0) {
                    v21 = 0;
                } else {
                    v25 = (struct s_142f95740_3 *)sub_144fa4640(*(uint32_u *)(local_398 + 40));
                    local_1d8 = *(uint128_t *)(a3 + 112);
                    sub_144dc3790(&local_1d8, local_f8);
                    v26 = *(ptr_u *)&g_14ab7f650;
                    v27 = (struct s_142f95740_1 *)sub_1400ff260(v26->f0x328_64, v26->f0x330_16, v24);
                    sub_142f95740(local_338, v27, local_f8, v25);
                    v21 = *(uint32_u *)local_338;
                }
                if (!v8) {
                    v28 = v1->f0x10_32;
                    if ((v28 | v21) != 0) {
                        v29 = v21 != 0 ? v21 : v28;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6)   != 0) {
                            sub_14006e840(VCALL(v6, 21)(v6), local_338, v29);
                            if (*(uint8_t *)local_338 != 0) {
                                v30 = *(uint32_u *)&local_338[4];
                                if (v30 >= 0) {
                                    if (VCALL(v6, 21)(v6)   != 0) {
                                        v31 = (struct s_140047dc0_0 *)VCALL(v6, 82)(v6);
                                        if (v31 != NULL && (v1->f0x73_8 & 4) != 0) {
                                            *(ptr_u *)&local_2c8[24] = v31;
                                            sub_14002cac0(v31, local_338, v29);
                                            v32 = *(ptr_u *)&local_2c8[24];
                                            if (*(uint8_t *)local_338 == 1) {
                                                *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                                *(uint32_u *)local_338 = 0x3f800000;
                                                *(uint32_u *)&local_338[20] = 0x3f800000;
                                                *(uint32_u *)&local_338[40] = 0x3f800000;
                                                v33 = *(v256_u *)(v6 + 64);
                                                *(v256_u *)&local_298[16] = *(v256_u *)(v6 + 80);
                                                *(v256_u *)local_298 = v33;
                                                v34 = *(uint128_t *)(v6 + 112);
                                                v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint128_t *)&local_298[48] = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
                                                sub_1401016a0(v32->f0x28_64, v32->f0x38_64, (uint32_t)v30, local_298, local_338);
                                                v10 = *(uint128_t *)&local_338[48];
                                                goto L_b60;
                                            }
                                        }
                                        v36 = (struct s_145026220_0 *)VCALL(v6, 21)(v6);
                                        if (v36 != NULL) {
                                            *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                            sub_145026220(v36, (uint32_t)v30, local_338);
                                            v10 = *(uint128_t *)&local_338[48];
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b60:
                    v37 = v1->f0x70_32;
                    v22 = (struct s_141d14880_34 *)a6;
                    if ((v37 >> 14) & 1) {
                        v38 = (struct s_140f96080_1 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
                        if (v38 != NULL) {
                            sub_140f96080(local_338, v38, 0);
                            v10 = *(uint128_t *)&local_338[48];
                            *(uint128_t *)&local_388[48] = v10;
                            goto L_b71;
                        }
                    } else if (!((v37 >> 11) & 1)) goto L_b62;
                    VCALL(v6, 65)(v6, local_338);
                    v10 = *(uint128_t *)local_338;
                    *(uint128_t *)&local_388[48] = v10;
                    goto L_b71;
                }
                v22 = (struct s_141d14880_34 *)a6;
            L_b62:
                if (*(uint8_t *)local_39c == 0) {
                    *(uint128_t *)&local_388[48] = v10;
                } else {
                    v39 = v1->f0x70_32;
                    if ((v39 >> 13) & 1) {
                        v10 = *(uint128_t *)local_2d8;
                        *(uint128_t *)&local_388[48] = v10;
                    } else if ((v39 >> 12) & 1) {
                        v40 = *(uint64_u *)local_348;
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        v45 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), 0x3f800000);
                        v46 = *(uint32_u *)&g_1499f7480;
                        v47 = *(uint128_t *)local_2d8;
                        v48 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                        v49 = v_fadd32x4(v48, v47);
                        v50 = v_fsub32x4(v47, v_fadd32x4(v48, v49));
                        sub_144fa06a0(local_398, &local_108);
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(local_108, v49)), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = rcpps(v53);
                        v10 = v_fmuladd32x4(v50, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v53) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49);
                        *(uint128_t *)&local_388[48] = v10;
                    } else {
                        *(uint128_t *)&local_388[48] = v10;
                    }
                }
            L_b71:
                v57 = v1->f0x70_32;
                v58 = v57 >> 9;
                if (((uint8_t)v5 & 1) == 0) {
                    v59 = v57;
                    v60 = (struct s_141d14510_2 *)local_398;
                } else {
                    v61 = (void *)a7;
                    v62 = (v57 >> 18) & 1 ? a3 : v6;
                    v63 = v62 != 0;
                    if (v63) {
                        v64 = v62;
                    } else {
                        if (a3 == 0) {
                            v65 = 0x3f80000000000000;
                            goto L_b75;
                        }
                        v64 = a3;
                    }
                    v66 = *(uint128_t *)(v64 + 80);
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
                L_b75:
                    if (((v61 == NULL) | !((v57 >> 17) & 1)) == 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v61, 6))(v61)   == 3) {
                            if ((uint8_t)sub_142f959a0(v61 + 0x29d0) != 0) {
                                v71 = *(uint128_t *)(v61 + 0x2a10);
                                v72 = v_fmul32x4(v71, v71);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.1f) {
                                    v65 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v60 = (struct s_141d14510_2 *)local_398;
                                    v22 = (struct s_141d14880_34 *)a6;
                                    goto L_b105;
                                }
                            }
                        }
                    }
                    if (!v63) {
                        if ((uint8_t)sub_141b2a6e0(local_398) != 0) {
                            v73 = *(uint32_u *)(local_390 + 112);
                            if (3.1415927f >= as_f32((uint32_t)((uint128_t)v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                v74 = cosf(v73);
                                v75 = as_u128(sinf(v73)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v76 = v1->f0x70_32;
                                v58 = 0;
                                v65 = v_shuffle32x4(v_shuffle32x4(v75, v74, 0, 4, -1, -1), v75, 0, 1, -1, 4);
                                v22 = (struct s_141d14880_34 *)a6;
                                goto L_b98;
                            }
                            v58 = (v58 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v77 = v1->f0x70_32;
                    v22 = (struct s_141d14880_34 *)a6;
                    if (a3 != 0 && ((uint8_t)v58 & 1) != 0) {
                        v58 = (uint32_t)v58;
                        if (((uint8_t)v77 & 8) != 0) {
                            v60 = (struct s_141d14510_2 *)local_398;
                            sub_144fa06a0(v60, local_338);
                            local_1e8 = *(uint128_t *)(a3 + 112);
                            sub_144dc3790(&local_1e8, &local_118);
                            v78 = (uint64_t)&local_118;
                            v65 = v_fsub32x4(*(uint128_t *)local_338, local_118);
                        } else {
                            local_1f8 = *(uint128_t *)(a3 + 112);
                            sub_144dc3790(&local_1f8, &local_128);
                            v78 = (uint64_t)&local_128;
                            v65 = v_fsub32x4(v10, local_128);
                            v60 = (struct s_141d14510_2 *)local_398;
                        }
                        if (v22 == NULL) {
                            v5 = v58;
                            goto L_b105;
                        }
                        v79 = VCALL(v22, 5)(v22, v78);
                        if ((uint8_t)sub_14138dc70((uint32_t)v79) == 0) {
                            v5 = v58;
                            goto L_b105;
                        }
                        if ((uint8_t)sub_1416a3030(v22) == 0) {
                            v5 = v58;
                            goto L_b105;
                        }
                        v80 = (void *)v22->f0x2f0_64;
                        if (v80 == NULL) {
                            v5 = v58;
                            goto L_b105;
                        }
                        v81 = (struct class_14655f2f0 *)VCALL(v80, 7)(v80, local_390);
                        if (v81 == NULL) {
                            v5 = v58;
                            goto L_b105;
                        }
                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_338 = 0x3f800000;
                        *(uint32_u *)&local_338[20] = 0x3f800000;
                        *(uint32_u *)&local_338[40] = 0x3f800000;
                        sub_141b93fe0(v81, local_338);
                        v82 = *(uint128_t *)&local_338[48];
                        v83 = v_fmul32x4(v82, v82);
                        v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                        v86 = rsqrtps(v85);
                        v87 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v86, v_fneg32x4(v86)), v82);
                        v88 = as_f32((uint32_t)as_u128(atan2f(v87 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v87, v87, 1, 1, 7, 7))));
                        v89 = (uint128_t)as_u32(v88 * -0.63661975f);
                        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                        v91 = (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
                        v93 = v_sitof32x4(v92);
                        v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0))));
                        v95 = v_fmul32x4(v94, v94);
                        v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
                        v97 = v92 & u128(0x100000001, 0x100000001);
                        v98 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v99 = v_select32x4(v_eq32x4(v97, 0), v96, v98);
                        v100 = v_select32x4(v_sub32x4(0, v97), v96, v98);
                        v101 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v65);
                        v102 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), v65);
                        v103 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
                        v104 = v_fadd32x4(v101, v103);
                        v65 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v103, v101), v104, 0, 4, 1, 5), v_shuffle32x4(v65, v104, 2, 1, 5, 7), 2, 1, 4, 6);
                        v5 = v58;
                        goto L_b105;
                    }
                    v76 = v77;
                L_b98:
                    v105 = ((uint8_t)*(uint32_u *)local_39c ^ 1) | !((v76 >> 10) & 1);
                    if (v105 != 0) {
                        v106 = v62 == 0;
                        if ((!((v76 >> 25) & 1) | v106) != 0) {
                            v107 = v1->f0x14_32;
                            if (v107 == 0) {
                                if (v21 == 0) {
                                    v60 = (struct s_141d14510_2 *)local_398;
                                    goto L_b105;
                                }
                                if (v106) {
                                    v60 = (struct s_141d14510_2 *)local_398;
                                    goto L_b105;
                                }
                            } else {
                                if (v106) {
                                    v60 = (struct s_141d14510_2 *)local_398;
                                    goto L_b105;
                                }
                                v21 = v21 == 0 ? v107 : v21;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v62, 81))(v62, v105)   == 0) {
                                v60 = (struct s_141d14510_2 *)local_398;
                            } else {
                                v108 = (struct s_1400746e0_0 *)VCALL(v62, 21)(v62);
                                v58 = (uint32_t)v58;
                                sub_14006e840(v108, local_338, v21);
                                if (*(uint8_t *)local_338 == 0) {
                                    v5 = v58;
                                    v60 = (struct s_141d14510_2 *)local_398;
                                } else {
                                    v109 = *(uint32_u *)&local_338[4];
                                    if (v109 < 0) {
                                        v5 = v58;
                                        v60 = (struct s_141d14510_2 *)local_398;
                                        v22 = (struct s_141d14880_34 *)a6;
                                    } else if (VCALL(v62, 21)(v62)   == 0) {
                                        v5 = v58;
                                        v60 = (struct s_141d14510_2 *)local_398;
                                        v22 = (struct s_141d14880_34 *)a6;
                                    } else {
                                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                        *(uint32_u *)local_338 = 0x3f800000;
                                        *(uint32_u *)&local_338[20] = 0x3f800000;
                                        *(uint32_u *)&local_338[40] = 0x3f800000;
                                        sub_145026220(VCALL(v62, 21)(v62), (uint32_t)v109, local_338);
                                        v110 = *(uint128_t *)((void *)v1 + 32);
                                        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                        v114 = rsqrtps(v113);
                                        v115 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v113), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110), 0x3f80000000000000);
                                        v116 = (uint32_t)v115;
                                        v65 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), *(uint128_u *)&local_338[32], v_fmuladd32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), *(uint128_u *)&local_338[16], v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_338)));
                                        v5 = v58;
                                        v60 = (struct s_141d14510_2 *)local_398;
                                        v22 = (struct s_141d14880_34 *)a6;
                                    }
                                }
                            }
                        } else {
                            v58 = (uint32_t)v58;
                            v117 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(v62 + 156));
                            if (v117 != NULL) {
                                v118 = *(uint128_t *)(a3 + 112);
                                v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_138 = v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v118);
                                sub_140e7c2b0(v117, local_338, &local_138);
                                v65 = *(uint128_t *)local_338;
                            }
                            v60 = (struct s_141d14510_2 *)local_398;
                            v5 = v58;
                        }
                    } else {
                        v65 = *(uint128_u *)local_348 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v60 = (struct s_141d14510_2 *)local_398;
                    }
                L_b105:
                    v120 = v1->f0x70_32;
                    if ((v120 >> 19) & 1) {
                        sub_144fa06a0(v60, local_338);
                        v121 = *(uint128_t *)(a3 + 112);
                        v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v122, v122, 1, 3)), 0x4200000042000000, v_fneg32x4(v121)), *(uint128_u *)local_338);
                        v5 = v58;
                    } else {
                        if (!((v120 >> 20) & 1)) {
                            v124 = v65;
                            goto L_b112;
                        }
                        v125 = *(uint128_t *)(a3 + 112);
                        v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_144fa06a0(v60, &local_148);
                        v123 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v125), local_148);
                        v5 = v58;
                    }
                    v127 = v_fmul32x4(v123, v65);
                    if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))))) {
                        v124 = v65;
                        v58 = v5;
                    } else {
                        v124 = (uint64_t)v65 ^ 0x8000000080000000;
                        v58 = v5;
                    }
                L_b112:
                    v128 = v_shuffle32x4(v_fmul32x4((uint128_t)v124, (uint128_t)v124), 0, 0, 1, 2, 7);
                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = rsqrtps(v130);
                    v132 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v130), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), (uint128_t)v124), 0x3f800000);
                    *(uint128_t *)local_388 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7), 0x3f800000));
                    *(uint128_t *)&local_388[16] = v132;
                    *(uint64_u *)&local_388[32] = 0;
                    *(uint64_u *)&local_388[40] = 0x3f800000;
                    v59 = v1->f0x70_32;
                }
                if ((v59 >> 16) & 1) {
                    if (*(uint8_t *)(a3 + 48) != 3) {
                        v133 = *(ptr_u *)(a3 + 56);
                        if (v133 == NULL) {
                            v134 = 0;
                            goto L_b124;
                        }
                        v135 = *(uint128_t *)(v133 + 160);
                        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                        v138 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
                        v139 = as_f32(rsqrtss(as_u32(v138)));
                        v140 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v138), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v139 * v139 * v138, -0.5f, 0.5f), v139, v139) * v138), 0, 32);
                    } else {
                        v141 = (struct s_141d14880_39 *)sub_144e63d10(*(uint32_u *)(a3 + 156));
                        if (v141 == NULL) {
                            v134 = 0;
                            goto L_b124;
                        }
                        v142 = (void *)v141->f0x928_64;
                        if (v142 == NULL) {
                            v134 = 0;
                            goto L_b124;
                        }
                        VCALL(v142, 8)(v142,   &v140);
                    }
                    if (!(as_f32((uint32_t)v140) > 0.0f)) {
                        v134 = 0;
                    } else {
                        if (*(uint8_t *)local_39c != 0) {
                            v143 = *(uint128_t *)local_348;
                        } else {
                            v143 = (uint64_t)*(uint128_u *)&local_388[16] ^ 0x8000000080000000;
                        }
                        v144 = (uint32_t)v140;
                        v145 = v_shuffle32x4(v_fmul32x4((uint128_t)v143, (uint128_t)v143), 0, 0, 1, 2, 7);
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                        v148 = rsqrtps(v147);
                        v149 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v147), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), (uint128_t)v143), 0x3f800000);
                        *(uint128_t *)&local_388[48] = v_fmuladd32x4(v149, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v149, v149, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 1, 2, 4, 7), 0x3f800000))), u128(0x8000000080000000, 0x8000000080000000), v10));
                        v134 = 1;
                    }
                } else {
                    v134 = 0;
                }
            L_b124:
                v150 = a3 + 48;
                if (*(uint8_t *)v150 == 3) {
                    v151 = v1->f0x70_32;
                    if ((int16_t)v151 < 0) {
                        if (v22 == NULL) goto L_b137;
                    } else if (((v22 != NULL) & (uint8_t)((v151 >> 22) & 1)) == 0) goto L_b137;
                    v152 = VCALL(v22, 5)(v22);
                    if ((uint8_t)sub_14138dc70((uint32_t)v152) != 0) {
                        v153 = (void *)v22->f0x2f0_64;
                        if (v153 != NULL) {
                            v154 = (struct class_14655f2f0 *)VCALL(v153, 7)(v153, local_390);
                            if (v154 != NULL) {
                                v155 = v1->f0x70_32;
                                if ((int16_t)v155 > -1) {
                                    v156 = v155;
                                } else {
                                    sub_141b93bf0(local_388, local_388, v154, 0.0);
                                    v156 = v1->f0x70_32;
                                    v134 = 1;
                                }
                                if ((v156 >> 22) & 1) {
                                    v157 = as_f32((uint32_t)sub_14154b500(a3));
                                    if (v157 > 0.0f) {
                                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                        *(uint32_u *)local_338 = 0x3f800000;
                                        *(uint32_u *)&local_338[20] = 0x3f800000;
                                        *(uint32_u *)&local_338[40] = 0x3f800000;
                                        sub_141b93fe0(v154, local_338);
                                        v158 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
                                        v159 = v_fmul32x4(v158, *(uint128_u *)&local_338[48]);
                                        v160 = v_fmul32x4(v158, *(uint128_u *)&local_338[16]);
                                        v161 = v_fmul32x4(v158, *(uint128_u *)&local_338[32]);
                                        v162 = *(uint128_t *)local_388;
                                        v163 = (uint32_t)v159;
                                        v164 = v_fmuladd32x4(v162, v_shuffle32x4(v163, v163, 0, 0, 0, 0), *(uint128_u *)&local_388[48]);
                                        v165 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                                        v168 = rsqrtps(v167);
                                        v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v161);
                                        v170 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
                                        v171 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
                                        v172 = v_fmuladd32x4(v_fneg32x4(v171), v_shuffle32x4(v160, v160, 2, 0, 5, 7), v_fmul32x4(v170, v_shuffle32x4(v160, v160, 1, 2, 4, 7)));
                                        v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                                        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                                        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                                        v176 = rsqrtps(v175);
                                        v177 = *(uint128_t *)&local_388[16];
                                        v178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v172);
                                        v179 = (uint32_t)v178;
                                        v180 = v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 7), v171));
                                        v181 = *(uint128_t *)&local_388[32];
                                        v182 = (uint32_t)v180;
                                        *(uint128_t *)local_298 = v_fmuladd32x4(v181, v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
                                        v183 = (uint32_t)v169;
                                        *(uint128_t *)&local_298[16] = v_fmuladd32x4(v181, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
                                        *(uint128_t *)&local_298[32] = v_fmuladd32x4(v181, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v183, v183, 0, 0, 0, 0))));
                                        *(uint128_t *)&local_298[48] = v_fmuladd32x4(v181, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v164));
                                        sub_141b93bf0(local_388, local_298, v154, 0.0);
                                        v58 = (uint32_t)v58;
                                        goto L_b138;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b137:
                if (v134 != 0) {
                L_b138:
                    if (((uint8_t)v58 & 1) != 0) {
                        if ((v1->f0x70_8 & 8) != 0) {
                            sub_144fa06a0(v60, local_338);
                            local_208 = *(uint128_t *)(a3 + 112);
                            sub_144dc3790(&local_208, &local_158);
                            v184 = (uint64_t)&local_158;
                            v185 = v_fsub32x4(*(uint128_t *)local_338, local_158);
                        } else {
                            v186 = *(uint128_t *)&local_388[48];
                            local_218 = *(uint128_t *)(a3 + 112);
                            sub_144dc3790(&local_218, &local_168);
                            v184 = (uint64_t)&local_168;
                            v185 = v_fsub32x4(v186, local_168);
                        }
                        if (v22 == NULL) {
                            v187 = v185;
                        } else {
                            v188 = VCALL(v22, 5)(v22, v184);
                            if ((uint8_t)sub_14138dc70((uint32_t)v188) == 0) {
                                v187 = v185;
                            } else {
                                v189 = (void *)v22->f0x2f0_64;
                                if (v189 == NULL) {
                                    v187 = v185;
                                } else {
                                    v190 = (struct class_14655f2f0 *)VCALL(v189, 7)(v189, local_390);
                                    if (v190 == NULL) {
                                        v187 = v185;
                                    } else {
                                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                                        *(uint32_u *)local_338 = 0x3f800000;
                                        *(uint32_u *)&local_338[20] = 0x3f800000;
                                        *(uint32_u *)&local_338[40] = 0x3f800000;
                                        sub_141b93fe0(v190, local_338);
                                        v191 = *(uint128_t *)&local_338[48];
                                        v192 = v_fmul32x4(v191, v191);
                                        v193 = (uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                                        v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
                                        v195 = rsqrtps(v194);
                                        v196 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v194) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v195, v_fneg32x4(v195)), v191);
                                        v197 = as_f32((uint32_t)as_u128(atan2f(v196 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v196, v196, 1, 1, 7, 7))));
                                        v198 = (uint128_t)as_u32(v197 * -0.63661975f);
                                        v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
                                        v200 = (v199 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v201 = v_ftosi_rtz32x4(v_fadd32x4(v199, v200));
                                        v202 = v_sitof32x4(v201);
                                        v203 = v_fmuladd32x4(v202, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v202), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v197), (uint128_t)as_u32(v197), 0, 0, 0, 0))));
                                        v204 = v_fmul32x4(v203, v203);
                                        v205 = v_fmuladd32x4(v_fmul32x4(v204, v203), v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v203);
                                        v206 = v201 & u128(0x100000001, 0x100000001);
                                        v207 = v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v208 = v_select32x4(v_eq32x4(v206, 0), v205, v207);
                                        v209 = v_select32x4(v_sub32x4(0, v206), v205, v207);
                                        v210 = v_fmul32x4(v_select32x4(v_eq32x4(v201 & u128(0x200000002, 0x200000002), 0), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000)), v185);
                                        v211 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v201, v_eq32x4(v200, v200)) & u128(0x200000002, 0x200000002), 0), v209, v209 ^ u128(0x8000000080000000, 0x8000000080000000)), v185);
                                        v212 = v_shuffle32x4(v211, v211, 1, 0, 7, 7);
                                        v213 = v_fadd32x4(v210, v212);
                                        v187 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v212, v210), v213, 0, 4, 1, 5), v_shuffle32x4(v185, v213, 2, 1, 5, 7), 2, 1, 4, 6);
                                    }
                                }
                            }
                        }
                        v214 = v_shuffle32x4(v_fmul32x4((uint128_t)v187, (uint128_t)v187), 0, 0, 1, 2, 7);
                        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                        v217 = rsqrtps(v216);
                        v218 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v216), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), (uint128_t)v187), 0x3f800000);
                        *(uint128_t *)local_388 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v218, v218, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v218, v218, 1, 2, 4, 7), 0x3f800000));
                        *(uint128_t *)&local_388[16] = v218;
                        *(uint64_u *)&local_388[32] = 0;
                        *(uint64_u *)&local_388[40] = 0x3f800000;
                    }
                }
                v219 = *(uint128_t *)local_388;
                v220 = v1->f0x40_32;
                v221 = *(uint128_t *)&local_388[16];
                v222 = v1->f0x44_32;
                v223 = *(uint128_t *)&local_388[32];
                v224 = v1->f0x48_32;
                v225 = v_fadd32x4(v_fmuladd32x4(v223, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v221, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v219, v_shuffle32x4(v220, v220, 0, 0, 0, 0), *(uint128_u *)&local_388[48]))), *(uint128_u *)((void *)v1 + 80));
                *(uint128_t *)&local_388[48] = v225;
                v226 = v1->f0x60_f32;
                v227 = (uint128_t)as_u32(v226 * 0.01111111f);
                v228 = v_shuffle32x4(v227, v227, 0, 0, 0, 0);
                v229 = (uint128_t)as_u32(v226 * 0.017453292f);
                v230 = v_fadd32x4(v228, (v228 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                v231 = v_ftosi_rtz32x4(v230);
                v232 = v_sitof32x4(v231);
                v233 = v_fmuladd32x4(v232, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v232, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v229, v229, 0, 0, 0, 0)));
                v234 = v_fmul32x4(v233, v233);
                v235 = v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v236 = v231 & u128(0x100000001, 0x100000001);
                v237 = v_fmuladd32x4(v_fmul32x4(v234, v233), v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v233);
                v238 = v_select32x4(v_eq32x4(v236, 0), v237, v235);
                v239 = v_select32x4(v_sub32x4(0, v236), v237, v235);
                v240 = v_select32x4(v_eq32x4(v_sub32x4(v231, v_eq32x4(v230, v230)) & u128(0x200000002, 0x200000002), 0), v239, v239 ^ u128(0x8000000080000000, 0x8000000080000000));
                v241 = v_select32x4(v_eq32x4(v231 & u128(0x200000002, 0x200000002), 0), v238, v238 ^ u128(0x8000000080000000, 0x8000000080000000));
                v242 = v_fmul32x4(v240, v219);
                v243 = v_fmul32x4(v241, v219);
                v244 = v_shuffle32x4(v242, v242, 1, 0, 7, 7);
                v245 = v_fsub32x4(v244, v243);
                v246 = v_fadd32x4(v243, v244);
                v247 = v_fmul32x4(v241, v221);
                v248 = v_fmul32x4(v241, v223);
                v249 = v_shuffle32x4(v245, v246, 0, 4, 1, 5);
                v250 = v_fmul32x4(v240, v221);
                v251 = v_fmul32x4(v240, v223);
                v252 = v_shuffle32x4(v249, v_shuffle32x4(v219, v246, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)local_388 = v252;
                v253 = v_shuffle32x4(v250, v250, 1, 0, 7, 7);
                v254 = v_shuffle32x4(v251, v251, 1, 0, 7, 7);
                v255 = v_fadd32x4(v247, v253);
                v256 = v_fadd32x4(v248, v254);
                v257 = v_shuffle32x4(v_fsub32x4(v253, v247), v255, 0, 4, 1, 5);
                v258 = (uint32_t)v255;
                v259 = v_shuffle32x4(v258, v258, 0, 0, 0, 0);
                v260 = v_shuffle32x4(v257, v_shuffle32x4(v221, v255, 2, 1, 5, 7), 2, 1, 4, 6);
                v261 = v_shuffle32x4(v245, v245, 1, 1, 5, 5);
                *(uint128_t *)&local_388[16] = v260;
                v262 = v_shuffle32x4(v_fsub32x4(v254, v248), v256, 0, 4, 1, 5);
                v263 = v_shuffle32x4(v262, v_shuffle32x4(v223, v256, 2, 1, 5, 7), 2, 1, 4, 6);
                v264 = v_shuffle32x4(v263, v_shuffle32x4(v257, v245, 5, 1, -1, -1), 4, 5, 2, 3);
                v265 = v_shuffle32x4(v_shuffle64x2(v262, v260, 1, 3), v249, 2, 0, 5, 6);
                v266 = v_shuffle32x4(v_shuffle32x4(v252, v260, 4, 5, 2, 3), v256, 0, 4, 2, 3);
                v267 = v_fadd32x4(v_shuffle32x4(v264, v264, 2, 0, 5, 6), v_shuffle32x4(v264, v264, 1, 2, 4, 5));
                v268 = v_shuffle32x4(v266, v266, 1, 2, 4, 4);
                v269 = v_fadd32x4(v265, v268);
                v270 = v_fsub32x4(v265, v268);
                v271 = v_fadd32x4(v267, v_shuffle32x4(v264, v264, 0, 1, 6, 4));
                v272 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v264, v267), v271, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v273 = rsqrtps(v272);
                v274 = v_shuffle32x4(v269, v270, 4, 1, 2, 3);
                v275 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v272, v_fmul32x4(v273, v273)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v276 = (uint32_t)v275;
                v277 = v_shuffle32x4(v269, v270, 0, 5, 2, 3);
                v278 = *(uint32_u *)&local_388[40];
                v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
                *(uint128_t *)&local_388[32] = v263;
                v280 = (uint32_t)v_fcmp_olt32x4(0, v271);
                *(uint128_t *)local_338 = v_select32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v275, v275, 3, 3, 7, 7), v_shuffle32x4(v270, v272, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v259, v279) & v_fcmp_olt32x4(v261, v279), v_fmul32x4(v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v269, v270, 1, 0, 6, 6), v272, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v261, v259), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v277, v277, 1, 2), v272, 0, 5, 2, 3), v_shuffle32x4(v275, v275, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v274, v274, 0, 2, 5, 4), v272, 4, 1, 2, 3)))));
                v281 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v282 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v281), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v281, v281), v225));
                v283 = v_truncsats32to16x4(v_ftosi_rtz32x4(v282));
                *(uint128_t *)&local_338[16] = v_shuffle32x4(v_shuffle32x4(v225, v_fmuladd32x4(v_fneg32x4(v282), u128(0x4200000042000000, 0x4200000042000000), v225), 4, 5, 2, 3), ((uint128_t)v283 << 64) | v283, 0, 1, 2, 4);
                v284 = v_fmuladd32x4(v263, v263, v_fmuladd32x4(v252, v252, v_fmul32x4(v260, v260)));
                v285 = rsqrtps(v284);
                *(uint128_t *)&local_338[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v284) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v285, v285), v284), u128(0x3f0000003f000000, 0x3f0000003f000000)), v285, v285), v284);
                *(uint128_t *)&local_338[48] = 0;
                *(uint32_u *)&local_338[64] = 0x1ffff;
                *(uint64_u *)&local_338[68] = 0;
                *(uint16_u *)&local_338[76] = 255;
                *(uint8_t *)&local_338[78] = 0;
                sub_1453b2ce0(local_338);
                v286 = *(v256_u *)local_338;
                *(v256_u *)((void *)a2 + 16) = *(v256_u *)&local_338[16];
                *(v256_u *)a2 = v286;
                sub_144fdafd0((void *)a2 + 48, &local_338[48]);
                v287 = *(uint32_u *)&local_338[75];
                a2->f0x48_32 = *(uint32_u *)&local_338[72];
                a2->f0x4b_32 = v287;
                if ((v1->f0x70_8 & 1) == 0) {
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                sub_145071840(local_338);
                if ((uint8_t)sub_141d14510(local_338, a3, v60, v1, *(uint64_u *)&local_2c8[32]) == 0) {
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                v288 = *(uint32_u *)&local_338[40];
                v289 = (uint64_t)v288 & 0x1ffff;
                if (v289 == 0x1ffff) {
                    v290 = (struct s_141d14880_40 *)__clobbered_rdx;
                    v291 = 0;
                } else {
                    v290 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v288 >> 17) & 0x1f) << 3));
                    if (v290 == NULL) {
                        v291 = 0;
                    } else {
                        v292 = v290->f0x30_32;
                        v293 = *(uint32_u *)(v290->f0x28_64 + (v289 << 2));
                        v291 = (((v288 >> 22) ^ ((v293 >> 17) & 0x3ff)) | ((v293 & v292) ^ v292)) == 0 ? v290->f0x8_32 * (uint32_t)v289 + v290->f0x0_64 : 0;
                    }
                }
                if (v291 != a3) {
                    v294 = 0;
                    sub_141fec3f0(a2, local_338, v294);
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                if (v22 == NULL || (v1->f0x70_32 & 8) != 0) {
                    v294 = 0;
                    sub_141fec3f0(a2, local_338, v294);
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                v295 = VCALL(v22, 5)(v22, v290, 0);
                if ((uint8_t)sub_14138dc70((uint32_t)v295) == 0) {
                    v294 = 0;
                    sub_141fec3f0(a2, local_338, v294);
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_141fec3c0(v22) != 0) {
                    v294 = 0;
                    sub_141fec3f0(a2, local_338, v294);
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                v296 = *(uint32_u *)&g_149e43e4c;
                v297 = *(uint32_u *)&g_149e43e48;
                local_178 = v_shuffle32x4(v296, v296, 0, 0, 0, 0);
                local_188 = v_shuffle32x4(v297, v297, 0, 0, 0, 0);
                if ((uint8_t)sub_141932950(v60, &local_188, &local_178) == 0) {
                    v298 = (void *)v22->f0x2f0_64;
                    if (v298 != NULL) {
                        v299 = (struct class_14655f2f0 *)VCALL(v298, 7)(v298, local_390);
                        if (v299 != NULL) {
                            *(v256_u *)local_298 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_298 = 0x3f800000;
                            *(uint32_u *)&local_298[20] = 0x3f800000;
                            *(uint32_u *)&local_298[40] = 0x3f800000;
                            sub_141b93fe0(v299, local_298);
                            v300 = *(uint32_u *)&local_298[48];
                            v301 = *(uint32_u *)&local_298[52];
                            local_198 = v_fmuladd32x4(0, *(uint128_u *)&local_388[32], v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), *(uint128_u *)&local_388[16], v_fmuladd32x4(*(uint128_t *)local_388, v_shuffle32x4(v300, v300, 0, 0, 0, 0), *(uint128_u *)&local_388[48])));
                            sub_145338810(local_338, &local_198);
                            v294 = *(uint8_t *)v150 == 3 ? a3 : 0;
                            sub_141fec3f0(a2, local_338, v294);
                            return (a3 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v294 = 0;
                sub_141fec3f0(a2, local_338, v294);
                return (a3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_145311e80(local_258) == 0) {
        if (a3 == 0) {
            return 0;
        }
        *(uint64_u *)local_388 = 0;
        *(uint64_u *)&local_388[8] = 0x3f80000000000000;
        *(uint128_t *)&local_388[16] = 0;
        *(uint64_u *)&local_388[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_388[40] = 0x3f8000003f800000;
        sub_145ed1090(local_338, local_388, a3);
        v302 = *(v256_u *)local_338;
        v303 = *(v256_u *)&local_338[16];
        v304 = trunc128_256(v302);
        v305 = extract128_256(v302, 128);
        v306 = trunc128_256(v303);
        v307 = extract128_256(v303, 128);
    } else {
        v308 = (a3 & 0xffffffffffffff00) | 1;
        v309 = (struct s_1452291b0_1 *)sub_144fa45e0(local_258, 1);
        if (v309 == NULL) {
            sub_144fa06a0(local_258, local_388);
            v310 = *(uint128_t *)local_388;
            v311 = rsqrtps(u128(0x4080000000000000, 0x0));
            v312 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v311, v311), u128(0xc000000080000000, 0x8000000080000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v311, v311);
            *(uint128_t *)local_338 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v312, v312, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x4080000000000000, 0x0));
            v313 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v314 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v313), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v313, v313), v310));
            v315 = v_truncsats32to16x4(v_ftosi_rtz32x4(v314));
            v316 = rsqrtps(u128(0x3f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_338[16] = v_shuffle32x4(v_shuffle32x4(v310, v_fmuladd32x4(v_fneg32x4(v314), u128(0x4200000042000000, 0x4200000042000000), v310), 4, 5, 2, 3), ((uint128_t)v315 << 64) | v315, 0, 1, 2, 4);
            *(uint128_t *)&local_338[32] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v316, v316), u128(0x80000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v316, v316), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_338[48] = 0;
            *(uint32_u *)&local_338[64] = 0x1ffff;
            *(uint64_u *)&local_338[68] = 0;
            *(uint16_u *)&local_338[76] = 255;
            *(uint8_t *)&local_338[78] = 0;
            sub_1453b2ce0(local_338);
            v317 = *(v256_u *)local_338;
            *(v256_u *)((void *)a2 + 16) = *(v256_u *)&local_338[16];
            *(v256_u *)a2 = v317;
            sub_144fdafd0((void *)a2 + 48, &local_338[48]);
            v318 = *(uint32_u *)&local_338[75];
            a2->f0x48_32 = *(uint32_u *)&local_338[72];
            a2->f0x4b_32 = v318;
            return v308;
        }
        if ((uint8_t)sub_144ffa230(a4, local_298, 1) == 0) {
            v319 = *(uint32_u *)&local_258[48];
            *(uint64_u *)local_388 = 0;
            *(uint64_u *)&local_388[8] = 0x3f80000000000000;
            *(uint128_t *)&local_388[16] = 0;
            v320 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v321 = (uint64_t)local_388;
        } else {
            v322 = *(uint128_t *)local_298;
            v319 = *(uint32_u *)&local_258[48];
            v323 = rsqrtps(u128(0x4080000000000000, 0x0));
            v324 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v323, v323), u128(0xc000000080000000, 0x8000000080000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323);
            *(uint128_t *)local_388 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v324, v324, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x4080000000000000, 0x0));
            v325 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v326 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v325), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v325, v325), v322));
            v327 = v_truncsats32to16x4(v_ftosi_rtz32x4(v326));
            *(uint128_t *)&local_388[16] = v_shuffle32x4(v_shuffle32x4(v322, v_fmuladd32x4(v_fneg32x4(v326), u128(0x4200000042000000, 0x4200000042000000), v322), 4, 5, 2, 3), ((uint128_t)v327 << 64) | v327, 0, 1, 2, 4);
            v328 = rsqrtps(u128(0x3f800000, 0x3f8000003f800000));
            v320 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v328, v328), u128(0x80000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v328, v328), 0, 0, 1, 2, 7);
            v321 = (uint64_t)local_388;
        }
        *(uint128_t *)(v321 + 32) = v320;
        sub_1430da3c0(local_338, v321, v309, v319);
        v329 = *(v256_u *)local_338;
        v330 = *(v256_u *)&local_338[16];
        v304 = trunc128_256(v329);
        v305 = extract128_256(v329, 128);
        v306 = trunc128_256(v330);
        v307 = extract128_256(v330, 128);
    }
    *(v256_u *)a2 = concat256_128(v305, v304);
    *(v256_u *)((void *)a2 + 16) = concat256_128(v307, v306);
    sub_144fdafd0((void *)a2 + 48, &local_338[48]);
    v331 = *(uint32_u *)&local_338[75];
    a2->f0x48_32 = *(uint32_u *)&local_338[72];
    a2->f0x4b_32 = v331;
    a3 = (uint64_t)&local_338[48];
    return (a3 & 0xffffffffffffff00) | 1;
}
