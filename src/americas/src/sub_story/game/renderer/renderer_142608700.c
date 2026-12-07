#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/scene/scene_140876250.h"
#include "americas/src/sub_story/game/scene/scene_1408762e0.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/system/system_1408768c0.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/scene/scene_140954460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0c5b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/audio/audio_141221280.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9030.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac240.h"
#include "americas/src/sub_story/game/renderer/renderer_141818bf0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/system/system_141943af0.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d70.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfcb0.h"
#include "americas/src/sub_story/game/network/network_141b4bd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf49d0.h"
#include "americas/src/sub_story/game/physics/physics_141c725f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70e0.h"
#include "americas/src/sub_story/game/network/network_141ded3c0.h"
#include "americas/src/sub_story/game/network/network_141ded570.h"
#include "americas/src/sub_story/game/network/network_141ded6b0.h"
#include "americas/src/sub_story/game/network/network_141ded7f0.h"
#include "americas/src/sub_story/game/network/network_141dfc850.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/scene/scene_141e46310.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c7260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c7530.h"
#include "americas/src/sub_story/game/system/system_1425c7dc0.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/network/network_145087a20.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/physics/physics_145264a70.h"
#include "americas/src/sub_story/game/camera/camera_145400210.h"
#include "americas/src/sub_story/game/system/system_145485760.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/network_14553a880.h"
#include "americas/src/sub_story/game/system/system_1455afca0.h"
#include "americas/src/sub_story/game/scene/scene_145a36c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bf1d70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf24f0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb75e0.h"

uint64_t sub_142608700(void)
{
    return *(uint64_u *)&g_147663c70;
}

void *sub_142608710(uint32_t a1)
{
    return (void *)(((uint64_t)a1 << 7) + 0x147662778);
}

int32_t sub_142608730(struct s_142608730_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v8, v10, v14, v17;
    int16_t v5, v12, v15, v19;
    uint64_t v6, v7, v13, v20;
    int16_t v9, v16;
    uint32_t v11, v18;
    uint8_t local_a0[24];
    uint8_t local_88[98];

    sub_140004b40(&g_147663cc0);
    v1 = a1->f0x6e_8;
    if ((v1 & 0x10) == 0) {
        v2 = v1;
    } else {
        sub_144f16940((void *)a1 + 24, local_a0);
        v3 = ~*(uint32_u *)local_a0;
        if ((v3 & 0xfffffff) != 0) {
            *(uint64_u *)local_88 = 0x800000000fffffff;
            *(uint64_u *)local_a0 = 0;
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_88[82] = 0xffff;
            *(uint32_u *)&local_88[64] = 0x80000000;
            *(uint8_t *)&local_88[89] = 0;
            *(uint32_u *)&local_a0[8] = 0;
            *(uint64_u *)&local_88[24] = 0;
            *(uint16_u *)&local_88[86] = 0;
            *(uint128_u *)&local_88[8] = 0;
            *(uint64_u *)&local_a0[16] = 0;
            sub_144e3af50(&local_88[4]);
            sub_144fefc30(local_88);
            *(uint16_u *)&local_88[90] = 0xffff;
            *(uint32_u *)&local_88[92] = 0;
            *(uint8_t *)&local_88[86] = *(uint8_t *)&local_88[86] & 0x3f;
            *(uint16_u *)&local_88[96] = 0xffff;
            *(uint8_t *)&local_88[87] = (*(uint8_t *)&local_88[87] & 0x80) + 1;
            v4 = *(uint32_u *)&g_147661304;
            *(uint64_u *)&local_88[72] = 0;
            if (v4 == 0) {
                v5 = *(uint16_u *)&g_1476612aa;
                if (v5 > 39) {
                    v6 = (uint64_t)&local_88[4];
                    v7 = (uint64_t)local_88;
                    v8 = 0;
                    goto L_b19;
                }
                *(uint16_u *)&g_1476612aa = v5 + 1;
                v9 = v5;
            } else {
                *(uint32_u *)&g_147661304 = v4 - 1;
                v10 = *(uint32_u *)&g_147661300;
                v11 = v10 == 39 ? 0 : v10 + 1;
                *(uint32_u *)&g_147661300 = v11;
                v12 = *(uint16_u *)(g_1476612ac + ((int64_t)v11 << 1));
                if (v12 == 0xffff) {
                    v6 = (uint64_t)&local_88[4];
                    v7 = (uint64_t)local_88;
                    v8 = 0;
                    goto L_b19;
                }
                v9 = v12;
            }
            sub_1426089e0((void *)&g_147661310 + ((uint64_t)(uint32_t)v9 << 7), a1);
            a1->f0x6e_8 = a1->f0x6e_8 & 0xef;
            v13 = 0;
            v6 = (uint64_t)&local_88[4];
            v7 = (uint64_t)local_88;
            v8 = (v13 & 0xffffffffffffff00) | 1;
            goto L_b19;
        }
        v2 = a1->f0x6e_8;
    }
    if ((v2 & 0x20) == 0) {
        v8 = 0;
        sub_144d9dab0(&g_147663cc0);
        return v8;
    }
    if ((a1->f0x1c_32 & 0x1fffffff) == 0) {
        v8 = 0;
        sub_144d9dab0(&g_147663cc0);
        return v8;
    }
    *(uint64_u *)local_88 = 0x800000000fffffff;
    *(uint64_u *)local_a0 = 0;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[82] = 0xffff;
    *(uint32_u *)&local_88[64] = 0x80000000;
    *(uint8_t *)&local_88[89] = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint16_u *)&local_88[86] = 0;
    *(uint128_u *)&local_88[8] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    sub_144e3af50(&local_88[4]);
    sub_144fefc30(local_88);
    *(uint16_u *)&local_88[90] = 0xffff;
    *(uint32_u *)&local_88[92] = 0;
    *(uint8_t *)&local_88[86] = *(uint8_t *)&local_88[86] & 0x3f;
    *(uint16_u *)&local_88[96] = 0xffff;
    *(uint8_t *)&local_88[87] = (*(uint8_t *)&local_88[87] & 0x80) + 1;
    v14 = *(uint32_u *)&g_147661304;
    *(uint64_u *)&local_88[72] = 0;
    if (v14 == 0) {
        v15 = *(uint16_u *)&g_1476612aa;
        if (v15 > 39) {
            v6 = (uint64_t)&local_88[4];
            v7 = (uint64_t)local_88;
            v8 = 0;
            goto L_b19;
        }
        *(uint16_u *)&g_1476612aa = v15 + 1;
        v16 = v15;
    } else {
        *(uint32_u *)&g_147661304 = v14 - 1;
        v17 = *(uint32_u *)&g_147661300;
        v18 = v17 == 39 ? 0 : v17 + 1;
        *(uint32_u *)&g_147661300 = v18;
        v19 = *(uint16_u *)(g_1476612ac + ((int64_t)v18 << 1));
        if (v19 == 0xffff) {
            v6 = (uint64_t)&local_88[4];
            v7 = (uint64_t)local_88;
            v8 = 0;
            goto L_b19;
        }
        v16 = v19;
    }
    sub_1426089e0((void *)&g_147661310 + ((uint64_t)(uint32_t)v16 << 7), a1);
    a1->f0x6e_8 = a1->f0x6e_8 & 0xdf;
    v20 = 0;
    v6 = (uint64_t)&local_88[4];
    v7 = (uint64_t)local_88;
    v8 = (v20 & 0xffffffffffffff00) | 1;
L_b19:
    sub_144e3af50(v6);
    sub_144fefc30(v7);
    sub_144d9dab0(&g_147663cc0);
    return v8;
}

uint64_t sub_1426089e0(struct s_1426089e0_0 *a1, struct s_1426089e0_1 *a2)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    uint128_t v5;

    v1 = a2->f0x6e_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x6e_8 = a1->f0x6e_8 | 0x10;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x40_64 = a2->f0x40_64;
        a1->f0x50_64 = a2->f0x50_64;
        sub_144fefc00((void *)a1 + 24, (void *)a2 + 24);
        a2->f0x50_64 = 0;
        a2->f0x40_64 = 0;
        v2 = 0;
    } else {
        if ((v1 & 0x20) == 0) {
            v3 = a1->f0x50_64;
            v4 = a1->f0x60_64;
            a1->f0x50_64 = a2->f0x50_64;
            v5 = *(uint128_u *)&a1->f0x40_64;
            *(uint128_u *)&a1->f0x40_64 = *(uint128_u *)&a2->f0x40_64;
            a1->f0x60_64 = a2->f0x60_64;
            a2->f0x50_64 = v3;
            *(uint128_u *)&a2->f0x40_64 = v5;
            a2->f0x60_64 = v4;
            return v3;
        }
        a1->f0x6e_8 = a1->f0x6e_8 | 0x20;
        a1->f0x40_64 = a2->f0x40_64;
        a1->f0x50_64 = a2->f0x50_64;
        a1->f0x20_64 = a2->f0x20_64;
        sub_1450c0820((void *)a1 + 28, (void *)a2 + 28);
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        a2->f0x20_64 = 0;
        v2 = 0;
    }
    v6 = a2->f0x6d_8;
    if (__builtin_expect(!!((v6 & 0x40) != 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)((v6 & 0xf8) + 1);
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (v6 & 0xb8);
    }
    a2->f0x6d_8 = v3;
    return v3;
}

void sub_142608ac0(void)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_26[14];

    if (*(uint8_t *)&g_147663c88 != 0) {
        return;
    }
    sub_14501f4a0(local_26, 28, 512, 1024, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_26[13] = *(uint8_t *)&local_26[13] | 3;
    sub_1451fbd80(local_26, 40, &local_30, &local_34);
    v2 = local_34;
    v1 = local_30;
    v3 = v2 > v1 ? v2 : v1;
    v4 = v3 > 0x10000 ? v3 : 0x10000;
    sub_144f16940(&g_147663ce0, &local_2c);
    if ((~local_2c & 0xfffffff) == 0) {
        sub_141420e90(&g_147663ce0, v4, 3, (__clobbered_r9 & 0xffffffffffff0000) | 44, 0);
    }
    if ((uint8_t)sub_1455347e0(&g_147663ce0) != 0) {
        v5 = sub_140f83c30(&g_147663ce0);
        *(uint64_u *)&g_147663c90 = v5;
        *(uint64_u *)&g_147663c98 = v4;
        *(uint8_t *)&g_147663c88 = v5 != 0;
    }
    return;
}

void *sub_142608bc0(void)
{
    uint64_t v1, v2;
    uint8_t local_68[16];
    uint8_t local_56[14];
    uint128_t local_48;
    uint8_t local_38[37];

    sub_14501f4a0(local_56, 29, 512, 1024, 1, 0, 255, 1, 1);
    v1 = *(uint64_u *)&g_147663c98;
    v2 = *(uint64_u *)&g_147663c90;
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 3;
    *(uint128_t *)local_38 = 0;
    local_48 = 0;
    *(uint64_u *)&local_38[16] = v2;
    *(uint64_u *)&local_38[24] = v1;
    *(uint32_u *)&local_38[32] = 0;
    *(uint8_t *)&local_38[36] = 0;
    *(uint128_u *)local_68 = 0;
    return (void *)sub_145204e60(0, local_56, 1, 2, local_38, 40, 0, &local_48, *(uint64_u *)local_68, __unset(stack_50));
}

void sub_142608c80(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v13, v14, v19, v20, v22, v23, v27, v28, v30, v32, v33, v36, v38,
        v39, v41, v43, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v67, v69, v72, v73, v76, v78, v79, v84, v86, v87, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v109, v110, v112, v113, v114, v115, v117,
        v118, v121, v122, v123, v125, v131, v132, v135, v136, v137, v140, v143, v144, v147, v149, v150,
        v155, v157, v158, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v180, v181, v183, v184, v185, v186, v188, v189, v192, v193, v194, v195, v196,
        v197, v200, v202, v203, v206, v208, v209, v210, v211, v212, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v227, v228, v229, v232, v233, v234, v235, v237, v238, v241, v242, v243,
        v244, v246, v247, v248, v250, v251, v252, v253, v256, v257, v259, v260, v261;
    void *v2, *v9, *v11, *v21, *v34, *v37, *v42, *v46, *v49, *v68, *v74, *v77, *v81, *v83, *v88, *v91,
        *v111, *v119, *v124, *v126, *v130, *v138, *v139, *v145, *v148, *v152, *v154, *v159, *v162, *v182,
        *v190, *v199, *v204, *v207, *v213, *v226, *v230, *v231, *v239, *v245, *v249, *v254;
    uint64_t v6, v7, v8, v15, v16, v17, v18, v24, v25, v26, v40, v65, v70, v80, v82, v107, v108, v127,
        v128, v129, v133, v134, v141, v151, v153, v178, v179, v198, v224, v225, v255;
    uint8_t v29, v66, v85, v156, v201, v236;
    uint128_t v31, v35, v47, v71, v75, v89, v116, v120, v142, v146, v160, v187, v191, v205, v240;
    bool v258, v262;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = *(uint32_u *)&g_1476611e8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1476611f0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    local_98 = v6;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    local_98 = local_98 + 16;
    local_a0 = v3;
    local_90 = (uint64_t)v2;
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(uint32_u *)(v9 + 8);
        v11 = *(ptr_u *)(v9 + 16);
        local_9c = v4;
        v12 = v10 << 4;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        local_b0 = v8;
        v15 = (uint64_t)v12 * 5;
        v16 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2);
        if (v16 != v15) {
            v17 = local_b0 + local_90;
            *(uint64_u *)&local_88[24] = v15 + 16;
            local_b0 = v17;
            v18 = v16 + 16;
            do {
                local_a8 = v18;
                v19 = *(uint32_u *)(v11 + v18);
                if (v19 != 0) {
                    v20 = *(uint32_u *)&g_1476611f8;
                    if (v20 != 0) {
                        local_a8 = local_a8 + (uint64_t)v11;
                        v21 = *(ptr_u *)&g_147661200;
                        v22 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                        v24 = (v23 >> 16) ^ v23;
                        v25 = v24 * 0xff51afd7ed558ccd;
                        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                        v27 = v20 - 1;
                        v28 = (v26 >> 33) ^ v26;
                        v29 = (uint8_t)v28 & 0x7f;
                        v30 = v28 >> 7;
                        v31 = v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v32 = v30;
                        for (;;) {
                            v33 = v32 & v27;
                            v34 = v21 + (uint64_t)v33 * 272;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v31));
                            if (__builtin_expect(!!(v36 != 0), 1)) {
                                v37 = v34 + 16;
                                v38 = (uint16_t)v36;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint64_u *)(v37 + (v39 << 4)) != v24) goto continue_142608ee5;
                                    if ((v39 | (v33 << 4)) == -1) goto break_b157;
                                    v40 = v20;
                                    for (;;) {
                                        if (__builtin_expect(!!((uint32_t)v40 == 0), 0)) {
                                            v41 = 0;
                                        } else {
                                            v42 = *(ptr_u *)&g_147661200;
                                            v43 = v40 - 1;
                                            v44 = v30;
                                            for (;;) {
                                                v45 = v44 & v43;
                                                v46 = v42 + (uint64_t)v45 * 272;
                                                v47 = *(uint128_t *)v46;
                                                v48 = movemask8x16(v_eq8x16(v47, v31));
                                                if (v48 != 0) {
                                                    v49 = v46 + 16;
                                                    v50 = (uint16_t)v48;
                                                    do {
                                                        v51 = ctz32(v50);
                                                        if (*(uint64_u *)(v49 + (v51 << 4)) != v24) goto continue_142608f62;
                                                        v52 = (uint32_t)v40 << 4;
                                                        v53 = v51 | (v45 << 4);
                                                        if (__builtin_expect(!!(v53 == v52), 0)) {
                                                            v54 = v52;
                                                            goto break_b49;
                                                        }
                                                        v55 = v53;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) {
                                                                v54 = v55;
                                                                goto break_b49;
                                                            }
                                                            v56 = v55 + 1;
                                                            v55 = v56;
                                                        } while (v52 != v55);
                                                        v54 = v52;
                                                        goto break_b49;
                                                    continue_142608f62:
                                                        v57 = (v50 - 1) & v50;
                                                        v50 = v57;
                                                    } while (v50 != 0);
                                                }
                                                v58 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                                if (v58 != 0) break;
                                                v44 = v45 + 1;
                                            }
                                            v59 = *(uint32_u *)&g_1476611fc;
                                            if (__builtin_expect(!!(v59 != (uint32_t)v40 * 1392 / 100), 0)) {
                                                v60 = ctz32(v58);
                                                v61 = (uint32_t)v40 << 4;
                                                v62 = (v45 << 4) | v60;
                                                *(uint8_t *)(v46 + v60) = v29;
                                                *(uint32_u *)&g_1476611fc = v59 + 1;
                                                if (v62 == v61) {
                                                    v54 = v61;
                                                } else {
                                                    v63 = v62;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) {
                                                            v54 = v63;
                                                            goto L_b195;
                                                        }
                                                        v64 = v63 + 1;
                                                        v63 = v64;
                                                    } while (v61 != v63);
                                                    v54 = v61;
                                                }
                                            L_b195:
                                                v65 = ((v54 & 0xf) << 4) + ((uint64_t)(v54 >> 4) * 272 + (uint64_t)v42);
                                                *(uint64_u *)(v65 + 16) = v24;
                                                *(uint16_u *)(v65 + 24) = 0;
                                                break;
                                            }
                                            v41 = v59;
                                        }
                                        sub_141e67ed0(v41 << 1);
                                        v40 = *(uint32_u *)&g_1476611f8;
                                    }
                                break_b49:
                                    v66 = *(uint8_t *)(v42 + (uint64_t)(v54 >> 4) * 272 + ((v54 & 0xf) << 4) + 24);
                                    if (v66 == 248) {
                                        v67 = *(uint32_u *)&g_1476611b8;
                                        if (v67 == 0) goto break_b157;
                                        v68 = *(ptr_u *)&g_1476611c0;
                                        v69 = v67 - 1;
                                        v70 = *(uint64_u *)local_b0;
                                        v71 = (uint8_t)v70 & 0x7f;
                                        v72 = (uint32_t)v70 >> 7;
                                        for (;;) {
                                            v73 = v72 & v69;
                                            v74 = v68 + (uint64_t)v73 * 400;
                                            v75 = *(uint128_t *)v74;
                                            v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v76 != 0) {
                                                v77 = v74 + 16;
                                                v78 = (uint16_t)v76;
                                                do {
                                                    v79 = ctz32(v78);
                                                    if (*(uint64_u *)(v77 + (uint64_t)v79 * 24) != v70) goto continue_142609124;
                                                    if ((v79 | (v73 << 4)) == -1) goto break_b157;
                                                    v80 = v67;
                                                    v81 = (void *)local_b0;
                                                    for (;;) {
                                                        if (__builtin_expect(!!((uint32_t)v80 != 0), 1)) {
                                                            v83 = *(ptr_u *)&g_1476611c0;
                                                            v82 = *(uint64_u *)v81;
                                                            v84 = v80 - 1;
                                                            v85 = (uint8_t)v82 & 0x7f;
                                                            v86 = (uint32_t)v82 >> 7;
                                                            for (;;) {
                                                                v87 = v86 & v84;
                                                                v88 = v83 + (uint64_t)v87 * 400;
                                                                v89 = *(uint128_t *)v88;
                                                                v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v90 != 0) {
                                                                    v91 = v88 + 16;
                                                                    v92 = (uint16_t)v90;
                                                                    do {
                                                                        v93 = ctz32(v92);
                                                                        if (*(uint64_u *)(v91 + (uint64_t)v93 * 24) != v82) goto continue_142609296;
                                                                        v94 = (uint32_t)v80 << 4;
                                                                        v95 = v93 | (v87 << 4);
                                                                        if (__builtin_expect(!!(v95 == v94), 1)) {
                                                                            v96 = v94;
                                                                            goto break_b177;
                                                                        }
                                                                        v97 = v95;
                                                                        do {
                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v83 + (uint64_t)(v97 >> 4) * 400 + (v97 & 0xf)))) {
                                                                                v96 = v97;
                                                                                goto break_b177;
                                                                            }
                                                                            v98 = v97 + 1;
                                                                            v97 = v98;
                                                                        } while (v94 != v97);
                                                                        v96 = v94;
                                                                        goto break_b177;
                                                                    continue_142609296:
                                                                        v99 = (v92 - 1) & v92;
                                                                        v92 = v99;
                                                                    } while (v92 != 0);
                                                                }
                                                                v100 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                                if (v100 != 0) break;
                                                                v86 = v87 + 1;
                                                            }
                                                            v101 = *(uint32_u *)&g_1476611bc;
                                                            v81 = (void *)local_b0;
                                                            if (__builtin_expect(!!(v101 == (uint32_t)v80 * 1392 / 100), 0)) {
                                                                v102 = v101;
                                                                goto continue_b94;
                                                            }
                                                            v103 = ctz32(v100);
                                                            *(uint8_t *)(v88 + v103) = v85;
                                                            *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                            v104 = (v87 << 4) | v103;
                                                            v83 = *(ptr_u *)&g_1476611c0;
                                                            v105 = *(uint32_u *)&g_1476611b8 << 4;
                                                            if (v104 == v105) {
                                                                v96 = v104;
                                                            } else {
                                                                v96 = v104;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v83 + (uint64_t)(v96 >> 4) * 400 + (v96 & 0xf)))) break;
                                                                    v106 = v96 + 1;
                                                                    if (v105 == v106) {
                                                                        v96 = v105;
                                                                        break;
                                                                    }
                                                                    v96 = v106;
                                                                }
                                                            }
                                                            v107 = (uint64_t)(v96 >> 4) * 400 + (uint64_t)v83 + (uint64_t)(v96 & 0xf) * 24;
                                                            *(uint64_u *)(v107 + 16) = *(uint64_u *)v81;
                                                            *(uint128_u *)(v107 + 24) = 0;
                                                            break;
                                                        }
                                                        v102 = 0;
                                                    continue_b94:
                                                        sub_142609ab0(&g_1476611b8, v102 << 1);
                                                        v80 = *(uint32_u *)&g_1476611b8;
                                                    }
                                                break_b177:
                                                    v108 = (uint64_t)(v96 >> 4) * 400 + (uint64_t)v83 + (uint64_t)(v96 & 0xf) * 24;
                                                    v109 = *(uint32_u *)(v108 + 24);
                                                    if (v109 == 0) goto break_b157;
                                                    v110 = v109 - 1;
                                                    v111 = *(ptr_u *)(v108 + 32);
                                                    v112 = *(uint32_u *)local_a8;
                                                    v113 = ((v112 >> 16) ^ v112) * 0x85ebca6b;
                                                    v114 = ((v113 >> 13) ^ v113) * 0xc2b2ae35;
                                                    v115 = (v114 >> 16) ^ v114;
                                                    v116 = (uint8_t)v115 & 0x7f;
                                                    v117 = v115 >> 7;
                                                    for (;;) {
                                                        v118 = v117 & v110;
                                                        v119 = v111 + (uint64_t)v118 * 80;
                                                        v120 = *(uint128_t *)v119;
                                                        v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v121 != 0) {
                                                            v122 = (uint16_t)v121;
                                                            do {
                                                                v123 = ctz32(v122);
                                                                if (*(uint32_u *)(v119 + ((uint64_t)v123 << 2) + 16) != v112) goto continue_142609921;
                                                                if ((v123 | (v118 << 4)) == -1) goto break_b157;
                                                                v124 = (void *)local_b0;
                                                                sub_14260a000(&g_1476611d8, local_88, v124);
                                                                v125 = *(uint32_u *)&local_88[12];
                                                                v126 = *(ptr_u *)local_88;
                                                                v127 = v125 & 0xf;
                                                                v128 = v125 >> 4;
                                                                if (*(uint8_t *)&local_88[16] == 1) {
                                                                    v129 = v128 * 400 + (uint64_t)v126 + v127 * 24;
                                                                    *(uint64_u *)(v129 + 16) = *(uint64_u *)v124;
                                                                    *(uint128_u *)(v129 + 24) = 0;
                                                                }
                                                                v130 = (void *)local_a8;
                                                                sub_1417ac070(v126 + v128 * 400 + v127 * 24 + 24, local_88, v130);
                                                                if (*(uint8_t *)&local_88[16] != 1) goto break_b157;
                                                                v131 = *(uint32_u *)&local_88[12];
                                                                v132 = *(uint32_u *)v130;
                                                                v133 = (uint64_t)(v131 >> 4) * 80 + *(uint64_u *)local_88;
                                                                v134 = v131 & 0xf;
                                                                *(uint32_u *)(v133 + (v134 << 2) + 16) = v132;
                                                                goto break_b157;
                                                            continue_142609921:
                                                                v135 = (v122 - 1) & v122;
                                                                v122 = v135;
                                                            } while (v122 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) goto break_b157;
                                                        v117 = v118 + 1;
                                                    }
                                                continue_142609124:
                                                    v136 = (v78 - 1) & v78;
                                                    v78 = v136;
                                                } while (v78 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) goto break_b157;
                                            v72 = v73 + 1;
                                        }
                                    }
                                    if (v66 != 8) goto break_b157;
                                    v137 = *(uint32_u *)&g_1476611b8;
                                    if (__builtin_expect(!!(v137 == 0), 0)) {
                                        v138 = (void *)local_b0;
                                    } else {
                                        v139 = *(ptr_u *)&g_1476611c0;
                                        v140 = v137 - 1;
                                        v141 = *(uint64_u *)local_b0;
                                        v142 = (uint8_t)v141 & 0x7f;
                                        v143 = (uint32_t)v141 >> 7;
                                        for (;;) {
                                            v144 = v143 & v140;
                                            v145 = v139 + (uint64_t)v144 * 400;
                                            v146 = *(uint128_t *)v145;
                                            v147 = movemask8x16(v_eq8x16(v146, v_shuffle8x16(v142, v142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v147 != 0) {
                                                v148 = v145 + 16;
                                                v149 = (uint16_t)v147;
                                                do {
                                                    v150 = ctz32(v149);
                                                    if (*(uint64_u *)(v148 + (uint64_t)v150 * 24) != v141) goto continue_142609095;
                                                    if ((v150 | (v144 << 4)) == -1) {
                                                        v138 = (void *)local_b0;
                                                        goto L_b119;
                                                    }
                                                    v151 = v137;
                                                    v152 = (void *)local_b0;
                                                    for (;;) {
                                                        if ((uint32_t)v151 != 0) {
                                                            v154 = *(ptr_u *)&g_1476611c0;
                                                            v153 = *(uint64_u *)v152;
                                                            v155 = v151 - 1;
                                                            v156 = (uint8_t)v153 & 0x7f;
                                                            v157 = (uint32_t)v153 >> 7;
                                                            for (;;) {
                                                                v158 = v157 & v155;
                                                                v159 = v154 + (uint64_t)v158 * 400;
                                                                v160 = *(uint128_t *)v159;
                                                                v161 = movemask8x16(v_eq8x16(v160, v_shuffle8x16((uint128_t)v156, (uint128_t)v156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (__builtin_expect(!!(v161 != 0), 0)) {
                                                                    v162 = v159 + 16;
                                                                    v163 = (uint16_t)v161;
                                                                    do {
                                                                        v164 = ctz32(v163);
                                                                        if (*(uint64_u *)(v162 + (uint64_t)v164 * 24) != v153) goto continue_1426091bc;
                                                                        v165 = (uint32_t)v151 << 4;
                                                                        v166 = v164 | (v158 << 4);
                                                                        if (__builtin_expect(!!(v166 == v165), 1)) {
                                                                            v167 = v165;
                                                                            goto break_b109;
                                                                        }
                                                                        v168 = v166;
                                                                        do {
                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v154 + (uint64_t)(v168 >> 4) * 400 + (v168 & 0xf)))) {
                                                                                v167 = v168;
                                                                                goto break_b109;
                                                                            }
                                                                            v169 = v168 + 1;
                                                                            v168 = v169;
                                                                        } while (v165 != v168);
                                                                        v167 = v165;
                                                                        goto break_b109;
                                                                    continue_1426091bc:
                                                                        v170 = (v163 - 1) & v163;
                                                                        v163 = v170;
                                                                    } while (v163 != 0);
                                                                }
                                                                v171 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                                                                if (v171 != 0) break;
                                                                v157 = v158 + 1;
                                                            }
                                                            v172 = *(uint32_u *)&g_1476611bc;
                                                            v152 = (void *)local_b0;
                                                            if (v172 == (uint32_t)v151 * 1392 / 100) {
                                                                v173 = v172;
                                                                goto continue_b80;
                                                            }
                                                            v174 = ctz32(v171);
                                                            *(uint8_t *)(v159 + v174) = v156;
                                                            *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                            v175 = (v158 << 4) | v174;
                                                            v154 = *(ptr_u *)&g_1476611c0;
                                                            v176 = *(uint32_u *)&g_1476611b8 << 4;
                                                            if (v175 == v176) {
                                                                v167 = v175;
                                                            } else {
                                                                v167 = v175;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v154 + (uint64_t)(v167 >> 4) * 400 + (v167 & 0xf)))) break;
                                                                    v177 = v167 + 1;
                                                                    if (__builtin_expect(!!(v176 == v177), 1)) {
                                                                        v167 = v176;
                                                                        break;
                                                                    }
                                                                    v167 = v177;
                                                                }
                                                            }
                                                            v178 = (uint64_t)(v167 >> 4) * 400 + (uint64_t)v154 + (uint64_t)(v167 & 0xf) * 24;
                                                            *(uint64_u *)(v178 + 16) = *(uint64_u *)v152;
                                                            *(uint128_u *)(v178 + 24) = 0;
                                                            break;
                                                        }
                                                        v173 = 0;
                                                    continue_b80:
                                                        sub_142609ab0(&g_1476611b8, v173 << 1);
                                                        v151 = *(uint32_u *)&g_1476611b8;
                                                    }
                                                break_b109:
                                                    v179 = (uint64_t)(v167 >> 4) * 400 + (uint64_t)v154 + (uint64_t)(v167 & 0xf) * 24;
                                                    v180 = *(uint32_u *)(v179 + 24);
                                                    if (__builtin_expect(!!(v180 == 0), 1)) {
                                                        v138 = (void *)local_b0;
                                                        goto L_b119;
                                                    }
                                                    v181 = v180 - 1;
                                                    v182 = *(ptr_u *)(v179 + 32);
                                                    v183 = *(uint32_u *)local_a8;
                                                    v184 = ((v183 >> 16) ^ v183) * 0x85ebca6b;
                                                    v185 = ((v184 >> 13) ^ v184) * 0xc2b2ae35;
                                                    v186 = (v185 >> 16) ^ v185;
                                                    v187 = (uint8_t)v186 & 0x7f;
                                                    v188 = v186 >> 7;
                                                    for (;;) {
                                                        v189 = v188 & v181;
                                                        v190 = v182 + (uint64_t)v189 * 80;
                                                        v191 = *(uint128_t *)v190;
                                                        v192 = movemask8x16(v_eq8x16(v191, v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v192 != 0) {
                                                            v193 = (uint16_t)v192;
                                                            do {
                                                                v194 = ctz32(v193);
                                                                if (*(uint32_u *)(v190 + ((uint64_t)v194 << 2) + 16) != v183) goto continue_14260949e;
                                                                if ((v194 | (v189 << 4)) != -1) goto break_b157;
                                                                v138 = (void *)local_b0;
                                                                goto L_b119;
                                                            continue_14260949e:
                                                                v195 = (v193 - 1) & v193;
                                                                v193 = v195;
                                                            } while (v193 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
                                                        v188 = v189 + 1;
                                                    }
                                                    v138 = (void *)local_b0;
                                                    goto L_b119;
                                                continue_142609095:
                                                    v196 = (v149 - 1) & v149;
                                                    v149 = v196;
                                                } while (v149 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) break;
                                            v143 = v144 + 1;
                                        }
                                        v138 = (void *)local_b0;
                                    }
                                    for (;;) {
                                    L_b119:
                                        v197 = *(uint32_u *)&g_1476611c8;
                                        if (v197 != 0) {
                                            v198 = *(uint64_u *)v138;
                                            v199 = *(ptr_u *)&g_1476611d0;
                                            v200 = v197 - 1;
                                            v201 = (uint8_t)v198 & 0x7f;
                                            v202 = (uint32_t)v198 >> 7;
                                            for (;;) {
                                                v203 = v202 & v200;
                                                v204 = v199 + (uint64_t)v203 * 400;
                                                v205 = *(uint128_t *)v204;
                                                v206 = movemask8x16(v_eq8x16(v205, v_shuffle8x16((uint128_t)v201, (uint128_t)v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v206 != 0) {
                                                    v207 = v204 + 16;
                                                    v208 = (uint16_t)v206;
                                                    do {
                                                        v209 = ctz32(v208);
                                                        if (*(uint64_u *)(v207 + (uint64_t)v209 * 24) != v198) goto continue_142609536;
                                                        v210 = v197 << 4;
                                                        v211 = v209 | (v203 << 4);
                                                        if (__builtin_expect(!!(v211 == v210), 0)) {
                                                            v212 = v210;
                                                            v213 = (void *)local_a8;
                                                            goto break_b137;
                                                        }
                                                        v214 = v211;
                                                        do {
                                                            if (sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v214 >> 4) * 400 + (v214 & 0xf)))) goto continue_1426095be;
                                                            v212 = v214;
                                                            v213 = (void *)local_a8;
                                                            goto break_b137;
                                                        continue_1426095be:
                                                            v215 = v214 + 1;
                                                            v214 = v215;
                                                        } while (v210 != v214);
                                                        v212 = v210;
                                                        v213 = (void *)local_a8;
                                                        goto break_b137;
                                                    continue_142609536:
                                                        v216 = (v208 - 1) & v208;
                                                        v208 = v216;
                                                    } while (v208 != 0);
                                                }
                                                v217 = movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0));
                                                if (v217 != 0) break;
                                                v202 = v203 + 1;
                                            }
                                            v218 = *(uint32_u *)&g_1476611cc;
                                            v138 = (void *)local_b0;
                                            if (v218 == v197 * 1392 / 100) {
                                                v219 = v218;
                                                goto continue_b130;
                                            }
                                            v220 = ctz32(v217);
                                            *(uint8_t *)(v204 + v220) = v201;
                                            *(uint32_u *)&g_1476611cc = *(uint32_u *)&g_1476611cc + 1;
                                            v221 = (v203 << 4) | v220;
                                            v199 = *(ptr_u *)&g_1476611d0;
                                            v222 = *(uint32_u *)&g_1476611c8 << 4;
                                            if (v221 != v222) {
                                                v213 = (void *)local_a8;
                                                v212 = v221;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v199 + (uint64_t)(v212 >> 4) * 400 + (v212 & 0xf)))) break;
                                                    v223 = v212 + 1;
                                                    if (v222 == v223) {
                                                        v212 = v222;
                                                        break;
                                                    }
                                                    v212 = v223;
                                                }
                                            } else {
                                                v212 = v221;
                                                v213 = (void *)local_a8;
                                            }
                                            v224 = (uint64_t)(v212 >> 4) * 400 + (uint64_t)v199 + (uint64_t)(v212 & 0xf) * 24;
                                            *(uint64_u *)(v224 + 16) = *(uint64_u *)v138;
                                            *(uint128_u *)(v224 + 24) = 0;
                                            break;
                                        }
                                        v219 = 0;
                                    continue_b130:
                                        sub_142609ab0(&g_1476611c8, v219 << 1);
                                    }
                                break_b137:
                                    v225 = (uint64_t)(v212 >> 4) * 400 + (uint64_t)v199 + (uint64_t)(v212 & 0xf) * 24;
                                    v226 = (void *)(v225 + 24);
                                    for (;;) {
                                        v227 = *(uint32_u *)v226;
                                        if (v227 == 0) {
                                            v228 = 0;
                                        } else {
                                            v229 = *(uint32_u *)v213;
                                            v230 = (void *)(v225 + 32);
                                            v231 = *(ptr_u *)v230;
                                            v232 = v227 - 1;
                                            v233 = ((v229 >> 16) ^ v229) * 0x85ebca6b;
                                            v234 = ((v233 >> 13) ^ v233) * 0xc2b2ae35;
                                            v235 = (v234 >> 16) ^ v234;
                                            v236 = (uint8_t)v235 & 0x7f;
                                            v237 = v235 >> 7;
                                            for (;;) {
                                                v238 = v237 & v232;
                                                v239 = v231 + (uint64_t)v238 * 80;
                                                v240 = *(uint128_t *)v239;
                                                v241 = movemask8x16(v_eq8x16(v240, v_shuffle8x16((uint128_t)v236, (uint128_t)v236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v241 != 0) {
                                                    v242 = (uint16_t)v241;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v239 + ((uint64_t)ctz32(v242) << 2) + 16) == v229) goto break_b157;
                                                        v243 = (v242 - 1) & v242;
                                                        if (v243 == 0) {
                                                            v213 = (void *)local_a8;
                                                            break;
                                                        }
                                                        v242 = v243;
                                                    }
                                                }
                                                v244 = movemask8x16(v_select8x16(v240, v_neg8x16(v240), v240) & v_ne8x16(v240, 0));
                                                if (v244 == 0) goto continue_14260966b;
                                                v245 = (void *)(v225 + 28);
                                                v246 = *(uint32_u *)v245;
                                                if (v246 == v227 * 1392 / 100) {
                                                    v228 = v246;
                                                    break;
                                                }
                                                v247 = ctz32(v244);
                                                *(uint8_t *)(v239 + v247) = v236;
                                                *(uint32_u *)v245 = *(uint32_u *)v245 + 1;
                                                v248 = (v238 << 4) | v247;
                                                v249 = *(ptr_u *)v230;
                                                v250 = *(uint32_u *)v226 << 4;
                                                if (v248 == v250) {
                                                    v251 = v248;
                                                } else {
                                                    v251 = v248;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v249 + (uint64_t)(v251 >> 4) * 80 + (v251 & 0xf)))) break;
                                                        v252 = v251 + 1;
                                                        if (v250 == v252) {
                                                            v251 = v250;
                                                            break;
                                                        }
                                                        v251 = v252;
                                                    }
                                                }
                                                v253 = *(uint32_u *)v213;
                                                v254 = v249 + (uint64_t)(v251 >> 4) * 80;
                                                v255 = v251 & 0xf;
                                                *(uint32_u *)(v254 + (v255 << 2) + 16) = v253;
                                                goto break_b157;
                                            continue_14260966b:
                                                v237 = v238 + 1;
                                            }
                                        }
                                        sub_1417ac240(v226, v228 << 1);
                                    }
                                continue_142608ee5:
                                    v256 = (v38 - 1) & v38;
                                    v38 = v256;
                                } while (v38 != 0);
                            }
                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                            v32 = v33 + 1;
                        }
                    }
                }
            break_b157:
                if (v13 == v12) {
                    v257 = v12;
                    goto continue_b165;
                }
                v257 = v13 + 1;
                for (;;) {
                    v258 = v257 == v12;
                    if (v257 >= v12) {
                        if (v258) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v257 >> 4) * 80 + (v257 & 0xf)))) goto continue_b165;
                    v257 = v257 + 1;
                }
                v257 = v12;
            continue_b165:
                v18 = (uint64_t)(v257 >> 4) * 80 + ((uint64_t)(v257 & 0xf) << 2) + 16;
                v13 = v257;
            } while (v18 != *(uint64_u *)&local_88[24]);
        }
        v259 = local_a0;
        v260 = local_9c;
        v2 = (void *)local_90;
        if (__builtin_expect(!!(v260 == v259), 0)) {
            v261 = v259;
            goto continue_b197;
        }
        v261 = v260 + 1;
        for (;;) {
            v262 = v261 == v259;
            if (v261 >= v259) {
                if (v262) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v261 >> 4) * 400 + (v261 & 0xf)))) goto continue_b197;
            v261 = v261 + 1;
        }
        v261 = v259;
    continue_b197:
        v8 = (uint64_t)(v261 >> 4) * 400 + (v261 & 0xf) * 24 + 16;
        v4 = v261;
    } while (v8 != local_98);
    return;
}

void sub_142609ab0(struct s_142609ab0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v18, *v21, *v22, *v29, *v30, *v33, *v34, *v45, *v48, *v51, *v58, *v62,
        *v66, *v67, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86;
    uint32_t v2, v17, v19, v23, v27, v31, v32, v35, v47, v53, v54, v55, v56, v57, v59, v64, v68;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24, v25, v28, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v49, v50, v52, v60, v61, v65, v69, v70;
    uint8_t v20;
    uint128_t v26, v63;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v18 = v14 + v15 * 24;
            v17 = a1->f0x0_32;
            v19 = *(uint64_u *)v18;
            v20 = (uint8_t)v19 & 0x7f;
            v22 = v18 + 12;
            v21 = v18 + 8;
            v23 = (v17 - 1) & (v19 >> 7);
            v24 = v17;
            do {
                v25 = a1->f0x8_64 + (uint64_t)v23 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b67;
                v28 = ctz32(v27);
                v29 = (void *)(v25 + v28 * 24);
                *(uint8_t *)(v25 + v28) = v20;
                *(uint64_u *)(v29 + 16) = *(uint64_u *)v18;
                v30 = v29 + 24;
                *(uint128_u *)v30 = 0;
                v31 = *(uint32_u *)v22;
                v32 = *(uint32_u *)v21;
                if ((((v32 & 0xfffffff) == 0) & (v31 != 0)) != 1) {
                    *(uint32_u *)v30 = v32;
                    *(uint32_u *)(v29 + 28) = v31;
                    *(uint32_u *)v22 = 0;
                    v33 = v18 + 16;
                    *(uint64_u *)(v29 + 32) = *(uint64_u *)v33;
                    *(uint64_u *)v33 = 0;
                    v34 = v21;
                } else {
                    if (__builtin_expect(!!(v31 < 14), 0)) {
                        v35 = 1;
                    } else {
                        v36 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v35 = (((v41 >> 32) | v41) + 1) >> 4;
                    }
                    v42 = v35;
                    v43 = (v42 << 4) + (v42 << 6);
                    v44 = sub_144d9c140(16, v43);
                    v45 = v29 + 32;
                    *(uint64_u *)v45 = v44;
                    if (__builtin_expect(!!(v44 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v35;
                    v46 = 0;
                    do {
                        *(uint64_u *)(v44 + v46) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v44 + v46) + 8) = 0x8080808080808080;
                        v46 = v46 + 80;
                    } while (v43 != v46);
                    v47 = *(uint32_u *)v21;
                    if (v47 != 0) {
                        v48 = *(ptr_u *)(v18 + 16);
                        v49 = (uint64_t)v47 * 80 + (uint64_t)v48;
                        do {
                            v50 = 0;
                            do {
                                v51 = v48 + v50;
                                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b24;
                                v52 = (uint64_t)v48 + (v50 << 2) + 16;
                                v53 = *(uint32_u *)v52;
                                v54 = *(uint32_u *)v30 - 1;
                                v55 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                                v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                                v57 = (v56 >> 16) ^ v56;
                                v58 = *(ptr_u *)v45;
                                v59 = (v57 >> 7) & v54;
                                v60 = v59 * 80;
                                v61 = v59;
                                for (;;) {
                                    v62 = v58 + v60;
                                    v63 = *(uint128_t *)v62;
                                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    if (v64 != 0) break;
                                    v61 = ((uint32_t)v61 + 1) & v54;
                                    v60 = v61 * 80;
                                }
                                v65 = ctz32(v64);
                                *(uint8_t *)(v62 + v65) = (uint8_t)v57 & 0x7f;
                                *(uint32_u *)(v62 + (v65 << 2) + 16) = *(uint32_u *)v52;
                                *(uint8_t *)v51 = 128;
                            continue_b24:
                                v50 = v50 + 1;
                            } while (v50 != 16);
                            v48 = v48 + 80;
                        } while ((uint64_t)v48 != v49);
                    }
                    *(uint32_u *)(v29 + 28) = *(uint32_u *)v22;
                    v34 = v22;
                }
                *(uint8_t *)v16 = 128;
                *(uint32_u *)v34 = 0;
                v66 = v18 + 16;
                v67 = *(ptr_u *)v66;
                v68 = *(uint32_u *)v21;
                if (v68 != 0) {
                    v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
                    v70 = 0;
                    do {
                        v71 = v67 + v70;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v71)), 0)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v71 + 1;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v72)), 0)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v71 + 2;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v73)), 0)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v71 + 3;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v74)), 0)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v71 + 4;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v75)), 0)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v71 + 5;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v76)), 0)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v71 + 6;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v77)), 0)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v71 + 7;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v78)), 0)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v71 + 8;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v79)), 0)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v71 + 9;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v80)), 0)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v71 + 10;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v81)), 0)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = v71 + 11;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v82)), 0)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = v71 + 12;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v83)), 0)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = v71 + 13;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v84)), 0)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = v71 + 14;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v85)), 0)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v71 + 15;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v86)), 0)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v70 = v70 + 80;
                    } while (v69 != v70);
                    v67 = *(ptr_u *)v66;
                }
                *(uint32_u *)v22 = 0;
                if (v67 != NULL) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)v66 = 0;
                v24 = a1->f0x0_32;
            continue_b67:
                v23 = (v23 + 1) & (uint32_t)(v24 - 1);
            } while ((uint16_t)v27 == 0);
        continue_b6:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_14260a000(struct s_14260a000_0 *a1, struct s_14260a000_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint64_t v2;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v10 + (uint64_t)v12 * 24) != v2) goto continue_14260a07c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14260a07c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142609ab0(a1, v21 << 1);
    }
    return;
}

void sub_14260a180(struct s_14260a180_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v23, v26, v27, v30;
    void *v5, *v7, *v13, *v18, *v19, *v24, *v25, *v28, *v29;
    uint128_t v8, v20;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b10;
                }
                v13 = v13 + 24;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v18 + v17 * 24;
            *(uint64_u *)(v19 + 16) = *(uint64_u *)v13;
            sub_145cb5250(v19 + 24, v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (__builtin_expect(!!(v22 != (uint32_t)v14), 0)) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = v7 + (uint64_t)v22 * 24;
            v25 = v7 + v23 * 24;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 16);
            ((struct s_145cb5250_0 * (*)(FD_ANYARGS))sub_145cb5250)(v25 + 24, v24 + 24, __noarg);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b10:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v27 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v26 = v3;
    *(uint8_t *)(v26 + v27) = 128;
    v28 = (void *)(v27 + v26 * 24);
    sub_140f0c5b0(v28 + 24);
    v29 = v28 + 32;
    v30 = *(uint64_u *)v29;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)v29 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14260a350(struct s_14260a350_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 6));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14260a3b0(struct s_14260a3b0_0 *a1, struct s_14260a3b0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v13, v18;
    void *v2, *v5, *v12, *v16;
    uint64_t v3, v4, v6, v14, v15, v19;
    uint128_t v17;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 80 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v2 + (v4 << 2) + 16;
                v7 = *(uint32_u *)v6;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)a1->f0x8_64;
                v13 = (v11 >> 7) & v8;
                v14 = v13 * 80;
                v15 = v13;
                for (;;) {
                    v16 = v12 + v14;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v18 != 0) break;
                    v15 = ((uint32_t)v15 + 1) & v8;
                    v14 = v15 * 80;
                }
                v19 = ctz32(v18);
                *(uint8_t *)(v16 + v19) = (uint8_t)v11 & 0x7f;
                *(uint32_u *)(v16 + (v19 << 2) + 16) = *(uint32_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = v2 + 80;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_14260a4a0(struct s_14260a4a0_0 *a1, void *a2)
{
    uint64_t v1, v6, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v51, v54, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v72, v75, v76, v77, v78, v79, v81, v83, v85, v89, v93, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110;
    void *v2, *v9, *v12, *v41, *v42, *v44, *v45, *v48, *v49, *v55, *v56, *v59, *v60, *v71, *v74, *v82,
        *v86, *v90, *v91, *v94;
    bool v3;
    uint32_t v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v46, v50, v53, v57, v58, v61, v73, v80, v84, v88, v92;
    uint8_t v7, v47;
    uint128_t v10, v52, v87;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_bc;

    v1 = *(uint32_u *)&g_147661258;
    for (;;) {
        v2 = *(ptr_u *)&g_147661260;
        local_d0 = (uint64_t)v2;
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_14260a570;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (__builtin_expect(!!(v16 == v15), 0)) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b87;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b87:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14260a570:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_14766125c;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_14766125c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b95;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b95:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 400;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_147661260 = v38;
        *(uint32_u *)&g_147661258 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (!v3) {
            v40 = (uint64_t)(uint32_t)v1 * 400 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b77;
                    v45 = v42 + v43 * 24;
                    v46 = *(uint64_u *)v45;
                    local_c8 = (uint64_t)v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = v45 + 8;
                    v49 = v45 + 12;
                    v50 = (uint32_t)(v36 - 1) & (v46 >> 7);
                    do {
                        v51 = *(uint64_u *)&g_147661260 + (uint64_t)v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b76;
                        v54 = ctz32(v53);
                        local_bc = v53;
                        v55 = (void *)(v51 + v54 * 24);
                        *(uint8_t *)(v51 + v54) = v47;
                        *(uint64_u *)(v55 + 16) = *(uint64_u *)v45;
                        v56 = v55 + 24;
                        *(uint128_u *)v56 = 0;
                        v57 = *(uint32_u *)v49;
                        v58 = *(uint32_u *)v48;
                        if ((((v58 & 0xfffffff) == 0) & (v57 != 0)) != 1) {
                            *(uint32_u *)v56 = v58;
                            *(uint32_u *)(v55 + 28) = v57;
                            *(uint32_u *)v49 = 0;
                            v59 = v45 + 16;
                            *(uint64_u *)(v55 + 32) = *(uint64_u *)v59;
                            *(uint64_u *)v59 = 0;
                            v60 = v48;
                        } else {
                            if (v57 < 14) {
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v61 = (((v67 >> 32) | v67) + 1) >> 4;
                            }
                            v68 = v61;
                            v69 = (v68 << 4) + (v68 << 7);
                            v70 = sub_144d9c140(16, v69);
                            v71 = v55 + 32;
                            *(uint64_u *)v71 = v70;
                            if (v70 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v56 = v61;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 144;
                            } while (v69 != v72);
                            v73 = *(uint32_u *)v48;
                            if (v73 != 0) {
                                v74 = *(ptr_u *)(v45 + 16);
                                v75 = (uint64_t)v73 * 144 + (uint64_t)v74;
                                do {
                                    v76 = 0;
                                    do {
                                        v77 = (uint64_t)v74 + v76;
                                        if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b32;
                                        v78 = (uint64_t)v74 + (v76 << 3) + 16;
                                        v79 = *(uint64_u *)v78;
                                        v80 = *(uint32_u *)v56 - 1;
                                        v81 = ((v79 >> 33) ^ v79) * 0xff51afd7ed558ccd;
                                        v82 = *(ptr_u *)v71;
                                        v83 = ((v81 >> 33) ^ v81) * 0xc4ceb9fe1a85ec53;
                                        v84 = (v83 >> 33) ^ v83;
                                        v85 = (v84 >> 7) & v80;
                                        for (;;) {
                                            v86 = v82 + v85 * 144;
                                            v87 = *(uint128_t *)v86;
                                            v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                            if (v88 != 0) break;
                                            v85 = ((uint32_t)v85 + 1) & v80;
                                        }
                                        v89 = ctz32(v88);
                                        *(uint8_t *)(v86 + v89) = (uint8_t)v84 & 0x7f;
                                        *(uint64_u *)(v86 + (v89 << 3) + 16) = *(uint64_u *)v78;
                                        *(uint8_t *)v77 = 128;
                                    continue_b32:
                                        v76 = v76 + 1;
                                    } while (v76 != 16);
                                    v74 = v74 + 144;
                                } while ((uint64_t)v74 != v75);
                            }
                            *(uint32_u *)(v55 + 28) = *(uint32_u *)v49;
                            v60 = v49;
                        }
                        *(uint32_u *)v60 = 0;
                        *(uint8_t *)v44 = 128;
                        v90 = v45 + 16;
                        v91 = *(ptr_u *)v90;
                        v92 = *(uint32_u *)v48;
                        if (v92 != 0) {
                            v93 = ((uint64_t)v92 << 4) + ((uint64_t)v92 << 7);
                            v94 = NULL;
                            do {
                                v95 = (uint64_t)v91 + (uint64_t)v94;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v95 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v95 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v95 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v95 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v95 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v95 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v95 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v95 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v95 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v95 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v95 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v95 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v95 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v95 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = v95 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v94 = v94 + 144;
                            } while (v93 != (uint64_t)v94);
                            v91 = *(ptr_u *)v90;
                        }
                        *(uint32_u *)v49 = 0;
                        if (v91 != NULL) {
                            sub_144d9c130(v91);
                        }
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v90 = 0;
                        v36 = *(uint32_u *)&g_147661258;
                    continue_b76:
                        v50 = (v50 + 1) & (uint32_t)(v36 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b77:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_147661258;
        }
    }
    return;
}

void sub_14260ab90(struct s_14260ab90_0 *a1, struct s_14260ab90_1 *a2)
{
    uint32_t v1, v8, v12, v16;
    void *v2, *v5, *v10, *v14;
    uint64_t v3, v4, v6, v7, v9, v11, v13, v17;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 144 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v2 + (v4 << 3) + 16;
                v7 = *(uint64_u *)v6;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
                v10 = (void *)a1->f0x8_64;
                v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
                v12 = (v11 >> 33) ^ v11;
                v13 = (v12 >> 7) & v8;
                for (;;) {
                    v14 = v10 + v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(v14 + v17) = (uint8_t)v12 & 0x7f;
                *(uint64_u *)(v14 + (v17 << 3) + 16) = *(uint64_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = v2 + 144;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_14260ac90(void)
{
    uint32_t v1, v3, v4, v5, v12, v15, v16, v17, v19, v22, v25, v26, v29, v31, v32, v33, v44, v60, v61,
        v63, v66, v68, v71, v72, v75, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v89, v92, v95,
        v96, v99, v101, v102, v103, v106, v107, v108, v109, v111, v112, v113, v114, v115, v118, v119,
        v122, v123, v124, v125, v128, v129, v130, v131, v132, v133, v134, v136, v138, v139, v140, v141,
        v142, v147, v149, v152, v153, v154, v155, v156, v157, v159, v162, v163, v166, v167, v168, v169,
        v172, v173, v174, v175, v176, v177, v178, v181, v182, v184, v186, v187, v188, v189, v195, v196,
        v199, v200, v201, v206, v207, v209, v210, v213, v215, v216, v217, v218, v219, v220, v224, v225,
        v231, v237, v238, v240, v241, v243, v246, v248, v251, v252, v255, v257, v258, v259, v262, v264,
        v265, v266, v267, v268, v269, v270, v272, v291, v293, v294, v295, v298, v301, v304, v307, v310,
        v311, v314, v316, v317, v318, v319, v321, v323, v324, v327, v329, v330, v331, v332, v333, v335,
        v336, v337, v341, v347, v348, v350, v351, v354, v356, v357, v358, v359, v360, v362;
    void *v2, *v10, *v11, *v23, *v27, *v30, *v35, *v37, *v46, *v48, *v49, *v50, *v52, *v53, *v54, *v56,
        *v57, *v58, *v67, *v73, *v79, *v93, *v97, *v100, *v104, *v110, *v120, *v126, *v137, *v146, *v148,
        *v158, *v164, *v170, *v179, *v191, *v197, *v204, *v211, *v214, *v222, *v226, *v233, *v247, *v253,
        *v256, *v260, *v263, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285,
        *v286, *v287, *v288, *v289, *v290, *v292, *v302, *v308, *v312, *v315, *v320, *v325, *v328, *v344,
        *v352, *v355, *v365, *v366, *v367, *v368, *v369, *v370, *v371, *v372, *v373, *v374, *v375, *v376,
        *v377, *v378, *v379, *v380;
    uint64_t v6, v7, v8, v9, v13, v18, v20, v21, v34, v39, v40, v45, v62, v64, v65, v88, v90, v91, v143,
        v144, v145, v150, v151, v183, v185, v190, v192, v193, v198, v202, v203, v205, v221, v227, v228,
        v229, v230, v232, v234, v235, v239, v242, v244, v245, v273, v274, v296, v297, v299, v300, v303,
        v305, v306, v338, v339, v340, v342, v343, v345, v346, v363, v364;
    struct s_14260ac90_32 *v14;
    uint128_t v24, v28, v69, v70, v74, v80, v94, v98, v116, v117, v121, v127, v160, v161, v165, v171,
        v180, v194, v208, v212, v223, v236, v249, v250, v254, v261, v309, v313, v322, v326, v349, v353;
    uint8_t v36, v41, v42, v43, v105;
    uint16_t v38;
    struct s_1406b9940_0 *v47;
    struct s_1406b9940_0 *v51;
    struct s_1406b9940_0 *v55;
    struct s_1406b9940_0 *v59;
    bool v135, v271, v334, v361;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[17];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_147661268;
    v2 = *(ptr_u *)&g_147661270;
    *(uint128_t *)local_68 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = v10 + 8;
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16) && v14->f0x0_64 != 0) goto L_b53;
                }
            }
            v17 = *(uint32_u *)&g_147661198;
            if (v17 != 0) {
                v18 = *(uint64_u *)v10;
                v19 = v17 - 1;
                v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                v22 = (v21 >> 33) ^ v21;
                v23 = *(ptr_u *)&g_1476611a0;
                v24 = (uint8_t)v22 & 0x7f;
                v25 = v22 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v23 + (uint64_t)v26 * 8464;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint64_u *)(v30 + (uint64_t)v32 * 528) != v18) goto continue_14260ae3b;
                            if ((v32 | (v26 << 4)) == -1) goto break_b48;
                            sub_141f8ce40(local_80, v10);
                            v33 = *(uint32_u *)&local_80[12];
                            v34 = (uint64_t)(v33 & 0xf) * 528 + ((uint64_t)(v33 >> 4) * 8464 + *(uint64_u *)local_80);
                            v35 = (void *)(v34 + 133);
                            v36 = *(uint8_t *)v35;
                            if (__builtin_expect(!!((*(uint64_u *)(v34 + 104) | *(uint64_u *)(v34 + 88)) == 0 && (*(uint64_u *)(v34 + 232) | *(uint64_u *)(v34 + 216)) == 0 && (*(uint64_u *)(v34 + 360) | *(uint64_u *)(v34 + 344)) == 0), 0)) {
                                if ((v36 & 0x18) == 0 && *(uint64_u *)(v34 + 472) == 0 && *(uint64_u *)(v34 + 488) == 0) {
                                    v37 = (void *)(v34 + 134);
                                    if (*(int8_t *)v37 < 0) {
                                        v38 = *(uint16_u *)(v34 + 138);
                                        if (v38 != -1) {
                                            if (v38 != 40) {
                                                v39 = (uint64_t)(uint32_t)v38 << 7;
                                                if (*(uint16_u *)(g_1476627ea + v39) == (uint16_t)v38) {
                                                    v40 = v39 + (uint64_t)g_1476627e5;
                                                    v41 = *(uint8_t *)v40;
                                                    if ((v41 & 0x40) == 0) {
                                                        v42 = v41;
                                                    } else {
                                                        *(uint64_u *)(g_1476627b8 + v39) = 0;
                                                        *(uint64_u *)(g_1476627c8 + v39) = 0;
                                                        v42 = v41 & 0xb8;
                                                    }
                                                    v43 = v42 & 0xbf;
                                                    *(uint8_t *)v40 = v43;
                                                    if ((v42 & 1) != 0) {
                                                        *(uint8_t *)v40 = v42 & 0xbe;
                                                    } else if ((v42 & 4) == 0) {
                                                        *(uint8_t *)v40 = v43 | 4;
                                                        v44 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144db65a0)(__noarg, 112)   + 3;
                                                        v45 = v39 + (uint64_t)g_1476627d0;
                                                        (void)(atomic_xchg32(v45, v44));
                                                    }
                                                }
                                            } else {
                                                *(uint16_u *)&g_147663bea = 0xffff;
                                            }
                                        }
                                    }
                                    *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
                                    *(uint8_t *)v37 = *(uint8_t *)v37 & 0x7f;
                                    *(uint16_u *)(v34 + 138) = 0xffff;
                                    v46 = (void *)(v34 + 120);
                                    v47 = *(ptr_u *)v46;
                                    if (v47 != NULL) {
                                        sub_1406b9940(v47);
                                        sub_144fefc30(v47);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 8);
                                    }
                                    *(uint64_u *)v46 = 0;
                                    v48 = (void *)(v34 + 261);
                                    *(uint8_t *)v48 = *(uint8_t *)v48 | 0x10;
                                    v49 = (void *)(v34 + 262);
                                    *(uint8_t *)v49 = *(uint8_t *)v49 & 0x7f;
                                    *(uint16_u *)(v34 + 266) = 0xffff;
                                    v50 = (void *)(v34 + 248);
                                    v51 = *(ptr_u *)v50;
                                    if (v51 != NULL) {
                                        sub_1406b9940(v51);
                                        sub_144fefc30(v51);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 8);
                                    }
                                    *(uint64_u *)v50 = 0;
                                    v52 = (void *)(v34 + 389);
                                    *(uint8_t *)v52 = *(uint8_t *)v52 | 0x10;
                                    v53 = (void *)(v34 + 390);
                                    *(uint8_t *)v53 = *(uint8_t *)v53 & 0x7f;
                                    *(uint16_u *)(v34 + 394) = 0xffff;
                                    v54 = (void *)(v34 + 376);
                                    v55 = *(ptr_u *)v54;
                                    if (v55 != NULL) {
                                        sub_1406b9940(v55);
                                        sub_144fefc30(v55);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 8);
                                    }
                                    *(uint64_u *)v54 = 0;
                                    v56 = (void *)(v34 + 517);
                                    *(uint8_t *)v56 = *(uint8_t *)v56 | 0x10;
                                    v57 = (void *)(v34 + 518);
                                    *(uint8_t *)v57 = *(uint8_t *)v57 & 0x7f;
                                    *(uint16_u *)(v34 + 522) = 0xffff;
                                    v58 = (void *)(v34 + 504);
                                    v59 = *(ptr_u *)v58;
                                    if (v59 != NULL) {
                                        sub_1406b9940(v59);
                                        sub_144fefc30(v59);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 8);
                                    }
                                    *(uint64_u *)v58 = 0;
                                    sub_141f903c0(local_68, local_80, v10);
                                    if (*(uint8_t *)&local_80[16] != 0) {
                                        v60 = *(uint32_u *)&local_80[12];
                                        *(uint64_u *)((uint64_t)(v60 >> 4) * 144 + *(uint64_u *)local_80 + ((uint64_t)(v60 & 0xf) << 3) + 16) = *(uint64_u *)v10;
                                    }
                                    v61 = *(uint32_u *)&g_147663c48;
                                    if (v61 != 0) {
                                        v62 = *(uint64_u *)v10;
                                        v63 = v61 - 1;
                                        v64 = ((v62 >> 33) ^ v62) * 0xff51afd7ed558ccd;
                                        v65 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
                                        v66 = (v65 >> 33) ^ v65;
                                        v67 = *(ptr_u *)&g_147663c50;
                                        v68 = v66 >> 7;
                                        v69 = (uint8_t)v66 & 0x7f;
                                        v70 = v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                        v71 = v68;
                                        for (;;) {
                                            v72 = v71 & v63;
                                            v73 = v67 + (uint64_t)v72 * 144;
                                            v74 = *(uint128_t *)v73;
                                            v75 = movemask8x16(v_eq8x16(v74, v70));
                                            if (__builtin_expect(!!(v75 != 0), 0)) {
                                                v76 = (uint16_t)v75;
                                                for (;;) {
                                                    v77 = ctz32(v76);
                                                    if (*(uint64_u *)(v73 + ((uint64_t)v77 << 3) + 16) == v62) {
                                                        if ((v77 | (v72 << 4)) == -1) goto break_b101;
                                                        for (;;) {
                                                            v78 = v68 & v63;
                                                            v79 = v67 + (uint64_t)v78 * 144;
                                                            v80 = *(uint128_t *)v79;
                                                            v81 = movemask8x16(v_eq8x16(v80, v70));
                                                            if (v81 != 0) {
                                                                v82 = (uint16_t)v81;
                                                                for (;;) {
                                                                    v83 = ctz32(v82);
                                                                    if (*(uint64_u *)(v79 + ((uint64_t)v83 << 3) + 16) == v62) {
                                                                        v84 = v83 | (v78 << 4);
                                                                        if (v84 == -1) goto break_b101;
                                                                        sub_14260c2f0(&g_147663c48, v84);
                                                                        goto break_b101;
                                                                    }
                                                                    v85 = (v82 - 1) & v82;
                                                                    if (v85 == 0) break;
                                                                    v82 = v85;
                                                                }
                                                            }
                                                            if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) goto break_b101;
                                                            v68 = v78 + 1;
                                                        }
                                                    }
                                                    v86 = (v76 - 1) & v76;
                                                    if (v86 == 0) break;
                                                    v76 = v86;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                                            v71 = v72 + 1;
                                        }
                                    }
                                break_b101:
                                    v87 = *(uint32_u *)&g_1476611f8;
                                    if (v87 == 0) goto L_b52;
                                    v88 = *(uint64_u *)v10;
                                    v89 = v87 - 1;
                                    v90 = ((v88 >> 33) ^ v88) * 0xff51afd7ed558ccd;
                                    v91 = ((v90 >> 33) ^ v90) * 0xc4ceb9fe1a85ec53;
                                    v92 = (v91 >> 33) ^ v91;
                                    v93 = *(ptr_u *)&g_147661200;
                                    v94 = (uint8_t)v92 & 0x7f;
                                    v95 = v92 >> 7;
                                    for (;;) {
                                        v96 = v95 & v89;
                                        v97 = v93 + (uint64_t)v96 * 272;
                                        v98 = *(uint128_t *)v97;
                                        v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v99 != 0) {
                                            v100 = v97 + 16;
                                            v101 = (uint16_t)v99;
                                            do {
                                                v102 = ctz32(v101);
                                                if (*(uint64_u *)(v100 + (v102 << 4)) != v88) goto continue_14260b4dd;
                                                if ((v102 | (v96 << 4)) == -1) goto L_b52;
                                                sub_141abfcb0(v88, 0, 0);
                                                goto L_b52;
                                            continue_14260b4dd:
                                                v103 = (v101 - 1) & v101;
                                                v101 = v103;
                                            } while (v101 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) goto L_b52;
                                        v95 = v96 + 1;
                                    }
                                }
                            }
                            v104 = (void *)(v34 + 134);
                            v105 = *(uint8_t *)v104;
                            if ((((v36 & 8) == 0) & (v105 >> 5)) != 1) goto L_b52;
                            *(uint8_t *)v35 = v36 | 8;
                            *(uint32_u *)(v34 + 112) = (uint32_t)sub_144db65a0() + 3;
                            *(uint8_t *)v104 = v105 & 0x7f;
                            *(uint16_u *)(v34 + 138) = 0xffff;
                            goto L_b52;
                        continue_14260ae3b:
                            v106 = (v31 - 1) & v31;
                            v31 = v106;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
            }
        break_b48:
            sub_141f903c0(local_68, local_80, v10);
            if (*(uint8_t *)&local_80[16] == 1) {
                v107 = *(uint32_u *)&local_80[12];
                *(uint64_u *)((uint64_t)(v107 >> 4) * 144 + *(uint64_u *)local_80 + ((uint64_t)(v107 & 0xf) << 3) + 16) = *(uint64_u *)v10;
            }
        L_b52:
            v108 = *(uint32_u *)&g_147661298;
            if (v108 != 0) {
                v109 = *(uint32_u *)v11;
                v110 = *(ptr_u *)&g_1476612a0;
                v111 = v108 - 1;
                v112 = ((v109 >> 16) ^ v109) * 0x85ebca6b;
                v113 = ((v112 >> 13) ^ v112) * 0xc2b2ae35;
                v114 = (v113 >> 16) ^ v113;
                v115 = v114 >> 7;
                v116 = (uint8_t)v114 & 0x7f;
                v117 = v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v118 = v115;
                for (;;) {
                    v119 = v118 & v111;
                    v120 = v110 + (uint64_t)v119 * 144;
                    v121 = *(uint128_t *)v120;
                    v122 = movemask8x16(v_eq8x16(v121, v117));
                    if (v122 != 0) {
                        v123 = (uint16_t)v122;
                        for (;;) {
                            v124 = ctz32(v123);
                            if (*(uint32_u *)(v120 + ((uint64_t)v124 << 3) + 16) == v109) {
                                if ((v124 | (v119 << 4)) == -1) goto L_b53;
                                for (;;) {
                                    v125 = v115 & v111;
                                    v126 = v110 + (uint64_t)v125 * 144;
                                    v127 = *(uint128_t *)v126;
                                    v128 = movemask8x16(v_eq8x16(v127, v117));
                                    if (v128 != 0) {
                                        v129 = (uint16_t)v128;
                                        for (;;) {
                                            v130 = ctz32(v129);
                                            if (*(uint32_u *)(v126 + ((uint64_t)v130 << 3) + 16) == v109) {
                                                v131 = v130 | (v125 << 4);
                                                if (v131 == -1) goto L_b53;
                                                sub_145eb7440(v131);
                                                goto L_b53;
                                            }
                                            v132 = (v129 - 1) & v129;
                                            if (v132 == 0) break;
                                            v129 = v132;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0)) != 0) goto L_b53;
                                    v115 = v125 + 1;
                                }
                            }
                            v133 = (v123 - 1) & v123;
                            if (v133 == 0) break;
                            v123 = v133;
                        }
                    }
                    if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) break;
                    v118 = v119 + 1;
                }
            }
        L_b53:
            if (v4 == v3) {
                v134 = v3;
                goto continue_b69;
            }
            v134 = v4 + 1;
            for (;;) {
                v135 = v134 == v3;
                if (__builtin_expect(!!(v134 >= v3), 1)) {
                    if (v135) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v134 >> 4) * 272 + (v134 & 0xf)))) goto continue_b69;
                v134 = v134 + 1;
            }
            v134 = v3;
        continue_b69:
            v9 = (uint64_t)(v134 >> 4) * 272 + (uint8_t)(v134 << 4) + 16;
            v4 = v134;
        } while (v9 != v8);
        v136 = *(uint32_u *)local_68;
        v137 = *(ptr_u *)&local_68[8];
        v138 = v136 << 4;
        if (__builtin_expect(!!(v138 == 0), 0)) {
            v139 = 0;
            v140 = v136;
            v141 = 0;
        } else {
            v139 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v139 >> 4) * 144 + (v139 & 0xf)))) {
                    v140 = v136;
                    v141 = v138;
                    break;
                }
                v142 = v139 + 1;
                if (v138 == v142) {
                    v139 = v138;
                    v140 = v136;
                    v141 = v138;
                    break;
                }
                v139 = v142;
            }
        }
    } else {
        v139 = 0;
        v140 = 0;
        v137 = NULL;
        v141 = 0;
    }
    local_8c = v140;
    v143 = (uint64_t)(v140 << 4) * 9;
    v144 = (uint64_t)(v139 >> 4) * 144 + ((uint64_t)(v139 & 0xf) << 3);
    if (v144 != v143) {
        *(uint64_u *)&local_68[32] = v143 + 16;
        v145 = v144 + 16;
        do {
            v146 = v137 + v145;
            sub_141e46310(local_80, v146);
            v147 = *(uint32_u *)&local_80[12];
            v149 = v147 & 0xf;
            v148 = *(ptr_u *)local_80;
            v150 = v147 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_80[16] == 1), 0)) {
                v151 = (v149 << 4) + (v150 * 272 + (uint64_t)v148);
                *(uint64_u *)(v151 + 16) = *(uint64_u *)v146;
                *(uint32_u *)(v151 + 24) = 0x1ffff;
            }
            v152 = *(uint32_u *)&g_147661278;
            if (__builtin_expect(!!(v152 != 0), 0)) {
                v153 = v152 - 1;
                v154 = *(uint32_u *)(v148 + v150 * 272 + (v149 << 4) + 24);
                v155 = ((v154 >> 16) ^ v154) * 0x85ebca6b;
                v156 = ((v155 >> 13) ^ v155) * 0xc2b2ae35;
                v158 = *(ptr_u *)&g_147661280;
                v157 = (v156 >> 16) ^ v156;
                v159 = v157 >> 7;
                v160 = (uint8_t)v157 & 0x7f;
                v161 = v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v162 = v159;
                for (;;) {
                    v163 = v162 & v153;
                    v164 = v158 + (uint64_t)v163 * 144;
                    v165 = *(uint128_t *)v164;
                    v166 = movemask8x16(v_eq8x16(v165, v161));
                    if (__builtin_expect(!!(v166 != 0), 0)) {
                        v167 = (uint16_t)v166;
                        do {
                            v168 = ctz32(v167);
                            if (*(uint32_u *)(v164 + ((uint64_t)v168 << 3) + 16) != v154) goto continue_14260bb25;
                            if ((v168 | (v163 << 4)) == -1) goto break_b163;
                            for (;;) {
                                v169 = v159 & v153;
                                v170 = v158 + (uint64_t)v169 * 144;
                                v171 = *(uint128_t *)v170;
                                v172 = movemask8x16(v_eq8x16(v171, v161));
                                if (v172 != 0) {
                                    v173 = (uint16_t)v172;
                                    do {
                                        v174 = ctz32(v173);
                                        if (*(uint32_u *)(v170 + ((uint64_t)v174 << 3) + 16) != v154) goto continue_14260bc61;
                                        v175 = (v169 << 4) | v174;
                                        if (v175 == -1) goto break_b163;
                                        v176 = v175 >> 4;
                                        local_90 = v176;
                                        v177 = v176;
                                        v178 = v174 & 0xf;
                                        for (;;) {
                                            v179 = v158 + (uint64_t)v177 * 144;
                                            v180 = *(uint128_t *)v179;
                                            local_88 = (uint64_t)v179;
                                            v181 = movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0));
                                            v182 = v181 == 0 ? 16 : ctz32(v181);
                                            if (v177 != local_90) {
                                                if (v182 == 0) break;
                                                *(uint64_u *)&local_68[24] = v182;
                                                v183 = 0;
                                                for (;;) {
                                                    v184 = local_90;
                                                    v185 = v183 << 3;
                                                    v186 = *(uint32_u *)(local_88 + v185 + 16);
                                                    v187 = ((v186 >> 16) ^ v186) * 0x85ebca6b;
                                                    v188 = ((v187 >> 13) ^ v187) * 0xc2b2ae35;
                                                    v189 = ((v188 >> 7) ^ (v188 >> 23)) & v153;
                                                    if ((v184 < v189 ? v152 : 0) + (v184 - v189) <= (v177 < v189 ? v152 : 0) + (v177 - v189)) break;
                                                    v183 = v183 + 1;
                                                    if (*(uint64_u *)&local_68[24] == v183) {
                                                        v190 = v182;
                                                        goto L_b245;
                                                    }
                                                }
                                                v191 = (void *)local_88;
                                                v193 = (uint64_t)local_90 * 144 + (uint64_t)v158;
                                                v192 = v178;
                                                *(uint8_t *)(v192 + v193) = *(uint8_t *)(v191 + v183);
                                                *(uint64_u *)(v193 + (v192 << 3) + 16) = *(uint64_u *)(v191 + v185 + 16);
                                                v194 = *(uint128_t *)v191;
                                                v195 = movemask8x16(v_select8x16(v194, v_neg8x16(v194), v194) & v_ne8x16(v194, 0));
                                                v190 = v195 == 0 ? 16 : ctz32(v195);
                                            } else {
                                                v190 = v182;
                                                v183 = v178;
                                            }
                                            v196 = v190 - 1;
                                            if (v196 != (uint32_t)v183) {
                                                v197 = (void *)local_88;
                                                v198 = (uint32_t)v183;
                                                local_90 = v177;
                                                *(uint8_t *)(v197 + v198) = *(uint8_t *)(v197 + v196);
                                                *(uint64_u *)(v197 + (v198 << 3) + 16) = *(uint64_u *)(v197 + ((uint64_t)v196 << 3) + 16);
                                                v178 = v196;
                                            } else {
                                                local_90 = v177;
                                                v178 = v183;
                                            }
                                        L_b245:
                                            if ((uint32_t)v190 != 16) break;
                                            v177 = (v177 + 1) & v153;
                                        }
                                        *(uint8_t *)(v158 + (uint64_t)local_90 * 144 + v178) = 128;
                                        *(uint32_u *)&g_14766127c = *(uint32_u *)&g_14766127c - 1;
                                        goto break_b163;
                                    continue_14260bc61:
                                        v199 = (v173 - 1) & v173;
                                        v173 = v199;
                                    } while (v173 != 0);
                                }
                                if (movemask8x16(v_select8x16(v171, v_neg8x16(v171), v171) & v_ne8x16(v171, 0)) != 0) goto break_b163;
                                v159 = v169 + 1;
                            }
                        continue_14260bb25:
                            v200 = (v167 - 1) & v167;
                            v167 = v200;
                        } while (v167 != 0);
                    }
                    if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) break;
                    v162 = v163 + 1;
                }
            }
        break_b163:
            v201 = *(uint32_u *)&g_147661268;
            if (v201 != 0) {
                v202 = *(uint64_u *)v146;
                v203 = ((v202 >> 33) ^ v202) * 0xff51afd7ed558ccd;
                v204 = *(ptr_u *)&g_147661270;
                v205 = ((v203 >> 33) ^ v203) * 0xc4ceb9fe1a85ec53;
                v206 = (v205 >> 33) ^ v205;
                v207 = v201 - 1;
                v208 = (uint8_t)v206 & 0x7f;
                v209 = v206 >> 7;
                for (;;) {
                    v210 = v209 & v207;
                    v211 = v204 + (uint64_t)v210 * 272;
                    v212 = *(uint128_t *)v211;
                    v213 = movemask8x16(v_eq8x16(v212, v_shuffle8x16(v208, v208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v213 != 0) {
                        v214 = v211 + 16;
                        v215 = (uint16_t)v213;
                        do {
                            v216 = ctz32(v215);
                            if (*(uint64_u *)(v214 + (v216 << 4)) != v202) goto continue_14260b7f9;
                            v217 = (v210 << 4) | v216;
                            if (v217 == -1) goto break_b187;
                            v218 = v217 >> 4;
                            local_90 = v207;
                            v219 = v218;
                            v220 = v216 & 0xf;
                            for (;;) {
                                v221 = v218;
                                v222 = v204 + v221 * 272;
                                v223 = *(uint128_t *)v222;
                                v224 = movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0));
                                v225 = v224 == 0 ? 16 : ctz32(v224);
                                if (__builtin_expect(!!(v218 != v219), 1)) {
                                    if (v225 == 0) break;
                                    *(uint64_u *)&local_68[24] = v225;
                                    v226 = v222 + 16;
                                    v227 = 0;
                                    for (;;) {
                                        v228 = *(uint64_u *)v226;
                                        local_88 = (uint64_t)v226;
                                        v229 = ((v228 >> 33) ^ v228) * 0xff51afd7ed558ccd;
                                        v230 = ((v229 >> 33) ^ v229) * 0xc4ceb9fe1a85ec53;
                                        v231 = (((uint32_t)(v230 >> 33) ^ (uint32_t)v230) >> 7) & local_90;
                                        if ((v219 < v231 ? v201 : 0) + (v219 - v231) <= v218 - v231 + (v218 < v231 ? v201 : 0)) break;
                                        v227 = v227 + 1;
                                        if (*(uint64_u *)&local_68[24] == v227) {
                                            v232 = v225;
                                            goto L_b178;
                                        }
                                        v226 = (void *)(local_88 + 16);
                                    }
                                    v233 = (void *)local_88;
                                    v235 = (uint64_t)v219 * 272 + (uint64_t)v204;
                                    v234 = v220;
                                    *(uint8_t *)(v234 + v235) = *(uint8_t *)(v222 + v227);
                                    *(uint128_u *)((v234 << 4) + v235 + 16) = *(uint128_u *)v233;
                                    v236 = *(uint128_t *)v222;
                                    v237 = movemask8x16(v_select8x16(v236, v_neg8x16(v236), v236) & v_ne8x16(v236, 0));
                                    v232 = v237 == 0 ? 16 : ctz32(v237);
                                } else {
                                    v232 = v225;
                                    v227 = v220;
                                }
                                v238 = v232 - 1;
                                if (v238 == (uint32_t)v227) {
                                    v219 = v221;
                                    v220 = v227;
                                } else {
                                    v239 = (uint32_t)v227;
                                    *(uint8_t *)(v222 + v239) = *(uint8_t *)(v222 + v238);
                                    *(uint128_u *)(v222 + (v239 << 4) + 16) = *(uint128_u *)(v222 + ((uint64_t)v238 << 4) + 16);
                                    v219 = v221;
                                    v220 = v238;
                                }
                            L_b178:
                                if ((uint32_t)v232 != 16) break;
                                v218 = (v218 + 1) & local_90;
                            }
                            *(uint8_t *)(v204 + (uint64_t)v219 * 272 + v220) = 128;
                            *(uint32_u *)&g_14766126c = *(uint32_u *)&g_14766126c - 1;
                            goto break_b187;
                        continue_14260b7f9:
                            v240 = (v215 - 1) & v215;
                            v215 = v240;
                        } while (v215 != 0);
                    }
                    if (movemask8x16(v_select8x16(v212, v_neg8x16(v212), v212) & v_ne8x16(v212, 0)) != 0) break;
                    v209 = v210 + 1;
                }
            }
        break_b187:
            v241 = *(uint32_u *)&g_147661238;
            if (v241 != 0) {
                v242 = *(uint64_u *)v146;
                v243 = v241 - 1;
                v244 = ((v242 >> 33) ^ v242) * 0xff51afd7ed558ccd;
                v245 = ((v244 >> 33) ^ v244) * 0xc4ceb9fe1a85ec53;
                v246 = (v245 >> 33) ^ v245;
                v247 = *(ptr_u *)&g_147661240;
                v248 = v246 >> 7;
                v249 = (uint8_t)v246 & 0x7f;
                v250 = v_shuffle8x16(v249, v249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v251 = v248;
                for (;;) {
                    v252 = v251 & v243;
                    v253 = v247 + (uint64_t)v252 * 272;
                    v254 = *(uint128_t *)v253;
                    v255 = movemask8x16(v_eq8x16(v254, v250));
                    if (__builtin_expect(!!(v255 != 0), 0)) {
                        v256 = v253 + 16;
                        v257 = (uint16_t)v255;
                        for (;;) {
                            v258 = ctz32(v257);
                            if (__builtin_expect(!!(*(uint64_u *)(v256 + (v258 << 4)) == v242), 0)) {
                                if ((v258 | (v252 << 4)) == -1) goto break_b214;
                                for (;;) {
                                    v259 = v248 & v243;
                                    v260 = v247 + (uint64_t)v259 * 272;
                                    v261 = *(uint128_t *)v260;
                                    v262 = movemask8x16(v_eq8x16(v261, v250));
                                    if (v262 != 0) {
                                        v263 = v260 + 16;
                                        v264 = (uint16_t)v262;
                                        for (;;) {
                                            v265 = ctz32(v264);
                                            if (*(uint64_u *)(v263 + (v265 << 4)) == v242) {
                                                v266 = v265 | (v259 << 4);
                                                if (v266 == -1) goto break_b214;
                                                sub_14260c4a0(v266);
                                                goto break_b214;
                                            }
                                            v267 = (v264 - 1) & v264;
                                            if (v267 == 0) break;
                                            v264 = v267;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v261, v_neg8x16(v261), v261) & v_ne8x16(v261, 0)) != 0) goto break_b214;
                                    v248 = v259 + 1;
                                }
                            }
                            v268 = (v257 - 1) & v257;
                            if (v268 == 0) break;
                            v257 = v268;
                        }
                    }
                    if (movemask8x16(v_select8x16(v254, v_neg8x16(v254), v254) & v_ne8x16(v254, 0)) != 0) break;
                    v251 = v252 + 1;
                }
            }
        break_b214:
            v269 = v141;
            if (v139 == v141) goto continue_b222;
            v270 = v139 + 1;
            for (;;) {
                v271 = v270 == v141;
                if (v270 >= v141) {
                    if (v271) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v270 >> 4) * 144 + (v270 & 0xf)))) {
                    v269 = v270;
                    goto continue_b222;
                }
                v270 = v270 + 1;
            }
        continue_b222:
            v145 = (uint64_t)(v269 >> 4) * 144 + ((uint64_t)(v269 & 0xf) << 3) + 16;
            v139 = v269;
        } while (v145 != *(uint64_u *)&local_68[32]);
    }
    v272 = local_8c;
    if (v272 != 0) {
        v273 = ((uint64_t)v272 << 4) + ((uint64_t)v272 << 7);
        v274 = 0;
        do {
            v275 = v137 + v274;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v275 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v275 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v275 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v275 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v275 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v275 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v275 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v275 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v275 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v275 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v275 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v275 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v275 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v275 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v275 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v274 = v274 + 144;
        } while (v273 != v274);
    }
    v291 = *(uint32_u *)&g_147661238;
    v292 = *(ptr_u *)&g_147661240;
    *(uint32_u *)&local_68[4] = 0;
    v293 = v291 << 4;
    if (v293 == 0) {
        v294 = 0;
    } else {
        v294 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v292 + (uint64_t)(v294 >> 4) * 272 + (v294 & 0xf)))) break;
            v295 = v294 + 1;
            if (v293 == v295) {
                v294 = v293;
                break;
            }
            v294 = v295;
        }
    }
    v296 = (uint64_t)(v291 & 0xfffffff) * 272;
    v297 = (uint64_t)(v294 >> 4) * 272 + (uint8_t)(v294 << 4);
    if (v297 == v296) {
        v298 = v272;
    } else {
        v299 = v296 + 16;
        v300 = v297 + 16;
        do {
            v301 = *(uint32_u *)&g_147661198;
            v302 = v292 + v300;
            v303 = *(uint64_u *)v302;
            if (v301 != 0) {
                v304 = v301 - 1;
                v305 = ((v303 >> 33) ^ v303) * 0xff51afd7ed558ccd;
                v306 = ((v305 >> 33) ^ v305) * 0xc4ceb9fe1a85ec53;
                v307 = (v306 >> 33) ^ v306;
                v308 = *(ptr_u *)&g_1476611a0;
                v309 = (uint8_t)v307 & 0x7f;
                v310 = v307 >> 7;
                for (;;) {
                    v311 = v310 & v304;
                    v312 = v308 + (uint64_t)v311 * 8464;
                    v313 = *(uint128_t *)v312;
                    v314 = movemask8x16(v_eq8x16(v313, v_shuffle8x16(v309, v309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v314 != 0) {
                        v315 = v312 + 16;
                        v316 = (uint16_t)v314;
                        do {
                            v317 = ctz32(v316);
                            if (*(uint64_u *)(v315 + (uint64_t)v317 * 528) == v303) {
                                if ((v317 | (v311 << 4)) != -1) goto L_b271;
                                goto break_b260;
                            }
                            v318 = (v316 - 1) & v316;
                            v316 = v318;
                        } while (v316 != 0);
                    }
                    if (movemask8x16(v_select8x16(v313, v_neg8x16(v313), v313) & v_ne8x16(v313, 0)) != 0) break;
                    v310 = v311 + 1;
                }
            }
        break_b260:
            v319 = *(uint32_u *)&g_147661188;
            if (v319 != 0) {
                v320 = *(ptr_u *)&g_147661190;
                v321 = v319 - 1;
                v322 = (uint8_t)v303 & 0x7f;
                v323 = (uint32_t)v303 >> 7;
                for (;;) {
                    v324 = v323 & v321;
                    v325 = v320 + (uint64_t)v324 * 8464;
                    v326 = *(uint128_t *)v325;
                    v327 = movemask8x16(v_eq8x16(v326, v_shuffle8x16(v322, v322, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v327 != 0) {
                        v328 = v325 + 16;
                        v329 = (uint16_t)v327;
                        do {
                            v330 = ctz32(v329);
                            if (*(uint64_u *)(v328 + (uint64_t)v330 * 528) == v303) {
                                if ((v330 | (v324 << 4)) != -1) goto L_b271;
                                goto break_b269;
                            }
                            v331 = (v329 - 1) & v329;
                            v329 = v331;
                        } while (v329 != 0);
                    }
                    if (movemask8x16(v_select8x16(v326, v_neg8x16(v326), v326) & v_ne8x16(v326, 0)) != 0) break;
                    v323 = v324 + 1;
                }
            }
        break_b269:
            sub_141f903c0(local_68, local_80, v302);
            if (*(uint8_t *)&local_80[16] == 1) {
                v332 = *(uint32_u *)&local_80[12];
                *(uint64_u *)((uint64_t)(v332 >> 4) * 144 + *(uint64_u *)local_80 + ((uint64_t)(v332 & 0xf) << 3) + 16) = *(uint64_u *)v302;
            }
        L_b271:
            if (v294 == v293) {
                v333 = v293;
                goto continue_b279;
            }
            v333 = v294 + 1;
            for (;;) {
                v334 = v333 == v293;
                if (v333 >= v293) {
                    if (v334) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v292 + (uint64_t)(v333 >> 4) * 272 + (v333 & 0xf)))) goto continue_b279;
                v333 = v333 + 1;
            }
            v333 = v293;
        continue_b279:
            v300 = (uint64_t)(v333 >> 4) * 272 + (uint8_t)(v333 << 4) + 16;
            v294 = v333;
        } while (v300 != v299);
        v298 = *(uint32_u *)local_68;
        v137 = *(ptr_u *)&local_68[8];
    }
    local_8c = v298;
    v335 = v298 << 4;
    if (v335 == 0) {
        v336 = 0;
    } else {
        v336 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v336 >> 4) * 144 + (v336 & 0xf)))) break;
            v337 = v336 + 1;
            if (v335 == v337) {
                v336 = v335;
                break;
            }
            v336 = v337;
        }
    }
    v338 = (uint64_t)v335 * 9;
    v339 = (uint64_t)(v336 >> 4) * 144 + ((uint64_t)(v336 & 0xf) << 3);
    if (v339 != v338) {
        v340 = v338 + 16;
        v341 = *(uint32_u *)&g_147661238;
        v342 = v339 + 16;
        do {
            if (v341 != 0) {
                v343 = *(uint64_u *)(v137 + v342);
                v344 = *(ptr_u *)&g_147661240;
                v345 = ((v343 >> 33) ^ v343) * 0xff51afd7ed558ccd;
                v346 = ((v345 >> 33) ^ v345) * 0xc4ceb9fe1a85ec53;
                v347 = (v346 >> 33) ^ v346;
                v348 = v341 - 1;
                v349 = (uint8_t)v347 & 0x7f;
                v350 = v347 >> 7;
                for (;;) {
                    v351 = v350 & v348;
                    v352 = v344 + (uint64_t)v351 * 272;
                    v353 = *(uint128_t *)v352;
                    v354 = movemask8x16(v_eq8x16(v353, v_shuffle8x16(v349, v349, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v354 != 0), 0)) {
                        v355 = v352 + 16;
                        v356 = (uint16_t)v354;
                        for (;;) {
                            v357 = ctz32(v356);
                            if (*(uint64_u *)(v355 + (v357 << 4)) == v343) {
                                v358 = v357 | (v351 << 4);
                                if (v358 == -1) {
                                    v341 = v341;
                                    goto L_b337;
                                }
                                sub_14260c4a0(v358);
                                v341 = *(uint32_u *)&g_147661238;
                                goto L_b337;
                            }
                            v359 = (v356 - 1) & v356;
                            if (v359 == 0) break;
                            v356 = v359;
                        }
                    }
                    if (movemask8x16(v_select8x16(v353, v_neg8x16(v353), v353) & v_ne8x16(v353, 0)) != 0) break;
                    v350 = v351 + 1;
                }
                v341 = v341;
            }
        L_b337:
            if (v336 == v335) {
                v360 = v335;
                goto continue_b345;
            }
            v360 = v336 + 1;
            for (;;) {
                v361 = v360 == v335;
                if (v360 >= v335) {
                    if (v361) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v137 + (uint64_t)(v360 >> 4) * 144 + (v360 & 0xf)))) goto continue_b345;
                v360 = v360 + 1;
            }
            v360 = v335;
        continue_b345:
            v342 = (uint64_t)(v360 >> 4) * 144 + ((uint64_t)(v360 & 0xf) << 3) + 16;
            v336 = v360;
        } while (v342 != v340);
    }
    v362 = local_8c;
    if (v362 == 0) {
        if (v137 == NULL) {
            return;
        }
        sub_144d9c130(v137); return;
    }
    v363 = ((uint64_t)v362 << 4) + ((uint64_t)v362 << 7);
    v364 = 0;
    do {
        v365 = v137 + v364;
        if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
            *(uint8_t *)v365 = 128;
        }
        v366 = v365 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
            *(uint8_t *)v366 = 128;
        }
        v367 = v365 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
            *(uint8_t *)v367 = 128;
        }
        v368 = v365 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
            *(uint8_t *)v368 = 128;
        }
        v369 = v365 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
            *(uint8_t *)v369 = 128;
        }
        v370 = v365 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
            *(uint8_t *)v370 = 128;
        }
        v371 = v365 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
            *(uint8_t *)v371 = 128;
        }
        v372 = v365 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
            *(uint8_t *)v372 = 128;
        }
        v373 = v365 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
            *(uint8_t *)v373 = 128;
        }
        v374 = v365 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
            *(uint8_t *)v374 = 128;
        }
        v375 = v365 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
            *(uint8_t *)v375 = 128;
        }
        v376 = v365 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
            *(uint8_t *)v376 = 128;
        }
        v377 = v365 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
            *(uint8_t *)v377 = 128;
        }
        v378 = v365 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
            *(uint8_t *)v378 = 128;
        }
        v379 = v365 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
            *(uint8_t *)v379 = 128;
        }
        v380 = v365 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
            *(uint8_t *)v380 = 128;
        }
        v364 = v364 + 144;
    } while (v363 != v364);
    v137 = *(ptr_u *)&local_68[8];
    if (v137 == NULL) {
        return;
    }
    sub_144d9c130(v137); return;
}

void sub_14260c2f0(struct s_14260c2f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v15, v16, v17, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint64_u *)v14;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v3;
            v21 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v13);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14260c4a0(uint32_t a1)
{
    void *v1, *v7, *v12;
    int32_t v2, v3, v4, v5, v9, v10, v11, v17, v22, v23;
    uint64_t v6, v13, v14, v15, v16, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_147661240;
    v2 = *(uint32_u *)&g_147661238;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v11, v4 - v17 + (v4 < v17 ? v2 : 0) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)((v19 << 4) + v20 + 16) = *(uint128_u *)v12;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_14766123c = *(uint32_u *)&g_14766123c - 1;
    return;
}

void sub_14260c650(void)
{
    uint64_t v1, v4;
    struct s_14260c650_33 *v2;
    uint8_t v3, v5, v6;
    uint32_t v7;

    v1 = sub_141221280(0);
    v2 = (struct s_14260c650_33 *)sub_144e58940(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v2 == NULL) {
        v3 = v1;
    } else if (v2->f0x30_8 != 2) {
        v3 = v1;
    } else {
        v4 = sub_1454868d0(v2, 0);
        if (v4 == 0) {
            v3 = v1;
        } else if ((*(uint8_t *)(v4 + 109) & 0x40) != 0) {
            v3 = v1;
        } else {
            v3 = (uint8_t)v1 & (*(int8_t *)(v4 + 110) < 0);
        }
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if ((*(uint8_t *)&g_147663be5 & 3) == 0) {
            sub_1425c7eb0(&g_147663b78);
            *(uint8_t *)&g_147663be7 = (*(uint8_t *)&g_147663be7 & 0xc0) + 1;
        }
    } else {
        v5 = *(uint8_t *)&g_147663be5;
        if ((v5 & 3) == 0) {
            return;
        }
        if ((v5 & 4) != 0 || *(uint16_u *)&g_147663bea != 0xffff) {
            return;
        }
        if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
            v6 = v5 & 0xfa;
        } else {
            *(uint8_t *)&g_147663be5 = v5 | 4;
            v7 = (uint32_t)sub_144db65a0() + 3;
            (void)(atomic_xchg32((uint64_t)&g_147663bd0, v7));
            if ((v5 & 0x40) == 0) {
                return;
            }
            v6 = (v5 & 0xf8) + 1;
        }
        *(uint8_t *)&g_147663be5 = v6;
    }
    return;
}

void sub_14260c720(struct s_14260c720_0 *a1, struct s_1426089e0_1 *a2)
{
    if (a1->f0x6d_8 < 64) {
        sub_1426089e0(a1, a2); return;
    }
    return;
}

void *sub_14260c730(struct s_14260c730_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v14;
    struct s_1417840f0_0 *v5, *v11;
    void *v8, *v12, *v15;
    uint64_t v9, v13;
    uint8_t local_88[16];
    uint8_t local_78[37];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_46[14];
    uint8_t local_38[16];

    sub_14501f4a0(local_46, a1->f0x2c_8, (uint16_t)a1->f0x30_32, (uint16_t)a1->f0x34_32, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 3;
    sub_1451fbd80(local_46, 40, &local_4c, &local_50);
    v1 = local_50;
    v2 = local_4c;
    v3 = v1 > v2 ? v1 : v2;
    v4 = v3 > 0x10000 ? v3 : 0x10000;
    v5 = (struct s_1417840f0_0 *)a1->f0x60_64;
    if (v5 == NULL) {
        *(uint64_u *)local_78 = 0xfffffff;
        if ((a1->f0x6e_8 & 2) == 0) {
            v6 = a1->f0x6c_8 != 0 ? (uint32_t)2 : 40;
        } else {
            v6 = a1->f0x78_16;
            v7 = *(uint32_u *)&g_14765f9dc;
            if (v7 != 0) {
                v8 = (void *)&g_14765f9e8;
                v9 = v7;
                do {
                    if (__builtin_expect(!!(v8 != a1), 1)) {
                        v10 = v6;
                    } else {
                        v10 = *(uint16_u *)(v8 - 4);
                    }
                    v6 = *(uint32_u *)(v8 - 8) == 0 ? v6 : v10;
                    v8 = v8 + 144;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
        }
        sub_141420e90(local_78, v4, 3, v6, 0);
        v11 = (struct s_1417840f0_0 *)sub_144f97130(8);
        if (v11 != NULL) {
            sub_1417840f0(v11, local_78);
        }
        a1->f0x60_64 = (uint64_t)v11;
        sub_1406b9940(local_78);
        sub_144fefc30(local_78);
        v5 = (struct s_1417840f0_0 *)a1->f0x60_64;
        a1->f0x48_64 = 0;
        if (v5 == NULL) {
            return NULL;
        }
        v12 = (void *)a1 + 72;
    } else {
        a1->f0x48_64 = 0;
        v12 = (void *)a1 + 72;
    }
    if ((uint8_t)sub_1455347e0(v5) == 0) {
        v13 = *(uint64_u *)v12;
    } else {
        v13 = sub_140f83c30(a1->f0x60_64);
        a1->f0x48_64 = v13;
    }
    if (v13 == 0) {
        return NULL;
    }
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = v13;
    *(uint64_u *)&local_78[24] = v4;
    *(uint32_u *)&local_78[32] = 0;
    *(uint8_t *)&local_78[36] = 0;
    if ((a1->f0x6f_8 & 0x40) == 0) {
        v14 = 0x3f800000;
    } else {
        v14 = 0;
    }
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[12] = v14;
    *(uint128_u *)local_88 = 0;
    v15 = (void *)sub_145204e60(0, local_46, 1, 2, local_78, 40, 0, local_38, *(uint64_u *)local_88, __unset(stack_50));
    return v15;
}

void sub_14260c950(uint8_t a1)
{
    struct s_14260c950_32 *v1;

    if (a1 == 0) {
        return;
    }
    if (a1 == 2) {
        v1 = *(ptr_u *)&g_147663cb0;
    } else {
        v1 = *(ptr_u *)&g_147663ca8;
    }
    if (v1 != NULL) {
        v1->f0x751_8 = 0;
    }
    return;
}

uint64_t sub_14260c980(uint32_t a1)
{
    struct s_14260c980_32 *v1;

    v1 = (struct s_14260c980_32 *)sub_1406c0e90(a1, 0);
    if (v1 == NULL) {
        v1 = (struct s_14260c980_32 *)sub_1406c0e90(a1, 1);
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((v1->f0x75_8 & 0xc) == 0) {
        return v1->f0x58_64;
    }
    return 0;
}

int32_t sub_14260c9c0(struct s_14260c9c0_0 *a1, struct s_14260c9c0_1 *a2, int32_t a3, uint64_t a4, uint16_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v11;
    struct s_14260c9c0_32 *v2;
    int32_t v3, v4, v6, v7, v9, v10, v13, v14, v20, v21, v23, v25, v27;
    uint64_t v5, v12, v15, v16, v18, v19, v22, v26, v28, v30;
    struct s_14260c9c0_33 *v8;
    struct s_14260c9c0_34 *v17;
    void *v24, *v29;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)v1 & 0x1f;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (uint64_t)v4 << 2;
    v6 = *(uint32_u *)(v2->f0x28_64 + v5) << 5;
    v7 = (v3 << 17) | (v6 & 0xffc00000) | v4;
    local_64 = v7;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        return 0;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    if (v8 == NULL || a2 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + v5);
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10) || v8->f0x0_64 == 0) {
        return 0;
    }
    v11 = a7;
    v12 = a6;
    v13 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    local_60 = v15;
    v16 = ((int8_t (*)(FD_ANYARGS))sub_1409538b0)(a1, __noarg);
    v17 = (struct s_14260c9c0_34 *)a1->f0x20_64;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x60_64;
    }
    v19 = sub_141943da0(v15, v18, a2, (uint32_t)a3, (uint8_t)v16, a4, a5, v12, v11);
    v20 = v19;
    if ((uint8_t)v19 == 0) {
        return v20;
    }
    sub_141e46310(local_58, &local_60);
    v21 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v22 = v21 >> 4;
        v23 = v21 & 0xf;
        v24 = *(ptr_u *)local_58;
    } else {
        v24 = *(ptr_u *)local_58;
        v25 = v21 & 0xf;
        v22 = v21 >> 4;
        v26 = (v25 << 4) + (v22 * 272 + (uint64_t)v24);
        *(uint64_u *)(v26 + 16) = v15;
        *(uint32_u *)(v26 + 24) = 0x1ffff;
        v23 = v25;
    }
    *(uint32_u *)(v24 + v22 * 272 + (v23 << 4) + 24) = v7;
    if (a3 < 1) {
        return v20;
    }
    if (a2->f0x2b_8 != 1) {
        return v20;
    }
    sub_14260cc00(local_58, &local_64);
    v27 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v29 = *(ptr_u *)local_58;
        v28 = v27 >> 4;
        v30 = v27 & 0xf;
    } else {
        v29 = *(ptr_u *)local_58;
        v30 = v27 & 0xf;
        v28 = v27 >> 4;
        *(uint32_u *)(v29 + v28 * 144 + (v30 << 3) + 16) = v7;
    }
    *(uint8_t *)(v29 + v28 * 144 + (v30 << 3) + 20) = 1;
    return v20;
}

void sub_14260cc00(struct s_14260cc00_0 *a1, void *a2)
{
    void *v1, *v12, *v40, *v44, *v46, *v54;
    uint64_t v2, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v47, v57;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v42, v48, v49, v50, v51, v52, v53, v56;
    uint8_t v10;
    uint128_t v13, v55;

    v1 = *(ptr_u *)&g_147661280;
    v2 = *(uint32_u *)&g_147661278;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_14260ccb6;
                        v17 = (uint32_t)v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_14260ccb6:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = *(uint32_u *)&g_14766127c;
            if (v24 != (uint32_t)v2 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (uint32_t)v2 << 4;
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14766127c = v24 + 1;
                v27 = (v11 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b38;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v24;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v39 = v37 >> 4;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v40 = (void *)sub_144d9c140(16, v38);
        *(ptr_u *)&g_147661280 = v40;
        *(uint32_u *)&g_147661278 = (uint32_t)(v37 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(v40 + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v38 != v41);
        if (!v3) {
            v42 = v39 - 1;
            v43 = (uint64_t)(uint32_t)v2 * 144 + (uint64_t)v1;
            v44 = v1;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v52 = v51 >> 7;
                    for (;;) {
                        v53 = v52 & v42;
                        v54 = v40 + (uint64_t)v53 * 144;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v52 = v53 + 1;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v51 & 0x7f;
                    *(uint64_u *)(v54 + (v57 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 144;
            } while ((uint64_t)v44 != v43);
        }
        if (v1 == NULL) {
            v1 = v40;
            v2 = (uint32_t)(v37 >> 4);
        } else {
            sub_144d9c130(v1);
            v1 = *(ptr_u *)&g_147661280;
            v2 = *(uint32_u *)&g_147661278;
        }
    }
    return;
}

void sub_14260cf30(void)
{
    uint32_t v1, v3, v4, v5, v7, v14, v18, v19, v24, v26, v27, v28, v31, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v45, v47, v48, v49, v50, v51, v52, v54, v56, v57, v58, v62, v63, v65, v66, v67,
        v68, v69, v73, v79, v80, v82, v83, v86, v88, v89, v90, v91, v92, v93, v95;
    void *v2, *v10, *v25, *v29, *v32, *v39, *v43, *v46, *v64, *v76, *v84, *v87, *v98, *v99, *v100, *v101,
        *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113;
    uint64_t v6, v8, v9, v11, v15, v17, v22, v55, v59, v70, v71, v72, v74, v75, v77, v78, v96, v97;
    v256_t v12, v13, v60, v61;
    uint128_t v16, v30, v44, v81, v85;
    uint8_t v20, v21, v23;
    bool v53, v94;
    uint8_t local_128[17];
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[24];
    uint8_t local_d0[4];
    uint8_t local_cc[94];

    v1 = *(uint32_u *)&g_147661218;
    v2 = *(ptr_u *)&g_147661220;
    *(uint128_t *)local_f8 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 != v6) {
        *(uint64_u *)&local_110[8] = v6 + 16;
        v9 = v8 + 16;
        do {
            v10 = v2 + v9;
            v11 = *(uint64_u *)v10;
            *(uint64_u *)local_110 = v11;
            *(uint64_u *)&local_e8[16] = *(uint64_u *)(v10 + 24);
            *(uint128_t *)local_e8 = *(uint128_u *)(v10 + 8);
            sub_1454b5ec0(local_d0, v10 + 32);
            *(uint32_u *)local_cc = 0x80000000;
            sub_144e9e0a0(local_cc, v10 + 36);
            v12 = *(v256_u *)(v10 + 72);
            v13 = *(v256_u *)(v10 + 98);
            v14 = (uint32_t)v11 >> 7;
            *(v256_u *)&local_cc[4] = *(v256_u *)(v10 + 40);
            *(v256_u *)&local_cc[36] = v12;
            *(v256_u *)&local_cc[62] = v13;
            v15 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v16 = (uint8_t)v11 & 0x7f;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v20 = (uint8_t)v18 & 0x7f;
            v19 = v18 >> 7;
            v21 = v20;
            v22 = 0;
            do {
                v23 = *(uint8_t *)&local_cc[80];
                v21 = v23;
                if (v23 == 1) {
                    v24 = *(uint32_u *)&g_147661188;
                    if (v24 != 0) {
                        v25 = *(ptr_u *)&g_147661190;
                        v26 = v24 - 1;
                        v27 = v14;
                        for (;;) {
                            v28 = v27 & v26;
                            v29 = v25 + (uint64_t)v28 * 8464;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v31 != 0) {
                                v32 = v29 + 16;
                                v33 = (uint16_t)v31;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint64_u *)(v32 + (uint64_t)v34 * 528) != v11) goto continue_14260d116;
                                    if ((v34 | (v28 << 4)) == -1) goto break_b21;
                                    local_100 = v11;
                                    sub_140b99630(local_128, &local_100);
                                    v35 = *(uint32_u *)&local_128[12];
                                    v36 = *(uint32_u *)((v22 << 7) + ((uint64_t)(v35 >> 4) * 8464 + *(uint64_u *)local_128 + (uint64_t)(v35 & 0xf) * 528) + 32);
                                    if (v36 == *(uint32_u *)&local_e8[8]) {
                                        local_100 = v11;
                                        sub_140b99630(local_128, &local_100);
                                        goto L_14260d310;
                                    }
                                    v21 = *(uint8_t *)&local_cc[80];
                                    goto break_b21;
                                continue_14260d116:
                                    v37 = (v33 - 1) & v33;
                                    v33 = v37;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                            v27 = v28 + 1;
                        }
                    }
                }
            break_b21:
                if ((v21 & 1) != 0) goto L_b32;
                v38 = *(uint32_u *)&g_147661198;
                if (__builtin_expect(!!(v38 == 0), 0)) {
                    v21 = v38;
                    goto L_b32;
                }
                v39 = *(ptr_u *)&g_1476611a0;
                v40 = v38 - 1;
                v41 = v19;
                for (;;) {
                    v42 = v41 & v40;
                    v43 = v39 + (uint64_t)v42 * 8464;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = v43 + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint64_u *)(v46 + (uint64_t)v48 * 528) != v11) goto continue_14260d1ea;
                            if ((v48 | (v42 << 4)) == -1) {
                                v21 = v40;
                                goto L_b32;
                            }
                            sub_141f8ce40(local_128, local_110);
                            v49 = *(uint32_u *)&local_128[12];
                            v50 = *(uint32_u *)((v22 << 7) + ((uint64_t)(v49 >> 4) * 8464 + *(uint64_u *)local_128 + (uint64_t)(v49 & 0xf) * 528) + 32);
                            if (v50 != *(uint32_u *)&local_e8[8]) {
                                v21 = v50;
                                goto L_b32;
                            }
                            sub_141f8ce40(local_128, local_110);
                            goto L_14260d310;
                        continue_14260d1ea:
                            v51 = (v47 - 1) & v47;
                            v47 = v51;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                        v21 = v40;
                        break;
                    }
                    v41 = v42 + 1;
                }
            L_b32:
                v22 = v22 + 1;
            } while (v22 != 4);
        L_b33:
            sub_144e3af50(local_cc);
            sub_144fefc30(local_d0);
            if (v4 == v3) {
                v52 = v3;
                goto continue_b41;
            }
            v52 = v4 + 1;
            for (;;) {
                v53 = v52 == v3;
                if (v52 >= v3) {
                    if (v53) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v52 >> 4) * 2192 + (v52 & 0xf)))) goto continue_b41;
                v52 = v52 + 1;
            }
            v52 = v3;
            goto continue_b41;
        L_14260d310:
            v54 = *(uint32_u *)&local_128[12];
            v55 = (uint64_t)(v54 & 0xf) * 528 + ((uint64_t)(v54 >> 4) * 8464 + *(uint64_u *)local_128) + 24;
            sub_1425c7eb0(local_e8);
            if (*(uint32_u *)&local_e8[8] == 0) goto L_b33;
            if ((*(uint8_t *)&local_cc[82] & 0x30) == 0) {
                if (*(int8_t *)&local_cc[83] >= 0) {
                    if ((uint8_t)sub_140876250(local_e8) == 0) goto L_b33;
                }
            } else {
                sub_1408762e0(local_e8);
                if (*(uint64_u *)&local_cc[36] == 0) goto L_b33;
            }
            sub_14260c720(v55 + (v22 << 7), local_e8);
            sub_141f903c0(local_f8, local_128, local_110);
            if (*(uint8_t *)&local_128[16] == 1) {
                v56 = *(uint32_u *)&local_128[12];
                *(uint64_u *)((uint64_t)(v56 >> 4) * 144 + *(uint64_u *)local_128 + ((uint64_t)(v56 & 0xf) << 3) + 16) = *(uint64_u *)local_110;
            }
            sub_141b4bd90(local_128, local_110);
            v57 = *(uint32_u *)&local_128[12];
            v58 = v57 & 0xf;
            v59 = (v58 << 7) + ((uint64_t)v58 << 3) + ((uint64_t)(v57 >> 4) * 2192 + *(uint64_u *)local_128);
            *(uint64_u *)(v59 + 40) = *(uint64_u *)&local_e8[16];
            *(uint128_u *)(v59 + 24) = *(uint128_t *)local_e8;
            sub_1410a35f0(v59 + 48, local_d0);
            sub_144e9e0a0(v59 + 52, local_cc);
            v60 = *(v256_u *)&local_cc[4];
            v61 = *(v256_u *)&local_cc[62];
            *(v256_u *)(v59 + 88) = *(v256_u *)&local_cc[36];
            *(v256_u *)(v59 + 56) = v60;
            *(v256_u *)(v59 + 114) = v61;
            goto L_b33;
        continue_b41:
            v62 = v52 & 0xf;
            v9 = (uint64_t)(v52 >> 4) * 2192 + ((v62 << 7) + ((uint64_t)v62 << 3)) + 16;
            v4 = v52;
        } while (v9 != *(uint64_u *)&local_110[8]);
        v63 = *(uint32_u *)local_f8;
        v64 = *(ptr_u *)&local_f8[8];
        v65 = v63 << 4;
        if (v65 == 0) {
            v66 = v63;
            v67 = 0;
            v68 = 0;
        } else {
            v67 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v67 >> 4) * 144 + (v67 & 0xf)))) {
                    v66 = v63;
                    v68 = v65;
                    break;
                }
                v69 = v67 + 1;
                if (v65 == v69) {
                    v67 = v65;
                    v66 = v63;
                    v68 = v65;
                    break;
                }
                v67 = v69;
            }
        }
    } else {
        v66 = 0;
        v64 = NULL;
        v67 = 0;
        v68 = 0;
    }
    *(uint32_u *)&local_110[8] = v66;
    v70 = (uint64_t)(v66 << 4) * 9;
    v71 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3);
    if (__builtin_expect(!!(v71 != v70), 0)) {
        v72 = v70 + 16;
        v73 = *(uint32_u *)&g_147661218;
        v74 = v71 + 16;
        do {
            if (v73 != 0) {
                v75 = *(uint64_u *)(v64 + v74);
                v77 = ((v75 >> 33) ^ v75) * 0xff51afd7ed558ccd;
                v76 = *(ptr_u *)&g_147661220;
                v78 = ((v77 >> 33) ^ v77) * 0xc4ceb9fe1a85ec53;
                v79 = (v78 >> 33) ^ v78;
                v80 = v73 - 1;
                v81 = (uint8_t)v79 & 0x7f;
                v82 = v79 >> 7;
                for (;;) {
                    v83 = v82 & v80;
                    v84 = v76 + (uint64_t)v83 * 2192;
                    v85 = *(uint128_t *)v84;
                    v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v86 != 0) {
                        v87 = v84 + 16;
                        v88 = (uint16_t)v86;
                        do {
                            v89 = ctz32(v88);
                            if (*(uint64_u *)(v87 + ((v89 << 7) + ((uint64_t)v89 << 3))) != v75) goto continue_14260d6a0;
                            v90 = v89 | (v83 << 4);
                            if (v90 == -1) {
                                v73 = v73;
                                goto L_b110;
                            }
                            sub_141f90790(&g_147661218, v90);
                            v73 = *(uint32_u *)&g_147661218;
                            goto L_b110;
                        continue_14260d6a0:
                            v91 = (v88 - 1) & v88;
                            v88 = v91;
                        } while (v88 != 0);
                    }
                    if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
                    v82 = v83 + 1;
                }
                v73 = v73;
            }
        L_b110:
            v92 = v68;
            if (v67 == v68) goto continue_b118;
            v93 = v67 + 1;
            for (;;) {
                v94 = v93 == v68;
                if (v93 >= v68) {
                    if (v94) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v93 >> 4) * 144 + (v93 & 0xf)))) {
                    v92 = v93;
                    goto continue_b118;
                }
                v93 = v93 + 1;
            }
        continue_b118:
            v74 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3) + 16;
            v67 = v92;
        } while (v74 != v72);
    }
    v95 = *(uint32_u *)&local_110[8];
    if (v95 != 0) {
        v96 = ((uint64_t)v95 << 4) + ((uint64_t)v95 << 7);
        v97 = 0;
        do {
            v98 = v64 + v97;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v98 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v98 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v98 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v98 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v98 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v98 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v98 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v98 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v98 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v98 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v98 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v98 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v98 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v98 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v98 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v97 = v97 + 144;
        } while (v96 != v97);
    }
    if (v64 != NULL) {
        sub_144d9c130(v64);
    }
    return;
}

uint64_t sub_14260d750(uint64_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t r15;
    uint8_t v1, v3, v4, v36, v38, v41, v44, v46, v48, v50, v54, v74, v79;
    bool v2;
    uint32_t v5, v10, v11, v15, v17, v18, v21, v23, v24, v25, v27, v28, v29, v30, v55, v58, v59, v62,
        v65, v68, v76;
    uint64_t v6, v12, v14, v26, v31, v34, v42, v45, v49, v51, v53, v70, v72, v73, v78;
    v256_t v7;
    int16_t v8, v56, v63, v64, v67;
    struct s_14260d750_32 *v9;
    void *v13, *v19, *v22, *v32, *v33, *v35, *v37, *v39, *v40, *v43, *v47, *v52, *v71;
    uint128_t v16, v20;
    uint32_t v57, v60, v66, v69, v75, v77;
    uint16_t v61;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[48];

    v1 = a5;
    sub_140004b40(&g_147663cc0);
    v2 = a3 == 0;
    if (v2) {
        if (__builtin_expect(!!(((a2 == -1) & (v1 ^ 1)) != 0), 0)) {
            v3 = 0;
            v4 = 1;
            v5 = (r15 & 0xffffffffffff0000) | 0xffff;
            goto L_b9;
        }
    } else if (((a2 != 0) | v1) == 0) {
        v3 = 0;
        v4 = 1;
        v5 = (r15 & 0xffffffffffff0000) | 0xffff;
        goto L_b9;
    }
    v6 = sub_14260dd20(a1);
    v5 = (r15 & 0xffffffffffff0000) | 0xffff;
    v3 = 1;
    if ((uint8_t)v6 == 0) {
        if ((uint32_t)sub_14171f5c0(a1) == 0) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v7 = *(v256_t *)&g_14615fc60;
        *(uint32_u *)&local_78[8] = 0;
        *(uint8_t *)&local_78[40] = 1;
        *(v256_u *)&local_78[16] = v7;
        *(uint64_u *)local_78 = a1;
        sub_14260ddb0(local_80, a1, a4);
        *(uint32_u *)&local_78[8] = *(uint32_u *)local_80;
        *(uint8_t *)&local_78[45] = v1;
        sub_14260de80(a1, local_78);
        v8 = *(uint16_u *)&local_78[46];
        if ((v1 & (v8 == 0xffff)) != 0) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v4 = 0;
        v5 = v8;
    } else {
        v4 = 1;
    }
L_b9:
    v9 = (struct s_14260d750_32 *)sub_141986d70(a1, 0);
    if (v9 == NULL) {
        return sub_144d9dab0(&g_147663cc0);
    }
    if (v9->f0x6c_8 != 1) {
        return sub_144d9dab0(&g_147663cc0);
    }
    v9->f0x6e_8 = v9->f0x6e_8 | 4;
    v10 = *(uint32_u *)&g_147661238;
    if (__builtin_expect(!!(v10 != 0), 1)) {
        v11 = v10 - 1;
        v13 = *(ptr_u *)&g_147661240;
        v12 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v15 = (v14 >> 33) ^ v14;
        v16 = (uint8_t)v15 & 0x7f;
        v17 = v15 >> 7;
        for (;;) {
            v18 = v17 & v11;
            v19 = v13 + (uint64_t)v18 * 272;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v22 = v19 + 16;
                v23 = (uint16_t)v21;
                for (;;) {
                    v24 = ctz32(v23);
                    local_84 = v23;
                    if (*(uint64_u *)(v22 + (v24 << 4)) == a1) {
                        v25 = v18 << 4;
                        if ((v24 | v25) == -1) goto break_b21;
                        v26 = v25;
                        goto L_b24;
                    }
                    v27 = local_84;
                    v28 = (v27 - 1) & v27;
                    if (v28 == 0) break;
                    v23 = v28;
                }
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
    }
break_b21:
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return sub_144d9dab0(&g_147663cc0);
    }
    *(uint64_u *)local_80 = a1;
    sub_145a36c00(local_78, local_80);
    v29 = *(uint32_u *)&local_78[12];
    v26 = (uint64_t)(v29 >> 4) * 272 + *(uint64_u *)local_78;
    *(uint64_u *)(((v29 & 0xf) << 4) + v26 + 24) = ((uint64_t)(uint8_t)a4 << 32) | 0xffffffff;
L_b24:
    if (__builtin_expect(!!((v4 & v1) == 0), 0)) {
        *(uint64_u *)local_80 = a1;
        sub_145a36c00(local_78, local_80);
        v30 = *(uint32_u *)&local_78[12];
        v31 = ((v30 & 0xf) << 4) + ((uint64_t)(v30 >> 4) * 272 + *(uint64_u *)local_78);
        v32 = (void *)(v31 + 24);
        if (__builtin_expect(!!(v2), 0)) {
            *(uint32_u *)v32 = a2;
            v33 = (void *)(v31 + 29);
            *(uint8_t *)v33 = (*(uint8_t *)v33 & 1) | 4;
            if (a2 != -1) {
                v34 = __clobbered_rdx;
                v26 = (v34 & 0xffffffffffffff00) | v9->f0x6d_8;
                v35 = (void *)v9 + 109;
                goto L_b61;
            }
            v36 = v9->f0x6d_8;
            v26 = (__clobbered_rdx & 0xffffffffffffff00) | v36;
            if ((((v36 & 0x40) == 0) | v1) != 0) {
                if (v1 != 0) {
                    v35 = (void *)v9 + 109;
                    goto L_b61;
                }
                v37 = (void *)v9 + 109;
                v38 = (uint8_t)v26 & 0xbf;
                *(uint8_t *)v37 = v38;
                v26 = (v26 & 0xffffffffffffff00) | v38;
                goto L_b25;
            }
            v39 = (void *)v9 + 109;
        } else {
            if (v1 != 0) {
                *(uint32_u *)v32 = 0;
                v40 = (void *)(v31 + 29);
                v41 = (*(uint8_t *)v40 & 1) | 2;
                *(uint8_t *)v40 = v41;
                v42 = (__clobbered_rdx & 0xffffffffffffff00) | v41;
                v26 = (v42 & 0xffffffffffffff00) | v9->f0x6d_8;
                v35 = (void *)v9 + 109;
                goto L_b61;
            }
            *(uint32_u *)v32 = a2;
            v43 = (void *)(v31 + 29);
            v44 = (*(uint8_t *)v43 & 1) | 2;
            *(uint8_t *)v43 = v44;
            if (a2 != 0) {
                v45 = (__clobbered_rdx & 0xffffffffffffff00) | v44;
                v26 = (v45 & 0xffffffffffffff00) | v9->f0x6d_8;
                v35 = (void *)v9 + 109;
                goto L_b61;
            }
            v46 = v9->f0x6d_8;
            v26 = (__clobbered_rdx & 0xffffffffffffff00) | v46;
            if ((v46 & 0x40) == 0) {
                v47 = (void *)v9 + 109;
                v48 = (uint8_t)v26 & 0xbf;
                *(uint8_t *)v47 = v48;
                v26 = (v26 & 0xffffffffffffff00) | v48;
                goto L_b25;
            }
            v39 = (void *)v9 + 109;
        }
        v9->f0x40_64 = 0;
        v9->f0x50_64 = 0;
        v49 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 0xb8);
        v50 = (uint8_t)v49 & 0xbf;
        *(uint8_t *)v39 = v50;
        v26 = (v49 & 0xffffffffffffff00) | v50;
        goto L_b25;
    L_b61:
        *(uint8_t *)v35 = (uint8_t)v26 | 0x40;
        if (((uint8_t)v26 & 7) == 0) {
            sub_1425c7eb0(v9);
            v26 = __clobbered_rdx;
        }
    }
L_b25:
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_144d9dab0(&g_147663cc0);
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v51 = (uint64_t)(uint32_t)(int16_t)v5 << 7;
        v52 = (void *)g_147662778 + v51;
        v53 = v51 + (uint64_t)g_1476627e5;
        v54 = *(uint8_t *)v53;
        *(uint8_t *)v53 = v54 | 0x40;
        if ((v54 & 7) == 0) {
            sub_1425c7eb0(v52);
        }
        *(uint32_u *)(g_1476627ec + v51) = a2;
    } else {
        v55 = *(uint32_u *)&g_14766276c;
        if (v55 == 0) {
            v56 = *(uint16_u *)&g_147662712;
            if (v56 > 39) {
                return sub_144d9dab0(&g_147663cc0);
            }
            *(uint16_u *)&g_147662712 = v56 + 1;
            v57 = 0;
            v5 = v56;
        } else {
            v58 = v55 - 1;
            *(uint32_u *)&g_14766276c = v58;
            v59 = *(uint32_u *)&g_147662768;
            v60 = v59 != 39 ? v59 + 1 : 0;
            *(uint32_u *)&g_147662768 = v60;
            v61 = *(uint16_u *)(g_147662714 + ((int64_t)v60 << 1));
            if (v61 == -1) {
                return sub_144d9dab0(&g_147663cc0);
            }
            v26 = (uint64_t)&g_147662710;
            v57 = v58;
            v5 = (int64_t)v61;
        }
        if ((v9->f0x6e_8 & 0x40) == 0) {
            v62 = *(uint32_u *)&g_14765f9d4;
            if (v62 == 0) {
                v63 = *(uint16_u *)&g_14765f6aa;
                if (v63 <= 396) {
                    *(uint16_u *)&g_14765f6aa = v63 + 4;
                    v64 = v63;
                    goto L_b48;
                }
            } else {
                *(uint32_u *)&g_14765f9d4 = v62 - 1;
                v65 = *(uint32_u *)&g_14765f9d0;
                v66 = v65 != 399 ? v65 + 1 : 0;
                *(uint32_u *)&g_14765f9d0 = v66;
                v67 = *(uint16_u *)(g_14765f6ac + ((int64_t)v66 << 1));
                if (v67 != 0xffff) {
                    v64 = v67;
                    goto L_b48;
                }
            }
            if (v57 > 39) {
                return sub_144d9dab0(&g_147663cc0);
            }
            v68 = *(uint32_u *)&g_147662764;
            v69 = v68 != 39 ? v68 + 1 : 0;
            *(uint16_u *)(g_147662714 + ((int64_t)v69 << 1)) = v5;
            *(uint32_u *)&g_147662764 = v69;
            *(uint32_u *)&g_14766276c = v57 + 1;
            return sub_144d9dab0(&g_147663cc0);
        }
        v64 = 0xffff;
    L_b48:
        v70 = (uint64_t)v5 << 7;
        v71 = (void *)g_147662778 + v70;
        v72 = v70 + (uint64_t)g_1476627e2;
        *(uint16_u *)v72 = v64;
        *(uint8_t *)(g_1476627e4 + v70) = v9->f0x6c_8;
        *(uint128_u *)(g_1476627a0 + v70) = *(uint128_u *)((void *)v9 + 40);
        v73 = v70 + (uint64_t)g_1476627e6;
        v74 = (*(uint8_t *)v73 & 0xbf) | (v9->f0x6e_8 & 0x40);
        *(uint8_t *)v73 = v74;
        if (v64 != 0xffff) {
            if ((v9->f0x6e_8 & 0x40) != 0) {
                v75 = *(uint32_u *)&g_14765f9d4;
                if (v75 <= 399) {
                    v76 = *(uint32_u *)&g_14765f9cc;
                    v77 = v76 != 399 ? v76 + 1 : 0;
                    *(uint16_u *)(g_14765f6ac + ((int64_t)v77 << 1)) = v64;
                    *(uint32_u *)&g_14765f9cc = v77;
                    *(uint32_u *)&g_14765f9d4 = v75 + 1;
                }
                *(uint16_u *)v72 = 0xffff;
            }
        }
        *(uint32_u *)(g_147662780 + v70) = v9->f0x8_32;
        *(uint64_u *)v71 = v9->f0x0_64;
        *(uint64_u *)(g_1476627b0 + v70) = v9->f0x38_64;
        *(uint8_t *)(g_1476627e9 + v70) = v9->f0x71_8;
        *(uint8_t *)v73 = (v74 & 0xf7) | (v9->f0x6e_8 & 8);
        v78 = v70 + (uint64_t)g_1476627e5;
        v79 = *(uint8_t *)v78;
        *(uint8_t *)v78 = v79 | 0x40;
        if ((v79 & 7) == 0) {
            sub_1425c7eb0(v71);
        }
        *(uint16_u *)(g_1476627ea + v70) = v5;
        *(uint32_u *)(g_1476627ec + v70) = a2;
        sub_1425c7eb0(v71);
    }
    v9->f0x6e_8 = v9->f0x6e_8 | 0x80;
    *(uint32_u *)a6 = (int16_t)v5;
    return sub_144d9dab0(&g_147663cc0);
}

int8_t sub_14260dd20(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_147661188;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147661190;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 8464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 528) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_14260ddb0(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (a3 > 3) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_1476611a8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_1476611b0;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = (uint32_t)a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 3856;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (uint64_t)v13 * 240) != a2) goto continue_14260de28;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 0)) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v1 = *(uint32_u *)(v3 + (uint64_t)(v13 & 0xf) * 240 + (uint64_t)(v14 >> 4) * 3856 + (uint64_t)a3 * 56 + 32);
                *(uint32_u *)a1 = v1;
                return;
            continue_14260de28:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14260de80(uint64_t a1, struct s_14260de80_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v27;
    void *v2, *v9, *v12, *v16, *v19;
    uint128_t v5, v6, v10, v17;
    struct s_14260de80_32 *v26;

    a2->f0x28_8 = 1;
    v1 = *(uint32_u *)&g_147661188;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147661190;
        v3 = v1 - 1;
        v4 = (uint32_t)a1 >> 7;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v3;
            v9 = v2 + (uint64_t)v8 * 8464;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v6));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 528) != a1) goto continue_14260def6;
                    if ((v14 | (v8 << 4)) == -1) goto break_b17;
                    for (;;) {
                        v15 = v4 & v3;
                        v16 = v2 + (uint64_t)v15 * 8464;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v6));
                        if (v18 != 0) {
                            v19 = v16 + 16;
                            v20 = (uint16_t)v18;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint64_u *)(v19 + (uint64_t)v21 * 528) != a1) goto continue_14260df53;
                                v22 = v21 | (v15 << 4);
                                if (v22 == -1) goto break_b17;
                                sub_14260dfe0(v22);
                                goto break_b17;
                            continue_14260df53:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) goto break_b17;
                        v4 = v15 + 1;
                    }
                continue_14260def6:
                    v24 = (v13 - 1) & v13;
                    v13 = v24;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b17:
    sub_141943da0(0, a1, a2, 1, 0, 0, 0xffff, 0, 0);
    if ((uint32_t)sub_14171f5c0(a1) != 0) {
        v25 = 0;
        for (;;) {
            v26 = (struct s_14260de80_32 *)sub_141986d70(a1, v25);
            if (v26 != NULL) {
                v26->f0x6e_8 = v26->f0x6e_8 | 4;
            }
            v27 = v25 + 1;
            if (v27 < (uint32_t)sub_14171f5c0(a1)) {
                v25 = v27;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_14260dfe0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v12, v13, v17, v31, v32;
    uint64_t v4, v6, v11, v15, v16, v18, v19, v21, v22, v25, v33, v37, v38, v43, v44, v45;
    void *v5, *v7, *v14, *v20, *v23, *v26, *v27, *v34, *v35, *v39, *v40;
    uint128_t v8, v30;
    int32_t v24, v36;
    v256_t v28, v29, v41, v42;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v6 = v4 * 8464;
        v5 = *(ptr_u *)&g_147661190;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 == v2), 0)) {
            v11 = v10;
        } else {
            if (v10 == 0) break;
            local_48 = v4;
            v12 = *(uint32_u *)&g_147661188;
            v13 = v12 - 1;
            v14 = v7 + 16;
            v15 = 0;
            v16 = v6;
            for (;;) {
                v17 = (*(uint32_u *)v14 >> 7) & v13;
                if (v2 - v17 + (v2 < v17 ? v12 : 0) <= (v1 < v17 ? v12 : 0) + (v1 - v17)) break;
                v15 = v15 + 1;
                if (__builtin_expect(!!(v10 == v15), 1)) {
                    v11 = v10;
                    goto L_b19;
                }
                v14 = v14 + 528;
                v16 = v16 + 528;
            }
            v18 = v3;
            v19 = (uint64_t)v2 * 8464;
            v20 = v5 + v19;
            *(uint8_t *)(v20 + v18) = *(uint8_t *)(v7 + v15);
            v21 = v18 * 528;
            v22 = v21 + (uint64_t)v20;
            v23 = (void *)(v22 + 16);
            *(uint64_u *)v23 = *(uint64_u *)v14;
            if (v23 != v14) {
                v24 = *(uint32_u *)(v14 + 520);
                *(uint32_u *)(v22 + 536) = v24;
                if (v24 != 0) {
                    *(ptr_u *)local_50 = v14 + ((int64_t)v24 << 7) + 8;
                    v25 = v19 + v21;
                    do {
                        v26 = v5 + v16;
                        v27 = v5 + v25;
                        *(uint64_u *)(v27 + 40) = *(uint64_u *)(v26 + 40);
                        *(uint128_u *)(v27 + 24) = *(uint128_u *)(v26 + 24);
                        sub_1410a35f0(v27 + 48, v26 + 48);
                        sub_144e9e0a0(v27 + 52, v26 + 52);
                        v28 = *(v256_u *)(v26 + 56);
                        v29 = *(v256_u *)(v26 + 114);
                        *(v256_u *)(v27 + 88) = *(v256_u *)(v26 + 88);
                        *(v256_u *)(v27 + 56) = v28;
                        *(v256_u *)(v27 + 114) = v29;
                        v16 = v16 + 128;
                        v25 = v25 + 128;
                    } while ((uint64_t)v26 + 152 != *(uint64_u *)local_50);
                    v5 = *(ptr_u *)&g_147661190;
                }
            }
            v7 = v5 + v6;
            v30 = *(uint128_t *)v7;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            v11 = v31 == 0 ? 16 : ctz32(v31);
            v3 = v15;
        }
        v32 = v11 - 1;
        if (v32 == v3) {
            v2 = v4;
        } else {
            v33 = v3;
            *(uint8_t *)(v7 + v33) = *(uint8_t *)(v7 + v32);
            v34 = v7 + (uint64_t)v32 * 528;
            v35 = v7 + v33 * 528;
            *(uint64_u *)(v35 + 16) = *(uint64_u *)(v34 + 16);
            v36 = *(uint32_u *)(v34 + 536);
            *(uint32_u *)(v35 + 536) = v36;
            if (__builtin_expect(!!(v36 == 0), 0)) {
                v2 = v4;
                v3 = v32;
            } else {
                v37 = (int64_t)v36 << 7;
                *(uint32_u *)local_50 = v32;
                v38 = 0;
                do {
                    v39 = v34 + v38;
                    v40 = v35 + v38;
                    *(uint64_u *)(v40 + 40) = *(uint64_u *)(v39 + 40);
                    *(uint128_u *)(v40 + 24) = *(uint128_u *)(v39 + 24);
                    sub_1410a35f0(v40 + 48, v39 + 48);
                    sub_144e9e0a0(v40 + 52, v39 + 52);
                    v41 = *(v256_u *)(v39 + 56);
                    v42 = *(v256_u *)(v39 + 114);
                    v38 = v38 + 128;
                    *(v256_u *)(v40 + 88) = *(v256_u *)(v39 + 88);
                    *(v256_u *)(v40 + 56) = v41;
                    *(v256_u *)(v40 + 114) = v42;
                } while (v37 != v38);
                v3 = *(uint32_u *)local_50;
                v2 = v4;
            }
        }
    L_b19:
        if ((uint32_t)v11 != 16) {
            v5 = *(ptr_u *)&g_147661190;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_147661188 - 1);
    }
    v44 = (uint64_t)v2 * 8464 + (uint64_t)v5;
    v43 = v3;
    v45 = v43 * 528 + v44;
    *(uint8_t *)(v43 + v44) = 128;
    sub_144e3af50(v45 + 436);
    sub_144fefc30(v45 + 432);
    sub_144e3af50(v45 + 308);
    sub_144fefc30(v45 + 304);
    sub_144e3af50(v45 + 180);
    sub_144fefc30(v45 + 176);
    sub_144e3af50(v45 + 52);
    sub_144fefc30(v45 + 48);
    *(uint32_u *)&g_14766118c = *(uint32_u *)&g_14766118c - 1;
    return;
}

void sub_14260e320(struct s_14260e320_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v2, v28;
    void *v3, *v7, *v10;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = *(uint32_u *)&g_1476611a8;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a2;
            v3 = *(ptr_u *)&g_1476611b0;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 3856;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v10 + (uint64_t)v12 * 240) != v2) goto continue_14260e3a0;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 3856 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a1->f0x8_32 = v13;
                        a1->f0xc_32 = v15;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14260e3a0:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = *(uint32_u *)&g_1476611ac;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            v23 = v1 << 4;
            *(uint8_t *)(v7 + v22) = v5;
            *(uint32_u *)&g_1476611ac = v20 + 1;
            v24 = (v6 << 4) | v22;
            if (v24 == v23) {
                v25 = v23;
            } else {
                v26 = v24;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v26 >> 4) * 3856 + (v26 & 0xf)))) {
                        v25 = v26;
                        goto L_b26;
                    }
                    v27 = v26 + 1;
                    v26 = v27;
                } while (v23 != v26);
                v25 = v23;
            }
        L_b26:
            a1->f0x0_64 = (uint64_t)v3;
            a1->f0x8_32 = v23;
            a1->f0xc_32 = v25;
            a1->f0x10_8 = 1;
            v28 = (uint64_t)(v25 & 0xf) * 240 + ((uint64_t)(v25 >> 4) * 3856 + (uint64_t)v3);
            *(uint64_u *)(v28 + 16) = *(uint64_u *)a2;
            *(uint64_u *)(v28 + 24) = 0;
            *(uint32_u *)(v28 + 32) = 0;
            *(uint64_u *)(v28 + 40) = 0;
            *(uint64_u *)(v28 + 48) = 0x1c0000001c;
            *(uint64_u *)((void *)(v28 + 48) + 8) = 0x10000000100;
            *(uint64_u *)(v28 + 64) = 0xffff000000000000;
            *(uint64_u *)(v28 + 80) = 0;
            *(uint32_u *)(v28 + 88) = 0;
            *(uint64_u *)(v28 + 96) = 0;
            *(uint64_u *)(v28 + 104) = 0x1c0000001c;
            *(uint64_u *)((void *)(v28 + 104) + 8) = 0x10000000100;
            *(uint64_u *)(v28 + 120) = 0xffff000000000000;
            *(uint64_u *)(v28 + 136) = 0;
            *(uint32_u *)(v28 + 144) = 0;
            *(uint64_u *)(v28 + 152) = 0;
            *(uint64_u *)(v28 + 160) = 0x1c0000001c;
            *(uint64_u *)((void *)(v28 + 160) + 8) = 0x10000000100;
            *(uint64_u *)(v28 + 176) = 0xffff000000000000;
            *(uint64_u *)(v28 + 192) = 0;
            *(uint32_u *)(v28 + 200) = 0;
            *(uint64_u *)(v28 + 208) = 0;
            *(uint64_u *)(v28 + 216) = 0x1c0000001c;
            *(uint64_u *)((void *)(v28 + 216) + 8) = 0x10000000100;
            *(uint64_u *)(v28 + 232) = 0xffff000000000000;
            *(uint32_u *)(v28 + 248) = 0;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_141943af0(v21 << 1);
    }
    return;
}

void sub_14260e570(struct s_14260e570_0 *a1, struct s_14260e570_1 *a2, uint32_t a3, uint16_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v9, v16, v18, v23, v24, v36, v38, v47, v49, v50, v61, v64, v77, v82, v83, v95, v101,
        v102, v107, v108;
    uint8_t v2, v3, v4, v19, v39, v40, v110;
    struct s_14260e570_32 *v5;
    uint32_t v6, v7, v10, v11, v12, v13, v14, v15, v20, v22, v25, v27, v28, v31, v33, v34, v35, v43, v45,
        v48, v65, v67, v69, v70, v73, v74, v75, v76, v79, v81, v84, v86, v87, v90, v92, v93, v94, v97,
        v98, v100, v103, v104, v106, v109;
    struct s_14260e570_33 *v8;
    struct s_14260e570_34 *v17;
    void *v21, *v29, *v32, *v37, *v66, *v71, *v80, *v88, *v91, *v99, *v105;
    uint128_t v26, v30, v68, v72, v85, v89;
    uint16_t v41;
    int32_t v42, v44, v60;
    struct s_14260e570_35 *v46;
    struct s_14260e570_43 *v51;
    struct s_14260e570_44 *v52;
    struct s_14260e570_45 *v53;
    struct s_14260e570_46 *v54;
    struct s_14260e570_36 *v55;
    struct s_14260e570_37 *v56;
    struct s_14260e570_38 *v57;
    struct s_14260e570_39 *v58;
    struct s_14260e570_40 *v59;
    struct s_14260e570_41 *v62;
    struct s_14260e570_42 *v63;
    struct s_14260e570_47 *v78;
    struct s_14260e570_48 *v96;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = a6;
    v2 = a5;
    v3 = v2;
    sub_140004b40(&g_147663cc0);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    if (v6 == 0x1ffff) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v7 = (uint32_t)v4 & 0x1f;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    if (v8 == NULL || a2 == NULL) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v9 = (uint64_t)v6 << 2;
    v10 = *(uint32_u *)(v8->f0x28_64 + v9);
    v11 = *(uint32_u *)(v5->f0x28_64 + v9) << 5;
    if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v11 >> 22 || (v12 = v8->f0x30_32, (v10 & v12) != v12) || v8->f0x0_64 == 0), 0)) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    *(uint32_u *)local_6c = 0;
    v13 = (v7 << 17) | (v11 & 0xffc00000) | v6;
    v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
    v16 = (v15 >> 16) ^ v15;
    *(uint64_u *)local_68 = v16;
    v17 = (struct s_14260e570_34 *)sub_1454868d0(a1, 0);
    v18 = sub_141221280(a1);
    if ((uint8_t)v18 != 0) {
        v19 = a1->f0x30_8;
        *(uint32_u *)local_6c = (v18 & 0xffffffffffffff00) | (uint8_t)(v19 == 2);
        v3 = v19 != 2 ? (uint32_t)v2 : 2;
    }
    if (v17 != NULL && a2->f0x2d_8 == 0) {
        if ((int8_t)v17->f0x6e_8 < 0) {
            v20 = *(uint32_u *)&g_147661238;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_147661240;
                v22 = v20 - 1;
                v23 = v16 * 0xff51afd7ed558ccd;
                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v25 = (v24 >> 33) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & v22;
                    v29 = v21 + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v31 != 0), 0)) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        for (;;) {
                            v34 = ctz32(v33);
                            if (__builtin_expect(!!(*(uint64_u *)(v32 + (v34 << 4)) == v16), 1)) {
                                v35 = (v28 << 4) | v34;
                                v36 = ((v34 & 0xf) << 4) + ((uint64_t)v21 + (uint64_t)(v35 >> 4) * 272);
                                v37 = (void *)(v36 + 16);
                                v38 = v35 != -1 ? (uint64_t)v37 : 0;
                                if (v35 == -1 || (*(uint8_t *)(v36 + 29) & 2) == 0 || *(uint32_u *)(v38 + 8) != 0) goto break_b12;
                                v39 = v17->f0x6d_8;
                                if ((v39 & 0x40) == 0) {
                                    v40 = v39;
                                } else {
                                    v17->f0x40_64 = 0;
                                    v17->f0x50_64 = 0;
                                    v40 = v39 & 0xb8;
                                }
                                v17->f0x6d_8 = v40 & 0xbf;
                                v17->f0x71_8 = v3;
                                if (v3 != 1) {
                                    sub_144d9dab0(&g_147663cc0); return;
                                }
                                v41 = v17->f0x6a_16;
                                if (v41 != 0xffff) {
                                    v42 = *(uint32_u *)&g_14765f9d4;
                                    if (v42 <= 399) {
                                        v43 = *(uint32_u *)&g_14765f9cc;
                                        v44 = v43 != 399 ? v43 + 1 : 0;
                                        *(uint16_u *)(g_14765f6ac + ((int64_t)v44 << 1)) = v41;
                                        *(uint32_u *)&g_14765f9cc = v44;
                                        *(uint32_u *)&g_14765f9d4 = v42 + 1;
                                    }
                                }
                                v17->f0x6a_16 = 0;
                                sub_144d9dab0(&g_147663cc0); return;
                            }
                            v45 = (v33 - 1) & v33;
                            if (v45 == 0) break;
                            v33 = v45;
                        }
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
            }
        }
    break_b12:
        if (v17->f0x6c_8 == 0) {
            if ((v17->f0x6d_8 & 8) == 0) {
                sub_144d9dab0(&g_147663cc0); return;
            }
            sub_14260ed80(a1);
            sub_144d9dab0(&g_147663cc0); return;
        }
    }
    if ((uint8_t)sub_14260c9c0(a1, a2, a3, 0, a4, v1, v3) == 0 || (a1->f0xb4_32 & 0x3e) == 54 || a2->f0x29_8 != 0) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v46 = (struct s_14260e570_35 *)a1->f0x20_64;
    if (v46 == NULL) {
        v47 = 0;
    } else {
        v47 = v46->f0x60_64;
    }
    *(ptr_u *)&local_68[8] = v17;
    if ((uint8_t)sub_141986d40(v47) == 0) {
        if (a1->f0x30_8 != 2) {
            v48 = a1->f0x9c_32;
            if (sub_145162130(v48) != 0) {
                v49 = sub_14553a880(v48, 0);
                v50 = sub_14553a880(v48, 1);
                if ((v49 | v50) != 0) {
                    v51 = (struct s_14260e570_43 *)sub_1454868d0(a1, 0);
                    if (v51 != NULL) {
                        v51->f0x6e_8 = v51->f0x6e_8 | 1;
                    }
                    v52 = (struct s_14260e570_44 *)sub_1454868d0(a1, 1);
                    if (v52 != NULL) {
                        v52->f0x6e_8 = v52->f0x6e_8 | 1;
                    }
                    v53 = (struct s_14260e570_45 *)sub_1454868d0(a1, 2);
                    if (v53 != NULL) {
                        v53->f0x6e_8 = v53->f0x6e_8 | 1;
                    }
                    v54 = (struct s_14260e570_46 *)sub_1454868d0(a1, 3);
                    if (v54 != NULL) {
                        v54->f0x6e_8 = v54->f0x6e_8 | 1;
                    }
                    if (v49 != 0) {
                        sub_1412ce920(v49, v1);
                    }
                    if (v50 != 0) {
                        sub_1412ce920(v50, v1);
                    }
                }
            }
        }
    } else {
        v55 = (struct s_14260e570_36 *)sub_145162130(a1->f0x9c_32);
        if (v55 != NULL) {
            v56 = (struct s_14260e570_37 *)sub_1454868d0(a1, 0);
            if (v56 != NULL) {
                v56->f0x6e_8 = v56->f0x6e_8 | 1;
            }
            v57 = (struct s_14260e570_38 *)sub_1454868d0(a1, 1);
            if (v57 != NULL) {
                v57->f0x6e_8 = v57->f0x6e_8 | 1;
            }
            v58 = (struct s_14260e570_39 *)sub_1454868d0(a1, 2);
            if (v58 != NULL) {
                v58->f0x6e_8 = v58->f0x6e_8 | 1;
            }
            v59 = (struct s_14260e570_40 *)sub_1454868d0(a1, 3);
            if (v59 != NULL) {
                v59->f0x6e_8 = v59->f0x6e_8 | 1;
            }
            v60 = v55->f0x3c_32;
            if (v60 >= 1) {
                v61 = 0;
                do {
                    v62 = *(ptr_u *)(v55->f0x40_64 + (v61 << 3));
                    if (v62 == NULL) goto L_b56;
                    v63 = (struct s_14260e570_42 *)v62->f0x20_64;
                    if (v63 == NULL) {
                        v64 = 0;
                    } else {
                        v64 = v63->f0x60_64;
                    }
                    v65 = *(uint32_u *)&g_147663bf8;
                    if (v65 == 0) goto L_b56;
                    v66 = *(ptr_u *)&g_147663c00;
                    v67 = v65 - 1;
                    v68 = (uint8_t)v64 & 0x7f;
                    v69 = (uint32_t)v64 >> 7;
                    for (;;) {
                        v70 = v69 & v67;
                        v71 = v66 + (uint64_t)v70 * 144;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v73 != 0) {
                            v74 = (uint16_t)v73;
                            do {
                                v75 = ctz32(v74);
                                if (*(uint64_u *)(v71 + ((uint64_t)v75 << 3) + 16) != v64) goto continue_14260e91c;
                                if ((v75 | (v70 << 4)) == -1) goto L_b56;
                                sub_1412ce920(v62, v1);
                                goto L_b56;
                            continue_14260e91c:
                                v76 = (v74 - 1) & v74;
                                v74 = v76;
                            } while (v74 != 0);
                        }
                        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                        v69 = v70 + 1;
                    }
                L_b56:
                    v61 = v61 + 1;
                } while (v61 != (uint64_t)v60);
            }
        }
    }
    v77 = *(uint64_u *)&local_68[8];
    if (__builtin_expect(!!(*(uint8_t *)local_6c == 0 || v77 != 0), 0)) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    if (*(uint16_u *)&g_147663bea != 0xffff) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v78 = (struct s_14260e570_47 *)sub_1454868d0(a1, 0);
    if (v78 == NULL) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v79 = *(uint32_u *)&g_147661238;
    if (v79 != 0) {
        v80 = *(ptr_u *)&g_147661240;
        v81 = v79 - 1;
        v82 = v16 * 0xff51afd7ed558ccd;
        v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
        v84 = (v83 >> 33) ^ v83;
        v85 = (uint8_t)v84 & 0x7f;
        v86 = v84 >> 7;
        for (;;) {
            v87 = v86 & v81;
            v88 = v80 + (uint64_t)v87 * 272;
            v89 = *(uint128_t *)v88;
            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v90 != 0), 0)) {
                v91 = v88 + 16;
                v92 = (uint16_t)v90;
                for (;;) {
                    v93 = ctz32(v92);
                    if (*(uint64_u *)(v91 + (v93 << 4)) == v16) {
                        v94 = (v87 << 4) | v93;
                        v95 = v94 != -1 ? ((v93 & 0xf) << 4) + ((uint64_t)v80 + (uint64_t)(v94 >> 4) * 272) + 16 : 0;
                        if (v94 == -1) goto break_b98;
                        v96 = (struct s_14260e570_48 *)(v95 + 8);
                        goto L_b103;
                    }
                    v97 = (v92 - 1) & v92;
                    if (v97 == 0) break;
                    v92 = v97;
                }
            }
            if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
            v86 = v87 + 1;
        }
    }
break_b98:
    sub_141cd70e0(local_58, local_68);
    v98 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] != 0) {
        v99 = *(ptr_u *)local_58;
        v100 = v98 & 0xf;
        v101 = v98 >> 4;
        v102 = (v100 << 4) + (v101 * 272 + (uint64_t)v99);
        *(uint64_u *)(v102 + 16) = v16;
        *(uint16_u *)(v102 + 28) = 0;
        *(uint32_u *)(v102 + 24) = 0xffffffff;
        v103 = v100;
    } else {
        v101 = v98 >> 4;
        v103 = v98 & 0xf;
        v99 = *(ptr_u *)local_58;
    }
    *(uint64_u *)(v99 + v101 * 272 + (v103 << 4) + 24) = 0xffffffff;
    sub_141cd70e0(local_58, local_68);
    v104 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] != 0) {
        v105 = *(ptr_u *)local_58;
        v106 = v104 & 0xf;
        v107 = v104 >> 4;
        v108 = (v106 << 4) + (v107 * 272 + (uint64_t)v105);
        *(uint64_u *)(v108 + 16) = v16;
        *(uint16_u *)(v108 + 28) = 0;
        *(uint32_u *)(v108 + 24) = 0xffffffff;
        v109 = v106;
    } else {
        v107 = v104 >> 4;
        v109 = v104 & 0xf;
        v105 = *(ptr_u *)local_58;
    }
    v96 = v105 + v107 * 272 + (v109 << 4) + 24;
L_b103:
    v96->f0x0_32 = 0;
    v96->f0x5_8 = (v96->f0x5_8 & 1) | 2;
    v78->f0x6e_8 = v78->f0x6e_8 | 0x80;
    v110 = v78->f0x6d_8;
    v78->f0x6d_8 = v110 | 0x40;
    if ((v110 & 7) == 0) {
        sub_1425c7eb0(v78);
    }
    v78->f0x71_8 = v3;
    *(uint16_u *)&g_147663bea = 40;
    if ((*(uint8_t *)&g_147663be5 & 7) == 0) {
        sub_1425c7eb0(&g_147663b78);
    }
    sub_141e12d50(a1, 40, 0xffffffff);
    sub_144d9dab0(&g_147663cc0); return;
}

void sub_14260ed80(struct s_14260ed80_0 *a1)
{
    uint8_t v1, v50, v52, v54, v56, v62, v65, v68, v71;
    struct s_14260ed80_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v22, v23, v26, v28, v29, v30, v33,
        v34, v36, v38, v39, v42, v44, v45, v46, v47, v59, v73;
    struct s_14260ed80_33 *v5;
    uint64_t v6, v14, v17, v18, v32, v48, v58, v60;
    void *v19, *v24, *v27, *v35, *v40, *v43, *v49, *v51, *v53, *v55, *v61, *v63, *v64, *v66, *v67, *v69,
        *v70, *v72;
    uint128_t v21, v25, v37, v41;
    struct s_14260ed80_34 *v31, *v57;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        return;
    }
    v11 = *(uint32_u *)&g_147661198;
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
    v14 = (v13 >> 16) ^ v13;
    local_48 = v14;
    if (v11 == 0) {
        v15 = 0xffffffff;
    } else {
        v16 = v11 - 1;
        v17 = v14 * 0xff51afd7ed558ccd;
        v19 = *(ptr_u *)&g_1476611a0;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v20 = (v18 >> 33) ^ v18;
        v21 = (uint8_t)v20 & 0x7f;
        v22 = v20 >> 7;
        for (;;) {
            v23 = v22 & v16;
            v24 = v19 + (uint64_t)v23 * 8464;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(v27 + (uint64_t)v29 * 528) == v14) {
                        v15 = v29 | (v23 << 4);
                        goto break_b15;
                    }
                    v30 = (v28 - 1) & v28;
                    v28 = v30;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v15 = 0xffffffff;
                break;
            }
            v22 = v23 + 1;
        }
    }
break_b15:
    v31 = (struct s_14260ed80_34 *)a1->f0x20_64;
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v32 = v31->f0x60_64;
    }
    v33 = *(uint32_u *)&g_147661188;
    if (v33 == 0) {
        v34 = 0xffffffff;
    } else {
        v35 = *(ptr_u *)&g_147661190;
        v36 = v33 - 1;
        v37 = (uint8_t)v32 & 0x7f;
        v38 = (uint32_t)v32 >> 7;
        for (;;) {
            v39 = v38 & v36;
            v40 = v35 + (uint64_t)v39 * 8464;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = v40 + 16;
                v44 = (uint16_t)v42;
                do {
                    v45 = ctz32(v44);
                    if (*(uint64_u *)(v43 + (uint64_t)v45 * 528) == v32) {
                        v34 = v45 | (v39 << 4);
                        goto break_b27;
                    }
                    v46 = (v44 - 1) & v44;
                    v44 = v46;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b27:
    if ((v34 & v15) == -1) {
        return;
    }
    if (v15 != -1) {
        sub_141f8ce40(local_38, &local_48);
        v47 = *(uint32_u *)&local_38[12];
        v48 = (uint64_t)(v47 & 0xf) * 528 + ((uint64_t)(v47 >> 4) * 8464 + *(uint64_u *)local_38);
        v49 = (void *)(v48 + 133);
        v50 = *(uint8_t *)v49;
        if ((v50 & 8) != 0) {
            *(uint8_t *)v49 = v50 & 0xf7;
            *(uint32_u *)(v48 + 112) = 0x80000000;
        }
        v51 = (void *)(v48 + 261);
        v52 = *(uint8_t *)v51;
        if ((v52 & 8) != 0) {
            *(uint8_t *)v51 = v52 & 0xf7;
            *(uint32_u *)(v48 + 240) = 0x80000000;
        }
        v53 = (void *)(v48 + 389);
        v54 = *(uint8_t *)v53;
        if ((v54 & 8) != 0) {
            *(uint8_t *)v53 = v54 & 0xf7;
            *(uint32_u *)(v48 + 368) = 0x80000000;
        }
        v55 = (void *)(v48 + 517);
        v56 = *(uint8_t *)v55;
        if ((v56 & 8) != 0) {
            *(uint8_t *)v55 = v56 & 0xf7;
            *(uint32_u *)(v48 + 496) = 0x80000000;
        }
    }
    if (v34 != -1) {
        v57 = (struct s_14260ed80_34 *)a1->f0x20_64;
        if (v57 == NULL) {
            v58 = 0;
        } else {
            v58 = v57->f0x60_64;
        }
        local_40 = v58;
        sub_140b99630(local_38, &local_40);
        v59 = *(uint32_u *)&local_38[12];
        v60 = (uint64_t)(v59 & 0xf) * 528 + ((uint64_t)(v59 >> 4) * 8464 + *(uint64_u *)local_38);
        v61 = (void *)(v60 + 133);
        v62 = *(uint8_t *)v61;
        if ((v62 & 8) != 0) {
            *(uint8_t *)v61 = v62 & 0xf7;
            *(uint32_u *)(v60 + 112) = 0x80000000;
            v63 = (void *)(v60 + 134);
            *(uint8_t *)v63 = *(uint8_t *)v63 | 4;
        }
        v64 = (void *)(v60 + 261);
        v65 = *(uint8_t *)v64;
        if ((v65 & 8) != 0) {
            *(uint8_t *)v64 = v65 & 0xf7;
            *(uint32_u *)(v60 + 240) = 0x80000000;
            v66 = (void *)(v60 + 262);
            *(uint8_t *)v66 = *(uint8_t *)v66 | 4;
        }
        v67 = (void *)(v60 + 389);
        v68 = *(uint8_t *)v67;
        if ((v68 & 8) != 0) {
            *(uint8_t *)v67 = v68 & 0xf7;
            *(uint32_u *)(v60 + 368) = 0x80000000;
            v69 = (void *)(v60 + 390);
            *(uint8_t *)v69 = *(uint8_t *)v69 | 4;
        }
        v70 = (void *)(v60 + 517);
        v71 = *(uint8_t *)v70;
        if ((v71 & 8) != 0) {
            *(uint8_t *)v70 = v71 & 0xf7;
            *(uint32_u *)(v60 + 496) = 0x80000000;
            v72 = (void *)(v60 + 518);
            *(uint8_t *)v72 = *(uint8_t *)v72 | 4;
        }
    }
    v73 = a1->f0x9c_32;
    if (sub_145162130(v73) != 0) {
        sub_14260ed80(sub_14553a880(v73, 0));
        sub_14260ed80(sub_14553a880(a1->f0x9c_32, 1));
    }
    return;
}

void sub_14260f1a0(struct s_14260f1a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v6, *v7;

    sub_14260f270(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v3 = *(uint32_u *)a2;
        v2 = v1 & 0xf;
        v4 = (v2 << 7) + ((uint64_t)v2 << 3) + ((uint64_t)(v1 >> 4) * 2192 + a1->f0x0_64);
        v5 = (void *)(v4 + 48);
        *(uint32_u *)(v4 + 16) = v3;
        *(uint64_u *)v5 = 0x800000000fffffff;
        *(uint64_u *)(v4 + 24) = 0;
        *(v256_u *)(v4 + 80) = v256(0, 0, 0, 0);
        v6 = (void *)(v4 + 135);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x7f;
        *(uint128_u *)(v4 + 64) = 0;
        *(uint32_u *)(v4 + 130) = 0xffff;
        *(uint32_u *)(v4 + 112) = 0x80000000;
        *(uint8_t *)(v4 + 137) = 0;
        *(uint32_u *)(v4 + 32) = 0;
        v7 = (void *)(v4 + 134);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xc8;
        *(uint64_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 56) = 0;
        ((void (*)(FD_ANYARGS))sub_144e3af50)(v4 + 52, (uint8_t)v3);
        sub_144fefc30(v5);
        *(uint16_u *)(v4 + 138) = 0xffff;
        *(uint32_u *)(v4 + 140) = 0;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0x3f;
        *(uint16_u *)(v4 + 144) = 0xffff;
        *(uint8_t *)v6 = (*(uint8_t *)v6 & 0x80) + 1;
        *(uint64_u *)(v4 + 120) = 0;
    }
    return;
}

void sub_14260f270(struct s_14260f270_0 *a1, void *a2)
{
    void *v1, *v12, *v15, *v43, *v44, *v46, *v47, *v48, *v55, *v59, *v60, *v61, *v62;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v49, v50, v51, v52, v53, v57, v58;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54;
    v256_t v63, v64;
    uint64_t local_78;

    for (;;) {
        v1 = *(ptr_u *)&g_147661210;
        v2 = *(uint32_u *)&g_147661208;
        local_78 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a2;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 2192;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + ((v17 << 7) + ((uint64_t)v17 << 3))) != v6) goto continue_14260f349;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 2192 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b31;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b31:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_14260f349:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14766120c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v2 << 4;
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14766120c = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v30 >> 4) * 2192 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b39;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b39:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 2192;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_147661210 = v40;
        *(uint32_u *)&g_147661208 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 2192;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 2192 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b21;
                    v48 = v44 + ((v45 << 7) + (v45 << 3));
                    v47 = *(ptr_u *)&g_147661210;
                    v49 = *(uint32_u *)v48;
                    v50 = *(uint32_u *)&g_147661208 - 1;
                    v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = (v53 >> 7) & v50;
                    for (;;) {
                        v55 = v47 + v54 * 2192;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v50;
                    }
                    v58 = ctz32(v57);
                    v59 = v48 + 32;
                    *(uint8_t *)(v55 + v58) = (uint8_t)v53 & 0x7f;
                    v60 = v55 + ((v58 << 7) + ((uint64_t)v58 << 3));
                    *(uint32_u *)(v60 + 16) = *(uint32_u *)v48;
                    *(uint128_u *)(v60 + 24) = *(uint128_u *)(v48 + 8);
                    *(uint64_u *)(v60 + 40) = *(uint64_u *)(v48 + 24);
                    sub_1451fb610(v60 + 48, v59);
                    v61 = v60 + 52;
                    v62 = v48 + 36;
                    *(uint32_u *)v61 = 0x80000000;
                    sub_1450c0820(v61, v62);
                    v63 = *(v256_u *)(v48 + 40);
                    v64 = *(v256_u *)(v48 + 98);
                    *(v256_u *)(v60 + 88) = *(v256_u *)(v48 + 72);
                    *(v256_u *)(v60 + 56) = v63;
                    *(v256_u *)(v60 + 114) = v64;
                    *(uint8_t *)v46 = 128;
                    sub_144e3af50(v62);
                    sub_144fefc30(v59);
                continue_b21:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 2192;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_14260f660(uint64_t a1, struct s_14260f660_1 *a2)
{
    uint8_t v1, v20, v30, v31, v33, v34, v35, v36, v37;
    uint32_t v2, v4, v7, v8, v11, v12, v15, v17, v18, v19, v21, v24, v26, v27, v28, v29, v38, v39, v43;
    void *v3, *v13, *v16, *v22, *v25;
    uint64_t v5, v6, v32, v40;
    uint128_t v9, v10, v14, v23;
    v256_t v41, v42;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[98];
    uint8_t local_60[16];

    v1 = a2->f0x6d_8;
    if (__builtin_expect(!!((((v1 >> 6) ^ (v1 >> 5)) & 1) == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_147661238;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147661240;
    v4 = v2 - 1;
    v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v4;
        v13 = v3 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) == a1) {
                    if ((v18 | (v12 << 4)) == -1) {
                        return;
                    }
                    local_e8 = a1;
                    v19 = (uint32_t)v1 & 0x60;
                    if (__builtin_expect(!!(v19 == 32), 0)) {
                        if ((v1 & 0x40) != 0) {
                            v20 = (v1 & 0xf8) + 1;
                        } else {
                            a2->f0x40_64 = 0;
                            a2->f0x50_64 = 0;
                            v20 = v1 & 0xb8;
                        }
                        a2->f0x6d_8 = v20;
                        if ((v20 & 0x18) == 0) {
                            sub_1425c7eb0(a2);
                        }
                        for (;;) {
                            v21 = v8 & v4;
                            v22 = v3 + (uint64_t)v21 * 272;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v10));
                            if (__builtin_expect(!!(v24 != 0), 0)) {
                                v25 = v22 + 16;
                                v26 = (uint16_t)v24;
                                for (;;) {
                                    v27 = ctz32(v26);
                                    if (*(uint64_u *)(v25 + (v27 << 4)) == a1) {
                                        v28 = v27 | (v21 << 4);
                                        if (v28 == -1) {
                                            return;
                                        }
                                        sub_14260c4a0(v28);
                                        return;
                                    }
                                    v29 = (v26 - 1) & v26;
                                    if (v29 == 0) break;
                                    v26 = v29;
                                }
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                return;
                            }
                            v8 = v21 + 1;
                        }
                    }
                    if (__builtin_expect(!!(v19 != 64), 1)) {
                        return;
                    }
                    *(uint64_u *)local_c8 = 0x800000000fffffff;
                    *(uint64_u *)local_e0 = 0;
                    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_c8[82] = 0xffff;
                    *(uint32_u *)&local_c8[64] = 0x80000000;
                    *(uint8_t *)&local_c8[89] = 0;
                    *(uint32_u *)&local_e0[8] = 0;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint16_u *)&local_c8[86] = 0;
                    *(uint128_u *)&local_c8[8] = 0;
                    *(uint64_u *)&local_e0[16] = 0;
                    sub_144e3af50(&local_c8[4]);
                    sub_144fefc30(local_c8);
                    *(uint16_u *)&local_c8[90] = 0xffff;
                    *(uint32_u *)&local_c8[92] = 0;
                    v30 = *(uint8_t *)&local_c8[86];
                    v31 = *(uint8_t *)&local_c8[87];
                    *(uint16_u *)&local_c8[96] = 0xffff;
                    *(uint8_t *)&local_c8[87] = (v31 & 0x80) + 1;
                    *(uint64_u *)&local_c8[72] = 0;
                    *(uint8_t *)&local_c8[86] = (v30 & 0x3f) | 0x40;
                    v32 = sub_1426089e0(local_e0, a2);
                    v33 = a2->f0x6d_8;
                    if ((v33 & 0x18) == 0) {
                        if ((v33 & 0x40) != 0) {
                            v34 = (v33 & 0xe0) + 1;
                        } else {
                            a2->f0x40_64 = 0;
                            a2->f0x50_64 = 0;
                            v34 = v33 & 0xa0;
                        }
                        a2->f0x6d_8 = v34;
                        sub_1425c7eb0(a2);
                    }
                    v35 = *(uint8_t *)&local_c8[85];
                    if ((v35 & 1) != 0) {
                        v36 = v35 & 0xfe;
                        *(uint8_t *)&local_c8[85] = v36;
                    } else if ((v35 & 4) == 0) {
                        *(uint8_t *)&local_c8[85] = v35 | 4;
                        *(uint32_u *)&local_c8[64] = (uint32_t)sub_144db65a0() + 3;
                        if ((v35 & 0x40) != 0) {
                            v37 = (v35 & 0xf8) + 1;
                            *(uint8_t *)&local_c8[85] = v37;
                        }
                    }
                    sub_141b4bd90(local_60, &local_e8);
                    v38 = *(uint32_u *)&local_60[12];
                    v39 = v38 & 0xf;
                    v40 = (v39 << 7) + ((uint64_t)v39 << 3) + ((uint64_t)(v38 >> 4) * 2192 + *(uint64_u *)local_60);
                    *(uint64_u *)(v40 + 40) = *(uint64_u *)&local_e0[16];
                    *(uint128_u *)(v40 + 24) = *(uint128_u *)local_e0;
                    sub_1410a35f0(v40 + 48, local_c8);
                    sub_144e9e0a0(v40 + 52, &local_c8[4]);
                    v41 = *(v256_u *)&local_c8[8];
                    v42 = *(v256_u *)&local_c8[66];
                    *(v256_u *)(v40 + 88) = *(v256_u *)&local_c8[40];
                    *(v256_u *)(v40 + 56) = v41;
                    *(v256_u *)(v40 + 114) = v42;
                    sub_144e3af50(&local_c8[4]);
                    sub_144fefc30(local_c8);
                    return;
                }
                v43 = (v17 - 1) & v17;
                if (v43 == 0) break;
                v17 = v43;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_14260f9f0(void)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v5, v7, v14, v15, v18, v20, v27, v31, v33, v35, v36, v38, v39, v40, v41, v42,
        v46, v52, v53, v55, v56, v59, v61, v62, v63, v64, v65, v66, v73, v76, v78, v83, v85;
    void *v2, *v11, *v12, *v19, *v22, *v24, *v28, *v37, *v49, *v57, *v60, *v69, *v70, *v88, *v89, *v90,
        *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103;
    uint64_t v6, v8, v9, v10, v43, v44, v45, v47, v48, v50, v51, v71, v86, v87;
    uint8_t v13, v16, v17, v23, v25, v26, v72, v74, v75, v79, v80, v81;
    int32_t v21, v30, v32, v77, v82, v84;
    uint16_t v29;
    bool v34, v67;
    uint128_t v54, v58;
    struct s_14260f9f0_32 *v68;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_70[17];

    v1 = *(uint32_u *)&g_147661228;
    v2 = *(ptr_u *)&g_147661230;
    *(uint128_t *)local_88 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 != v6) {
        v9 = v6 + 16;
        *(uint64_u *)local_90 = v9;
        v10 = v8 + 16;
        do {
            v11 = v2 + v10;
            v12 = v11 + 117;
            v13 = *(uint8_t *)v12;
            v14 = (v9 & 0xffffffffffffff00) | v13;
            if ((v13 & 1) != 0) {
                v15 = (v9 & 0xffffffffffffff00) | (v13 & 0xfe);
                *(uint8_t *)v12 = v15;
                v16 = v15;
            } else if ((v13 & 4) != 0) {
                v16 = v14;
            } else {
                v17 = v13 | 4;
                v16 = v17;
                *(uint8_t *)v12 = v17;
                v18 = (uint32_t)sub_144db65a0() + 3;
                v19 = v11 + 96;
                (void)(atomic_xchg32((uint64_t)v19, v18));
                if ((v13 & 0x40) != 0) {
                    v20 = (v9 & 0xffffffffffffff00) | (uint8_t)((v13 & 0xf8) + 1);
                    *(uint8_t *)v12 = v20;
                    v16 = v20;
                }
            }
            if ((v16 & 4) != 0) {
                v21 = *(uint32_u *)(v11 + 96);
                if (v21 >= 0) {
                    if ((uint32_t)(((int32_t)((v21 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) goto L_b22;
                }
                sub_1408764b0(v11 + 8);
                v22 = v11 + 88;
                v23 = *(uint8_t *)v12;
                v24 = v11 + 72;
                if ((*(uint64_u *)v22 | *(uint64_u *)v24) != 0) {
                    v16 = v23;
                } else if ((v23 & 0x40) != 0) {
                    v25 = (v23 & 0xf8) + 1;
                    *(uint8_t *)v12 = v25;
                    v16 = v25;
                } else {
                    v26 = v23 & 0xb8;
                    *(uint8_t *)v12 = v26;
                    *(uint64_u *)v24 = 0;
                    *(uint64_u *)v22 = 0;
                    v16 = v26;
                }
            }
        L_b22:
            v9 = *(uint64_u *)local_90;
            if ((v16 & 7) == 0) {
                sub_141f903c0(local_88, local_70, v11);
                if (*(uint8_t *)&local_70[16] == 1) {
                    v27 = *(uint32_u *)&local_70[12];
                    *(uint64_u *)((uint64_t)(v27 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v27 & 0xf) << 3) + 16) = *(uint64_u *)v11;
                }
                v16 = *(uint8_t *)v12;
            }
            if ((v16 & 0x40) != 0) {
                v28 = v11 + 114;
                v29 = *(uint16_u *)v28;
                if (v29 != 0xffff) {
                    v30 = *(uint32_u *)&g_14765f9d4;
                    if (v30 <= 399) {
                        v31 = *(uint32_u *)&g_14765f9cc;
                        v32 = v31 == 399 ? 0 : v31 + 1;
                        *(uint16_u *)(g_14765f6ac + ((int64_t)v32 << 1)) = v29;
                        *(uint32_u *)&g_14765f9cc = v32;
                        *(uint32_u *)&g_14765f9d4 = v30 + 1;
                    }
                    *(uint16_u *)v28 = 0xffff;
                }
            }
            if (v4 == v3) {
                v33 = v3;
                goto continue_b39;
            }
            v33 = v4 + 1;
            for (;;) {
                v34 = v33 == v3;
                if (v33 >= v3) {
                    if (v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v33 >> 4) * 2192 + (v33 & 0xf)))) goto continue_b39;
                v33 = v33 + 1;
            }
            v33 = v3;
        continue_b39:
            v35 = v33 & 0xf;
            v10 = (uint64_t)(v33 >> 4) * 2192 + ((v35 << 7) + ((uint64_t)v35 << 3)) + 16;
            v4 = v33;
        } while (v10 != v9);
        v36 = *(uint32_u *)local_88;
        v37 = *(ptr_u *)&local_88[8];
        v38 = v36 << 4;
        if (v38 == 0) {
            v39 = v36;
            r13 = 0;
            v40 = 0;
            v41 = 0;
        } else {
            v40 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) {
                    v39 = v36;
                    v41 = v38;
                    r13 = 0;
                    break;
                }
                v42 = v40 + 1;
                if (v38 == v42) {
                    v40 = v38;
                    v39 = v36;
                    v41 = v38;
                    r13 = 0;
                    break;
                }
                v40 = v42;
            }
        }
    } else {
        v39 = 0;
        v37 = NULL;
        v40 = 0;
        v41 = 0;
    }
    *(uint32_u *)local_90 = v39;
    v43 = (uint64_t)(v39 << 4) * 9;
    v44 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
    if (__builtin_expect(!!(v44 != v43), 0)) {
        v45 = v43 + 16;
        v46 = *(uint32_u *)&g_147661228;
        v47 = v44 + 16;
        do {
            if (v46 != 0) {
                v48 = *(uint64_u *)(v37 + v47);
                v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                v49 = *(ptr_u *)&g_147661230;
                v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                v52 = (v51 >> 33) ^ v51;
                v53 = v46 - 1;
                v54 = (uint8_t)v52 & 0x7f;
                v55 = v52 >> 7;
                for (;;) {
                    v56 = v55 & v53;
                    v57 = v49 + (uint64_t)v56 * 2192;
                    v58 = *(uint128_t *)v57;
                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v59 != 0) {
                        v60 = v57 + 16;
                        v61 = (uint16_t)v59;
                        do {
                            v62 = ctz32(v61);
                            if (*(uint64_u *)(v60 + ((v62 << 7) + ((uint64_t)v62 << 3))) != v48) goto continue_142610017;
                            v63 = v62 | (v56 << 4);
                            if (v63 == -1) {
                                v46 = v46;
                                goto L_b117;
                            }
                            sub_141f90790(&g_147661228, v63);
                            v46 = *(uint32_u *)&g_147661228;
                            goto L_b117;
                        continue_142610017:
                            v64 = (v61 - 1) & v61;
                            v61 = v64;
                        } while (v61 != 0);
                    }
                    if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                    v55 = v56 + 1;
                }
                v46 = v46;
            }
        L_b117:
            v65 = v41;
            if (v40 == v41) goto continue_b125;
            v66 = v40 + 1;
            for (;;) {
                v67 = v66 == v41;
                if (v66 >= v41) {
                    if (v67) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) {
                    v65 = v66;
                    goto continue_b125;
                }
                v66 = v66 + 1;
            }
        continue_b125:
            v47 = (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3) + 16;
            v40 = v65;
        } while (v47 != v45);
        r13 = 0xc4ceb9fe1a85ec53;
    }
    if (*(uint32_u *)&g_14766130c != 0) {
        v68 = (struct s_14260f9f0_32 *)&g_147661310;
        v69 = (void *)&g_14766132c;
        v70 = (void *)&g_147661328;
        v71 = 0;
        do {
            if ((v68->f0x6e_8 & 0x30) == 0) goto continue_b68;
            v72 = v68->f0x6d_8;
            v73 = (r13 & 0xffffffffffffff00) | v72;
            if ((v72 & 1) != 0) {
                v73 = (r13 & 0xffffffffffffff00) | (v72 & 0xfe);
                v68->f0x6d_8 = v73;
                v74 = v73;
            } else if ((v72 & 4) != 0) {
                v74 = v73;
            } else {
                v75 = v72 | 4;
                v74 = v75;
                v68->f0x6d_8 = v75;
                v76 = (uint32_t)sub_144db65a0() + 3;
                (void)(atomic_xchg32((uint64_t)&v68->f0x58_32, v76));
                if ((v72 & 0x40) != 0) {
                    v73 = (r13 & 0xffffffffffffff00) | (uint8_t)((v72 & 0xf8) + 1);
                    v68->f0x6d_8 = v73;
                    v74 = v73;
                }
            }
            if ((v74 & 4) != 0) {
                v77 = v68->f0x58_32;
                if (v77 < 0) {
                    v73 = v77;
                } else {
                    v78 = ((int32_t)((v77 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4;
                    if (v78 > 0xfffffffc) {
                        v73 = v78;
                        goto L_b65;
                    }
                    v73 = v78;
                }
                sub_1408764b0(v68);
                v79 = v68->f0x6d_8;
                if ((v68->f0x50_64 | v68->f0x40_64) != 0) {
                    v74 = v79;
                } else if ((v79 & 0x40) != 0) {
                    v80 = (v79 & 0xf8) + 1;
                    v68->f0x6d_8 = v80;
                    v74 = v80;
                } else {
                    v81 = v79 & 0xb8;
                    v68->f0x6d_8 = v81;
                    v68->f0x40_64 = 0;
                    v68->f0x50_64 = 0;
                    v74 = v81;
                }
            }
        L_b65:
            if ((v74 & 7) != 0) {
                r13 = v73;
                goto continue_b68;
            }
            v68->f0x0_64 = 0;
            *(v256_u *)((void *)v68 + 56) = v256(0, 0, 0, 0);
            v68->f0x6f_8 = v68->f0x6f_8 & 0x7f;
            v68->f0x6a_32 = 0xffff;
            v68->f0x58_32 = 0x80000000;
            v68->f0x71_8 = 0;
            v68->f0x8_32 = 0;
            v68->f0x30_64 = 0;
            v68->f0x6e_8 = v68->f0x6e_8 & 0xc8;
            v68->f0x10_64 = 0;
            *(uint128_u *)((void *)v68 + 32) = 0;
            sub_144e3af50(v69);
            sub_144fefc30(v70);
            v68->f0x72_16 = 0xffff;
            v68->f0x74_32 = 0;
            v68->f0x6e_8 = v68->f0x6e_8 & 0x3f;
            v68->f0x78_16 = 0xffff;
            v68->f0x6f_8 = (v68->f0x6f_8 & 0x80) + 1;
            v82 = *(uint32_u *)&g_147661304;
            v68->f0x60_64 = 0;
            if (v82 > 39) {
                r13 = v73;
            } else {
                v83 = *(uint32_u *)&g_1476612fc;
                v84 = v83 == 39 ? 0 : v83 + 1;
                *(uint16_u *)(g_1476612ac + ((int64_t)v84 << 1)) = v71;
                *(uint32_u *)&g_1476612fc = v84;
                *(uint32_u *)&g_147661304 = v82 + 1;
                r13 = v73;
            }
        continue_b68:
            v71 = v71 + 1;
            v68 = (void *)v68 + 128;
            v69 = v69 + 128;
            v70 = v70 + 128;
        } while (v71 < *(uint32_u *)&g_14766130c);
    }
    v85 = *(uint32_u *)local_90;
    if (v85 == 0) {
        if (v37 == NULL) {
            return;
        }
        sub_144d9c130(v37); return;
    }
    v86 = ((uint64_t)v85 << 4) + ((uint64_t)v85 << 7);
    v87 = 0;
    do {
        v88 = v37 + v87;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v88 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v88 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v88 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v88 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v88 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v88 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v88 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v88 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v88 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v88 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v88 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v88 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v88 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v88 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v88 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v87 = v87 + 144;
    } while (v86 != v87);
    if (v37 == NULL) {
        return;
    }
    sub_144d9c130(v37); return;
}

void *sub_1426100e0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v6, v9, v28, v29, v32, v34, v35, v50, v51, v56, v57, v58;
    int32_t v2;
    void *v5, *v11, *v15, *v19, *v22, *v26, *v37, *v41, *v44, *v48;
    uint32_t v7, v10, v12, v13, v14, v16, v17, v18, v21, v23, v24, v25, v27, v30, v31, v33, v36, v39,
        v40, v43, v45, v46, v47, v49, v52, v53, v54, v55;
    uint128_t v8, v20, v38, v42;
    uint8_t local_91;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];

    *(uint32_u *)&local_88[8] = a3;
    *(uint32_u *)&local_88[12] = a2;
    v1 = a4 != 0 ? (uint64_t)&g_147660be0 : (uint64_t)&g_14765f9d8;
    v2 = *(uint32_u *)(v1 + 4);
    if (v2 < 1) {
        return NULL;
    }
    v3 = a1;
    local_91 = a4;
    local_8c = 0xffffffff;
    local_90 = 0xffffffff;
    v4 = v3 * 0xff51afd7ed558ccd;
    v5 = (void *)(v1 + 8);
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    *(uint64_u *)&local_78[24] = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        v11 = v5 + v9 * 144;
        v12 = *(uint32_u *)v11;
        if (v12 != a1) {
            v13 = v12;
        } else {
            v14 = *(uint32_u *)&g_1476611f8;
            if (v14 == 0) {
                v13 = v12;
            } else {
                v16 = v14 - 1;
                v15 = *(ptr_u *)&g_147661200;
                v17 = *(uint64_u *)&local_78[24];
                for (;;) {
                    v18 = v17 & v16;
                    v19 = v15 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v22 + (v24 << 4)) != v3) goto continue_142610205;
                            if ((v24 | (v18 << 4)) == -1) {
                                v13 = v12;
                                goto break_b15;
                            }
                            *(uint64_u *)local_88 = v3;
                            sub_1408768c0(local_78, local_88);
                            v25 = *(uint32_u *)&local_78[12];
                            v27 = v25 & 0xf;
                            v26 = *(ptr_u *)local_78;
                            v28 = v25 >> 4;
                            if (*(uint8_t *)&local_78[16] == 1) {
                                v29 = (v27 << 4) + (v28 * 272 + (uint64_t)v26);
                                *(uint64_u *)(v29 + 16) = v3;
                                *(uint16_u *)(v29 + 24) = 0;
                            }
                            if (__builtin_expect(!!(*(uint8_t *)(v26 + v28 * 272 + (v27 << 4) + 25) == 255), 1)) {
                                local_8c = v9;
                                goto continue_b30;
                            }
                            v13 = *(uint32_u *)v11;
                            goto break_b15;
                        continue_142610205:
                            v30 = (v23 - 1) & v23;
                            v23 = v30;
                        } while (v23 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0), 0)) {
                        v13 = v12;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
        }
    break_b15:
        v31 = *(uint32_u *)&g_1476611f8;
        if (v31 != 0) {
            v32 = v13;
            v33 = v31 - 1;
            v34 = v32 * 0xff51afd7ed558ccd;
            v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
            v36 = (v35 >> 33) ^ v35;
            v37 = *(ptr_u *)&g_147661200;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = v36 >> 7;
            for (;;) {
                v40 = v39 & v33;
                v41 = v37 + (uint64_t)v40 * 272;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = v41 + 16;
                    v45 = (uint16_t)v43;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint64_u *)(v44 + (v46 << 4)) != v32) goto continue_14261030f;
                        if ((v46 | (v40 << 4)) == -1) goto break_b29;
                        *(uint64_u *)local_88 = v32;
                        sub_1408768c0(local_78, local_88);
                        v47 = *(uint32_u *)&local_78[12];
                        v49 = v47 & 0xf;
                        v48 = *(ptr_u *)local_78;
                        v50 = v47 >> 4;
                        if (__builtin_expect(!!(*(uint8_t *)&local_78[16] == 1), 0)) {
                            v51 = (v49 << 4) + (v50 * 272 + (uint64_t)v48);
                            *(uint64_u *)(v51 + 16) = v32;
                            *(uint16_u *)(v51 + 24) = 0;
                        }
                        if (*(uint8_t *)(v48 + v50 * 272 + (v49 << 4) + 25) != 255 || *(uint32_u *)(v11 + 56) != *(uint32_u *)&local_88[12] || *(uint32_u *)(v11 + 60) != *(uint32_u *)&local_88[8]) goto break_b29;
                        local_90 = v9;
                        goto continue_b30;
                    continue_14261030f:
                        v52 = (v45 - 1) & v45;
                        v45 = v52;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                v39 = v40 + 1;
            }
        }
    break_b29:
        v10 = *(uint32_u *)v11 == 0 ? (uint32_t)v9 : v10;
    continue_b30:
        v9 = v9 + 1;
    } while (v9 != (uint32_t)v2);
    v53 = local_8c;
    if (v53 != -1) {
        v54 = v53;
    } else {
        v55 = local_90;
        if (v55 == -1) {
            if (v10 == -1) {
                return NULL;
            }
            v56 = v10;
            goto L_b37;
        }
        v54 = v55;
    }
    v56 = v54;
L_b37:
    if (local_91 == 0) {
        v57 = v56 * 9;
        v58 = (uint64_t)&g_14765f9d8;
    } else {
        v57 = v56 * 9;
        v58 = (uint64_t)&g_147660be0;
    }
    return (void *)((v57 << 4) + v58 + 8);
}

void sub_142610460(void)
{
    uint32_t v1, v5, v8, v10, v11, v12, v19, v21, v23, v24, v25, v32, v34, v36, v37, v38, v40, v45, v47,
        v48, v51, v53, v54, v55, v57, v64;
    uint64_t v2, v7, v13, v14, v15, v17, v26, v27, v28, v30, v39, v41, v42, v44, v49, v56, v58, v59, v60,
        v62, v68, v72, v75, v76, v77, v78;
    struct s_142610460_32 *v3;
    void *v4, *v9, *v16, *v18, *v22, *v29, *v31, *v35, *v43, *v52, *v61, *v66, *v67, *v71, *v73, *v74;
    struct s_1408764b0_0 *v6;
    bool v20, v33, v46, v63;
    struct s_142610460_33 *v50;
    struct s_142610460_34 *v65;
    uint8_t v69, v70;

    v1 = *(uint32_u *)&g_14765f9dc;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 144 + (uint64_t)&g_14765f9e0;
        v3 = (struct s_142610460_32 *)&g_14765f9e8;
        for (;;) {
            v4 = (void *)v3 - 8;
            if (*(uint32_u *)v4 != 0) {
                sub_1408764b0(v3);
            }
            v3->f0x0_64 = 0;
            v3->f0x6d_8 = 0;
            *(v256_u *)((void *)v3 + 56) = v256(0, 0, 0, 0);
            v3->f0x6f_8 = v3->f0x6f_8 & 0x7f;
            v3->f0x6c_8 = 0;
            v3->f0x6a_16 = 0xffff;
            v3->f0x58_32 = 0x80000000;
            v3->f0x71_8 = 0;
            v3->f0x8_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x6e_8 = v3->f0x6e_8 & 0xc8;
            v3->f0x10_64 = 0;
            *(uint128_u *)((void *)v3 + 32) = 0;
            sub_144e3af50((void *)v3 + 28);
            sub_144fefc30((void *)v3 + 24);
            v3->f0x72_16 = 0xffff;
            v3->f0x74_32 = 0;
            v3->f0x6e_8 = v3->f0x6e_8 & 0x3f;
            v3->f0x78_16 = 0xffff;
            v3->f0x6f_8 = (v3->f0x6f_8 & 0x80) + 1;
            v3->f0x60_64 = 0;
            *(uint32_u *)v4 = 0;
            if ((uint64_t)v3 + 136 != v2) {
                v3 = (void *)v3 + 144;
            } else {
                break;
            }
        }
    }
    v5 = *(uint32_u *)&g_147660be4;
    if (v5 != 0) {
        v6 = (struct s_1408764b0_0 *)&g_147660bf0;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
        do {
            if (*(uint32_u *)((void *)v6 - 8) != 0) {
                sub_1408764b0(v6);
            }
            v6 = (void *)v6 + 144;
            v7 = v7 - 144;
        } while (v7 != 0);
    }
    v8 = *(uint32_u *)&g_147661188;
    v10 = v8 << 4;
    v9 = *(ptr_u *)&g_147661190;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 8464 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v8 & 0xfffffff) * 8464;
    v14 = (uint64_t)(v11 >> 4) * 8464 + (v11 & 0xf) * 528;
    if (v14 != v13) {
        v15 = v13 + 16;
        v16 = v9 + 8;
        v17 = v14 + 16;
        do {
            v18 = v16 + v17;
            sub_1408764b0(v18);
            sub_1408764b0(v18 + 128);
            sub_1408764b0(v18 + 256);
            sub_1408764b0(v18 + 384);
            if (v11 == v10) {
                v19 = v10;
                goto continue_b25;
            }
            v19 = v11 + 1;
            for (;;) {
                v20 = v19 == v10;
                if (v19 >= v10) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v19 >> 4) * 8464 + (v19 & 0xf)))) goto continue_b25;
                v19 = v19 + 1;
            }
            v19 = v10;
        continue_b25:
            v17 = (uint64_t)(v19 >> 4) * 8464 + (v19 & 0xf) * 528 + 16;
            v11 = v19;
        } while (v17 != v15);
    }
    v21 = *(uint32_u *)&g_147661198;
    v23 = v21 << 4;
    v22 = *(ptr_u *)&g_1476611a0;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 8464 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 8464;
    v27 = (uint64_t)(v24 >> 4) * 8464 + (v24 & 0xf) * 528;
    if (v27 != v26) {
        v28 = v26 + 16;
        v29 = v22 + 8;
        v30 = v27 + 16;
        do {
            v31 = v29 + v30;
            sub_1408764b0(v31);
            sub_1408764b0(v31 + 128);
            sub_1408764b0(v31 + 256);
            sub_1408764b0(v31 + 384);
            if (v24 == v23) {
                v32 = v23;
                goto continue_b41;
            }
            v32 = v24 + 1;
            for (;;) {
                v33 = v32 == v23;
                if (v32 >= v23) {
                    if (v33) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v32 >> 4) * 8464 + (v32 & 0xf)))) goto continue_b41;
                v32 = v32 + 1;
            }
            v32 = v23;
        continue_b41:
            v30 = (uint64_t)(v32 >> 4) * 8464 + (v32 & 0xf) * 528 + 16;
            v24 = v32;
        } while (v30 != v28);
    }
    v34 = *(uint32_u *)&g_147661208;
    v36 = v34 << 4;
    v35 = *(ptr_u *)&g_147661210;
    if (__builtin_expect(!!(v36 == 0), 0)) {
        v37 = 0;
    } else {
        v37 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 2192 + (v37 & 0xf)))) break;
            v38 = v37 + 1;
            if (v36 == v38) {
                v37 = v36;
                break;
            }
            v37 = v38;
        }
    }
    v39 = (uint64_t)(v34 & 0xfffffff) * 2192;
    v40 = v37 & 0xf;
    v41 = (uint64_t)(v37 >> 4) * 2192 + ((v40 << 7) + ((uint64_t)v40 << 3));
    if (v41 != v39) {
        v42 = v39 + 16;
        v43 = v35 + 8;
        v44 = v41 + 16;
        do {
            sub_1408764b0(v43 + v44);
            if (v37 == v36) {
                v45 = v36;
                goto continue_b57;
            }
            v45 = v37 + 1;
            for (;;) {
                v46 = v45 == v36;
                if (v45 >= v36) {
                    if (v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v45 >> 4) * 2192 + (v45 & 0xf)))) goto continue_b57;
                v45 = v45 + 1;
            }
            v45 = v36;
        continue_b57:
            v47 = v45 & 0xf;
            v44 = (uint64_t)(v45 >> 4) * 2192 + ((v47 << 7) + ((uint64_t)v47 << 3)) + 16;
            v37 = v45;
        } while (v44 != v42);
    }
    v48 = *(uint32_u *)&g_147662774;
    if (v48 != 0) {
        v49 = ((uint64_t)v48 << 7) + (uint64_t)g_147662778;
        v50 = (struct s_142610460_33 *)g_147662778;
        do {
            sub_1408764b0(v50);
            v50->f0x0_64 = 0;
            *(v256_u *)((void *)v50 + 56) = v256(0, 0, 0, 0);
            v50->f0x6f_8 = v50->f0x6f_8 & 0x7f;
            v50->f0x6a_32 = 0xffff;
            v50->f0x58_32 = 0x80000000;
            v50->f0x71_8 = 0;
            v50->f0x8_32 = 0;
            v50->f0x30_64 = 0;
            v50->f0x6e_8 = v50->f0x6e_8 & 0xc8;
            v50->f0x10_64 = 0;
            *(uint128_u *)((void *)v50 + 32) = 0;
            sub_144e3af50((void *)v50 + 28);
            sub_144fefc30((void *)v50 + 24);
            v50->f0x72_16 = 0xffff;
            v50->f0x74_32 = 0;
            v50->f0x6e_8 = v50->f0x6e_8 & 0x3f;
            v50->f0x78_16 = 0xffff;
            v50->f0x6f_8 = (v50->f0x6f_8 & 0x80) + 1;
            v50->f0x60_64 = 0;
            v50 = (void *)v50 + 128;
        } while ((uint64_t)v50 != v49);
    }
    v51 = *(uint32_u *)&g_147661228;
    v53 = v51 << 4;
    v52 = *(ptr_u *)&g_147661230;
    if (__builtin_expect(!!(v53 == 0), 0)) {
        v54 = 0;
    } else {
        v54 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 2192 + (v54 & 0xf)))) break;
            v55 = v54 + 1;
            if (v53 == v55) {
                v54 = v53;
                break;
            }
            v54 = v55;
        }
    }
    v56 = (uint64_t)(v51 & 0xfffffff) * 2192;
    v57 = v54 & 0xf;
    v58 = (uint64_t)(v54 >> 4) * 2192;
    v59 = v58 + ((v57 << 7) + ((uint64_t)v57 << 3));
    if (v59 != v56) {
        v60 = v56 + 16;
        v61 = v52 + 8;
        v62 = v59 + 16;
        do {
            sub_1408764b0(v61 + v62);
            if (v54 == v53) {
                v58 = v53;
                goto continue_b76;
            }
            v58 = v54 + 1;
            for (;;) {
                v63 = (uint32_t)v58 == v53;
                if ((uint32_t)v58 >= v53) {
                    if (v63) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)((uint32_t)v58 >> 4) * 2192 + ((uint32_t)v58 & 0xf)))) goto continue_b76;
                v58 = (uint32_t)v58 + 1;
            }
            v58 = v53;
        continue_b76:
            v64 = (uint32_t)v58 & 0xf;
            v62 = (uint64_t)((uint32_t)v58 >> 4) * 2192 + ((v64 << 7) + ((uint64_t)v64 << 3)) + 16;
            v54 = v58;
        } while (v62 != v60);
    }
    if (*(uint32_u *)&g_14766130c != 0) {
        v65 = (struct s_142610460_34 *)&g_147661310;
        v66 = (void *)&g_14766132c;
        v67 = (void *)&g_147661328;
        v68 = 0;
        do {
            v69 = v65->f0x6e_8;
            if ((v69 & 0x30) == 0) {
                v70 = v69;
            } else {
                sub_1408764b0(v65);
                v70 = v65->f0x6e_8;
            }
            v65->f0x0_64 = 0;
            *(v256_u *)((void *)v65 + 56) = v256(0, 0, 0, 0);
            v65->f0x6f_8 = v65->f0x6f_8 & 0x7f;
            v65->f0x6a_32 = 0xffff;
            v65->f0x58_32 = 0x80000000;
            v65->f0x71_8 = 0;
            v65->f0x8_32 = 0;
            v65->f0x30_64 = 0;
            v65->f0x6e_8 = v70 & 0xc8;
            v65->f0x10_64 = 0;
            *(uint128_u *)((void *)v65 + 32) = 0;
            sub_144e3af50(v66);
            sub_144fefc30(v67);
            v65->f0x72_16 = 0xffff;
            v65->f0x74_32 = 0;
            v65->f0x6e_8 = v65->f0x6e_8 & 0x3f;
            v65->f0x78_16 = 0xffff;
            v68 = v68 + 1;
            v65->f0x6f_8 = (v65->f0x6f_8 & 0x80) + 1;
            v65->f0x60_64 = 0;
            v58 = *(uint32_u *)&g_14766130c;
            v65 = (void *)v65 + 128;
            v67 = v67 + 128;
            v66 = v66 + 128;
        } while (v68 < v58);
    }
    if (*(uint32_u *)&g_147660be4 != 0) {
        v71 = (void *)&g_147660c74;
        v72 = 0;
        do {
            *(uint32_u *)(v71 - 140) = 0;
            *(uint16_u *)(v71 - 136) = 0xffff;
            *(uint64_u *)(v71 - 132) = 0;
            *(v256_u *)(v71 - 76) = v256(0, 0, 0, 0);
            v73 = v71 - 21;
            *(uint8_t *)v73 = *(uint8_t *)v73 & 0x7f;
            *(uint128_u *)(v71 - 92) = 0;
            *(uint32_u *)(v71 - 26) = 0xffff;
            *(uint32_u *)(v71 - 44) = 0x80000000;
            *(uint8_t *)(v71 - 19) = 0;
            *(uint32_u *)(v71 - 124) = 0;
            v74 = v71 - 22;
            *(uint8_t *)v74 = *(uint8_t *)v74 & 0xc8;
            *(uint64_u *)(v71 - 116) = 0;
            *(uint64_u *)(v71 - 100) = 0;
            sub_144e3af50(v71 - 104);
            sub_144fefc30(v71 - 108);
            *(uint16_u *)(v71 - 18) = 0xffff;
            *(uint32_u *)(v71 - 16) = 0;
            *(uint8_t *)v74 = *(uint8_t *)v74 & 0x3f;
            *(uint16_u *)(v71 - 12) = 0xffff;
            v72 = v72 + 1;
            *(uint8_t *)v73 = (*(uint8_t *)v73 & 0x80) + 1;
            *(uint64_u *)(v71 - 36) = 0;
            *(uint8_t *)v71 = 0;
            *(uint32_u *)(v71 - 4) = 0;
            v71 = v71 + 144;
        } while (v72 < *(uint32_u *)&g_147660be4);
    }
    *(uint32_u *)&g_14765f9d4 = 0;
    *(uint64_u *)&g_14765f9cc = 0;
    *(uint32_u *)&g_14766276c = 0;
    *(uint64_u *)&g_147662764 = 0;
    *(uint16_u *)&g_14765f6aa = 4;
    *(uint16_u *)&g_147662712 = 1;
    sub_145bf24f0(&g_147661228);
    v75 = *(uint64_u *)&g_147661230;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint64_u *)&g_147661230 = 0;
    *(uint32_u *)&g_147661228 = 0;
    sub_141ded7f0();
    v76 = *(uint64_u *)&g_147661190;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint64_u *)&g_147661190 = 0;
    *(uint32_u *)&g_147661188 = 0;
    sub_1425c7530();
    v77 = *(uint64_u *)&g_1476611a0;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    *(uint64_u *)&g_1476611a0 = 0;
    *(uint32_u *)&g_147661198 = 0;
    sub_1425c7260();
    v78 = *(uint64_u *)&g_147661210;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint64_u *)&g_147661210 = 0;
    *(uint32_u *)&g_147661208 = 0;
    return;
}

int32_t sub_142610c70(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint8_t v1, v3, v23, v24;
    uint32_t v2, v4, v5, v9, v11, v12, v15, v17, v18, v19, v22, v25, v26, v27, v29, v31, v32, v35, v37,
        v38, v39, v41, v43;
    uint64_t v6, v7, v20, v40;
    void *v8, *v13, *v16, *v28, *v33, *v36;
    uint128_t v10, v14, v30, v34;
    struct s_142610c70_32 *v21;
    int16_t v42;
    uint16_t v44;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = a6;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = a5;
    local_48 = a1;
    local_50 = a2;
    if (a4 == 0) {
        if ((uint8_t)sub_141986d40(a1) == 0) goto L_b14;
    }
    v4 = *(uint32_u *)&g_147661198;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v4 - 1;
        v6 = a2 * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v7 >> 33) ^ v7;
        v8 = *(ptr_u *)&g_1476611a0;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v8 + (uint64_t)v12 * 8464;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + (uint64_t)v18 * 528) != a2) goto continue_142610d46;
                    if ((v18 | (v12 << 4)) == -1) goto L_b14;
                    sub_141f8ce40(local_40, &local_50);
                    v19 = *(uint32_u *)&local_40[12];
                    v20 = (uint64_t)(v19 & 0xf) * 528 + ((uint64_t)(v19 >> 4) * 8464 + *(uint64_u *)local_40);
                    if (*(uint32_u *)(v20 + 32) == a3) {
                        v21 = (struct s_142610c70_32 *)(v20 + 24);
                        v22 = 0;
                    } else if (*(uint32_u *)(v20 + 160) != a3) {
                        if (*(uint32_u *)(v20 + 288) != a3) {
                            if (*(uint32_u *)(v20 + 416) != a3) {
                                return 0xffffffff;
                            }
                            v21 = (struct s_142610c70_32 *)(v20 + 408);
                            v22 = 3;
                        } else {
                            v21 = (struct s_142610c70_32 *)(v20 + 280);
                            v22 = 2;
                        }
                    } else {
                        v21 = (struct s_142610c70_32 *)(v20 + 152);
                        v22 = 1;
                    }
                    v23 = v2;
                    v24 = v21->f0x6d_8;
                    v25 = 0xffffffff;
                    goto L_b33;
                continue_142610d46:
                    v26 = (v17 - 1) & v17;
                    v17 = v26;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
L_b14:
    v27 = *(uint32_u *)&g_147661188;
    if (v27 == 0) {
        return 0xffffffff;
    }
    v28 = *(ptr_u *)&g_147661190;
    v29 = v27 - 1;
    v30 = (uint8_t)a1 & 0x7f;
    v31 = (uint32_t)a1 >> 7;
    for (;;) {
        v32 = v31 & v29;
        v33 = v28 + (uint64_t)v32 * 8464;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v35 != 0) {
            v36 = v33 + 16;
            v37 = (uint16_t)v35;
            do {
                v38 = ctz32(v37);
                if (*(uint64_u *)(v36 + (uint64_t)v38 * 528) != a1) goto continue_142610e2e;
                if ((v38 | (v32 << 4)) == -1) {
                    return 0xffffffff;
                }
                sub_140b99630(local_40, &local_48);
                v39 = *(uint32_u *)&local_40[12];
                v40 = (uint64_t)(v39 & 0xf) * 528 + ((uint64_t)(v39 >> 4) * 8464 + *(uint64_u *)local_40);
                if (*(uint32_u *)(v40 + 32) == a3) {
                    v21 = (struct s_142610c70_32 *)(v40 + 24);
                    v22 = 0;
                } else {
                    if (*(uint32_u *)(v40 + 160) != a3) {
                        if (*(uint32_u *)(v40 + 288) == a3) {
                            v21 = (struct s_142610c70_32 *)(v40 + 280);
                            v22 = 2;
                            v23 = v2;
                            v24 = v21->f0x6d_8;
                            v25 = 0xffffffff;
                            goto L_b33;
                        }
                        if (*(uint32_u *)(v40 + 416) != a3) {
                            return 0xffffffff;
                        }
                        v21 = (struct s_142610c70_32 *)(v40 + 408);
                        v22 = 3;
                        v23 = v2;
                        v24 = v21->f0x6d_8;
                        v25 = 0xffffffff;
                        goto L_b33;
                    }
                    v21 = (struct s_142610c70_32 *)(v40 + 152);
                    v22 = 1;
                }
                v23 = v2;
                v24 = v21->f0x6d_8;
                v25 = 0xffffffff;
                goto L_b33;
            continue_142610e2e:
                v41 = (v37 - 1) & v37;
                v37 = v41;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
            return 0xffffffff;
        }
        v31 = v32 + 1;
    }
L_b33:
    if (((v24 >> 6) & (v23 ^ 1)) != 0) {
        return v25;
    }
    if (v3 != 0) {
        v42 = v21->f0x72_16;
        if (v42 != -1) {
            v21 = (struct s_142610c70_32 *)sub_142608710((uint32_t)v42);
            if ((v21->f0x6d_8 & 0xc) != 0) {
                v43 = 0xffffffff;
                return v43 + v22;
            }
            v44 = v21->f0x6a_16;
            v43 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v44);
            return v43 + v22;
        }
    }
    if ((v24 & 0xc) != 0) {
        v43 = 0xffffffff;
        return v43 + v22;
    }
    if (v1 == 0) {
        v44 = v21->f0x6a_16;
        v43 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v44);
        return v43 + v22;
    }
    v43 = 0xffffffff;
    return v43 + v22;
}

void sub_142610f90(void)
{
    sub_145eb75d0(0, 0);
    sub_145eb75d0(1, 0);
    sub_145eb75d0(2, 0); return;
}

void sub_142610fc0(uint32_t a1)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    struct s_144fb0380_0 *v3;
    struct s_144fb0380_0 *v4;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_147663c68;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147663c68 = 0;
    }
    v2 = *(ptr_u *)&g_147663c70;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        *(uint64_u *)&g_147663c70 = 0;
    }
    v3 = *(ptr_u *)&g_147663c78;
    if (v3 != NULL) {
        sub_144fb0380(v3);
        *(uint64_u *)&g_147663c78 = 0;
    }
    v4 = *(ptr_u *)&g_147663c80;
    if (v4 != NULL) {
        sub_144fb0380(v4);
        *(uint64_u *)&g_147663c80 = 0;
    }
    if (*(uint8_t *)&g_147663c88 == 1) {
        if ((uint8_t)sub_1455347e0(&g_147663ce0) != 0) {
            sub_1406b9940(&g_147663ce0);
        }
        *(uint64_u *)&g_147663c90 = 0;
        *(uint8_t *)&g_147663c88 = 0;
    }
    sub_142610460();
    sub_145bf1d70(); return;
}

void sub_142611090(void)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v5, v6, v14, v16, v18, v19, v22, v24, v25, v26, v30, v32, v33, v36, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v61, v64, v67,
        v68, v71, v73, v74, v75, v76, v77, v81, v82, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v102, v105, v108, v109, v110, v111, v112, v113, v115, v116, v119, v120,
        v121, v122, v124, v125, v126, v128, v129, v130, v131, v146, v148, v149, v150, v151, v152, v155,
        v158, v159, v161, v162, v163, v167, v168, v171, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v188, v190, v191, v193, v194, v195, v196, v198, v199, v202,
        v203, v204, v205, v206, v207, v208, v212, v213, v216, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v233, v236, v239, v240, v241, v242, v243, v244, v246,
        v247, v250, v251, v252, v253, v255, v256, v257, v259, v260, v261, v262, v277, v279, v280, v281,
        v282, v283, v286, v289, v290, v292, v293, v296, v299, v301, v302, v305, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v323, v343, v346, v348, v349, v352,
        v354, v355, v356, v357, v358, v359, v365, v366, v367, v370, v380, v400, v401, v412, v418, v419,
        v420, v421, v422, v424, v429, v433, v434, v438, v445, v464, v465, v466, v469, v471, v472, v475,
        v477, v478, v480, v481, v484, v486, v487, v490, v492, v493, v494, v498, v500, v501, v504, v506,
        v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v524, v525,
        v526, v530, v531, v532, v536, v537, v540, v542, v543, v544, v545, v546, v547, v548, v549, v550,
        v551, v552, v553, v554, v555, v556, v559, v561, v562, v564, v565, v566, v568, v569, v572, v573,
        v574, v575, v576, v580, v581, v584, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595,
        v596, v597, v598, v599, v600, v604, v605, v606, v607, v608, v609, v613, v614, v617, v618, v619,
        v620, v621, v622, v623, v629, v630, v633, v634, v635, v636, v637, v642, v643, v645, v647, v648,
        v649, v651, v652, v656, v657, v660, v662, v663, v664, v665, v666, v667, v668, v669, v670, v671,
        v672, v673, v674, v675, v678, v698, v701, v703, v704, v707, v709, v710, v711, v712, v713, v714,
        v720, v721, v722, v725, v735, v755, v756, v767, v773, v774, v775, v776, v777, v779, v784, v788,
        v789, v793, v800, v819, v820, v821, v824, v826, v827, v830, v832, v833, v834, v838, v840, v841,
        v844, v846, v847, v848, v849, v850, v851, v852, v853, v854, v855, v856, v857, v858, v859, v861,
        v864, v866, v867, v870, v872, v873, v874, v875, v876, v877, v880, v882, v883, v886, v888, v889,
        v890, v894, v895, v896, v897, v900, v901, v902, v906, v908, v909, v910, v913, v915, v916, v917,
        v918, v920, v923, v924, v926, v930, v931, v932, v933, v937, v938, v939, v941, v944, v945, v948,
        v949, v950, v955, v957, v959, v960, v963, v965, v966, v967, v970, v971, v974, v975, v978, v980,
        v983, v985, v986, v987, v989, v990, v993, v995, v996, v997, v1000, v1006, v1007, v1008, v1009,
        v1010, v1015, v1016, v1017, v1018, v1020, v1023, v1025, v1026, v1029, v1031, v1032, v1033, v1037,
        v1038, v1039, v1040, v1043, v1046, v1047, v1050, v1052, v1053, v1054, v1055, v1057, v1059, v1061,
        v1062, v1063, v1064, v1065, v1070, v1071, v1072, v1073, v1075, v1076, v1079, v1082, v1083, v1086,
        v1088, v1089, v1090, v1091, v1093, v1095, v1096, v1099, v1101, v1102, v1103, v1104, v1107, v1108,
        v1109, v1111, v1112, v1113, v1114, v1115, v1118, v1119, v1122, v1123, v1124, v1125, v1128, v1129,
        v1130, v1131, v1132, v1133, v1134, v1136, v1138, v1139, v1140, v1158, v1160, v1162, v1163, v1164,
        v1166, v1171, v1173, v1174, v1177, v1179, v1180, v1181, v1187, v1190, v1192, v1194, v1196, v1197,
        v1198, v1199, v1200, v1205, v1207, v1211, v1213, v1214, v1217, v1219, v1220, v1221, v1222, v1223,
        v1225, v1230, v1231, v1232, v1238, v1245, v1246, v1257, v1261, v1262, v1264, v1267, v1270, v1271,
        v1274, v1276, v1277, v1278, v1279, v1280, v1281, v1283, v1285, v1286, v1287, v1293, v1296, v1298,
        v1300, v1302, v1303, v1304, v1305, v1306, v1310, v1312, v1315, v1317, v1318, v1321, v1323, v1324,
        v1325, v1326, v1327, v1328, v1350;
    uint64_t v2, v7, v8, v9, v10, v11, v13, v27, v28, v53, v54, v59, v60, v62, v65, v78, v101, v103, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v145, v156, v160, v164, v187, v189,
        v209, v232, v234, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v274, v276, v287,
        v291, v295, v297, v321, v322, v325, v326, v344, v360, v361, v362, v369, v371, v372, v373, v381,
        v382, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v414, v415, v417, v425, v426,
        v430, v435, v439, v440, v446, v447, v467, v482, v495, v496, v521, v522, v527, v528, v529, v533,
        v557, v558, v577, v601, v602, v624, v625, v626, v631, v632, v638, v639, v644, v653, v676, v677,
        v680, v681, v699, v715, v716, v717, v724, v726, v727, v728, v736, v737, v757, v758, v759, v760,
        v761, v762, v763, v764, v765, v766, v769, v770, v772, v780, v781, v785, v790, v794, v795, v801,
        v802, v822, v835, v836, v860, v862, v878, v892, v903, v904, v905, v921, v934, v936, v943, v953,
        v954, v969, v972, v973, v998, v999, v1001, v1003, v1011, v1021, v1022, v1034, v1035, v1041, v1042,
        v1058, v1066, v1074, v1077, v1078, v1094, v1105, v1141, v1142, v1143, v1144, v1165, v1167, v1168,
        v1170, v1176, v1182, v1183, v1184, v1185, v1201, v1202, v1203, v1204, v1206, v1208, v1210, v1224,
        v1226, v1227, v1234, v1235, v1236, v1237, v1239, v1240, v1241, v1242, v1247, v1251, v1252, v1258,
        v1259, v1260, v1263, v1265, v1266, v1288, v1289, v1290, v1291, v1307, v1308, v1309, v1311, v1313,
        v1330, v1331, v1332, v1351, v1352;
    struct s_142611090_32 *v12;
    void *v15, *v20, *v23, *v29, *v34, *v37, *v55, *v63, *v69, *v72, *v79, *v83, *v86, *v104, *v106, *v107,
        *v117, *v123, *v127, *v142, *v144, *v147, *v153, *v165, *v169, *v172, *v192, *v200, *v210, *v214,
        *v217, *v235, *v237, *v238, *v248, *v254, *v258, *v273, *v275, *v278, *v284, *v298, *v303, *v306,
        *v324, *v327, *v328, *v329, *v330, *v331, *v332, *v333, *v334, *v335, *v336, *v337, *v338, *v339,
        *v340, *v341, *v342, *v345, *v350, *v353, *v363, *v374, *v375, *v376, *v377, *v378, *v379, *v383,
        *v384, *v385, *v386, *v387, *v388, *v389, *v390, *v391, *v392, *v393, *v394, *v395, *v396, *v397,
        *v398, *v399, *v413, *v416, *v423, *v427, *v431, *v436, *v437, *v441, *v442, *v443, *v444, *v448,
        *v449, *v450, *v451, *v452, *v453, *v454, *v455, *v456, *v457, *v458, *v459, *v460, *v461, *v462,
        *v463, *v468, *v473, *v476, *v483, *v488, *v491, *v497, *v502, *v505, *v523, *v534, *v538, *v541,
        *v560, *v563, *v570, *v578, *v582, *v585, *v603, *v610, *v611, *v615, *v627, *v640, *v646, *v654,
        *v658, *v661, *v679, *v682, *v683, *v684, *v685, *v686, *v687, *v688, *v689, *v690, *v691, *v692,
        *v693, *v694, *v695, *v696, *v697, *v700, *v705, *v708, *v718, *v729, *v730, *v731, *v732, *v733,
        *v734, *v738, *v739, *v740, *v741, *v742, *v743, *v744, *v745, *v746, *v747, *v748, *v749, *v750,
        *v751, *v752, *v753, *v754, *v768, *v771, *v778, *v782, *v786, *v791, *v792, *v796, *v797, *v798,
        *v799, *v803, *v804, *v805, *v806, *v807, *v808, *v809, *v810, *v811, *v812, *v813, *v814, *v815,
        *v816, *v817, *v818, *v823, *v828, *v831, *v837, *v842, *v845, *v863, *v868, *v871, *v879, *v884,
        *v887, *v899, *v907, *v911, *v914, *v919, *v925, *v942, *v946, *v956, *v961, *v964, *v979, *v981,
        *v984, *v988, *v991, *v994, *v1019, *v1027, *v1030, *v1036, *v1044, *v1048, *v1051, *v1056, *v1080,
        *v1084, *v1087, *v1092, *v1097, *v1100, *v1110, *v1120, *v1126, *v1137, *v1145, *v1146, *v1147,
        *v1149, *v1150, *v1152, *v1153, *v1155, *v1156, *v1161, *v1169, *v1178, *v1186, *v1195, *v1209,
        *v1215, *v1218, *v1228, *v1233, *v1243, *v1248, *v1249, *v1253, *v1254, *v1268, *v1272, *v1275,
        *v1284, *v1292, *v1301, *v1314, *v1319, *v1322, *v1333, *v1334, *v1335, *v1336, *v1337, *v1338,
        *v1339, *v1340, *v1341, *v1342, *v1343, *v1344, *v1345, *v1346, *v1347, *v1348, *v1349, *v1353,
        *v1354, *v1355, *v1356, *v1357, *v1358, *v1359, *v1360, *v1361, *v1362, *v1363, *v1364, *v1365,
        *v1366, *v1367, *v1368;
    uint128_t v17, v21, v35, v66, v70, v84, v118, v154, v157, v170, v197, v201, v215, v249, v285, v288,
        v304, v347, v351, v364, v428, v432, v470, v474, v485, v489, v503, v539, v567, v571, v583, v612,
        v616, v628, v641, v659, v702, v706, v719, v783, v787, v825, v829, v843, v865, v869, v881, v885,
        v912, v940, v947, v958, v962, v976, v977, v982, v992, v1024, v1028, v1045, v1049, v1081, v1085,
        v1098, v1116, v1117, v1121, v1127, v1212, v1216, v1229, v1244, v1269, v1273, v1316, v1320;
    uint8_t v31, v80, v114, v166, v211, v245, v300, v479, v499, v535, v579, v655, v839, v891, v893, v928,
        v1068, v1148, v1151, v1154, v1157;
    bool v294, v650, v898, v968, v1135, v1159, v1172, v1193, v1282, v1299, v1329;
    struct s_142611090_33 *v368;
    struct s_142611090_34 *v723;
    struct s_142611090_35 *v922;
    struct s_142611090_36 *v927;
    struct s_142611090_37 *v929;
    struct s_142611090_38 *v935;
    struct s_142611090_39 *v951;
    struct s_142611090_40 *v952;
    struct s_141a01820_0 *v1002, *v1005;
    struct s_142611090_46 *v1004;
    struct s_141a01820_0 *v1012, *v1014;
    struct s_142611090_41 *v1013;
    struct s_142611090_42 *v1060;
    struct s_142611090_43 *v1067;
    struct s_142611090_44 *v1069;
    struct s_142611090_45 *v1106;
    struct s_145264a70_1 *v1175;
    uint16_t v1188, v1294;
    uint32_t v1189, v1191, v1250, v1295, v1297;
    v256_t v1255, v1256;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[17];
    uint8_t local_b8[32];
    uint8_t local_98[48];

    sub_142608ac0();
    sub_145485760();
    sub_1455afca0();
    sub_1429e4ed0();
    sub_143a1aeb0();
    sub_145400210();
    sub_14260c650();
    sub_14260cf30();
    sub_14260f9f0();
    sub_142608c80();
    v1 = *(uint32_u *)&g_147661188;
    v2 = *(uint64_u *)&g_147661190;
    v3 = v1 << 4;
    *(uint32_u *)local_e8 = v3;
    *(uint64_u *)&local_b8[16] = v2;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 8464 + *(uint64_u *)&local_b8[16])))) {
                v4 = v5;
                goto L_b7;
            }
            v6 = v5 + 1;
            v5 = v6;
        } while (*(uint32_u *)local_e8 != v5);
        v4 = *(uint32_u *)local_e8;
    }
L_b7:
    local_d4 = v4;
    v7 = (uint64_t)(v1 & 0xfffffff) * 8464;
    *(uint64_u *)&local_98[24] = v7;
    v8 = (uint64_t)(v4 >> 4) * 8464 + (v4 & 0xf) * 528;
    if (v8 != v7) {
        *(uint64_u *)&local_98[24] = *(uint64_u *)&local_98[24] + 16;
        *(uint64_u *)&local_98[32] = *(uint64_u *)&local_b8[16] + 8;
        v9 = v8 + 16;
        do {
            if (*(uint64_u *)(*(uint64_u *)&local_98[32] + v9) != 0) {
                v10 = v9 + *(uint64_u *)&local_98[32];
                local_e0 = v10;
                v11 = 0;
                do {
                    v12 = (struct s_142611090_32 *)(v10 + (v11 << 7));
                    v13 = v12->f0x0_64;
                    if (v13 == 0) goto continue_b757;
                    v14 = *(uint32_u *)&g_1476611c8;
                    local_110 = (uint64_t)v12;
                    if (__builtin_expect(!!(v14 != 0), 1)) {
                        v15 = *(ptr_u *)&g_1476611d0;
                        v16 = v14 - 1;
                        v17 = (uint8_t)v13 & 0x7f;
                        v18 = (uint32_t)v13 >> 7;
                        for (;;) {
                            v19 = v18 & v16;
                            v20 = v15 + (uint64_t)v19 * 400;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v22 != 0), 0)) {
                                v23 = v20 + 16;
                                v24 = (uint16_t)v22;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint64_u *)(v23 + (uint64_t)v25 * 24) != v13) goto continue_14261125b;
                                    v12 = (struct s_142611090_32 *)local_110;
                                    v26 = v25 | (v19 << 4);
                                    if (v26 == -1) {
                                        rsi = v26;
                                        goto break_b391;
                                    }
                                    local_100 = v11;
                                    v27 = v14;
                                    for (;;) {
                                        if (__builtin_expect(!!((uint32_t)v27 != 0), 1)) {
                                            v28 = v12->f0x0_64;
                                            v29 = *(ptr_u *)&g_1476611d0;
                                            v30 = v27 - 1;
                                            v31 = (uint8_t)v28 & 0x7f;
                                            v32 = (uint32_t)v28 >> 7;
                                            for (;;) {
                                                v33 = v32 & v30;
                                                v34 = v29 + (uint64_t)v33 * 400;
                                                v35 = *(uint128_t *)v34;
                                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v36 != 0) {
                                                    v37 = v34 + 16;
                                                    v38 = (uint16_t)v36;
                                                    do {
                                                        v39 = ctz32(v38);
                                                        if (*(uint64_u *)(v37 + (uint64_t)v39 * 24) != v28) goto continue_1426112f7;
                                                        v40 = (uint32_t)v27 << 4;
                                                        v41 = v39 | (v33 << 4);
                                                        if (v41 == v40) {
                                                            v42 = v40;
                                                            goto break_b43;
                                                        }
                                                        v43 = v41;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) {
                                                                v42 = v43;
                                                                goto break_b43;
                                                            }
                                                            v44 = v43 + 1;
                                                            v43 = v44;
                                                        } while (v40 != v43);
                                                        v42 = v40;
                                                        goto break_b43;
                                                    continue_1426112f7:
                                                        v45 = (v38 - 1) & v38;
                                                        v38 = v45;
                                                    } while (v38 != 0);
                                                }
                                                v46 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                                if (v46 != 0) break;
                                                v32 = v33 + 1;
                                            }
                                            v47 = *(uint32_u *)&g_1476611cc;
                                            v12 = (struct s_142611090_32 *)local_110;
                                            if (__builtin_expect(!!(v47 == (uint32_t)v27 * 1392 / 100), 0)) {
                                                v48 = v47;
                                                goto continue_b33;
                                            }
                                            v49 = ctz32(v46);
                                            *(uint8_t *)(v34 + v49) = v31;
                                            *(uint32_u *)&g_1476611cc = *(uint32_u *)&g_1476611cc + 1;
                                            v50 = (v33 << 4) | v49;
                                            v29 = *(ptr_u *)&g_1476611d0;
                                            v51 = *(uint32_u *)&g_1476611c8 << 4;
                                            if (__builtin_expect(!!(v50 == v51), 1)) {
                                                v42 = v50;
                                            } else {
                                                v42 = v50;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                                                    v52 = v42 + 1;
                                                    if (v51 == v52) {
                                                        v42 = v51;
                                                        break;
                                                    }
                                                    v42 = v52;
                                                }
                                            }
                                            v53 = (uint64_t)(v42 >> 4) * 400 + (uint64_t)v29 + (uint64_t)(v42 & 0xf) * 24;
                                            *(uint64_u *)(v53 + 16) = v12->f0x0_64;
                                            *(uint128_u *)(v53 + 24) = 0;
                                            break;
                                        }
                                        v48 = 0;
                                    continue_b33:
                                        sub_142609ab0(&g_1476611c8, v48 << 1);
                                        v27 = *(uint32_u *)&g_1476611c8;
                                    }
                                break_b43:
                                    v54 = (uint64_t)(v42 >> 4) * 400 + (uint64_t)v29 + (uint64_t)(v42 & 0xf) * 24;
                                    v55 = *(ptr_u *)(v54 + 32);
                                    v56 = *(uint32_u *)(v54 + 24) << 4;
                                    if (v56 == 0) {
                                        v57 = 0;
                                    } else {
                                        v57 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v57 >> 4) * 80 + (v57 & 0xf)))) break;
                                            v58 = v57 + 1;
                                            if (v56 == v58) {
                                                v57 = v56;
                                                break;
                                            }
                                            v57 = v58;
                                        }
                                    }
                                    v59 = (uint64_t)v56 * 5;
                                    v60 = (uint64_t)(v57 >> 4) * 80 + ((uint64_t)(v57 & 0xf) << 2);
                                    if (v60 != v59) {
                                        *(uint64_u *)local_f8 = v59 + 16;
                                        *(uint64_u *)local_108 = v60 + 16;
                                        do {
                                            v61 = *(uint32_u *)&g_1476611b8;
                                            *(uint32_u *)local_f0 = v57;
                                            if (__builtin_expect(!!(v61 == 0), 0)) {
                                                v62 = v61;
                                            } else {
                                                v63 = *(ptr_u *)&g_1476611c0;
                                                v64 = v61 - 1;
                                                v65 = *(uint64_u *)local_110;
                                                v66 = (uint8_t)v65 & 0x7f;
                                                v67 = (uint32_t)v65 >> 7;
                                                for (;;) {
                                                    v68 = v67 & v64;
                                                    v69 = v63 + (uint64_t)v68 * 400;
                                                    v70 = *(uint128_t *)v69;
                                                    v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (__builtin_expect(!!(v71 != 0), 0)) {
                                                        v72 = v69 + 16;
                                                        v73 = (uint16_t)v71;
                                                        do {
                                                            v74 = ctz32(v73);
                                                            if (*(uint64_u *)(v72 + (uint64_t)v74 * 24) != v65) goto continue_142611505;
                                                            if ((v74 | (v68 << 4)) != -1) goto L_b116;
                                                            v62 = v61;
                                                            goto break_b63;
                                                        continue_142611505:
                                                            v75 = (v73 - 1) & v73;
                                                            v73 = v75;
                                                        } while (v73 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) {
                                                        v62 = v61;
                                                        break;
                                                    }
                                                    v67 = v68 + 1;
                                                }
                                            }
                                            for (;;) {
                                            break_b63:
                                                if (__builtin_expect(!!((uint32_t)v62 == 0), 0)) {
                                                    v76 = 0;
                                                    sub_142609ab0(&g_1476611b8, v76 << 1);
                                                    v62 = *(uint32_u *)&g_1476611b8;
                                                } else {
                                                    v77 = v62 - 1;
                                                    v78 = *(uint64_u *)local_110;
                                                    v79 = *(ptr_u *)&g_1476611c0;
                                                    v80 = (uint8_t)v78 & 0x7f;
                                                    v81 = (uint32_t)v78 >> 7;
                                                    for (;;) {
                                                        v82 = v81 & v77;
                                                        v83 = v79 + (uint64_t)v82 * 400;
                                                        v84 = *(uint128_t *)v83;
                                                        v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v85 != 0), 1)) {
                                                            v86 = v83 + 16;
                                                            v87 = (uint16_t)v85;
                                                            do {
                                                                v88 = ctz32(v87);
                                                                if (*(uint64_u *)(v86 + (uint64_t)v88 * 24) != v78) goto continue_1426115a9;
                                                                v89 = (uint32_t)v62 << 4;
                                                                v90 = v88 | (v82 << 4);
                                                                if (v90 == v89) {
                                                                    v91 = v89;
                                                                    goto break_b82;
                                                                }
                                                                v92 = v90;
                                                                do {
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v92 >> 4) * 400 + (v92 & 0xf)))), 1)) {
                                                                        v91 = v92;
                                                                        goto break_b82;
                                                                    }
                                                                    v93 = v92 + 1;
                                                                    v92 = v93;
                                                                } while (v89 != v92);
                                                                v91 = v89;
                                                                goto break_b82;
                                                            continue_1426115a9:
                                                                v94 = (v87 - 1) & v87;
                                                                v87 = v94;
                                                            } while (v87 != 0);
                                                        }
                                                        v95 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                        if (v95 != 0) break;
                                                        v81 = v82 + 1;
                                                    }
                                                    v96 = *(uint32_u *)&g_1476611bc;
                                                    if (__builtin_expect(!!(v96 != (uint32_t)v62 * 1392 / 100), 1)) {
                                                        v97 = ctz32(v95);
                                                        *(uint8_t *)(v83 + v97) = v80;
                                                        *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                        v98 = (v82 << 4) | v97;
                                                        v79 = *(ptr_u *)&g_1476611c0;
                                                        v99 = *(uint32_u *)&g_1476611b8 << 4;
                                                        if (v98 == v99) {
                                                            v91 = v98;
                                                        } else {
                                                            v91 = v98;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v91 >> 4) * 400 + (v91 & 0xf)))) break;
                                                                v100 = v91 + 1;
                                                                if (v99 == v100) {
                                                                    v91 = v99;
                                                                    break;
                                                                }
                                                                v91 = v100;
                                                            }
                                                        }
                                                        v101 = (uint64_t)(v91 >> 4) * 400 + (uint64_t)v79 + (uint64_t)(v91 & 0xf) * 24;
                                                        *(uint64_u *)(v101 + 16) = *(uint64_u *)local_110;
                                                        *(uint128_u *)(v101 + 24) = 0;
                                                        break;
                                                    }
                                                    v102 = v96;
                                                    sub_142609ab0(&g_1476611b8, v102 << 1);
                                                    v62 = *(uint32_u *)&g_1476611b8;
                                                }
                                            }
                                        break_b82:
                                            v103 = (uint64_t)(v91 >> 4) * 400 + (uint64_t)v79 + (uint64_t)(v91 & 0xf) * 24;
                                            v104 = (void *)(v103 + 24);
                                            for (;;) {
                                                v105 = *(uint32_u *)v104;
                                                v106 = (void *)(v103 + 32);
                                                v107 = *(ptr_u *)v106;
                                                if (__builtin_expect(!!(v105 == 0), 0)) {
                                                    v108 = 0;
                                                } else {
                                                    v109 = v105 - 1;
                                                    v110 = *(uint32_u *)(v55 + *(uint64_u *)local_108);
                                                    v111 = ((v110 >> 16) ^ v110) * 0x85ebca6b;
                                                    v112 = ((v111 >> 13) ^ v111) * 0xc2b2ae35;
                                                    v113 = (v112 >> 16) ^ v112;
                                                    v114 = (uint8_t)v113 & 0x7f;
                                                    v115 = v113 >> 7;
                                                    for (;;) {
                                                        v116 = v115 & v109;
                                                        v117 = v107 + (uint64_t)v116 * 80;
                                                        v118 = *(uint128_t *)v117;
                                                        v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v119 != 0), 0)) {
                                                            v120 = (uint16_t)v119;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v117 + ((uint64_t)ctz32(v120) << 2) + 16) == v110) goto L_b116;
                                                                v121 = (v120 - 1) & v120;
                                                                if (v121 == 0) break;
                                                                v120 = v121;
                                                            }
                                                        }
                                                        v122 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                                        if (v122 == 0) goto continue_14261172f;
                                                        v123 = (void *)(v103 + 28);
                                                        v124 = *(uint32_u *)v123;
                                                        if (__builtin_expect(!!(v124 == v105 * 1392 / 100), 1)) {
                                                            v108 = v124;
                                                            break;
                                                        }
                                                        v125 = ctz32(v122);
                                                        *(uint8_t *)(v117 + v125) = v114;
                                                        *(uint32_u *)v123 = *(uint32_u *)v123 + 1;
                                                        v126 = (v116 << 4) | v125;
                                                        v127 = *(ptr_u *)v106;
                                                        v128 = *(uint32_u *)v104 << 4;
                                                        if (v126 == v128) {
                                                            v129 = v126;
                                                        } else {
                                                            v129 = v126;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v129 >> 4) * 80 + (v129 & 0xf)))) break;
                                                                v130 = v129 + 1;
                                                                if (v128 == v130) {
                                                                    v129 = v128;
                                                                    break;
                                                                }
                                                                v129 = v130;
                                                            }
                                                        }
                                                        *(uint32_u *)(v127 + (uint64_t)(v129 >> 4) * 80 + ((uint64_t)(v129 & 0xf) << 2) + 16) = *(uint32_u *)(v55 + *(uint64_u *)local_108);
                                                        goto L_b116;
                                                    continue_14261172f:
                                                        v115 = v116 + 1;
                                                    }
                                                }
                                                v131 = v108 << 1;
                                                v132 = mulhi_u64((uint64_t)(v131 < 17 ? 16 : v131) * 100 + 86, 0x2f149902f149903) - 1;
                                                v133 = (v132 >> 1) | v132;
                                                v134 = (v133 >> 2) | v133;
                                                v135 = (v134 >> 4) | v134;
                                                v136 = (v135 >> 8) | v135;
                                                v137 = ((v136 >> 16) | v136) + 1;
                                                v138 = (v137 & 0xfffffffffffffff0) * 5;
                                                v139 = sub_144d9c140(16, v138);
                                                *(uint64_u *)v106 = v139;
                                                *(uint32_u *)v104 = (uint32_t)(v137 >> 4);
                                                v140 = 0;
                                                do {
                                                    *(uint64_u *)(v139 + v140) = 0x8080808080808080;
                                                    *(uint64_u *)((void *)(v139 + v140) + 8) = 0x8080808080808080;
                                                    v140 = v140 + 80;
                                                } while (v138 != v140);
                                                if (__builtin_expect(!!(v105 != 0), 1)) {
                                                    v141 = (uint64_t)v105 * 80 + (uint64_t)v107;
                                                    v142 = v107;
                                                    for (;;) {
                                                        v143 = 0;
                                                        do {
                                                            v144 = v142 + v143;
                                                            if (sub_overflow_s8(0, *(uint8_t *)v144)) goto continue_b106;
                                                            v145 = (uint64_t)v142 + (v143 << 2) + 16;
                                                            v146 = *(uint32_u *)v145;
                                                            v147 = *(ptr_u *)v106;
                                                            v148 = *(uint32_u *)v104 - 1;
                                                            v149 = ((v146 >> 16) ^ v146) * 0x85ebca6b;
                                                            v150 = ((v149 >> 13) ^ v149) * 0xc2b2ae35;
                                                            v151 = (v150 >> 16) ^ v150;
                                                            v152 = (v151 >> 7) & v148;
                                                            v153 = v147 + v152 * 80;
                                                            v154 = *(uint128_t *)v153;
                                                            v155 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                                                            if (v155 == 0) {
                                                                v156 = v152;
                                                                for (;;) {
                                                                    v156 = ((uint32_t)v156 + 1) & v148;
                                                                    v153 = v147 + v156 * 80;
                                                                    v157 = *(uint128_t *)v153;
                                                                    v158 = movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0));
                                                                    if (v158 != 0) {
                                                                        v159 = v158;
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                v159 = v155;
                                                            }
                                                            v160 = ctz32(v159);
                                                            *(uint8_t *)(v153 + v160) = (uint8_t)v151 & 0x7f;
                                                            *(uint32_u *)(v153 + (v160 << 2) + 16) = *(uint32_u *)v145;
                                                            *(uint8_t *)v144 = 128;
                                                        continue_b106:
                                                            v143 = v143 + 1;
                                                        } while (v143 != 16);
                                                        v142 = v142 + 80;
                                                        if ((uint64_t)v142 == v141) break;
                                                    }
                                                }
                                                if (v107 != NULL) {
                                                    sub_144d9c130(v107);
                                                }
                                            }
                                            for (;;) {
                                            L_b116:
                                                v161 = *(uint32_u *)&g_1476611b8;
                                                if (__builtin_expect(!!(v161 == 0), 0)) {
                                                    v162 = 0;
                                                    sub_142609ab0(&g_1476611b8, v162 << 1);
                                                } else {
                                                    v163 = v161 - 1;
                                                    v164 = *(uint64_u *)local_110;
                                                    v165 = *(ptr_u *)&g_1476611c0;
                                                    v166 = (uint8_t)v164 & 0x7f;
                                                    v167 = (uint32_t)v164 >> 7;
                                                    for (;;) {
                                                        v168 = v167 & v163;
                                                        v169 = v165 + (uint64_t)v168 * 400;
                                                        v170 = *(uint128_t *)v169;
                                                        v171 = movemask8x16(v_eq8x16(v170, v_shuffle8x16((uint128_t)v166, (uint128_t)v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v171 != 0), 0)) {
                                                            v172 = v169 + 16;
                                                            v173 = (uint16_t)v171;
                                                            do {
                                                                v174 = ctz32(v173);
                                                                if (*(uint64_u *)(v172 + (uint64_t)v174 * 24) != v164) goto continue_1426119db;
                                                                v175 = v161 << 4;
                                                                v176 = v174 | (v168 << 4);
                                                                if (v176 == v175) {
                                                                    v177 = v175;
                                                                    goto break_b137;
                                                                }
                                                                v178 = v176;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v165 + (uint64_t)(v178 >> 4) * 400 + (v178 & 0xf)))) {
                                                                        v177 = v178;
                                                                        goto break_b137;
                                                                    }
                                                                    v179 = v178 + 1;
                                                                    v178 = v179;
                                                                } while (v175 != v178);
                                                                v177 = v175;
                                                                goto break_b137;
                                                            continue_1426119db:
                                                                v180 = (v173 - 1) & v173;
                                                                v173 = v180;
                                                            } while (v173 != 0);
                                                        }
                                                        v181 = movemask8x16(v_select8x16(v170, v_neg8x16(v170), v170) & v_ne8x16(v170, 0));
                                                        if (v181 != 0) break;
                                                        v167 = v168 + 1;
                                                    }
                                                    v182 = *(uint32_u *)&g_1476611bc;
                                                    if (v182 != v161 * 1392 / 100) {
                                                        v183 = ctz32(v181);
                                                        *(uint8_t *)(v169 + v183) = v166;
                                                        *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                        v184 = (v168 << 4) | v183;
                                                        v165 = *(ptr_u *)&g_1476611c0;
                                                        v185 = *(uint32_u *)&g_1476611b8 << 4;
                                                        if (v184 == v185) {
                                                            v177 = v184;
                                                        } else {
                                                            v177 = v184;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v165 + (uint64_t)(v177 >> 4) * 400 + (v177 & 0xf)))) break;
                                                                v186 = v177 + 1;
                                                                if (v185 == v186) {
                                                                    v177 = v185;
                                                                    break;
                                                                }
                                                                v177 = v186;
                                                            }
                                                        }
                                                        v187 = (uint64_t)(v177 >> 4) * 400 + (uint64_t)v165 + (uint64_t)(v177 & 0xf) * 24;
                                                        *(uint64_u *)(v187 + 16) = *(uint64_u *)local_110;
                                                        *(uint128_u *)(v187 + 24) = 0;
                                                        break;
                                                    }
                                                    v188 = v182;
                                                    sub_142609ab0(&g_1476611b8, v188 << 1);
                                                }
                                            }
                                        break_b137:
                                            v189 = (uint64_t)(v177 >> 4) * 400 + (uint64_t)v165 + (uint64_t)(v177 & 0xf) * 24;
                                            v190 = *(uint32_u *)(v189 + 24);
                                            if (v190 != 0) {
                                                v191 = v190 - 1;
                                                v192 = *(ptr_u *)(v189 + 32);
                                                v193 = *(uint32_u *)(v55 + *(uint64_u *)local_108);
                                                v194 = ((v193 >> 16) ^ v193) * 0x85ebca6b;
                                                v195 = ((v194 >> 13) ^ v194) * 0xc2b2ae35;
                                                v196 = (v195 >> 16) ^ v195;
                                                v197 = (uint8_t)v196 & 0x7f;
                                                v198 = v196 >> 7;
                                                for (;;) {
                                                    v199 = v198 & v191;
                                                    v200 = v192 + (uint64_t)v199 * 80;
                                                    v201 = *(uint128_t *)v200;
                                                    v202 = movemask8x16(v_eq8x16(v201, v_shuffle8x16(v197, v197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (__builtin_expect(!!(v202 != 0), 0)) {
                                                        v203 = (uint16_t)v202;
                                                        do {
                                                            v204 = ctz32(v203);
                                                            if (*(uint32_u *)(v200 + ((uint64_t)v204 << 2) + 16) != v193) goto continue_142611b7e;
                                                            if ((v204 | (v199 << 4)) != -1) goto L_b202;
                                                            goto break_b149;
                                                        continue_142611b7e:
                                                            v205 = (v203 - 1) & v203;
                                                            v203 = v205;
                                                        } while (v203 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v201, v_neg8x16(v201), v201) & v_ne8x16(v201, 0)) != 0) break;
                                                    v198 = v199 + 1;
                                                }
                                            }
                                            for (;;) {
                                            break_b149:
                                                v206 = *(uint32_u *)&g_1476611b8;
                                                if (__builtin_expect(!!(v206 == 0), 0)) {
                                                    v207 = 0;
                                                    sub_142609ab0(&g_1476611b8, v207 << 1);
                                                } else {
                                                    v208 = v206 - 1;
                                                    v209 = *(uint64_u *)local_110;
                                                    v210 = *(ptr_u *)&g_1476611c0;
                                                    v211 = (uint8_t)v209 & 0x7f;
                                                    v212 = (uint32_t)v209 >> 7;
                                                    for (;;) {
                                                        v213 = v212 & v208;
                                                        v214 = v210 + (uint64_t)v213 * 400;
                                                        v215 = *(uint128_t *)v214;
                                                        v216 = movemask8x16(v_eq8x16(v215, v_shuffle8x16((uint128_t)v211, (uint128_t)v211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v216 != 0) {
                                                            v217 = v214 + 16;
                                                            v218 = (uint16_t)v216;
                                                            do {
                                                                v219 = ctz32(v218);
                                                                if (*(uint64_u *)(v217 + (uint64_t)v219 * 24) != v209) goto continue_142611c24;
                                                                v220 = v206 << 4;
                                                                v221 = v219 | (v213 << 4);
                                                                if (v221 == v220) {
                                                                    v222 = v220;
                                                                    goto break_b168;
                                                                }
                                                                v223 = v221;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)(v223 >> 4) * 400 + (v223 & 0xf)))) {
                                                                        v222 = v223;
                                                                        goto break_b168;
                                                                    }
                                                                    v224 = v223 + 1;
                                                                    v223 = v224;
                                                                } while (v220 != v223);
                                                                v222 = v220;
                                                                goto break_b168;
                                                            continue_142611c24:
                                                                v225 = (v218 - 1) & v218;
                                                                v218 = v225;
                                                            } while (v218 != 0);
                                                        }
                                                        v226 = movemask8x16(v_select8x16(v215, v_neg8x16(v215), v215) & v_ne8x16(v215, 0));
                                                        if (v226 != 0) break;
                                                        v212 = v213 + 1;
                                                    }
                                                    v227 = *(uint32_u *)&g_1476611bc;
                                                    if (__builtin_expect(!!(v227 != v206 * 1392 / 100), 1)) {
                                                        v228 = ctz32(v226);
                                                        *(uint8_t *)(v214 + v228) = v211;
                                                        *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                        v229 = (v213 << 4) | v228;
                                                        v210 = *(ptr_u *)&g_1476611c0;
                                                        v230 = *(uint32_u *)&g_1476611b8 << 4;
                                                        if (v229 == v230) {
                                                            v222 = v229;
                                                        } else {
                                                            v222 = v229;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)(v222 >> 4) * 400 + (v222 & 0xf)))) break;
                                                                v231 = v222 + 1;
                                                                if (v230 == v231) {
                                                                    v222 = v230;
                                                                    break;
                                                                }
                                                                v222 = v231;
                                                            }
                                                        }
                                                        v232 = (uint64_t)(v222 >> 4) * 400 + (uint64_t)v210 + (uint64_t)(v222 & 0xf) * 24;
                                                        *(uint64_u *)(v232 + 16) = *(uint64_u *)local_110;
                                                        *(uint128_u *)(v232 + 24) = 0;
                                                        break;
                                                    }
                                                    v233 = v227;
                                                    sub_142609ab0(&g_1476611b8, v233 << 1);
                                                }
                                            }
                                        break_b168:
                                            v234 = (uint64_t)(v222 >> 4) * 400 + (uint64_t)v210 + (uint64_t)(v222 & 0xf) * 24;
                                            v235 = (void *)(v234 + 24);
                                            for (;;) {
                                                v236 = *(uint32_u *)v235;
                                                v237 = (void *)(v234 + 32);
                                                v238 = *(ptr_u *)v237;
                                                if (__builtin_expect(!!(v236 == 0), 0)) {
                                                    v239 = 0;
                                                } else {
                                                    v240 = v236 - 1;
                                                    v241 = *(uint32_u *)(v55 + *(uint64_u *)local_108);
                                                    v242 = ((v241 >> 16) ^ v241) * 0x85ebca6b;
                                                    v243 = ((v242 >> 13) ^ v242) * 0xc2b2ae35;
                                                    v244 = (v243 >> 16) ^ v243;
                                                    v245 = (uint8_t)v244 & 0x7f;
                                                    v246 = v244 >> 7;
                                                    for (;;) {
                                                        v247 = v246 & v240;
                                                        v248 = v238 + (uint64_t)v247 * 80;
                                                        v249 = *(uint128_t *)v248;
                                                        v250 = movemask8x16(v_eq8x16(v249, v_shuffle8x16((uint128_t)v245, (uint128_t)v245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v250 != 0), 0)) {
                                                            v251 = (uint16_t)v250;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v248 + ((uint64_t)ctz32(v251) << 2) + 16) == v241) goto L_b202;
                                                                v252 = (v251 - 1) & v251;
                                                                if (v252 == 0) break;
                                                                v251 = v252;
                                                            }
                                                        }
                                                        v253 = movemask8x16(v_select8x16(v249, v_neg8x16(v249), v249) & v_ne8x16(v249, 0));
                                                        if (v253 == 0) goto continue_142611daa;
                                                        v254 = (void *)(v234 + 28);
                                                        v255 = *(uint32_u *)v254;
                                                        if (v255 == v236 * 1392 / 100) {
                                                            v239 = v255;
                                                            break;
                                                        }
                                                        v256 = ctz32(v253);
                                                        *(uint8_t *)(v248 + v256) = v245;
                                                        *(uint32_u *)v254 = *(uint32_u *)v254 + 1;
                                                        v257 = (v247 << 4) | v256;
                                                        v258 = *(ptr_u *)v237;
                                                        v259 = *(uint32_u *)v235 << 4;
                                                        if (v257 == v259) {
                                                            v260 = v257;
                                                        } else {
                                                            v260 = v257;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v258 + (uint64_t)(v260 >> 4) * 80 + (v260 & 0xf)))) break;
                                                                v261 = v260 + 1;
                                                                if (v259 == v261) {
                                                                    v260 = v259;
                                                                    break;
                                                                }
                                                                v260 = v261;
                                                            }
                                                        }
                                                        *(uint32_u *)(v258 + (uint64_t)(v260 >> 4) * 80 + ((uint64_t)(v260 & 0xf) << 2) + 16) = *(uint32_u *)(v55 + *(uint64_u *)local_108);
                                                        goto L_b202;
                                                    continue_142611daa:
                                                        v246 = v247 + 1;
                                                    }
                                                }
                                                v262 = v239 << 1;
                                                v263 = mulhi_u64((uint64_t)(v262 < 17 ? 16 : v262) * 100 + 86, 0x2f149902f149903) - 1;
                                                v264 = (v263 >> 1) | v263;
                                                v265 = (v264 >> 2) | v264;
                                                v266 = (v265 >> 4) | v265;
                                                v267 = (v266 >> 8) | v266;
                                                v268 = ((v267 >> 16) | v267) + 1;
                                                v269 = (v268 & 0xfffffffffffffff0) * 5;
                                                v270 = sub_144d9c140(16, v269);
                                                *(uint64_u *)v237 = v270;
                                                *(uint32_u *)v235 = (uint32_t)(v268 >> 4);
                                                v271 = 0;
                                                do {
                                                    *(uint64_u *)(v270 + v271) = 0x8080808080808080;
                                                    *(uint64_u *)((void *)(v270 + v271) + 8) = 0x8080808080808080;
                                                    v271 = v271 + 80;
                                                } while (v269 != v271);
                                                if (__builtin_expect(!!(v236 != 0), 0)) {
                                                    v272 = (uint64_t)v236 * 80 + (uint64_t)v238;
                                                    v273 = v238;
                                                    for (;;) {
                                                        v274 = 0;
                                                        do {
                                                            v275 = v273 + v274;
                                                            if (sub_overflow_s8(0, *(uint8_t *)v275)) goto continue_b192;
                                                            v276 = (uint64_t)v273 + (v274 << 2) + 16;
                                                            v277 = *(uint32_u *)v276;
                                                            v278 = *(ptr_u *)v237;
                                                            v279 = *(uint32_u *)v235 - 1;
                                                            v280 = ((v277 >> 16) ^ v277) * 0x85ebca6b;
                                                            v281 = ((v280 >> 13) ^ v280) * 0xc2b2ae35;
                                                            v282 = (v281 >> 16) ^ v281;
                                                            v283 = (v282 >> 7) & v279;
                                                            v284 = v278 + v283 * 80;
                                                            v285 = *(uint128_t *)v284;
                                                            v286 = movemask8x16(v_select8x16(v285, v_neg8x16(v285), v285) & v_ne8x16(v285, 0));
                                                            if (v286 == 0) {
                                                                v287 = v283;
                                                                for (;;) {
                                                                    v287 = ((uint32_t)v287 + 1) & v279;
                                                                    v284 = v278 + v287 * 80;
                                                                    v288 = *(uint128_t *)v284;
                                                                    v289 = movemask8x16(v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0));
                                                                    if (v289 != 0) {
                                                                        v290 = v289;
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                v290 = v286;
                                                            }
                                                            v291 = ctz32(v290);
                                                            *(uint8_t *)(v284 + v291) = (uint8_t)v282 & 0x7f;
                                                            *(uint32_u *)(v284 + (v291 << 2) + 16) = *(uint32_u *)v276;
                                                            *(uint8_t *)v275 = 128;
                                                        continue_b192:
                                                            v274 = v274 + 1;
                                                        } while (v274 != 16);
                                                        v273 = v273 + 80;
                                                        if ((uint64_t)v273 == v272) break;
                                                    }
                                                }
                                                if (v238 != NULL) {
                                                    sub_144d9c130(v238);
                                                }
                                            }
                                        L_b202:
                                            v292 = *(uint32_u *)local_f0;
                                            if (v292 == v56) {
                                                v293 = v56;
                                                goto continue_b210;
                                            }
                                            v293 = v292 + 1;
                                            for (;;) {
                                                v294 = v293 == v56;
                                                if (v293 >= v56) {
                                                    if (v294) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v293 >> 4) * 80 + (v293 & 0xf)))) goto continue_b210;
                                                v293 = v293 + 1;
                                            }
                                            v293 = v56;
                                        continue_b210:
                                            v295 = (uint64_t)(v293 >> 4) * 80 + ((uint64_t)(v293 & 0xf) << 2) + 16;
                                            *(uint64_u *)local_108 = v295;
                                            v57 = v293;
                                        } while (v295 != *(uint64_u *)local_f8);
                                    }
                                    v10 = local_e0;
                                    v11 = local_100;
                                    v12 = (struct s_142611090_32 *)local_110;
                                    for (;;) {
                                        v296 = *(uint32_u *)&g_1476611c8;
                                        if (v296 != 0) {
                                            v297 = v12->f0x0_64;
                                            v298 = *(ptr_u *)&g_1476611d0;
                                            v299 = v296 - 1;
                                            v300 = (uint8_t)v297 & 0x7f;
                                            v301 = (uint32_t)v297 >> 7;
                                            for (;;) {
                                                v302 = v301 & v299;
                                                v303 = v298 + (uint64_t)v302 * 400;
                                                v304 = *(uint128_t *)v303;
                                                v305 = movemask8x16(v_eq8x16(v304, v_shuffle8x16((uint128_t)v300, (uint128_t)v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v305 != 0) {
                                                    v306 = v303 + 16;
                                                    v307 = (uint16_t)v305;
                                                    do {
                                                        v308 = ctz32(v307);
                                                        if (*(uint64_u *)(v306 + (uint64_t)v308 * 24) != v297) goto continue_1426120be;
                                                        v309 = v296 << 4;
                                                        v310 = v308 | (v302 << 4);
                                                        if (v310 == v309) {
                                                            v311 = v309;
                                                            v12 = (struct s_142611090_32 *)local_110;
                                                            rsi = v310;
                                                            goto break_b235;
                                                        }
                                                        v12 = (struct s_142611090_32 *)local_110;
                                                        rsi = v310;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v298 + (uint64_t)((uint32_t)rsi >> 4) * 400 + ((uint32_t)rsi & 0xf)))) {
                                                                v311 = rsi;
                                                                goto break_b235;
                                                            }
                                                            v312 = (uint32_t)rsi + 1;
                                                            rsi = v312;
                                                        } while (v309 != v312);
                                                        v311 = v309;
                                                        rsi = v312;
                                                        goto break_b235;
                                                    continue_1426120be:
                                                        v313 = (v307 - 1) & v307;
                                                        v307 = v313;
                                                    } while (v307 != 0);
                                                }
                                                v314 = movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0));
                                                if (v314 != 0) break;
                                                v301 = v302 + 1;
                                            }
                                            v315 = *(uint32_u *)&g_1476611cc;
                                            v12 = (struct s_142611090_32 *)local_110;
                                            if (v315 == v296 * 1392 / 100) {
                                                v316 = v315;
                                                goto continue_b223;
                                            }
                                            v317 = ctz32(v314);
                                            *(uint8_t *)(v303 + v317) = v300;
                                            *(uint32_u *)&g_1476611cc = *(uint32_u *)&g_1476611cc + 1;
                                            v318 = (v302 << 4) | v317;
                                            v298 = *(ptr_u *)&g_1476611d0;
                                            v319 = *(uint32_u *)&g_1476611c8 << 4;
                                            if (v318 == v319) {
                                                v311 = v318;
                                            } else {
                                                v311 = v318;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v298 + (uint64_t)(v311 >> 4) * 400 + (v311 & 0xf)))) break;
                                                    v320 = v311 + 1;
                                                    if (v319 == v320) {
                                                        v311 = v319;
                                                        break;
                                                    }
                                                    v311 = v320;
                                                }
                                            }
                                            v321 = (uint64_t)(v311 >> 4) * 400 + (uint64_t)v298 + (uint64_t)(v311 & 0xf) * 24;
                                            *(uint64_u *)(v321 + 16) = v12->f0x0_64;
                                            *(uint128_u *)(v321 + 24) = 0;
                                            rsi = v314;
                                            break;
                                        }
                                        v316 = 0;
                                    continue_b223:
                                        sub_142609ab0(&g_1476611c8, v316 << 1);
                                    }
                                break_b235:
                                    v322 = (uint64_t)(v311 >> 4) * 400 + (uint64_t)v298 + (uint64_t)(v311 & 0xf) * 24;
                                    v323 = *(uint32_u *)(v322 + 24);
                                    if (v323 != 0) {
                                        v324 = *(ptr_u *)(v322 + 32);
                                        v325 = ((uint64_t)v323 << 4) + ((uint64_t)v323 << 6);
                                        v326 = 0;
                                        do {
                                            v327 = v324 + v326;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                                                *(uint8_t *)v327 = 128;
                                            }
                                            v328 = v327 + 1;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v328)) {
                                                *(uint8_t *)v328 = 128;
                                            }
                                            v329 = v327 + 2;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                                                *(uint8_t *)v329 = 128;
                                            }
                                            v330 = v327 + 3;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                                                *(uint8_t *)v330 = 128;
                                            }
                                            v331 = v327 + 4;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                                                *(uint8_t *)v331 = 128;
                                            }
                                            v332 = v327 + 5;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                                                *(uint8_t *)v332 = 128;
                                            }
                                            v333 = v327 + 6;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                                                *(uint8_t *)v333 = 128;
                                            }
                                            v334 = v327 + 7;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                                                *(uint8_t *)v334 = 128;
                                            }
                                            v335 = v327 + 8;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                                                *(uint8_t *)v335 = 128;
                                            }
                                            v336 = v327 + 9;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                                                *(uint8_t *)v336 = 128;
                                            }
                                            v337 = v327 + 10;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                                                *(uint8_t *)v337 = 128;
                                            }
                                            v338 = v327 + 11;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                                                *(uint8_t *)v338 = 128;
                                            }
                                            v339 = v327 + 12;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                                                *(uint8_t *)v339 = 128;
                                            }
                                            v340 = v327 + 13;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                                                *(uint8_t *)v340 = 128;
                                            }
                                            v341 = v327 + 14;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                                                *(uint8_t *)v341 = 128;
                                            }
                                            v342 = v327 + 15;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                                                *(uint8_t *)v342 = 128;
                                            }
                                            v326 = v326 + 80;
                                        } while (v325 != v326);
                                    }
                                    *(uint32_u *)(v322 + 28) = 0;
                                    v343 = *(uint32_u *)&g_1476611c8;
                                    if (v343 == 0) goto break_b391;
                                    v344 = v12->f0x0_64;
                                    v345 = *(ptr_u *)&g_1476611d0;
                                    v346 = v343 - 1;
                                    v347 = (uint8_t)v344 & 0x7f;
                                    v348 = (uint32_t)v344 >> 7;
                                    for (;;) {
                                        v349 = v348 & v346;
                                        v350 = v345 + (uint64_t)v349 * 400;
                                        v351 = *(uint128_t *)v350;
                                        v352 = movemask8x16(v_eq8x16(v351, v_shuffle8x16(v347, v347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v352 != 0), 0)) {
                                            v353 = v350 + 16;
                                            v354 = (uint16_t)v352;
                                            do {
                                                v355 = ctz32(v354);
                                                if (*(uint64_u *)(v353 + (uint64_t)v355 * 24) != v344) goto continue_142612351;
                                                v356 = (v349 << 4) | v355;
                                                if (v356 == -1) {
                                                    rsi = v356;
                                                    goto break_b391;
                                                }
                                                v357 = v356 >> 4;
                                                v358 = v357;
                                                v359 = v355 & 0xf;
                                                v360 = v343;
                                                for (;;) {
                                                    v361 = v357;
                                                    v362 = v361 * 400;
                                                    v363 = v345 + v362;
                                                    v364 = *(uint128_t *)v363;
                                                    v365 = movemask8x16(v_select8x16(v364, v_neg8x16(v364), v364) & v_ne8x16(v364, 0));
                                                    v366 = v365 == 0 ? 16 : ctz32(v365);
                                                    if (__builtin_expect(!!(v357 != v358), 0)) {
                                                        if (v366 == 0) break;
                                                        *(uint64_u *)local_108 = v362;
                                                        v367 = v360 - 1;
                                                        v368 = v363 + 16;
                                                        v369 = 0;
                                                        while ((v370 = (v368->f0x0_32 >> 7) & v367, (v358 < v370 ? (uint32_t)v360 : 0) + (v358 - v370) > (v357 < v370 ? (uint32_t)v360 : 0) + (v357 - v370))) {
                                                            v369 = v369 + 1;
                                                            if (v366 == v369) {
                                                                v371 = v366;
                                                                v11 = local_100;
                                                                v10 = local_e0;
                                                                goto L_b332;
                                                            }
                                                            v368 = (void *)v368 + 24;
                                                        }
                                                        v372 = v359;
                                                        v373 = *(uint64_u *)local_108;
                                                        v374 = v345 + (uint64_t)v358 * 400;
                                                        *(uint8_t *)(v374 + v372) = *(uint8_t *)(v363 + v369);
                                                        v375 = v374 + v372 * 24;
                                                        v376 = v375 + 16;
                                                        *(uint64_u *)v376 = v368->f0x0_64;
                                                        if (v368 != v376) {
                                                            v377 = v375 + 32;
                                                            v378 = *(ptr_u *)v377;
                                                            v379 = v375 + 24;
                                                            v380 = *(uint32_u *)v379;
                                                            if (v380 != 0) {
                                                                v381 = ((uint64_t)v380 << 4) + ((uint64_t)v380 << 6);
                                                                v382 = 0;
                                                                do {
                                                                    v383 = v378 + v382;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v383)), 0)) {
                                                                        *(uint8_t *)v383 = 128;
                                                                    }
                                                                    v384 = v383 + 1;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v384)), 0)) {
                                                                        *(uint8_t *)v384 = 128;
                                                                    }
                                                                    v385 = v383 + 2;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v385)), 0)) {
                                                                        *(uint8_t *)v385 = 128;
                                                                    }
                                                                    v386 = v383 + 3;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v386)), 0)) {
                                                                        *(uint8_t *)v386 = 128;
                                                                    }
                                                                    v387 = v383 + 4;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v387)), 0)) {
                                                                        *(uint8_t *)v387 = 128;
                                                                    }
                                                                    v388 = v383 + 5;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v388)), 0)) {
                                                                        *(uint8_t *)v388 = 128;
                                                                    }
                                                                    v389 = v383 + 6;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v389)), 0)) {
                                                                        *(uint8_t *)v389 = 128;
                                                                    }
                                                                    v390 = v383 + 7;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v390)), 0)) {
                                                                        *(uint8_t *)v390 = 128;
                                                                    }
                                                                    v391 = v383 + 8;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v391)), 0)) {
                                                                        *(uint8_t *)v391 = 128;
                                                                    }
                                                                    v392 = v383 + 9;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v392)), 0)) {
                                                                        *(uint8_t *)v392 = 128;
                                                                    }
                                                                    v393 = v383 + 10;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v393)), 0)) {
                                                                        *(uint8_t *)v393 = 128;
                                                                    }
                                                                    v394 = v383 + 11;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v394)), 0)) {
                                                                        *(uint8_t *)v394 = 128;
                                                                    }
                                                                    v395 = v383 + 12;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v395)), 0)) {
                                                                        *(uint8_t *)v395 = 128;
                                                                    }
                                                                    v396 = v383 + 13;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v396)), 0)) {
                                                                        *(uint8_t *)v396 = 128;
                                                                    }
                                                                    v397 = v383 + 14;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v397)), 0)) {
                                                                        *(uint8_t *)v397 = 128;
                                                                    }
                                                                    v398 = v383 + 15;
                                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v398)), 0)) {
                                                                        *(uint8_t *)v398 = 128;
                                                                    }
                                                                    v382 = v382 + 80;
                                                                } while (v381 != v382);
                                                                v378 = *(ptr_u *)v377;
                                                            }
                                                            v399 = v375 + 28;
                                                            *(uint32_u *)v399 = 0;
                                                            if (v378 != NULL) {
                                                                sub_144d9c130(v378);
                                                                v373 = *(uint64_u *)local_108;
                                                            }
                                                            *(uint64_u *)v377 = 0;
                                                            *(uint32_u *)v379 = 0;
                                                            v400 = v368->f0xc_32;
                                                            v401 = v368->f0x8_32;
                                                            if (__builtin_expect(!!((((v401 & 0xfffffff) == 0) & (v400 != 0)) == 1), 1)) {
                                                                if (v400 < 14) {
                                                                    v402 = 1;
                                                                } else {
                                                                    v403 = mulhi_u64((uint64_t)v400 * 100 + 86, 0x2f149902f149903) - 1;
                                                                    v404 = (v403 >> 1) | v403;
                                                                    v405 = (v404 >> 2) | v404;
                                                                    v406 = (v405 >> 4) | v405;
                                                                    v407 = (v406 >> 8) | v406;
                                                                    v408 = (v407 >> 16) | v407;
                                                                    v402 = (((v408 >> 32) | v408) + 1) >> 4;
                                                                }
                                                                v409 = (v402 << 4) + (v402 << 6);
                                                                v410 = sub_144d9c140(16, v409);
                                                                *(uint64_u *)v377 = v410;
                                                                if (v410 == 0) {
                                                                    __trap("bp");
                                                                }
                                                                *(uint32_u *)v379 = v402;
                                                                v411 = 0;
                                                                do {
                                                                    *(uint64_u *)(v410 + v411) = 0x8080808080808080;
                                                                    *(uint64_u *)((void *)(v410 + v411) + 8) = 0x8080808080808080;
                                                                    v411 = v411 + 80;
                                                                } while (v409 != v411);
                                                                v412 = v368->f0x8_32;
                                                                if (v412 != 0) {
                                                                    v413 = (void *)v368->f0x10_64;
                                                                    v414 = (uint64_t)v412 * 80 + (uint64_t)v413;
                                                                    do {
                                                                        v415 = 0;
                                                                        do {
                                                                            v416 = v413 + v415;
                                                                            if (sub_overflow_s8(0, *(uint8_t *)v416)) goto continue_1426127d1;
                                                                            v417 = (uint64_t)v413 + (v415 << 2) + 16;
                                                                            v418 = *(uint32_u *)v417;
                                                                            v419 = *(uint32_u *)v379 - 1;
                                                                            v420 = ((v418 >> 16) ^ v418) * 0x85ebca6b;
                                                                            v421 = ((v420 >> 13) ^ v420) * 0xc2b2ae35;
                                                                            v422 = (v421 >> 16) ^ v421;
                                                                            v423 = *(ptr_u *)v377;
                                                                            v424 = (v422 >> 7) & v419;
                                                                            v425 = v424 * 80;
                                                                            v426 = v424;
                                                                            for (;;) {
                                                                                v427 = v423 + v425;
                                                                                v428 = *(uint128_t *)v427;
                                                                                v429 = movemask8x16(v_select8x16(v428, v_neg8x16(v428), v428) & v_ne8x16(v428, 0));
                                                                                if (v429 != 0) break;
                                                                                v426 = ((uint32_t)v426 + 1) & v419;
                                                                                v425 = v426 * 80;
                                                                            }
                                                                            v430 = ctz32(v429);
                                                                            *(uint8_t *)(v427 + v430) = (uint8_t)v422 & 0x7f;
                                                                            *(uint32_u *)(v427 + (v430 << 2) + 16) = *(uint32_u *)v417;
                                                                            *(uint8_t *)v416 = 128;
                                                                        continue_1426127d1:
                                                                            v415 = v415 + 1;
                                                                        } while (v415 != 16);
                                                                        v413 = v413 + 80;
                                                                    } while ((uint64_t)v413 != v414);
                                                                }
                                                                v373 = *(uint64_u *)local_108;
                                                                *(uint32_u *)v399 = v368->f0xc_32;
                                                                v431 = (void *)v368 + 12;
                                                            } else {
                                                                *(uint32_u *)v379 = v401;
                                                                *(uint32_u *)v399 = v400;
                                                                v368->f0xc_32 = 0;
                                                                *(uint64_u *)v377 = 0;
                                                                *(uint64_u *)v377 = v368->f0x10_64;
                                                                v368->f0x10_64 = 0;
                                                                v431 = (void *)v368 + 8;
                                                            }
                                                            *(uint32_u *)v431 = 0;
                                                        }
                                                        v345 = *(ptr_u *)&g_1476611d0;
                                                        v363 = v345 + v373;
                                                        v432 = *(uint128_t *)v363;
                                                        v433 = movemask8x16(v_select8x16(v432, v_neg8x16(v432), v432) & v_ne8x16(v432, 0));
                                                        v371 = v433 == 0 ? 16 : ctz32(v433);
                                                        v11 = local_100;
                                                        v10 = local_e0;
                                                    } else {
                                                        v371 = v366;
                                                        v369 = v359;
                                                    }
                                                    v434 = v371 - 1;
                                                    if (v434 != (uint32_t)v369) {
                                                        v435 = (uint32_t)v369;
                                                        *(uint8_t *)(v363 + v435) = *(uint8_t *)(v363 + v434);
                                                        v436 = v363 + (uint64_t)v434 * 24;
                                                        v437 = v363 + v435 * 24;
                                                        *(uint64_u *)(v437 + 16) = *(uint64_u *)(v436 + 16);
                                                        sub_145cb5250(v437 + 24, v436 + 24);
                                                        v345 = *(ptr_u *)&g_1476611d0;
                                                        v358 = v361;
                                                        v359 = v434;
                                                    } else {
                                                        v358 = v361;
                                                        v359 = v369;
                                                    }
                                                L_b332:
                                                    v12 = (struct s_142611090_32 *)local_110;
                                                    if ((uint32_t)v371 != 16) break;
                                                    v438 = *(uint32_u *)&g_1476611c8;
                                                    v357 = (v357 + 1) & (v438 - 1);
                                                    v360 = v438;
                                                }
                                                v439 = (uint64_t)v358 * 400 + (uint64_t)v345;
                                                v440 = v359;
                                                *(uint8_t *)(v440 + v439) = 128;
                                                v441 = (void *)(v439 + v440 * 24);
                                                rsi = (uint64_t)v441 + 16;
                                                v442 = v441 + 32;
                                                v443 = *(ptr_u *)v442;
                                                v444 = v441 + 24;
                                                v445 = *(uint32_u *)v444;
                                                if (v445 != 0) {
                                                    v446 = ((uint64_t)v445 << 4) + ((uint64_t)v445 << 6);
                                                    v447 = 0;
                                                    do {
                                                        v448 = v443 + v447;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v448)), 0)) {
                                                            *(uint8_t *)v448 = 128;
                                                        }
                                                        v449 = v448 + 1;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v449)), 0)) {
                                                            *(uint8_t *)v449 = 128;
                                                        }
                                                        v450 = v448 + 2;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v450)), 0)) {
                                                            *(uint8_t *)v450 = 128;
                                                        }
                                                        v451 = v448 + 3;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v451)), 0)) {
                                                            *(uint8_t *)v451 = 128;
                                                        }
                                                        v452 = v448 + 4;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v452)), 0)) {
                                                            *(uint8_t *)v452 = 128;
                                                        }
                                                        v453 = v448 + 5;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v453)), 0)) {
                                                            *(uint8_t *)v453 = 128;
                                                        }
                                                        v454 = v448 + 6;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v454)), 0)) {
                                                            *(uint8_t *)v454 = 128;
                                                        }
                                                        v455 = v448 + 7;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v455)), 0)) {
                                                            *(uint8_t *)v455 = 128;
                                                        }
                                                        v456 = v448 + 8;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v456)), 0)) {
                                                            *(uint8_t *)v456 = 128;
                                                        }
                                                        v457 = v448 + 9;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v457)), 0)) {
                                                            *(uint8_t *)v457 = 128;
                                                        }
                                                        v458 = v448 + 10;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v458)), 0)) {
                                                            *(uint8_t *)v458 = 128;
                                                        }
                                                        v459 = v448 + 11;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v459)), 0)) {
                                                            *(uint8_t *)v459 = 128;
                                                        }
                                                        v460 = v448 + 12;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v460)), 0)) {
                                                            *(uint8_t *)v460 = 128;
                                                        }
                                                        v461 = v448 + 13;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v461)), 0)) {
                                                            *(uint8_t *)v461 = 128;
                                                        }
                                                        v462 = v448 + 14;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v462)), 0)) {
                                                            *(uint8_t *)v462 = 128;
                                                        }
                                                        v463 = v448 + 15;
                                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v463)), 0)) {
                                                            *(uint8_t *)v463 = 128;
                                                        }
                                                        v447 = v447 + 80;
                                                    } while (v446 != v447);
                                                    v443 = *(ptr_u *)v442;
                                                }
                                                *(uint32_u *)(v441 + 28) = 0;
                                                if (v443 != NULL) {
                                                    sub_144d9c130(v443);
                                                }
                                                *(uint32_u *)v444 = 0;
                                                *(uint64_u *)v442 = 0;
                                                *(uint32_u *)&g_1476611cc = *(uint32_u *)&g_1476611cc - 1;
                                                goto break_b391;
                                            continue_142612351:
                                                v464 = (v354 - 1) & v354;
                                                v354 = v464;
                                            } while (v354 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v351, v_neg8x16(v351), v351) & v_ne8x16(v351, 0)) != 0) {
                                            rsi = v349;
                                            goto break_b391;
                                        }
                                        v348 = v349 + 1;
                                    }
                                continue_14261125b:
                                    v465 = (v24 - 1) & v24;
                                    v24 = v465;
                                } while (v24 != 0);
                                rsi = v25;
                            }
                            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                                v12 = (struct s_142611090_32 *)local_110;
                                break;
                            }
                            v18 = v19 + 1;
                        }
                    }
                break_b391:
                    if ((v12->f0x6e_8 & 4) != 0) {
                        v466 = *(uint32_u *)&g_1476611b8;
                        if (v466 != 0) {
                            v467 = v12->f0x0_64;
                            v468 = *(ptr_u *)&g_1476611c0;
                            v469 = v466 - 1;
                            v470 = (uint8_t)v467 & 0x7f;
                            v471 = (uint32_t)v467 >> 7;
                            for (;;) {
                                v472 = v471 & v469;
                                v473 = v468 + (uint64_t)v472 * 400;
                                v474 = *(uint128_t *)v473;
                                v475 = movemask8x16(v_eq8x16(v474, v_shuffle8x16(v470, v470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v475 != 0) {
                                    v476 = v473 + 16;
                                    v477 = (uint16_t)v475;
                                    do {
                                        v478 = ctz32(v477);
                                        rsi = (uint64_t)v478 * 3;
                                        if (*(uint64_u *)(v476 + (uint64_t)v478 * 24) != v467) goto continue_1426129b0;
                                        if ((v478 | (v472 << 4)) == -1) goto break_b403;
                                        v479 = v12->f0x6d_8;
                                        if ((((v479 & 0x42) != 0) | ((v479 & 3) == 1)) != 0) goto break_b403;
                                        sub_1425c7eb0(v12);
                                        goto break_b403;
                                    continue_1426129b0:
                                        v480 = (v477 - 1) & v477;
                                        v477 = v480;
                                    } while (v477 != 0);
                                }
                                if (movemask8x16(v_select8x16(v474, v_neg8x16(v474), v474) & v_ne8x16(v474, 0)) != 0) break;
                                v471 = v472 + 1;
                            }
                        }
                    }
                break_b403:
                    v481 = *(uint32_u *)&g_1476611d8;
                    if (v481 != 0) {
                        v482 = v12->f0x0_64;
                        v483 = *(ptr_u *)&g_1476611e0;
                        v484 = v481 - 1;
                        v485 = (uint8_t)v482 & 0x7f;
                        v486 = (uint32_t)v482 >> 7;
                        for (;;) {
                            v487 = v486 & v484;
                            v488 = v483 + (uint64_t)v487 * 400;
                            v489 = *(uint128_t *)v488;
                            v490 = movemask8x16(v_eq8x16(v489, v_shuffle8x16(v485, v485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v490 != 0) {
                                v491 = v488 + 16;
                                v492 = (uint16_t)v490;
                                do {
                                    v493 = ctz32(v492);
                                    if (*(uint64_u *)(v491 + (uint64_t)v493 * 24) != v482) goto continue_142612a5d;
                                    v12 = (struct s_142611090_32 *)local_110;
                                    v494 = v493 | (v487 << 4);
                                    if (v494 == -1) {
                                        rsi = v494;
                                        goto break_b707;
                                    }
                                    v495 = v481;
                                    for (;;) {
                                        if (__builtin_expect(!!((uint32_t)v495 != 0), 1)) {
                                            v496 = v12->f0x0_64;
                                            v497 = *(ptr_u *)&g_1476611e0;
                                            v498 = v495 - 1;
                                            v499 = (uint8_t)v496 & 0x7f;
                                            v500 = (uint32_t)v496 >> 7;
                                            for (;;) {
                                                v501 = v500 & v498;
                                                v502 = v497 + (uint64_t)v501 * 400;
                                                v503 = *(uint128_t *)v502;
                                                v504 = movemask8x16(v_eq8x16(v503, v_shuffle8x16((uint128_t)v499, (uint128_t)v499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v504 != 0) {
                                                    v505 = v502 + 16;
                                                    v506 = (uint16_t)v504;
                                                    do {
                                                        v507 = ctz32(v506);
                                                        if (*(uint64_u *)(v505 + (uint64_t)v507 * 24) != v496) goto continue_142612af4;
                                                        v508 = (uint32_t)v495 << 4;
                                                        v509 = v507 | (v501 << 4);
                                                        if (v509 == v508) {
                                                            v510 = v508;
                                                            goto break_b433;
                                                        }
                                                        v511 = v509;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v497 + (uint64_t)(v511 >> 4) * 400 + (v511 & 0xf)))) {
                                                                v510 = v511;
                                                                goto break_b433;
                                                            }
                                                            v512 = v511 + 1;
                                                            v511 = v512;
                                                        } while (v508 != v511);
                                                        v510 = v508;
                                                        goto break_b433;
                                                    continue_142612af4:
                                                        v513 = (v506 - 1) & v506;
                                                        v506 = v513;
                                                    } while (v506 != 0);
                                                }
                                                v514 = movemask8x16(v_select8x16(v503, v_neg8x16(v503), v503) & v_ne8x16(v503, 0));
                                                if (v514 != 0) break;
                                                v500 = v501 + 1;
                                            }
                                            v515 = *(uint32_u *)&g_1476611dc;
                                            v12 = (struct s_142611090_32 *)local_110;
                                            if (__builtin_expect(!!(v515 == (uint32_t)v495 * 1392 / 100), 0)) {
                                                v516 = v515;
                                                goto continue_b423;
                                            }
                                            v517 = ctz32(v514);
                                            *(uint8_t *)(v502 + v517) = v499;
                                            *(uint32_u *)&g_1476611dc = *(uint32_u *)&g_1476611dc + 1;
                                            v518 = (v501 << 4) | v517;
                                            v497 = *(ptr_u *)&g_1476611e0;
                                            v519 = *(uint32_u *)&g_1476611d8 << 4;
                                            if (v518 == v519) {
                                                v510 = v518;
                                            } else {
                                                v510 = v518;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v497 + (uint64_t)(v510 >> 4) * 400 + (v510 & 0xf)))) break;
                                                    v520 = v510 + 1;
                                                    if (v519 == v520) {
                                                        v510 = v519;
                                                        break;
                                                    }
                                                    v510 = v520;
                                                }
                                            }
                                            v521 = (uint64_t)(v510 >> 4) * 400 + (uint64_t)v497 + (uint64_t)(v510 & 0xf) * 24;
                                            *(uint64_u *)(v521 + 16) = v12->f0x0_64;
                                            *(uint128_u *)(v521 + 24) = 0;
                                            break;
                                        }
                                        v516 = 0;
                                    continue_b423:
                                        sub_142609ab0(&g_1476611d8, v516 << 1);
                                        v495 = *(uint32_u *)&g_1476611d8;
                                    }
                                break_b433:
                                    local_100 = v11;
                                    v522 = (uint64_t)(v510 >> 4) * 400 + (uint64_t)v497 + (uint64_t)(v510 & 0xf) * 24;
                                    v523 = *(ptr_u *)(v522 + 32);
                                    v524 = *(uint32_u *)(v522 + 24) << 4;
                                    if (v524 == 0) {
                                        v525 = 0;
                                    } else {
                                        v525 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v523 + (uint64_t)(v525 >> 4) * 80 + (v525 & 0xf)))) break;
                                            v526 = v525 + 1;
                                            if (__builtin_expect(!!(v524 == v526), 1)) {
                                                v525 = v524;
                                                break;
                                            }
                                            v525 = v526;
                                        }
                                    }
                                    v527 = (uint64_t)v524 * 5;
                                    v528 = (uint64_t)(v525 >> 4) * 80 + ((uint64_t)(v525 & 0xf) << 2);
                                    if (v528 != v527) {
                                        *(uint64_u *)local_108 = v527 + 16;
                                        v529 = v528 + 16;
                                        for (;;) {
                                        continue_b441:
                                            v530 = *(uint32_u *)&g_1476611b8;
                                            if (v530 == 0) {
                                                v531 = 0;
                                                sub_142609ab0(&g_1476611b8, v531 << 1);
                                            } else {
                                                v532 = v530 - 1;
                                                v533 = *(uint64_u *)local_110;
                                                v534 = *(ptr_u *)&g_1476611c0;
                                                v535 = (uint8_t)v533 & 0x7f;
                                                v536 = (uint32_t)v533 >> 7;
                                                for (;;) {
                                                    v537 = v536 & v532;
                                                    v538 = v534 + (uint64_t)v537 * 400;
                                                    v539 = *(uint128_t *)v538;
                                                    v540 = movemask8x16(v_eq8x16(v539, v_shuffle8x16((uint128_t)v535, (uint128_t)v535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v540 != 0) {
                                                        v541 = v538 + 16;
                                                        v542 = (uint16_t)v540;
                                                        do {
                                                            v543 = ctz32(v542);
                                                            if (*(uint64_u *)(v541 + (uint64_t)v543 * 24) != v533) goto continue_142612cfb;
                                                            v544 = v530 << 4;
                                                            v545 = v543 | (v537 << 4);
                                                            if (v545 == v544) {
                                                                v546 = v544;
                                                                goto break_b462;
                                                            }
                                                            v547 = v545;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v534 + (uint64_t)(v547 >> 4) * 400 + (v547 & 0xf)))) {
                                                                    v546 = v547;
                                                                    goto break_b462;
                                                                }
                                                                v548 = v547 + 1;
                                                                v547 = v548;
                                                            } while (v544 != v547);
                                                            v546 = v544;
                                                            goto break_b462;
                                                        continue_142612cfb:
                                                            v549 = (v542 - 1) & v542;
                                                            v542 = v549;
                                                        } while (v542 != 0);
                                                    }
                                                    v550 = movemask8x16(v_select8x16(v539, v_neg8x16(v539), v539) & v_ne8x16(v539, 0));
                                                    if (v550 == 0) goto continue_142612d10;
                                                    v551 = *(uint32_u *)&g_1476611bc;
                                                    if (__builtin_expect(!!(v551 == v530 * 1392 / 100), 0)) {
                                                        v552 = v551;
                                                        sub_142609ab0(&g_1476611b8, v552 << 1);
                                                        goto continue_b441;
                                                    }
                                                    v553 = ctz32(v550);
                                                    *(uint8_t *)(v538 + v553) = v535;
                                                    *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                    v554 = (v537 << 4) | v553;
                                                    v534 = *(ptr_u *)&g_1476611c0;
                                                    v555 = *(uint32_u *)&g_1476611b8 << 4;
                                                    if (v554 == v555) {
                                                        v546 = v554;
                                                    } else {
                                                        v546 = v554;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v534 + (uint64_t)(v546 >> 4) * 400 + (v546 & 0xf)))) break;
                                                            v556 = v546 + 1;
                                                            if (v555 == v556) {
                                                                v546 = v555;
                                                                break;
                                                            }
                                                            v546 = v556;
                                                        }
                                                    }
                                                    v557 = (uint64_t)(v546 >> 4) * 400 + (uint64_t)v534 + (uint64_t)(v546 & 0xf) * 24;
                                                    *(uint64_u *)(v557 + 16) = *(uint64_u *)local_110;
                                                    *(uint128_u *)(v557 + 24) = 0;
                                                    break;
                                                continue_142612d10:
                                                    v536 = v537 + 1;
                                                }
                                            break_b462:
                                                v558 = (uint64_t)(v546 >> 4) * 400 + (uint64_t)v534 + (uint64_t)(v546 & 0xf) * 24;
                                                v559 = *(uint32_u *)(v558 + 24);
                                                if (v559 != 0) {
                                                    v560 = v523 + v529;
                                                    v561 = *(uint32_u *)v560;
                                                    v562 = v559 - 1;
                                                    v563 = *(ptr_u *)(v558 + 32);
                                                    v564 = ((v561 >> 16) ^ v561) * 0x85ebca6b;
                                                    v565 = ((v564 >> 13) ^ v564) * 0xc2b2ae35;
                                                    v566 = (v565 >> 16) ^ v565;
                                                    v567 = (uint8_t)v566 & 0x7f;
                                                    v568 = v566 >> 7;
                                                    for (;;) {
                                                        v569 = v568 & v562;
                                                        v570 = v563 + (uint64_t)v569 * 80;
                                                        v571 = *(uint128_t *)v570;
                                                        v572 = movemask8x16(v_eq8x16(v571, v_shuffle8x16(v567, v567, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v572 != 0) {
                                                            v573 = (uint16_t)v572;
                                                            do {
                                                                v574 = ctz32(v573);
                                                                if (*(uint32_u *)(v570 + ((uint64_t)v574 << 2) + 16) != v561) goto continue_142612eb1;
                                                                if ((v574 | (v569 << 4)) == -1) goto break_b517;
                                                                for (;;) {
                                                                    v575 = *(uint32_u *)&g_1476611b8;
                                                                    if (v575 != 0) {
                                                                        v576 = v575 - 1;
                                                                        v577 = *(uint64_u *)local_110;
                                                                        v578 = *(ptr_u *)&g_1476611c0;
                                                                        v579 = (uint8_t)v577 & 0x7f;
                                                                        v580 = (uint32_t)v577 >> 7;
                                                                        for (;;) {
                                                                            v581 = v580 & v576;
                                                                            v582 = v578 + (uint64_t)v581 * 400;
                                                                            v583 = *(uint128_t *)v582;
                                                                            v584 = movemask8x16(v_eq8x16(v583, v_shuffle8x16((uint128_t)v579, (uint128_t)v579, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                            if (v584 != 0) {
                                                                                v585 = v582 + 16;
                                                                                v586 = (uint16_t)v584;
                                                                                do {
                                                                                    v587 = ctz32(v586);
                                                                                    if (*(uint64_u *)(v585 + (uint64_t)v587 * 24) != v577) goto continue_142612f4e;
                                                                                    v588 = v575 << 4;
                                                                                    v589 = v587 | (v581 << 4);
                                                                                    if (v589 == v588) {
                                                                                        v590 = v588;
                                                                                        goto break_b492;
                                                                                    }
                                                                                    v591 = v589;
                                                                                    do {
                                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v578 + (uint64_t)(v591 >> 4) * 400 + (v591 & 0xf)))) {
                                                                                            v590 = v591;
                                                                                            goto break_b492;
                                                                                        }
                                                                                        v592 = v591 + 1;
                                                                                        v591 = v592;
                                                                                    } while (v588 != v591);
                                                                                    v590 = v588;
                                                                                    goto break_b492;
                                                                                continue_142612f4e:
                                                                                    v593 = (v586 - 1) & v586;
                                                                                    v586 = v593;
                                                                                } while (v586 != 0);
                                                                            }
                                                                            v594 = movemask8x16(v_select8x16(v583, v_neg8x16(v583), v583) & v_ne8x16(v583, 0));
                                                                            if (v594 != 0) break;
                                                                            v580 = v581 + 1;
                                                                        }
                                                                        v595 = *(uint32_u *)&g_1476611bc;
                                                                        if (v595 == v575 * 1392 / 100) {
                                                                            v596 = v595;
                                                                            goto continue_b482;
                                                                        }
                                                                        v597 = ctz32(v594);
                                                                        *(uint8_t *)(v582 + v597) = v579;
                                                                        *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                                                        v598 = (v581 << 4) | v597;
                                                                        v578 = *(ptr_u *)&g_1476611c0;
                                                                        v599 = *(uint32_u *)&g_1476611b8 << 4;
                                                                        if (v598 == v599) {
                                                                            v590 = v598;
                                                                        } else {
                                                                            v590 = v598;
                                                                            for (;;) {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v578 + (uint64_t)(v590 >> 4) * 400 + (v590 & 0xf)))) break;
                                                                                v600 = v590 + 1;
                                                                                if (v599 == v600) {
                                                                                    v590 = v599;
                                                                                    break;
                                                                                }
                                                                                v590 = v600;
                                                                            }
                                                                        }
                                                                        v601 = (uint64_t)(v590 >> 4) * 400 + (uint64_t)v578 + (uint64_t)(v590 & 0xf) * 24;
                                                                        *(uint64_u *)(v601 + 16) = *(uint64_u *)local_110;
                                                                        *(uint128_u *)(v601 + 24) = 0;
                                                                        break;
                                                                    }
                                                                    v596 = 0;
                                                                continue_b482:
                                                                    sub_142609ab0(&g_1476611b8, v596 << 1);
                                                                }
                                                            break_b492:
                                                                v602 = (uint64_t)(v590 >> 4) * 400 + (uint64_t)v578 + (uint64_t)(v590 & 0xf) * 24;
                                                                v603 = (void *)(v602 + 24);
                                                                v604 = *(uint32_u *)v603;
                                                                if (v604 == 0) goto break_b517;
                                                                v605 = *(uint32_u *)v560;
                                                                v606 = v604 - 1;
                                                                v607 = ((v605 >> 16) ^ v605) * 0x85ebca6b;
                                                                v608 = ((v607 >> 13) ^ v607) * 0xc2b2ae35;
                                                                v609 = (v608 >> 16) ^ v608;
                                                                v610 = (void *)(v602 + 32);
                                                                v611 = *(ptr_u *)v610;
                                                                v612 = (uint8_t)v609 & 0x7f;
                                                                v613 = v609 >> 7;
                                                                for (;;) {
                                                                    v614 = v613 & v606;
                                                                    v615 = v611 + (uint64_t)v614 * 80;
                                                                    v616 = *(uint128_t *)v615;
                                                                    v617 = movemask8x16(v_eq8x16(v616, v_shuffle8x16(v612, v612, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                    if (v617 != 0) {
                                                                        v618 = (uint16_t)v617;
                                                                        do {
                                                                            v619 = ctz32(v618);
                                                                            if (*(uint32_u *)(v615 + ((uint64_t)v619 << 2) + 16) != v605) goto continue_14261310d;
                                                                            v620 = (v614 << 4) | v619;
                                                                            if (v620 == -1) goto break_b517;
                                                                            v621 = v620 >> 4;
                                                                            v622 = v621;
                                                                            v623 = v619 & 0xf;
                                                                            v624 = v604;
                                                                            for (;;) {
                                                                                v625 = v621;
                                                                                v626 = v625 * 80;
                                                                                v627 = v611 + v626;
                                                                                v628 = *(uint128_t *)v627;
                                                                                v629 = movemask8x16(v_select8x16(v628, v_neg8x16(v628), v628) & v_ne8x16(v628, 0));
                                                                                v630 = v629 == 0 ? 16 : ctz32(v629);
                                                                                if (v621 != v622) {
                                                                                    if (v630 == 0) break;
                                                                                    *(uint32_u *)&local_b8[28] = v624 - 1;
                                                                                    *(uint64_u *)&local_98[40] = v630;
                                                                                    v631 = 0;
                                                                                    for (;;) {
                                                                                        v632 = (uint64_t)v627 + (v631 << 2) + 16;
                                                                                        v633 = *(uint32_u *)v632;
                                                                                        v634 = ((v633 >> 16) ^ v633) * 0x85ebca6b;
                                                                                        v635 = ((v634 >> 13) ^ v634) * 0xc2b2ae35;
                                                                                        v636 = ((v635 >> 7) ^ (v635 >> 23)) & *(uint32_u *)&local_b8[28];
                                                                                        *(uint32_u *)local_f8 = v636;
                                                                                        *(uint64_u *)local_f0 = v622 - v636;
                                                                                        *(uint32_u *)local_f0 = (v622 < v636 ? (uint32_t)v624 : 0) + (uint32_t)*(uint64_u *)local_f0;
                                                                                        v637 = *(uint32_u *)local_f8;
                                                                                        if (*(uint32_u *)local_f0 <= (v621 < v637 ? (uint32_t)v624 : 0) + (v621 - v637)) break;
                                                                                        v631 = v631 + 1;
                                                                                        if (*(uint64_u *)&local_98[40] == v631) {
                                                                                            v638 = v630;
                                                                                            goto L_b507;
                                                                                        }
                                                                                    }
                                                                                    v639 = v623;
                                                                                    v640 = v611 + (uint64_t)v622 * 80;
                                                                                    *(uint8_t *)(v640 + v639) = *(uint8_t *)(v627 + v631);
                                                                                    *(uint32_u *)(v640 + (v639 << 2) + 16) = *(uint32_u *)v632;
                                                                                    v611 = *(ptr_u *)v610;
                                                                                    v627 = v611 + v626;
                                                                                    v641 = *(uint128_t *)v627;
                                                                                    v642 = movemask8x16(v_select8x16(v641, v_neg8x16(v641), v641) & v_ne8x16(v641, 0));
                                                                                    v638 = v642 == 0 ? 16 : ctz32(v642);
                                                                                } else {
                                                                                    v638 = v630;
                                                                                    v631 = v623;
                                                                                }
                                                                                v643 = v638 - 1;
                                                                                if (v643 == (uint32_t)v631) {
                                                                                    v622 = v625;
                                                                                    v623 = v631;
                                                                                } else {
                                                                                    v644 = (uint32_t)v631;
                                                                                    *(uint8_t *)(v627 + v644) = *(uint8_t *)(v627 + v643);
                                                                                    *(uint32_u *)(v627 + (v644 << 2) + 16) = *(uint32_u *)(v627 + ((uint64_t)v643 << 2) + 16);
                                                                                    v611 = *(ptr_u *)v610;
                                                                                    v622 = v625;
                                                                                    v623 = v643;
                                                                                }
                                                                            L_b507:
                                                                                if ((uint32_t)v638 != 16) break;
                                                                                v645 = *(uint32_u *)v603;
                                                                                v621 = (v621 + 1) & (v645 - 1);
                                                                                v624 = v645;
                                                                            }
                                                                            *(uint8_t *)(v611 + (uint64_t)v622 * 80 + v623) = 128;
                                                                            v646 = (void *)(v602 + 28);
                                                                            *(uint32_u *)v646 = *(uint32_u *)v646 - 1;
                                                                            goto break_b517;
                                                                        continue_14261310d:
                                                                            v647 = (v618 - 1) & v618;
                                                                            v618 = v647;
                                                                        } while (v618 != 0);
                                                                    }
                                                                    if (movemask8x16(v_select8x16(v616, v_neg8x16(v616), v616) & v_ne8x16(v616, 0)) != 0) goto break_b517;
                                                                    v613 = v614 + 1;
                                                                }
                                                            continue_142612eb1:
                                                                v648 = (v573 - 1) & v573;
                                                                v573 = v648;
                                                            } while (v573 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v571, v_neg8x16(v571), v571) & v_ne8x16(v571, 0)) != 0) break;
                                                        v568 = v569 + 1;
                                                    }
                                                }
                                            break_b517:
                                                if (v525 == v524) {
                                                    v649 = v524;
                                                } else {
                                                    v649 = v525 + 1;
                                                    for (;;) {
                                                        v650 = v649 == v524;
                                                        if (v649 >= v524) {
                                                            if (v650) break;
                                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v523 + (uint64_t)(v649 >> 4) * 80 + (v649 & 0xf)))) goto L_b525;
                                                        v649 = v649 + 1;
                                                    }
                                                    v649 = v524;
                                                }
                                            L_b525:
                                                v529 = (uint64_t)(v649 >> 4) * 80 + ((uint64_t)(v649 & 0xf) << 2) + 16;
                                                if (v529 == *(uint64_u *)local_108) break;
                                                v525 = v649;
                                            }
                                        }
                                    }
                                    for (;;) {
                                        v651 = *(uint32_u *)&g_1476611d8;
                                        if (v651 != 0) {
                                            v10 = local_e0;
                                            v11 = local_100;
                                            v652 = v651 - 1;
                                            v653 = *(uint64_u *)local_110;
                                            v654 = *(ptr_u *)&g_1476611e0;
                                            v655 = (uint8_t)v653 & 0x7f;
                                            v656 = (uint32_t)v653 >> 7;
                                            for (;;) {
                                                v657 = v656 & v652;
                                                v658 = v654 + (uint64_t)v657 * 400;
                                                v659 = *(uint128_t *)v658;
                                                v660 = movemask8x16(v_eq8x16(v659, v_shuffle8x16((uint128_t)v655, (uint128_t)v655, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v660 != 0) {
                                                    v661 = v658 + 16;
                                                    v662 = (uint16_t)v660;
                                                    do {
                                                        v663 = ctz32(v662);
                                                        if (*(uint64_u *)(v661 + (uint64_t)v663 * 24) != v653) goto continue_1426133c5;
                                                        v664 = v651 << 4;
                                                        v665 = v663 | (v657 << 4);
                                                        if (v665 == v664) {
                                                            v666 = v664;
                                                            v12 = (struct s_142611090_32 *)local_110;
                                                            rsi = v665;
                                                            goto break_b551;
                                                        }
                                                        v12 = (struct s_142611090_32 *)local_110;
                                                        rsi = v665;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v654 + (uint64_t)((uint32_t)rsi >> 4) * 400 + ((uint32_t)rsi & 0xf)))) {
                                                                v666 = rsi;
                                                                goto break_b551;
                                                            }
                                                            v667 = (uint32_t)rsi + 1;
                                                            rsi = v667;
                                                        } while (v664 != v667);
                                                        v666 = v664;
                                                        rsi = v667;
                                                        goto break_b551;
                                                    continue_1426133c5:
                                                        v668 = (v662 - 1) & v662;
                                                        v662 = v668;
                                                    } while (v662 != 0);
                                                }
                                                v669 = movemask8x16(v_select8x16(v659, v_neg8x16(v659), v659) & v_ne8x16(v659, 0));
                                                if (v669 != 0) break;
                                                v656 = v657 + 1;
                                            }
                                            v670 = *(uint32_u *)&g_1476611dc;
                                            if (v670 == v651 * 1392 / 100) {
                                                v671 = v670;
                                                goto continue_b537;
                                            }
                                            v672 = ctz32(v669);
                                            *(uint8_t *)(v658 + v672) = v655;
                                            *(uint32_u *)&g_1476611dc = *(uint32_u *)&g_1476611dc + 1;
                                            v673 = (v657 << 4) | v672;
                                            v654 = *(ptr_u *)&g_1476611e0;
                                            v674 = *(uint32_u *)&g_1476611d8 << 4;
                                            if (v673 != v674) {
                                                v10 = local_e0;
                                                v11 = local_100;
                                                v12 = (struct s_142611090_32 *)local_110;
                                                v666 = v673;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v654 + (uint64_t)(v666 >> 4) * 400 + (v666 & 0xf)))) break;
                                                    v675 = v666 + 1;
                                                    if (v674 == v675) {
                                                        v666 = v674;
                                                        break;
                                                    }
                                                    v666 = v675;
                                                }
                                            } else {
                                                v666 = v673;
                                                v12 = (struct s_142611090_32 *)local_110;
                                                v11 = local_100;
                                                v10 = local_e0;
                                            }
                                            v676 = (uint64_t)(v666 >> 4) * 400 + (uint64_t)v654 + (uint64_t)(v666 & 0xf) * 24;
                                            *(uint64_u *)(v676 + 16) = v12->f0x0_64;
                                            *(uint128_u *)(v676 + 24) = 0;
                                            rsi = v669;
                                            break;
                                        }
                                        v671 = 0;
                                    continue_b537:
                                        sub_142609ab0(&g_1476611d8, v671 << 1);
                                    }
                                break_b551:
                                    v677 = (uint64_t)(v666 >> 4) * 400 + (uint64_t)v654 + (uint64_t)(v666 & 0xf) * 24;
                                    v678 = *(uint32_u *)(v677 + 24);
                                    if (v678 != 0) {
                                        v679 = *(ptr_u *)(v677 + 32);
                                        v680 = ((uint64_t)v678 << 4) + ((uint64_t)v678 << 6);
                                        v681 = 0;
                                        do {
                                            v682 = v679 + v681;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v682)) {
                                                *(uint8_t *)v682 = 128;
                                            }
                                            v683 = v682 + 1;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v683)) {
                                                *(uint8_t *)v683 = 128;
                                            }
                                            v684 = v682 + 2;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v684)) {
                                                *(uint8_t *)v684 = 128;
                                            }
                                            v685 = v682 + 3;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v685)) {
                                                *(uint8_t *)v685 = 128;
                                            }
                                            v686 = v682 + 4;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v686)) {
                                                *(uint8_t *)v686 = 128;
                                            }
                                            v687 = v682 + 5;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v687)) {
                                                *(uint8_t *)v687 = 128;
                                            }
                                            v688 = v682 + 6;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v688)) {
                                                *(uint8_t *)v688 = 128;
                                            }
                                            v689 = v682 + 7;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v689)) {
                                                *(uint8_t *)v689 = 128;
                                            }
                                            v690 = v682 + 8;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v690)) {
                                                *(uint8_t *)v690 = 128;
                                            }
                                            v691 = v682 + 9;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v691)) {
                                                *(uint8_t *)v691 = 128;
                                            }
                                            v692 = v682 + 10;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v692)) {
                                                *(uint8_t *)v692 = 128;
                                            }
                                            v693 = v682 + 11;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v693)) {
                                                *(uint8_t *)v693 = 128;
                                            }
                                            v694 = v682 + 12;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v694)) {
                                                *(uint8_t *)v694 = 128;
                                            }
                                            v695 = v682 + 13;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v695)) {
                                                *(uint8_t *)v695 = 128;
                                            }
                                            v696 = v682 + 14;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v696)) {
                                                *(uint8_t *)v696 = 128;
                                            }
                                            v697 = v682 + 15;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v697)) {
                                                *(uint8_t *)v697 = 128;
                                            }
                                            v681 = v681 + 80;
                                        } while (v680 != v681);
                                    }
                                    *(uint32_u *)(v677 + 28) = 0;
                                    v698 = *(uint32_u *)&g_1476611d8;
                                    if (v698 == 0) goto break_b707;
                                    v699 = v12->f0x0_64;
                                    v700 = *(ptr_u *)&g_1476611e0;
                                    v701 = v698 - 1;
                                    v702 = (uint8_t)v699 & 0x7f;
                                    v703 = (uint32_t)v699 >> 7;
                                    for (;;) {
                                        v704 = v703 & v701;
                                        v705 = v700 + (uint64_t)v704 * 400;
                                        v706 = *(uint128_t *)v705;
                                        v707 = movemask8x16(v_eq8x16(v706, v_shuffle8x16(v702, v702, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v707 != 0) {
                                            v708 = v705 + 16;
                                            v709 = (uint16_t)v707;
                                            do {
                                                v710 = ctz32(v709);
                                                if (*(uint64_u *)(v708 + (uint64_t)v710 * 24) != v699) goto continue_142613679;
                                                v711 = (v704 << 4) | v710;
                                                if (v711 == -1) {
                                                    rsi = v711;
                                                    goto break_b707;
                                                }
                                                v712 = v711 >> 4;
                                                v713 = v712;
                                                v714 = v710 & 0xf;
                                                v715 = v698;
                                                for (;;) {
                                                    v716 = v712;
                                                    v717 = v716 * 400;
                                                    v718 = v700 + v717;
                                                    v719 = *(uint128_t *)v718;
                                                    v720 = movemask8x16(v_select8x16(v719, v_neg8x16(v719), v719) & v_ne8x16(v719, 0));
                                                    v721 = v720 == 0 ? 16 : ctz32(v720);
                                                    if (v712 != v713) {
                                                        if (v721 == 0) break;
                                                        *(uint64_u *)local_108 = v717;
                                                        v722 = v715 - 1;
                                                        v723 = v718 + 16;
                                                        v724 = 0;
                                                        while ((v725 = (v723->f0x0_32 >> 7) & v722, (v713 < v725 ? (uint32_t)v715 : 0) + (v713 - v725) > (v712 < v725 ? (uint32_t)v715 : 0) + (v712 - v725))) {
                                                            v724 = v724 + 1;
                                                            if (v721 == v724) {
                                                                v726 = v721;
                                                                v11 = local_100;
                                                                v10 = local_e0;
                                                                goto L_b648;
                                                            }
                                                            v723 = (void *)v723 + 24;
                                                        }
                                                        v727 = v714;
                                                        v728 = *(uint64_u *)local_108;
                                                        v729 = v700 + (uint64_t)v713 * 400;
                                                        *(uint8_t *)(v729 + v727) = *(uint8_t *)(v718 + v724);
                                                        v730 = v729 + v727 * 24;
                                                        v731 = v730 + 16;
                                                        *(uint64_u *)v731 = v723->f0x0_64;
                                                        if (v723 != v731) {
                                                            v732 = v730 + 32;
                                                            v733 = *(ptr_u *)v732;
                                                            v734 = v730 + 24;
                                                            v735 = *(uint32_u *)v734;
                                                            if (v735 != 0) {
                                                                v736 = ((uint64_t)v735 << 4) + ((uint64_t)v735 << 6);
                                                                v737 = 0;
                                                                do {
                                                                    v738 = v733 + v737;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v738)) {
                                                                        *(uint8_t *)v738 = 128;
                                                                    }
                                                                    v739 = v738 + 1;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v739)) {
                                                                        *(uint8_t *)v739 = 128;
                                                                    }
                                                                    v740 = v738 + 2;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v740)) {
                                                                        *(uint8_t *)v740 = 128;
                                                                    }
                                                                    v741 = v738 + 3;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v741)) {
                                                                        *(uint8_t *)v741 = 128;
                                                                    }
                                                                    v742 = v738 + 4;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v742)) {
                                                                        *(uint8_t *)v742 = 128;
                                                                    }
                                                                    v743 = v738 + 5;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v743)) {
                                                                        *(uint8_t *)v743 = 128;
                                                                    }
                                                                    v744 = v738 + 6;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v744)) {
                                                                        *(uint8_t *)v744 = 128;
                                                                    }
                                                                    v745 = v738 + 7;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v745)) {
                                                                        *(uint8_t *)v745 = 128;
                                                                    }
                                                                    v746 = v738 + 8;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v746)) {
                                                                        *(uint8_t *)v746 = 128;
                                                                    }
                                                                    v747 = v738 + 9;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v747)) {
                                                                        *(uint8_t *)v747 = 128;
                                                                    }
                                                                    v748 = v738 + 10;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v748)) {
                                                                        *(uint8_t *)v748 = 128;
                                                                    }
                                                                    v749 = v738 + 11;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v749)) {
                                                                        *(uint8_t *)v749 = 128;
                                                                    }
                                                                    v750 = v738 + 12;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v750)) {
                                                                        *(uint8_t *)v750 = 128;
                                                                    }
                                                                    v751 = v738 + 13;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v751)) {
                                                                        *(uint8_t *)v751 = 128;
                                                                    }
                                                                    v752 = v738 + 14;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v752)) {
                                                                        *(uint8_t *)v752 = 128;
                                                                    }
                                                                    v753 = v738 + 15;
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v753)) {
                                                                        *(uint8_t *)v753 = 128;
                                                                    }
                                                                    v737 = v737 + 80;
                                                                } while (v736 != v737);
                                                                v733 = *(ptr_u *)v732;
                                                            }
                                                            v754 = v730 + 28;
                                                            *(uint32_u *)v754 = 0;
                                                            if (v733 != NULL) {
                                                                sub_144d9c130(v733);
                                                                v728 = *(uint64_u *)local_108;
                                                            }
                                                            *(uint64_u *)v732 = 0;
                                                            *(uint32_u *)v734 = 0;
                                                            v755 = v723->f0xc_32;
                                                            v756 = v723->f0x8_32;
                                                            if ((((v756 & 0xfffffff) == 0) & (v755 != 0)) == 1) {
                                                                if (v755 < 14) {
                                                                    v757 = 1;
                                                                } else {
                                                                    v758 = mulhi_u64((uint64_t)v755 * 100 + 86, 0x2f149902f149903) - 1;
                                                                    v759 = (v758 >> 1) | v758;
                                                                    v760 = (v759 >> 2) | v759;
                                                                    v761 = (v760 >> 4) | v760;
                                                                    v762 = (v761 >> 8) | v761;
                                                                    v763 = (v762 >> 16) | v762;
                                                                    v757 = (((v763 >> 32) | v763) + 1) >> 4;
                                                                }
                                                                v764 = (v757 << 4) + (v757 << 6);
                                                                v765 = sub_144d9c140(16, v764);
                                                                *(uint64_u *)v732 = v765;
                                                                if (v765 == 0) {
                                                                    __trap("bp");
                                                                }
                                                                *(uint32_u *)v734 = v757;
                                                                v766 = 0;
                                                                do {
                                                                    *(uint64_u *)(v765 + v766) = 0x8080808080808080;
                                                                    *(uint64_u *)((void *)(v765 + v766) + 8) = 0x8080808080808080;
                                                                    v766 = v766 + 80;
                                                                } while (v764 != v766);
                                                                v767 = v723->f0x8_32;
                                                                if (v767 != 0) {
                                                                    v768 = (void *)v723->f0x10_64;
                                                                    v769 = (uint64_t)v767 * 80 + (uint64_t)v768;
                                                                    do {
                                                                        v770 = 0;
                                                                        do {
                                                                            v771 = v768 + v770;
                                                                            if (sub_overflow_s8(0, *(uint8_t *)v771)) goto continue_142613af9;
                                                                            v772 = (uint64_t)v768 + (v770 << 2) + 16;
                                                                            v773 = *(uint32_u *)v772;
                                                                            v774 = *(uint32_u *)v734 - 1;
                                                                            v775 = ((v773 >> 16) ^ v773) * 0x85ebca6b;
                                                                            v776 = ((v775 >> 13) ^ v775) * 0xc2b2ae35;
                                                                            v777 = (v776 >> 16) ^ v776;
                                                                            v778 = *(ptr_u *)v732;
                                                                            v779 = (v777 >> 7) & v774;
                                                                            v780 = v779 * 80;
                                                                            v781 = v779;
                                                                            for (;;) {
                                                                                v782 = v778 + v780;
                                                                                v783 = *(uint128_t *)v782;
                                                                                v784 = movemask8x16(v_select8x16(v783, v_neg8x16(v783), v783) & v_ne8x16(v783, 0));
                                                                                if (v784 != 0) break;
                                                                                v781 = ((uint32_t)v781 + 1) & v774;
                                                                                v780 = v781 * 80;
                                                                            }
                                                                            v785 = ctz32(v784);
                                                                            *(uint8_t *)(v782 + v785) = (uint8_t)v777 & 0x7f;
                                                                            *(uint32_u *)(v782 + (v785 << 2) + 16) = *(uint32_u *)v772;
                                                                            *(uint8_t *)v771 = 128;
                                                                        continue_142613af9:
                                                                            v770 = v770 + 1;
                                                                        } while (v770 != 16);
                                                                        v768 = v768 + 80;
                                                                    } while ((uint64_t)v768 != v769);
                                                                }
                                                                v728 = *(uint64_u *)local_108;
                                                                *(uint32_u *)v754 = v723->f0xc_32;
                                                                v786 = (void *)v723 + 12;
                                                            } else {
                                                                *(uint32_u *)v734 = v756;
                                                                *(uint32_u *)v754 = v755;
                                                                v723->f0xc_32 = 0;
                                                                *(uint64_u *)v732 = 0;
                                                                *(uint64_u *)v732 = v723->f0x10_64;
                                                                v723->f0x10_64 = 0;
                                                                v786 = (void *)v723 + 8;
                                                            }
                                                            *(uint32_u *)v786 = 0;
                                                        }
                                                        v700 = *(ptr_u *)&g_1476611e0;
                                                        v718 = v700 + v728;
                                                        v787 = *(uint128_t *)v718;
                                                        v788 = movemask8x16(v_select8x16(v787, v_neg8x16(v787), v787) & v_ne8x16(v787, 0));
                                                        v726 = v788 == 0 ? 16 : ctz32(v788);
                                                        v11 = local_100;
                                                        v10 = local_e0;
                                                    } else {
                                                        v726 = v721;
                                                        v724 = v714;
                                                    }
                                                    v789 = v726 - 1;
                                                    if (v789 != (uint32_t)v724) {
                                                        v790 = (uint32_t)v724;
                                                        *(uint8_t *)(v718 + v790) = *(uint8_t *)(v718 + v789);
                                                        v791 = v718 + (uint64_t)v789 * 24;
                                                        v792 = v718 + v790 * 24;
                                                        *(uint64_u *)(v792 + 16) = *(uint64_u *)(v791 + 16);
                                                        sub_145cb5250(v792 + 24, v791 + 24);
                                                        v700 = *(ptr_u *)&g_1476611e0;
                                                        v713 = v716;
                                                        v714 = v789;
                                                    } else {
                                                        v713 = v716;
                                                        v714 = v724;
                                                    }
                                                L_b648:
                                                    v12 = (struct s_142611090_32 *)local_110;
                                                    if ((uint32_t)v726 != 16) break;
                                                    v793 = *(uint32_u *)&g_1476611d8;
                                                    v712 = (v712 + 1) & (v793 - 1);
                                                    v715 = v793;
                                                }
                                                v794 = (uint64_t)v713 * 400 + (uint64_t)v700;
                                                v795 = v714;
                                                *(uint8_t *)(v795 + v794) = 128;
                                                v796 = (void *)(v794 + v795 * 24);
                                                rsi = (uint64_t)v796 + 16;
                                                v797 = v796 + 32;
                                                v798 = *(ptr_u *)v797;
                                                v799 = v796 + 24;
                                                v800 = *(uint32_u *)v799;
                                                if (v800 != 0) {
                                                    v801 = ((uint64_t)v800 << 4) + ((uint64_t)v800 << 6);
                                                    v802 = 0;
                                                    do {
                                                        v803 = v798 + v802;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v803)) {
                                                            *(uint8_t *)v803 = 128;
                                                        }
                                                        v804 = v803 + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v804)) {
                                                            *(uint8_t *)v804 = 128;
                                                        }
                                                        v805 = v803 + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v805)) {
                                                            *(uint8_t *)v805 = 128;
                                                        }
                                                        v806 = v803 + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v806)) {
                                                            *(uint8_t *)v806 = 128;
                                                        }
                                                        v807 = v803 + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v807)) {
                                                            *(uint8_t *)v807 = 128;
                                                        }
                                                        v808 = v803 + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v808)) {
                                                            *(uint8_t *)v808 = 128;
                                                        }
                                                        v809 = v803 + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v809)) {
                                                            *(uint8_t *)v809 = 128;
                                                        }
                                                        v810 = v803 + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v810)) {
                                                            *(uint8_t *)v810 = 128;
                                                        }
                                                        v811 = v803 + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v811)) {
                                                            *(uint8_t *)v811 = 128;
                                                        }
                                                        v812 = v803 + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v812)) {
                                                            *(uint8_t *)v812 = 128;
                                                        }
                                                        v813 = v803 + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v813)) {
                                                            *(uint8_t *)v813 = 128;
                                                        }
                                                        v814 = v803 + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v814)) {
                                                            *(uint8_t *)v814 = 128;
                                                        }
                                                        v815 = v803 + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v815)) {
                                                            *(uint8_t *)v815 = 128;
                                                        }
                                                        v816 = v803 + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v816)) {
                                                            *(uint8_t *)v816 = 128;
                                                        }
                                                        v817 = v803 + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v817)) {
                                                            *(uint8_t *)v817 = 128;
                                                        }
                                                        v818 = v803 + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v818)) {
                                                            *(uint8_t *)v818 = 128;
                                                        }
                                                        v802 = v802 + 80;
                                                    } while (v801 != v802);
                                                    v798 = *(ptr_u *)v797;
                                                }
                                                *(uint32_u *)(v796 + 28) = 0;
                                                if (v798 != NULL) {
                                                    sub_144d9c130(v798);
                                                }
                                                *(uint32_u *)v799 = 0;
                                                *(uint64_u *)v797 = 0;
                                                *(uint32_u *)&g_1476611dc = *(uint32_u *)&g_1476611dc - 1;
                                                goto break_b707;
                                            continue_142613679:
                                                v819 = (v709 - 1) & v709;
                                                v709 = v819;
                                            } while (v709 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v706, v_neg8x16(v706), v706) & v_ne8x16(v706, 0)) != 0) {
                                            rsi = v704;
                                            goto break_b707;
                                        }
                                        v703 = v704 + 1;
                                    }
                                continue_142612a5d:
                                    v820 = (v492 - 1) & v492;
                                    v492 = v820;
                                } while (v492 != 0);
                                rsi = v493;
                            }
                            if (movemask8x16(v_select8x16(v489, v_neg8x16(v489), v489) & v_ne8x16(v489, 0)) != 0) {
                                v12 = (struct s_142611090_32 *)local_110;
                                break;
                            }
                            v486 = v487 + 1;
                        }
                    }
                break_b707:
                    v821 = *(uint32_u *)&g_1476611b8;
                    if (v821 != 0) {
                        v822 = v12->f0x0_64;
                        v823 = *(ptr_u *)&g_1476611c0;
                        v824 = v821 - 1;
                        v825 = (uint8_t)v822 & 0x7f;
                        v826 = (uint32_t)v822 >> 7;
                        for (;;) {
                            v827 = v826 & v824;
                            v828 = v823 + (uint64_t)v827 * 400;
                            v829 = *(uint128_t *)v828;
                            v830 = movemask8x16(v_eq8x16(v829, v_shuffle8x16(v825, v825, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v830 != 0) {
                                v831 = v828 + 16;
                                v832 = (uint16_t)v830;
                                do {
                                    v833 = ctz32(v832);
                                    if (*(uint64_u *)(v831 + (uint64_t)v833 * 24) != v822) goto continue_142613cd1;
                                    v12 = (struct s_142611090_32 *)local_110;
                                    v834 = v833 | (v827 << 4);
                                    if (v834 == -1) {
                                        rsi = v834;
                                        goto break_b740;
                                    }
                                    v835 = v821;
                                    for (;;) {
                                        if ((uint32_t)v835 != 0) {
                                            v836 = v12->f0x0_64;
                                            v837 = *(ptr_u *)&g_1476611c0;
                                            v838 = v835 - 1;
                                            v839 = (uint8_t)v836 & 0x7f;
                                            v840 = (uint32_t)v836 >> 7;
                                            for (;;) {
                                                v841 = v840 & v838;
                                                v842 = v837 + (uint64_t)v841 * 400;
                                                v843 = *(uint128_t *)v842;
                                                v844 = movemask8x16(v_eq8x16(v843, v_shuffle8x16((uint128_t)v839, (uint128_t)v839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v844 != 0) {
                                                    v845 = v842 + 16;
                                                    v846 = (uint16_t)v844;
                                                    do {
                                                        v847 = ctz32(v846);
                                                        if (*(uint64_u *)(v845 + (uint64_t)v847 * 24) != v836) goto continue_142613d68;
                                                        v848 = (uint32_t)v835 << 4;
                                                        v849 = v847 | (v841 << 4);
                                                        if (v849 == v848) {
                                                            v850 = v848;
                                                            v12 = (struct s_142611090_32 *)local_110;
                                                            rsi = v849;
                                                            goto break_b739;
                                                        }
                                                        v12 = (struct s_142611090_32 *)local_110;
                                                        rsi = v849;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v837 + (uint64_t)((uint32_t)rsi >> 4) * 400 + ((uint32_t)rsi & 0xf)))) {
                                                                v850 = rsi;
                                                                goto break_b739;
                                                            }
                                                            v851 = (uint32_t)rsi + 1;
                                                            rsi = v851;
                                                        } while (v848 != v851);
                                                        v850 = v848;
                                                        rsi = v851;
                                                        goto break_b739;
                                                    continue_142613d68:
                                                        v852 = (v846 - 1) & v846;
                                                        v846 = v852;
                                                    } while (v846 != 0);
                                                }
                                                v853 = movemask8x16(v_select8x16(v843, v_neg8x16(v843), v843) & v_ne8x16(v843, 0));
                                                if (v853 != 0) break;
                                                v840 = v841 + 1;
                                            }
                                            v854 = *(uint32_u *)&g_1476611bc;
                                            v12 = (struct s_142611090_32 *)local_110;
                                            if (v854 == (uint32_t)v835 * 1392 / 100) {
                                                v855 = v854;
                                                goto continue_b727;
                                            }
                                            v856 = ctz32(v853);
                                            *(uint8_t *)(v842 + v856) = v839;
                                            *(uint32_u *)&g_1476611bc = *(uint32_u *)&g_1476611bc + 1;
                                            v857 = (v841 << 4) | v856;
                                            v837 = *(ptr_u *)&g_1476611c0;
                                            v858 = *(uint32_u *)&g_1476611b8 << 4;
                                            if (v857 == v858) {
                                                v850 = v857;
                                            } else {
                                                v850 = v857;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v837 + (uint64_t)(v850 >> 4) * 400 + (v850 & 0xf)))) break;
                                                    v859 = v850 + 1;
                                                    if (v858 == v859) {
                                                        v850 = v858;
                                                        break;
                                                    }
                                                    v850 = v859;
                                                }
                                            }
                                            v860 = (uint64_t)(v850 >> 4) * 400 + (uint64_t)v837 + (uint64_t)(v850 & 0xf) * 24;
                                            *(uint64_u *)(v860 + 16) = v12->f0x0_64;
                                            *(uint128_u *)(v860 + 24) = 0;
                                            rsi = v853;
                                            break;
                                        }
                                        v855 = 0;
                                    continue_b727:
                                        sub_142609ab0(&g_1476611b8, v855 << 1);
                                        v835 = *(uint32_u *)&g_1476611b8;
                                    }
                                break_b739:
                                    if (*(uint32_u *)(v837 + (uint64_t)(v850 >> 4) * 400 + (uint64_t)(v850 & 0xf) * 24 + 28) != 0) goto break_b740;
                                    v861 = *(uint32_u *)&g_1476611b8;
                                    if (v861 == 0) goto break_b740;
                                    v862 = v12->f0x0_64;
                                    v863 = *(ptr_u *)&g_1476611c0;
                                    v864 = v861 - 1;
                                    v865 = (uint8_t)v862 & 0x7f;
                                    v866 = (uint32_t)v862 >> 7;
                                    for (;;) {
                                        v867 = v866 & v864;
                                        v868 = v863 + (uint64_t)v867 * 400;
                                        v869 = *(uint128_t *)v868;
                                        v870 = movemask8x16(v_eq8x16(v869, v_shuffle8x16(v865, v865, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v870 != 0) {
                                            v871 = v868 + 16;
                                            v872 = (uint16_t)v870;
                                            do {
                                                v873 = ctz32(v872);
                                                rsi = (uint64_t)v873 * 3;
                                                if (*(uint64_u *)(v871 + (uint64_t)v873 * 24) != v862) goto continue_14261400a;
                                                v874 = v873 | (v867 << 4);
                                                if (v874 == -1) goto break_b740;
                                                sub_14260a180(&g_1476611b8, v874);
                                                goto break_b740;
                                            continue_14261400a:
                                                v875 = (v872 - 1) & v872;
                                                v872 = v875;
                                            } while (v872 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v869, v_neg8x16(v869), v869) & v_ne8x16(v869, 0)) != 0) goto break_b740;
                                        v866 = v867 + 1;
                                    }
                                continue_142613cd1:
                                    v876 = (v832 - 1) & v832;
                                    v832 = v876;
                                } while (v832 != 0);
                                rsi = v833;
                            }
                            if (movemask8x16(v_select8x16(v829, v_neg8x16(v829), v829) & v_ne8x16(v829, 0)) != 0) {
                                v12 = (struct s_142611090_32 *)local_110;
                                break;
                            }
                            v826 = v827 + 1;
                        }
                    }
                break_b740:
                    if ((v12->f0x6e_8 & 4) != 0) {
                        v877 = *(uint32_u *)&g_1476611b8;
                        if (v877 != 0) {
                            v878 = v12->f0x0_64;
                            v879 = *(ptr_u *)&g_1476611c0;
                            v880 = v877 - 1;
                            v881 = (uint8_t)v878 & 0x7f;
                            v882 = (uint32_t)v878 >> 7;
                            for (;;) {
                                v883 = v882 & v880;
                                v884 = v879 + (uint64_t)v883 * 400;
                                v885 = *(uint128_t *)v884;
                                v886 = movemask8x16(v_eq8x16(v885, v_shuffle8x16(v881, v881, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v886 != 0) {
                                    v887 = v884 + 16;
                                    v888 = (uint16_t)v886;
                                    do {
                                        v889 = ctz32(v888);
                                        rsi = (uint64_t)v889 * 3;
                                        if (*(uint64_u *)(v887 + (uint64_t)v889 * 24) == v878) {
                                            if ((v889 | (v883 << 4)) != -1) goto L_b756;
                                            goto break_b750;
                                        }
                                        v890 = (v888 - 1) & v888;
                                        v888 = v890;
                                    } while (v888 != 0);
                                }
                                if (movemask8x16(v_select8x16(v885, v_neg8x16(v885), v885) & v_ne8x16(v885, 0)) != 0) break;
                                v882 = v883 + 1;
                            }
                        }
                    }
                break_b750:
                    v891 = v12->f0x6d_8;
                    v892 = (rsi & 0xffffffffffffff00) | v891;
                    if ((v891 & 6) != 2) {
                        rsi = v892;
                    } else if ((v891 & 1) != 0) {
                        rsi = (rsi & 0xffffffffffffff00) | (v891 & 0xfa);
                        v12->f0x6d_8 = rsi;
                    } else {
                        v12->f0x6d_8 = v891 | 4;
                        v12->f0x58_32 = (uint32_t)sub_144db65a0() + 3;
                        if ((v891 & 0x40) == 0) {
                            rsi = v892;
                        } else {
                            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((v891 & 0xf8) + 1);
                            v12->f0x6d_8 = rsi;
                        }
                    }
                L_b756:
                    sub_14260f660(v12->f0x0_64, v12);
                    sub_145264a70(0, v12);
                    v893 = v12->f0x6d_8;
                    v12->f0x6d_8 = (v893 & 0xdf) | ((v893 >> 1) & 0x20);
                continue_b757:
                    v11 = v11 + 1;
                } while (v11 != 4);
            }
            v894 = *(uint32_u *)local_e8;
            v895 = local_d4;
            if (v895 == v894) {
                v896 = v894;
                goto continue_b777;
            }
            v896 = v895 + 1;
            for (;;) {
                v897 = *(uint32_u *)local_e8;
                v898 = v896 == v897;
                if (v896 >= v897) {
                    if (v898) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v896 & 0xf) + ((uint64_t)(v896 >> 4) * 8464 + *(uint64_u *)&local_b8[16])))) goto continue_b777;
                v896 = v896 + 1;
            }
            v896 = *(uint32_u *)local_e8;
        continue_b777:
            local_d4 = v896;
            v9 = (uint64_t)(v896 >> 4) * 8464 + (v896 & 0xf) * 528 + 16;
        } while (v9 != *(uint64_u *)&local_98[24]);
    }
    v899 = *(ptr_u *)&g_147663c30;
    v900 = *(uint32_u *)&g_147663c28 << 4;
    if (v900 == 0) {
        v901 = 0;
    } else {
        v901 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v899 + (uint64_t)(v901 >> 4) * 80 + (v901 & 0xf)))) break;
            v902 = v901 + 1;
            if (v900 == v902) {
                v901 = v900;
                break;
            }
            v901 = v902;
        }
    }
    v903 = (uint64_t)v900 * 5;
    v904 = (uint64_t)(v901 >> 4) * 80 + ((uint64_t)(v901 & 0xf) << 2);
    if (v904 != v903) {
        local_110 = v903 + 16;
        v905 = v904 + 16;
        do {
            v906 = *(uint32_u *)&g_1476611b8;
            if (v906 != 0) {
                v907 = *(ptr_u *)&g_1476611c0;
                v908 = v906 - 1;
                v909 = 0x1aa28e9;
                for (;;) {
                    v910 = v909 & v908;
                    v911 = v907 + (uint64_t)v910 * 400;
                    v912 = *(uint128_t *)v911;
                    v913 = movemask8x16(v_eq8x16(v912, u128(0x5656565656565656, 0x5656565656565656)));
                    if (v913 != 0) {
                        v914 = v911 + 16;
                        v915 = (uint16_t)v913;
                        do {
                            v916 = ctz32(v915);
                            if (*(uint64_u *)(v914 + (uint64_t)v916 * 24) != 0xfe298e86d51474d6) goto continue_1426141f3;
                            if ((v916 | (v910 << 4)) != -1) goto L_b808;
                            v917 = 0x12a839d;
                            goto L_b801;
                        continue_1426141f3:
                            v918 = (v915 - 1) & v915;
                            v915 = v918;
                        } while (v915 != 0);
                    }
                    if (movemask8x16(v_select8x16(v912, v_neg8x16(v912), v912) & v_ne8x16(v912, 0)) != 0) {
                        v917 = 0x12a839d;
                        goto L_b801;
                    }
                    v909 = v910 + 1;
                }
            L_b808:
                v919 = v899 + v905;
                v920 = *(uint32_u *)v919;
                v921 = (uint64_t)v920 & 0x1ffff;
                if (v921 == 0x1ffff) goto L_b903;
                v922 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v920 >> 17) & 0x1f) << 3));
                if (v922 == NULL) goto L_b903;
                v923 = *(uint32_u *)(v922->f0x28_64 + (v921 << 2));
                if (((v923 >> 17) & 0x3ff) != v920 >> 22) goto L_b903;
                v924 = v922->f0x30_32;
                if ((v923 & v924) != v924) goto L_b903;
                v925 = (void *)v922->f0x0_64;
                if (v925 == NULL) goto L_b903;
                v926 = *(uint32_u *)(v925 + (uint32_t)v921 * v922->f0x8_32 + 156);
                *(uint32_u *)local_108 = v926;
                v927 = (struct s_142611090_36 *)sub_14553a880(v926, 0);
                if (v927 == NULL) goto L_b903;
                v928 = v927->f0x30_8;
                v929 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v928 << 3));
                v930 = (uint32_t)(((uint64_t)v927 - v929->f0x0_64) / v929->f0x8_32) & 0x1ffff;
                v931 = (((uint32_t)v928 & 0x1f) << 17) | v930 | ((*(uint32_u *)(v929->f0x28_64 + ((uint64_t)v930 << 2)) << 5) & 0xffc00000);
                v932 = ((v931 >> 16) ^ v931) * 0x85ebca6b;
                v933 = ((v932 >> 13) ^ v932) * 0xc2b2ae35;
                v934 = (v933 >> 16) ^ v933;
                *(uint64_u *)local_b8 = v934;
                *(uint64_u *)local_f0 = v934;
                v935 = (struct s_142611090_38 *)v927->f0x20_64;
                if (v935 == NULL) {
                    v936 = 0;
                } else {
                    v936 = v935->f0x60_64;
                }
                *(ptr_u *)local_f8 = v935;
                v937 = *(uint32_u *)&g_147663bf8;
                if (v937 == 0) goto L_b903;
                v938 = v937 - 1;
                *(ptr_u *)local_e8 = v927;
                v939 = ((v920 >> 16) ^ v920) * 0x85ebca6b;
                v940 = (uint8_t)v936 & 0x7f;
                v941 = ((v939 >> 13) ^ v939) * 0xc2b2ae35;
                v942 = *(ptr_u *)&g_147663c00;
                v943 = (v941 >> 16) ^ v941;
                v944 = (uint32_t)v936 >> 7;
                for (;;) {
                    v945 = v944 & v938;
                    v946 = v942 + (uint64_t)v945 * 144;
                    v947 = *(uint128_t *)v946;
                    v948 = movemask8x16(v_eq8x16(v947, v_shuffle8x16(v940, v940, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v948 != 0) {
                        v949 = (uint16_t)v948;
                        do {
                            v950 = ctz32(v949);
                            if (*(uint64_u *)(v946 + ((uint64_t)v950 << 3) + 16) != v936) goto continue_142614424;
                            if ((v950 | (v945 << 4)) == -1) goto L_b903;
                            v951 = (struct s_142611090_39 *)sub_145162130(*(uint32_u *)local_108);
                            if (v951 == NULL) {
                                v952 = *(ptr_u *)local_f8;
                                v953 = 0;
                            } else {
                                v952 = *(ptr_u *)local_f8;
                                if (v951->f0x2c_32 == 0) {
                                    v953 = 0;
                                } else {
                                    v953 = *(uint64_u *)v951->f0x30_64;
                                }
                            }
                            *(uint64_u *)local_108 = v953;
                            if (v952 == NULL) {
                                v954 = 0;
                            } else {
                                v954 = v952->f0x60_64;
                            }
                            v955 = *(uint32_u *)&g_147663c38;
                            local_100 = v943;
                            if (v955 != 0) {
                                v956 = *(ptr_u *)&g_147663c40;
                                v957 = v955 - 1;
                                v958 = (uint8_t)v954 & 0x7f;
                                v959 = (uint32_t)v954 >> 7;
                                for (;;) {
                                    v960 = v959 & v957;
                                    v961 = v956 + (uint64_t)v960 * 272;
                                    v962 = *(uint128_t *)v961;
                                    v963 = movemask8x16(v_eq8x16(v962, v_shuffle8x16(v958, v958, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v963 != 0) {
                                        v964 = v961 + 16;
                                        v965 = (uint16_t)v963;
                                        do {
                                            v966 = ctz32(v965);
                                            if (*(uint64_u *)(v964 + (v966 << 4)) != v954) goto continue_1426144fb;
                                            v943 = local_100;
                                            v967 = (v960 << 4) | v966;
                                            v968 = v967 == -1;
                                            v969 = v968 ? 0 : (v968 ? 0 : ((v966 & 0xf) << 4) + ((uint64_t)v956 + (uint64_t)(v967 >> 4) * 272) + 16) + 8;
                                            if (v968) goto break_b850;
                                            *(uint64_u *)local_f8 = v969;
                                            v970 = *(uint32_u *)&g_147661198;
                                            if (v970 != 0) {
                                                v971 = v970 - 1;
                                                v972 = v943 * 0xff51afd7ed558ccd;
                                                v973 = ((v972 >> 33) ^ v972) * 0xc4ceb9fe1a85ec53;
                                                v974 = (v973 >> 33) ^ v973;
                                                v975 = v974 >> 7;
                                                v976 = (uint8_t)v974 & 0x7f;
                                                v977 = v_shuffle8x16(v976, v976, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                v978 = v975;
                                                v979 = *(ptr_u *)&g_1476611a0;
                                                for (;;) {
                                                    v980 = v978 & v971;
                                                    v981 = v979 + (uint64_t)v980 * 8464;
                                                    v982 = *(uint128_t *)v981;
                                                    v983 = movemask8x16(v_eq8x16(v982, v977));
                                                    if (v983 != 0) {
                                                        v984 = v981 + 16;
                                                        v985 = (uint16_t)v983;
                                                        do {
                                                            v986 = ctz32(v985);
                                                            local_e0 = (uint64_t)v979;
                                                            v943 = local_100;
                                                            if (*(uint64_u *)(v984 + (uint64_t)v986 * 528) != local_100) goto continue_14261460d;
                                                            if ((v986 | (v980 << 4)) == -1) goto break_b869;
                                                            v987 = *(uint32_u *)&g_147661238;
                                                            if (v987 == 0) goto L_b878;
                                                            v988 = *(ptr_u *)&g_147661240;
                                                            v989 = v987 - 1;
                                                            for (;;) {
                                                                v990 = v975 & v989;
                                                                v991 = v988 + (uint64_t)v990 * 272;
                                                                v992 = *(uint128_t *)v991;
                                                                v993 = movemask8x16(v_eq8x16(v992, v977));
                                                                if (v993 != 0) {
                                                                    v994 = v991 + 16;
                                                                    v995 = (uint16_t)v993;
                                                                    for (;;) {
                                                                        v996 = ctz32(v995);
                                                                        if (*(uint64_u *)(v994 + (v996 << 4)) == v943) {
                                                                            v997 = (v990 << 4) | v996;
                                                                            v998 = ((v996 & 0xf) << 4) + ((uint64_t)v988 + (uint64_t)(v997 >> 4) * 272);
                                                                            v999 = v997 != -1 ? v998 + 16 : 0;
                                                                            if (v997 == -1 || (*(uint8_t *)(v998 + 29) & 2) == 0) goto L_b878;
                                                                            if (*(uint32_u *)(v999 + 8) == *(uint32_u *)*(uint64_u *)local_f8) goto L_b878;
                                                                            sub_140004b40(&g_147663cc0);
                                                                            v1000 = *(uint32_u *)v919;
                                                                            v1001 = (uint64_t)v1000 & 0x1ffff;
                                                                            if (v1001 == 0x1ffff) {
                                                                                v1002 = NULL;
                                                                                sub_141a01820(v1002, 0, *(uint32_u *)*(uint64_u *)local_f8, 0);
                                                                                v1003 = *(uint64_u *)local_108;
                                                                                v943 = local_100;
                                                                                goto L_b875;
                                                                            }
                                                                            v1004 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1000 >> 17) & 0x1f) << 3));
                                                                            if (v1004 == NULL) {
                                                                                v1005 = NULL;
                                                                            } else {
                                                                                v1006 = *(uint32_u *)(v1004->f0x28_64 + (v1001 << 2));
                                                                                v1007 = v1004->f0x30_32;
                                                                                v1005 = (struct s_141a01820_0 *)((((v1000 >> 22) ^ ((v1006 >> 17) & 0x3ff)) | ((v1006 & v1007) ^ v1007)) != 0 ? 0 : v1004->f0x8_32 * (uint32_t)v1001 + v1004->f0x0_64);
                                                                            }
                                                                            sub_141a01820(v1005, 0, *(uint32_u *)*(uint64_u *)local_f8, 0);
                                                                            v1003 = *(uint64_u *)local_108;
                                                                            v943 = local_100;
                                                                            goto L_b875;
                                                                        }
                                                                        v1008 = (v995 - 1) & v995;
                                                                        if (v1008 == 0) break;
                                                                        v995 = v1008;
                                                                    }
                                                                }
                                                                if (movemask8x16(v_select8x16(v992, v_neg8x16(v992), v992) & v_ne8x16(v992, 0)) != 0) goto L_b878;
                                                                v975 = v990 + 1;
                                                            }
                                                        continue_14261460d:
                                                            v1009 = (v985 - 1) & v985;
                                                            v979 = (void *)local_e0;
                                                            v985 = v1009;
                                                        } while (v985 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v982, v_neg8x16(v982), v982) & v_ne8x16(v982, 0)) != 0) break;
                                                    v978 = v980 + 1;
                                                }
                                            }
                                        break_b869:
                                            sub_140004b40(&g_147663cc0);
                                            v1010 = *(uint32_u *)v919;
                                            v1011 = (uint64_t)v1010 & 0x1ffff;
                                            if (v1011 == 0x1ffff) {
                                                v1012 = NULL;
                                                sub_141a01820(v1012, 0, *(uint32_u *)*(uint64_u *)local_f8, 0);
                                            } else {
                                                v1013 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1010 >> 17) & 0x1f) << 3));
                                                if (v1013 == NULL) {
                                                    v1014 = NULL;
                                                } else {
                                                    v1015 = *(uint32_u *)(v1013->f0x28_64 + (v1011 << 2));
                                                    v1016 = v1013->f0x30_32;
                                                    v1014 = (struct s_141a01820_0 *)((((v1010 >> 22) ^ ((v1015 >> 17) & 0x3ff)) | ((v1015 & v1016) ^ v1016)) != 0 ? 0 : v1013->f0x8_32 * (uint32_t)v1011 + v1013->f0x0_64);
                                                }
                                                sub_141a01820(v1014, 0, *(uint32_u *)*(uint64_u *)local_f8, 0);
                                            }
                                            v1003 = *(uint64_u *)local_108;
                                            goto L_b875;
                                        continue_1426144fb:
                                            v1017 = (v965 - 1) & v965;
                                            v965 = v1017;
                                        } while (v965 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v962, v_neg8x16(v962), v962) & v_ne8x16(v962, 0)) != 0) {
                                        v943 = local_100;
                                        break;
                                    }
                                    v959 = v960 + 1;
                                }
                            }
                        break_b850:
                            v1018 = *(uint32_u *)&g_147661238;
                            if (v1018 != 0) {
                                v1019 = *(ptr_u *)&g_147661240;
                                v1020 = v1018 - 1;
                                v1021 = v943 * 0xff51afd7ed558ccd;
                                v1022 = ((v1021 >> 33) ^ v1021) * 0xc4ceb9fe1a85ec53;
                                v1023 = (v1022 >> 33) ^ v1022;
                                v1024 = (uint8_t)v1023 & 0x7f;
                                v1025 = v1023 >> 7;
                                for (;;) {
                                    v1026 = v1025 & v1020;
                                    v1027 = v1019 + (uint64_t)v1026 * 272;
                                    v1028 = *(uint128_t *)v1027;
                                    v1029 = movemask8x16(v_eq8x16(v1028, v_shuffle8x16(v1024, v1024, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v1029 != 0) {
                                        v1030 = v1027 + 16;
                                        v1031 = (uint16_t)v1029;
                                        for (;;) {
                                            v1032 = ctz32(v1031);
                                            if (*(uint64_u *)(v1030 + (v1032 << 4)) == v943) {
                                                v1033 = (v1026 << 4) | v1032;
                                                v1034 = ((v1032 & 0xf) << 4) + ((uint64_t)v1019 + (uint64_t)(v1033 >> 4) * 272);
                                                v1035 = v1033 != -1 ? v1034 + 16 : 0;
                                                if (v1033 == -1 || (*(uint8_t *)(v1034 + 29) & 2) == 0) goto L_b878;
                                                v1036 = (void *)(v1035 + 8);
                                                v1037 = *(uint32_u *)v1036;
                                                *(ptr_u *)local_f8 = v1036;
                                                if (v1037 == 0) goto L_b878;
                                                sub_140004b40(&g_147663cc0);
                                                v1003 = *(uint64_u *)local_108;
                                                goto L_b875;
                                            }
                                            v1038 = (v1031 - 1) & v1031;
                                            if (v1038 == 0) break;
                                            v1031 = v1038;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v1028, v_neg8x16(v1028), v1028) & v_ne8x16(v1028, 0)) != 0) goto L_b878;
                                    v1025 = v1026 + 1;
                                }
                            L_b875:
                                if (v1003 == 0) {
                                    sub_144d9dab0(&g_147663cc0);
                                } else {
                                    sub_141818bf0(v1003, *(uint32_u *)*(uint64_u *)local_f8, 0);
                                    sub_144d9dab0(&g_147663cc0);
                                }
                            }
                        L_b878:
                            v1039 = *(uint32_u *)&g_147663c18;
                            if (v1039 != 0) {
                                v1040 = v1039 - 1;
                                v1041 = *(uint64_u *)local_f0 * 0xff51afd7ed558ccd;
                                v1042 = ((v1041 >> 33) ^ v1041) * 0xc4ceb9fe1a85ec53;
                                v1043 = (v1042 >> 33) ^ v1042;
                                v1044 = *(ptr_u *)&g_147663c20;
                                v1045 = (uint8_t)v1043 & 0x7f;
                                v1046 = v1043 >> 7;
                                for (;;) {
                                    v1047 = v1046 & v1040;
                                    v1048 = v1044 + (uint64_t)v1047 * 272;
                                    v1049 = *(uint128_t *)v1048;
                                    v1050 = movemask8x16(v_eq8x16(v1049, v_shuffle8x16(v1045, v1045, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v1050 != 0) {
                                        v1051 = v1048 + 16;
                                        v1052 = (uint16_t)v1050;
                                        do {
                                            v1053 = ctz32(v1052);
                                            if (*(uint64_u *)(v1051 + (v1053 << 4)) == *(uint64_u *)local_f0) {
                                                if ((v1053 | (v1047 << 4)) != -1) goto L_b890;
                                                v943 = local_100;
                                                goto break_b887;
                                            }
                                            v1054 = (v1052 - 1) & v1052;
                                            v1052 = v1054;
                                        } while (v1052 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v1049, v_neg8x16(v1049), v1049) & v_ne8x16(v1049, 0)) != 0) {
                                        v943 = local_100;
                                        break;
                                    }
                                    v1046 = v1047 + 1;
                                }
                            }
                        break_b887:
                            sub_141dfc850(&g_147663c18, local_d0, local_b8);
                            v1055 = *(uint32_u *)&local_d0[12];
                            v1056 = *(ptr_u *)local_d0;
                            v1057 = v1055 & 0xf;
                            v1058 = v1055 >> 4;
                            if (*(uint8_t *)&local_d0[16] != 1) {
                                *(uint64_u *)(v1056 + v1058 * 272 + (v1057 << 4) + 24) = v943;
                            } else {
                                *(uint64_u *)(v1056 + v1058 * 272 + (v1057 << 4) + 16) = *(uint64_u *)local_f0;
                                *(uint64_u *)(v1056 + v1058 * 272 + (v1057 << 4) + 24) = v943;
                            }
                        L_b890:
                            v1059 = *(uint32_u *)v919;
                            v1060 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1059 >> 17) & 0x1f) << 3));
                            v1061 = v1059 & 0x1ffff;
                            v1062 = v1060->f0x30_32;
                            v1063 = *(uint32_u *)(v1060->f0x28_64 + ((uint64_t)v1061 << 2));
                            v1064 = v1063 >> 17;
                            v1065 = (v1063 & v1062) ^ v1062;
                            v1066 = ((void * (*)(FD_ANYARGS))sub_14553a880)(*(uint32_u *)(((((v1059 >> 22) ^ (v1064 & 0x3ff)) | v1065) != 0 ? 0 : v1061 * v1060->f0x8_32 + v1060->f0x0_64) + 156), 1, (uint8_t)v1065, (uint8_t)v1064);
                            v1067 = *(ptr_u *)local_e8;
                            if (v1066 == 0) goto L_b903;
                            v1068 = v1067->f0x30_8;
                            v1069 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1068 << 3));
                            v1070 = (uint32_t)(((uint64_t)v1067 - v1069->f0x0_64) / v1069->f0x8_32) & 0x1ffff;
                            v1071 = (((uint32_t)v1068 & 0x1f) << 17) | v1070 | ((*(uint32_u *)(v1069->f0x28_64 + ((uint64_t)v1070 << 2)) << 5) & 0xffc00000);
                            v1072 = ((v1071 >> 16) ^ v1071) * 0x85ebca6b;
                            v1073 = ((v1072 >> 13) ^ v1072) * 0xc2b2ae35;
                            v1074 = (v1073 >> 16) ^ v1073;
                            v1075 = *(uint32_u *)&g_147663c18;
                            *(uint64_u *)local_98 = v1074;
                            if (v1075 != 0) {
                                v1076 = v1075 - 1;
                                v1077 = v1074 * 0xff51afd7ed558ccd;
                                v1078 = ((v1077 >> 33) ^ v1077) * 0xc4ceb9fe1a85ec53;
                                v1079 = (v1078 >> 33) ^ v1078;
                                v1080 = *(ptr_u *)&g_147663c20;
                                v1081 = (uint8_t)v1079 & 0x7f;
                                v1082 = v1079 >> 7;
                                for (;;) {
                                    v1083 = v1082 & v1076;
                                    v1084 = v1080 + (uint64_t)v1083 * 272;
                                    v1085 = *(uint128_t *)v1084;
                                    v1086 = movemask8x16(v_eq8x16(v1085, v_shuffle8x16(v1081, v1081, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v1086 != 0) {
                                        v1087 = v1084 + 16;
                                        v1088 = (uint16_t)v1086;
                                        do {
                                            v1089 = ctz32(v1088);
                                            if (*(uint64_u *)(v1087 + (v1089 << 4)) == v1074) {
                                                if ((v1089 | (v1083 << 4)) != -1) goto L_b903;
                                                goto break_b900;
                                            }
                                            v1090 = (v1088 - 1) & v1088;
                                            v1088 = v1090;
                                        } while (v1088 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v1085, v_neg8x16(v1085), v1085) & v_ne8x16(v1085, 0)) != 0) break;
                                    v1082 = v1083 + 1;
                                }
                            }
                        break_b900:
                            sub_141dfc850(&g_147663c18, local_d0, local_98);
                            v1091 = *(uint32_u *)&local_d0[12];
                            v1092 = *(ptr_u *)local_d0;
                            v1093 = v1091 & 0xf;
                            v1094 = v1091 >> 4;
                            if (*(uint8_t *)&local_d0[16] == 1) {
                                *(uint64_u *)(v1092 + v1094 * 272 + (v1093 << 4) + 16) = v1074;
                            }
                            *(uint64_u *)(v1092 + v1094 * 272 + (v1093 << 4) + 24) = local_100;
                            goto L_b903;
                        continue_142614424:
                            v1095 = (v949 - 1) & v949;
                            v949 = v1095;
                        } while (v949 != 0);
                    }
                    if (movemask8x16(v_select8x16(v947, v_neg8x16(v947), v947) & v_ne8x16(v947, 0)) != 0) goto L_b903;
                    v944 = v945 + 1;
                }
                for (;;) {
                L_b801:
                    v1096 = v917 & v908;
                    v1097 = v907 + (uint64_t)v1096 * 400;
                    v1098 = *(uint128_t *)v1097;
                    v1099 = movemask8x16(v_eq8x16(v1098, u128(0x2121212121212121, 0x2121212121212121)));
                    if (v1099 != 0) {
                        v1100 = v1097 + 16;
                        v1101 = (uint16_t)v1099;
                        do {
                            v1102 = ctz32(v1101);
                            if (*(uint64_u *)(v1100 + (uint64_t)v1102 * 24) == 0xde6fe2469541cea1) {
                                if ((v1102 | (v1096 << 4)) == -1) goto L_b903;
                                goto L_b808;
                            }
                            v1103 = (v1101 - 1) & v1101;
                            v1101 = v1103;
                        } while (v1101 != 0);
                    }
                    if (movemask8x16(v_select8x16(v1098, v_neg8x16(v1098), v1098) & v_ne8x16(v1098, 0)) != 0) break;
                    v917 = v1096 + 1;
                }
            }
        L_b903:
            v1104 = *(uint32_u *)(v899 + v905);
            v1105 = (uint64_t)v1104 & 0x1ffff;
            if (v1105 != 0x1ffff) {
                v1106 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1104 >> 17) & 0x1f) << 3));
                if (v1106 != NULL) {
                    v1107 = *(uint32_u *)(v1106->f0x28_64 + (v1105 << 2));
                    if (((v1107 >> 17) & 0x3ff) == v1104 >> 22) {
                        v1108 = v1106->f0x30_32;
                        if ((v1107 & v1108) == v1108 && v1106->f0x0_64 != 0) goto L_b930;
                    }
                }
            }
            v1109 = *(uint32_u *)&g_147663c28;
            if (v1109 != 0) {
                v1110 = *(ptr_u *)&g_147663c30;
                v1111 = v1109 - 1;
                v1112 = ((v1104 >> 16) ^ v1104) * 0x85ebca6b;
                v1113 = ((v1112 >> 13) ^ v1112) * 0xc2b2ae35;
                v1114 = (v1113 >> 16) ^ v1113;
                v1115 = v1114 >> 7;
                v1116 = (uint8_t)v1114 & 0x7f;
                v1117 = v_shuffle8x16(v1116, v1116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v1118 = v1115;
                for (;;) {
                    v1119 = v1118 & v1111;
                    v1120 = v1110 + (uint64_t)v1119 * 80;
                    v1121 = *(uint128_t *)v1120;
                    v1122 = movemask8x16(v_eq8x16(v1121, v1117));
                    if (v1122 != 0) {
                        v1123 = (uint16_t)v1122;
                        do {
                            v1124 = ctz32(v1123);
                            if (*(uint32_u *)(v1120 + ((uint64_t)v1124 << 2) + 16) != v1104) goto continue_142614c1c;
                            if ((v1124 | (v1119 << 4)) == -1) goto L_b930;
                            for (;;) {
                                v1125 = v1115 & v1111;
                                v1126 = v1110 + (uint64_t)v1125 * 80;
                                v1127 = *(uint128_t *)v1126;
                                v1128 = movemask8x16(v_eq8x16(v1127, v1117));
                                if (v1128 != 0) {
                                    v1129 = (uint16_t)v1128;
                                    do {
                                        v1130 = ctz32(v1129);
                                        if (*(uint32_u *)(v1126 + ((uint64_t)v1130 << 2) + 16) != v1104) goto continue_142614ce0;
                                        v1131 = v1130 | (v1125 << 4);
                                        if (v1131 == -1) goto L_b930;
                                        sub_14152d220(&g_147663c28, v1131);
                                        goto L_b930;
                                    continue_142614ce0:
                                        v1132 = (v1129 - 1) & v1129;
                                        v1129 = v1132;
                                    } while (v1129 != 0);
                                }
                                if (movemask8x16(v_select8x16(v1127, v_neg8x16(v1127), v1127) & v_ne8x16(v1127, 0)) != 0) goto L_b930;
                                v1115 = v1125 + 1;
                            }
                        continue_142614c1c:
                            v1133 = (v1123 - 1) & v1123;
                            v1123 = v1133;
                        } while (v1123 != 0);
                    }
                    if (movemask8x16(v_select8x16(v1121, v_neg8x16(v1121), v1121) & v_ne8x16(v1121, 0)) != 0) break;
                    v1118 = v1119 + 1;
                }
            }
        L_b930:
            if (v901 == v900) {
                v1134 = v900;
                goto continue_b938;
            }
            v1134 = v901 + 1;
            for (;;) {
                v1135 = v1134 == v900;
                if (v1134 >= v900) {
                    if (v1135) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v899 + (uint64_t)(v1134 >> 4) * 80 + (v1134 & 0xf)))) goto continue_b938;
                v1134 = v1134 + 1;
            }
            v1134 = v900;
        continue_b938:
            v905 = (uint64_t)(v1134 >> 4) * 80 + ((uint64_t)(v1134 & 0xf) << 2) + 16;
            v901 = v1134;
        } while (v905 != local_110);
    }
    v1136 = *(uint32_u *)&g_147661198;
    v1137 = *(ptr_u *)&g_1476611a0;
    v1138 = v1136 << 4;
    if (v1138 == 0) {
        v1139 = 0;
    } else {
        v1139 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1137 + (uint64_t)(v1139 >> 4) * 8464 + (v1139 & 0xf)))) break;
            v1140 = v1139 + 1;
            if (v1138 == v1140) {
                v1139 = v1138;
                break;
            }
            v1139 = v1140;
        }
    }
    v1141 = (uint64_t)(v1136 & 0xfffffff) * 8464;
    v1142 = (uint64_t)(v1139 >> 4) * 8464 + (v1139 & 0xf) * 528;
    if (v1142 != v1141) {
        v1143 = v1141 + 16;
        v1144 = v1142 + 16;
        do {
            v1145 = v1137 + v1144;
            v1146 = v1145 + 8;
            if (*(uint64_u *)v1146 != 0) {
                sub_14260f660(*(uint64_u *)v1145, v1146);
                sub_145264a70(*(uint64_u *)v1145, v1146);
                v1147 = v1145 + 117;
                v1148 = *(uint8_t *)v1147;
                *(uint8_t *)v1147 = (v1148 & 0xdf) | ((v1148 >> 1) & 0x20);
            }
            v1149 = v1145 + 136;
            if (*(uint64_u *)v1149 != 0) {
                sub_14260f660(*(uint64_u *)v1145, v1149);
                sub_145264a70(*(uint64_u *)v1145, v1149);
                v1150 = v1145 + 245;
                v1151 = *(uint8_t *)v1150;
                *(uint8_t *)v1150 = (v1151 & 0xdf) | ((v1151 >> 1) & 0x20);
            }
            v1152 = v1145 + 264;
            if (*(uint64_u *)v1152 != 0) {
                sub_14260f660(*(uint64_u *)v1145, v1152);
                sub_145264a70(*(uint64_u *)v1145, v1152);
                v1153 = v1145 + 373;
                v1154 = *(uint8_t *)v1153;
                *(uint8_t *)v1153 = (v1154 & 0xdf) | ((v1154 >> 1) & 0x20);
            }
            v1155 = v1145 + 392;
            if (*(uint64_u *)v1155 != 0) {
                sub_14260f660(*(uint64_u *)v1145, v1155);
                sub_145264a70(*(uint64_u *)v1145, v1155);
                v1156 = v1145 + 501;
                v1157 = *(uint8_t *)v1156;
                *(uint8_t *)v1156 = (v1157 & 0xdf) | ((v1157 >> 1) & 0x20);
            }
            if (v1139 == v1138) {
                v1158 = v1138;
                goto continue_b967;
            }
            v1158 = v1139 + 1;
            for (;;) {
                v1159 = v1158 == v1138;
                if (v1158 >= v1138) {
                    if (v1159) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1137 + (uint64_t)(v1158 >> 4) * 8464 + (v1158 & 0xf)))) goto continue_b967;
                v1158 = v1158 + 1;
            }
            v1158 = v1138;
        continue_b967:
            v1144 = (uint64_t)(v1158 >> 4) * 8464 + (v1158 & 0xf) * 528 + 16;
            v1139 = v1158;
        } while (v1144 != v1143);
    }
    v1160 = *(uint32_u *)&g_147661208;
    v1161 = *(ptr_u *)&g_147661210;
    v1162 = v1160 << 4;
    if (v1162 == 0) {
        v1163 = 0;
    } else {
        v1163 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1161 + (uint64_t)(v1163 >> 4) * 2192 + (v1163 & 0xf)))) break;
            v1164 = v1163 + 1;
            if (v1162 == v1164) {
                v1163 = v1162;
                break;
            }
            v1163 = v1164;
        }
    }
    v1165 = (uint64_t)(v1160 & 0xfffffff) * 2192;
    v1166 = v1163 & 0xf;
    v1167 = (uint64_t)(v1163 >> 4) * 2192 + ((v1166 << 7) + ((uint64_t)v1166 << 3));
    if (v1167 != v1165) {
        v1168 = v1165 + 16;
        v1169 = v1161 + 8;
        v1170 = v1167 + 16;
        do {
            sub_145264a70(0, v1169 + v1170);
            if (v1163 == v1162) {
                v1171 = v1162;
                goto continue_b984;
            }
            v1171 = v1163 + 1;
            for (;;) {
                v1172 = v1171 == v1162;
                if (v1171 >= v1162) {
                    if (v1172) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1161 + (uint64_t)(v1171 >> 4) * 2192 + (v1171 & 0xf)))) goto continue_b984;
                v1171 = v1171 + 1;
            }
            v1171 = v1162;
        continue_b984:
            v1173 = v1171 & 0xf;
            v1170 = (uint64_t)(v1171 >> 4) * 2192 + ((v1173 << 7) + ((uint64_t)v1173 << 3)) + 16;
            v1163 = v1171;
        } while (v1170 != v1168);
    }
    v1174 = *(uint32_u *)&g_147662774;
    if (v1174 != 0) {
        v1175 = (struct s_145264a70_1 *)&g_147662778;
        v1176 = (uint64_t)v1174 << 7;
        do {
            sub_145264a70(0, v1175);
            v1175 = (void *)v1175 + 128;
            v1176 = v1176 - 128;
        } while (v1176 != 0);
    }
    sub_14260ac90();
    v1177 = *(uint32_u *)&g_147661198;
    v1178 = *(ptr_u *)&g_1476611a0;
    *(uint128_t *)local_b8 = 0;
    v1179 = v1177 << 4;
    if (v1179 == 0) {
        v1180 = 0;
    } else {
        v1180 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1178 + (uint64_t)(v1180 >> 4) * 8464 + (v1180 & 0xf)))) break;
            v1181 = v1180 + 1;
            if (v1179 == v1181) {
                v1180 = v1179;
                break;
            }
            v1180 = v1181;
        }
    }
    v1182 = (uint64_t)(v1177 & 0xfffffff) * 8464;
    v1183 = (uint64_t)(v1180 >> 4) * 8464 + (v1180 & 0xf) * 528;
    if (v1183 != v1182) {
        v1184 = v1182 + 16;
        v1185 = v1183 + 16;
        do {
            v1186 = v1178 + v1185;
            if ((*(uint8_t *)(v1186 + 117) & 0x10) != 0) {
                sub_141f903c0(local_b8, local_d0, v1186);
                if (*(uint8_t *)&local_d0[16] == 1) {
                    v1187 = *(uint32_u *)&local_d0[12];
                    *(uint64_u *)((uint64_t)(v1187 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v1187 & 0xf) << 3) + 16) = *(uint64_u *)v1186;
                }
                v1188 = *(uint16_u *)(v1186 + 114);
                if (v1188 != 0xffff && (uint8_t)(*(uint8_t *)(v1186 + 121) - 1) >= 2) {
                    v1189 = *(uint32_u *)&g_14765f9d4;
                    if (v1189 <= 399) {
                        v1190 = *(uint32_u *)&g_14765f9cc;
                        v1191 = v1190 == 399 ? 0 : v1190 + 1;
                        *(uint16_u *)(g_14765f6ac + ((int64_t)v1191 << 1)) = v1188;
                        *(uint32_u *)&g_14765f9cc = v1191;
                        *(uint32_u *)&g_14765f9d4 = v1189 + 1;
                    }
                }
            }
            if (v1180 == v1179) {
                v1192 = v1179;
                goto continue_b1011;
            }
            v1192 = v1180 + 1;
            for (;;) {
                v1193 = v1192 == v1179;
                if (v1192 >= v1179) {
                    if (v1193) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1178 + (uint64_t)(v1192 >> 4) * 8464 + (v1192 & 0xf)))) goto continue_b1011;
                v1192 = v1192 + 1;
            }
            v1192 = v1179;
        continue_b1011:
            v1185 = (uint64_t)(v1192 >> 4) * 8464 + (v1192 & 0xf) * 528 + 16;
            v1180 = v1192;
        } while (v1185 != v1184);
        v1194 = *(uint32_u *)local_b8;
        v1195 = *(ptr_u *)&local_b8[8];
        v1196 = v1194 << 4;
        if (v1196 == 0) {
            v1197 = v1194;
            v1198 = 0;
            v1199 = 0;
        } else {
            v1198 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1195 + (uint64_t)(v1198 >> 4) * 144 + (v1198 & 0xf)))) {
                    v1197 = v1194;
                    v1199 = v1196;
                    break;
                }
                v1200 = v1198 + 1;
                if (v1196 == v1200) {
                    v1198 = v1196;
                    v1197 = v1194;
                    v1199 = v1196;
                    break;
                }
                v1198 = v1200;
            }
        }
    } else {
        v1197 = 0;
        v1195 = NULL;
        v1198 = 0;
        v1199 = 0;
    }
    v1201 = (uint64_t)(v1197 << 4) * 9;
    v1202 = (uint64_t)(v1198 >> 4) * 144 + ((uint64_t)(v1198 & 0xf) << 3);
    if (v1202 != v1201) {
        v1203 = v1201 + 16;
        local_100 = (uint64_t)v1195;
        *(uint64_u *)local_e8 = v1203;
        v1204 = v1202 + 16;
        do {
            v1205 = *(uint32_u *)&g_147661198;
            if (v1205 != 0) {
                v1206 = *(uint64_u *)(v1195 + v1204);
                v1207 = v1205 - 1;
                v1208 = ((v1206 >> 33) ^ v1206) * 0xff51afd7ed558ccd;
                v1209 = *(ptr_u *)&g_1476611a0;
                v1210 = ((v1208 >> 33) ^ v1208) * 0xc4ceb9fe1a85ec53;
                v1211 = (v1210 >> 33) ^ v1210;
                v1212 = (uint8_t)v1211 & 0x7f;
                v1213 = v1211 >> 7;
                for (;;) {
                    v1214 = v1213 & v1207;
                    v1215 = v1209 + (uint64_t)v1214 * 8464;
                    v1216 = *(uint128_t *)v1215;
                    v1217 = movemask8x16(v_eq8x16(v1216, v_shuffle8x16(v1212, v1212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v1217 != 0) {
                        local_110 = v1204;
                        v1218 = v1215 + 16;
                        v1219 = (uint16_t)v1217;
                        do {
                            v1220 = ctz32(v1219);
                            if (*(uint64_u *)(v1218 + (uint64_t)v1220 * 528) != v1206) goto continue_1426153cb;
                            v1221 = (v1214 << 4) | v1220;
                            if (v1221 == -1) {
                                v1204 = local_110;
                                goto break_b1052;
                            }
                            v1222 = v1221 >> 4;
                            v1223 = v1222;
                            v1224 = v1205;
                            v1225 = v1220 & 0xf;
                            for (;;) {
                                v1226 = v1222;
                                v1227 = v1226 * 8464;
                                v1228 = v1209 + v1227;
                                v1229 = *(uint128_t *)v1228;
                                v1230 = movemask8x16(v_select8x16(v1229, v_neg8x16(v1229), v1229) & v_ne8x16(v1229, 0));
                                v1231 = v1230 == 0 ? 16 : ctz32(v1230);
                                if (v1222 != v1223) {
                                    if (v1231 == 0) break;
                                    *(uint32_u *)local_108 = v1198;
                                    v1232 = v1224 - 1;
                                    *(uint64_u *)local_f0 = v1231;
                                    v1233 = v1228 + 16;
                                    v1234 = 0;
                                    while ((v1235 = *(uint64_u *)v1233, v1236 = ((v1235 >> 33) ^ v1235) * 0xff51afd7ed558ccd, v1237 = ((v1236 >> 33) ^ v1236) * 0xc4ceb9fe1a85ec53, v1238 = (((uint32_t)(v1237 >> 33) ^ (uint32_t)v1237) >> 7) & v1232, (v1223 < v1238 ? (uint32_t)v1224 : 0) + (v1223 - v1238) > v1222 - v1238 + (v1222 < v1238 ? (uint32_t)v1224 : 0))) {
                                        v1234 = v1234 + 1;
                                        if (v1231 == v1234) {
                                            v1239 = *(uint64_u *)local_f0;
                                            v1198 = *(uint32_u *)local_108;
                                            v1195 = (void *)local_100;
                                            v1203 = *(uint64_u *)local_e8;
                                            goto L_b1040;
                                        }
                                        v1233 = v1233 + 528;
                                    }
                                    v1240 = v1225;
                                    v1241 = (uint64_t)v1223 * 8464 + (uint64_t)v1209;
                                    *(uint8_t *)(v1240 + v1241) = *(uint8_t *)(v1228 + v1234);
                                    v1242 = v1240 * 528 + v1241;
                                    v1243 = (void *)(v1242 + 16);
                                    *(uint64_u *)v1243 = *(uint64_u *)v1233;
                                    if (v1243 != v1233) {
                                        sub_141f90c20(v1242 + 24, v1233 + 8);
                                        v1209 = *(ptr_u *)&g_1476611a0;
                                    }
                                    v1228 = v1209 + v1227;
                                    v1244 = *(uint128_t *)v1228;
                                    v1245 = movemask8x16(v_select8x16(v1244, v_neg8x16(v1244), v1244) & v_ne8x16(v1244, 0));
                                    v1239 = v1245 == 0 ? 16 : ctz32(v1245);
                                    v1225 = v1234;
                                    v1198 = *(uint32_u *)local_108;
                                    v1195 = (void *)local_100;
                                    v1203 = *(uint64_u *)local_e8;
                                } else {
                                    v1239 = v1231;
                                }
                                v1246 = v1239 - 1;
                                if (v1246 == v1225) {
                                    v1223 = v1226;
                                } else {
                                    v1247 = v1225;
                                    *(uint32_u *)local_108 = v1198;
                                    *(uint8_t *)(v1228 + v1247) = *(uint8_t *)(v1228 + v1246);
                                    v1248 = v1228 + (uint64_t)v1246 * 528;
                                    v1249 = v1228 + v1247 * 528;
                                    *(uint64_u *)(v1249 + 16) = *(uint64_u *)(v1248 + 16);
                                    v1250 = *(uint32_u *)(v1248 + 536);
                                    *(uint32_u *)(v1249 + 536) = v1250;
                                    if (v1250 == 0) {
                                        v1198 = *(uint32_u *)local_108;
                                        v1225 = v1246;
                                        v1203 = *(uint64_u *)local_e8;
                                        v1223 = v1226;
                                    } else {
                                        v1251 = (int64_t)v1250 << 7;
                                        *(uint32_u *)local_f8 = v1246;
                                        *(uint64_u *)local_f0 = v1239;
                                        v1252 = 0;
                                        do {
                                            v1253 = v1248 + v1252;
                                            v1254 = v1249 + v1252;
                                            *(uint64_u *)(v1254 + 40) = *(uint64_u *)(v1253 + 40);
                                            *(uint128_u *)(v1254 + 24) = *(uint128_u *)(v1253 + 24);
                                            sub_1410a35f0(v1254 + 48, v1253 + 48);
                                            sub_144e9e0a0(v1254 + 52, v1253 + 52);
                                            v1255 = *(v256_u *)(v1253 + 56);
                                            v1256 = *(v256_u *)(v1253 + 114);
                                            v1252 = v1252 + 128;
                                            *(v256_u *)(v1254 + 88) = *(v256_u *)(v1253 + 88);
                                            *(v256_u *)(v1254 + 56) = v1255;
                                            *(v256_u *)(v1254 + 114) = v1256;
                                        } while (v1251 != v1252);
                                        v1225 = *(uint32_u *)local_f8;
                                        v1239 = *(uint64_u *)local_f0;
                                        v1198 = *(uint32_u *)local_108;
                                        v1195 = (void *)local_100;
                                        v1203 = *(uint64_u *)local_e8;
                                        v1223 = v1226;
                                    }
                                }
                            L_b1040:
                                v1209 = *(ptr_u *)&g_1476611a0;
                                if ((uint32_t)v1239 != 16) break;
                                v1257 = *(uint32_u *)&g_147661198;
                                v1222 = (v1222 + 1) & (v1257 - 1);
                                v1224 = v1257;
                            }
                            v1258 = (uint64_t)v1223 * 8464 + (uint64_t)v1209;
                            v1259 = v1225;
                            *(uint8_t *)(v1259 + v1258) = 128;
                            v1260 = v1259 * 528 + v1258;
                            sub_144e3af50(v1260 + 436);
                            sub_144fefc30(v1260 + 432);
                            sub_144e3af50(v1260 + 308);
                            sub_144fefc30(v1260 + 304);
                            sub_144e3af50(v1260 + 180);
                            sub_144fefc30(v1260 + 176);
                            sub_144e3af50(v1260 + 52);
                            sub_144fefc30(v1260 + 48);
                            *(uint32_u *)&g_14766119c = *(uint32_u *)&g_14766119c - 1;
                            v1204 = local_110;
                            goto break_b1052;
                        continue_1426153cb:
                            v1261 = (v1219 - 1) & v1219;
                            v1219 = v1261;
                        } while (v1219 != 0);
                        v1204 = local_110;
                    }
                    if (movemask8x16(v_select8x16(v1216, v_neg8x16(v1216), v1216) & v_ne8x16(v1216, 0)) != 0) break;
                    v1213 = v1214 + 1;
                }
            }
        break_b1052:
            v1262 = *(uint32_u *)&g_147661238;
            if (v1262 != 0) {
                v1263 = *(uint64_u *)(v1195 + v1204);
                v1264 = v1262 - 1;
                v1265 = ((v1263 >> 33) ^ v1263) * 0xff51afd7ed558ccd;
                v1266 = ((v1265 >> 33) ^ v1265) * 0xc4ceb9fe1a85ec53;
                v1267 = (v1266 >> 33) ^ v1266;
                v1268 = *(ptr_u *)&g_147661240;
                v1269 = (uint8_t)v1267 & 0x7f;
                v1270 = v1267 >> 7;
                for (;;) {
                    v1271 = v1270 & v1264;
                    v1272 = v1268 + (uint64_t)v1271 * 272;
                    v1273 = *(uint128_t *)v1272;
                    v1274 = movemask8x16(v_eq8x16(v1273, v_shuffle8x16(v1269, v1269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v1274 != 0) {
                        v1275 = v1272 + 16;
                        v1276 = (uint16_t)v1274;
                        for (;;) {
                            v1277 = ctz32(v1276);
                            if (*(uint64_u *)(v1275 + (v1277 << 4)) == v1263) {
                                v1278 = v1277 | (v1271 << 4);
                                if (v1278 == -1) goto break_b1063;
                                sub_14260c4a0(v1278);
                                goto break_b1063;
                            }
                            v1279 = (v1276 - 1) & v1276;
                            if (v1279 == 0) break;
                            v1276 = v1279;
                        }
                    }
                    if (movemask8x16(v_select8x16(v1273, v_neg8x16(v1273), v1273) & v_ne8x16(v1273, 0)) != 0) break;
                    v1270 = v1271 + 1;
                }
            }
        break_b1063:
            v1280 = v1199;
            if (v1198 == v1199) goto continue_b1071;
            v1281 = v1198 + 1;
            for (;;) {
                v1282 = v1281 == v1199;
                if (v1281 >= v1199) {
                    if (v1282) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1195 + (uint64_t)(v1281 >> 4) * 144 + (v1281 & 0xf)))) {
                    v1280 = v1281;
                    goto continue_b1071;
                }
                v1281 = v1281 + 1;
            }
        continue_b1071:
            v1204 = (uint64_t)(v1280 >> 4) * 144 + ((uint64_t)(v1280 & 0xf) << 3) + 16;
            v1198 = v1280;
        } while (v1204 != v1203);
    }
    v1283 = *(uint32_u *)&g_147661188;
    v1284 = *(ptr_u *)&g_147661190;
    *(uint128_t *)local_98 = 0;
    v1285 = v1283 << 4;
    if (v1285 == 0) {
        v1286 = 0;
    } else {
        v1286 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1284 + (uint64_t)(v1286 >> 4) * 8464 + (v1286 & 0xf)))) break;
            v1287 = v1286 + 1;
            if (v1285 == v1287) {
                v1286 = v1285;
                break;
            }
            v1286 = v1287;
        }
    }
    v1288 = (uint64_t)(v1283 & 0xfffffff) * 8464;
    v1289 = (uint64_t)(v1286 >> 4) * 8464 + (v1286 & 0xf) * 528;
    if (v1289 != v1288) {
        v1290 = v1288 + 16;
        v1291 = v1289 + 16;
        do {
            v1292 = v1284 + v1291;
            if ((*(uint8_t *)(v1292 + 117) & 0x10) != 0) {
                sub_141c725f0(local_98, local_d0, v1292);
                if (*(uint8_t *)&local_d0[16] == 1) {
                    v1293 = *(uint32_u *)&local_d0[12];
                    *(uint64_u *)((uint64_t)(v1293 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v1293 & 0xf) << 3) + 16) = *(uint64_u *)v1292;
                }
                v1294 = *(uint16_u *)(v1292 + 114);
                if (v1294 != 0xffff) {
                    v1295 = *(uint32_u *)&g_14765f9d4;
                    if (v1295 <= 399) {
                        v1296 = *(uint32_u *)&g_14765f9cc;
                        v1297 = v1296 == 399 ? 0 : v1296 + 1;
                        *(uint16_u *)(g_14765f6ac + ((int64_t)v1297 << 1)) = v1294;
                        *(uint32_u *)&g_14765f9cc = v1297;
                        *(uint32_u *)&g_14765f9d4 = v1295 + 1;
                    }
                }
            }
            if (v1286 == v1285) {
                v1298 = v1285;
                goto continue_b1094;
            }
            v1298 = v1286 + 1;
            for (;;) {
                v1299 = v1298 == v1285;
                if (v1298 >= v1285) {
                    if (v1299) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1284 + (uint64_t)(v1298 >> 4) * 8464 + (v1298 & 0xf)))) goto continue_b1094;
                v1298 = v1298 + 1;
            }
            v1298 = v1285;
        continue_b1094:
            v1291 = (uint64_t)(v1298 >> 4) * 8464 + (v1298 & 0xf) * 528 + 16;
            v1286 = v1298;
        } while (v1291 != v1290);
        v1300 = *(uint32_u *)local_98;
        v1301 = *(ptr_u *)&local_98[8];
        v1302 = v1300 << 4;
        if (v1302 == 0) {
            v1303 = v1300;
            v1304 = 0;
            v1305 = 0;
        } else {
            v1304 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1301 + (uint64_t)(v1304 >> 4) * 144 + (v1304 & 0xf)))) {
                    v1303 = v1300;
                    v1305 = v1302;
                    break;
                }
                v1306 = v1304 + 1;
                if (v1302 == v1306) {
                    v1304 = v1302;
                    v1303 = v1300;
                    v1305 = v1302;
                    break;
                }
                v1304 = v1306;
            }
        }
    } else {
        v1303 = 0;
        v1301 = NULL;
        v1304 = 0;
        v1305 = 0;
    }
    v1307 = (uint64_t)(v1303 << 4) * 9;
    v1308 = (uint64_t)(v1304 >> 4) * 144 + ((uint64_t)(v1304 & 0xf) << 3);
    if (v1308 != v1307) {
        v1309 = v1307 + 16;
        v1310 = *(uint32_u *)&g_147661188;
        v1311 = v1308 + 16;
        do {
            v1312 = v1310;
            if (v1310 != 0) {
                v1313 = *(uint64_u *)(v1301 + v1311);
                v1314 = *(ptr_u *)&g_147661190;
                v1315 = v1310 - 1;
                v1316 = (uint8_t)v1313 & 0x7f;
                v1317 = (uint32_t)v1313 >> 7;
                for (;;) {
                    v1318 = v1317 & v1315;
                    v1319 = v1314 + (uint64_t)v1318 * 8464;
                    v1320 = *(uint128_t *)v1319;
                    v1321 = movemask8x16(v_eq8x16(v1320, v_shuffle8x16(v1316, v1316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v1321 != 0) {
                        v1322 = v1319 + 16;
                        v1323 = (uint16_t)v1321;
                        do {
                            v1324 = ctz32(v1323);
                            if (*(uint64_u *)(v1322 + (uint64_t)v1324 * 528) != v1313) goto continue_142615aae;
                            v1325 = v1324 | (v1318 << 4);
                            if (v1325 == -1) {
                                v1310 = v1312;
                                goto L_b1115;
                            }
                            sub_14260dfe0(v1325);
                            v1310 = *(uint32_u *)&g_147661188;
                            goto L_b1115;
                        continue_142615aae:
                            v1326 = (v1323 - 1) & v1323;
                            v1323 = v1326;
                        } while (v1323 != 0);
                    }
                    if (movemask8x16(v_select8x16(v1320, v_neg8x16(v1320), v1320) & v_ne8x16(v1320, 0)) != 0) break;
                    v1317 = v1318 + 1;
                }
                v1310 = v1312;
            }
        L_b1115:
            v1327 = v1305;
            if (v1304 == v1305) goto continue_b1123;
            v1328 = v1304 + 1;
            for (;;) {
                v1329 = v1328 == v1305;
                if (v1328 >= v1305) {
                    if (v1329) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1301 + (uint64_t)(v1328 >> 4) * 144 + (v1328 & 0xf)))) {
                    v1327 = v1328;
                    goto continue_b1123;
                }
                v1328 = v1328 + 1;
            }
        continue_b1123:
            v1311 = (uint64_t)(v1327 >> 4) * 144 + ((uint64_t)(v1327 & 0xf) << 3) + 16;
            v1304 = v1327;
        } while (v1311 != v1309);
    }
    sub_141453dc0();
    if (v1303 != 0) {
        v1330 = v1303;
        v1331 = (v1330 << 4) + (v1330 << 7);
        v1332 = 0;
        do {
            v1333 = v1301 + v1332;
            if (!sub_overflow_s8(0, *(uint8_t *)v1333)) {
                *(uint8_t *)v1333 = 128;
            }
            v1334 = v1333 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v1334)) {
                *(uint8_t *)v1334 = 128;
            }
            v1335 = v1333 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v1335)) {
                *(uint8_t *)v1335 = 128;
            }
            v1336 = v1333 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v1336)) {
                *(uint8_t *)v1336 = 128;
            }
            v1337 = v1333 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v1337)) {
                *(uint8_t *)v1337 = 128;
            }
            v1338 = v1333 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v1338)) {
                *(uint8_t *)v1338 = 128;
            }
            v1339 = v1333 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v1339)) {
                *(uint8_t *)v1339 = 128;
            }
            v1340 = v1333 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v1340)) {
                *(uint8_t *)v1340 = 128;
            }
            v1341 = v1333 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v1341)) {
                *(uint8_t *)v1341 = 128;
            }
            v1342 = v1333 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v1342)) {
                *(uint8_t *)v1342 = 128;
            }
            v1343 = v1333 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v1343)) {
                *(uint8_t *)v1343 = 128;
            }
            v1344 = v1333 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v1344)) {
                *(uint8_t *)v1344 = 128;
            }
            v1345 = v1333 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v1345)) {
                *(uint8_t *)v1345 = 128;
            }
            v1346 = v1333 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v1346)) {
                *(uint8_t *)v1346 = 128;
            }
            v1347 = v1333 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v1347)) {
                *(uint8_t *)v1347 = 128;
            }
            v1348 = v1333 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v1348)) {
                *(uint8_t *)v1348 = 128;
            }
            v1332 = v1332 + 144;
        } while (v1331 != v1332);
    }
    if (v1301 != NULL) {
        sub_144d9c130(v1301);
    }
    v1349 = *(ptr_u *)&local_b8[8];
    v1350 = *(uint32_u *)local_b8;
    if (v1350 == 0) {
        if (v1349 == NULL) {
            return;
        }
        sub_144d9c130(v1349); return;
    }
    v1351 = ((uint64_t)v1350 << 4) + ((uint64_t)v1350 << 7);
    v1352 = 0;
    do {
        v1353 = v1349 + v1352;
        if (!sub_overflow_s8(0, *(uint8_t *)v1353)) {
            *(uint8_t *)v1353 = 128;
        }
        v1354 = v1353 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v1354)) {
            *(uint8_t *)v1354 = 128;
        }
        v1355 = v1353 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v1355)) {
            *(uint8_t *)v1355 = 128;
        }
        v1356 = v1353 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v1356)) {
            *(uint8_t *)v1356 = 128;
        }
        v1357 = v1353 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v1357)) {
            *(uint8_t *)v1357 = 128;
        }
        v1358 = v1353 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v1358)) {
            *(uint8_t *)v1358 = 128;
        }
        v1359 = v1353 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v1359)) {
            *(uint8_t *)v1359 = 128;
        }
        v1360 = v1353 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v1360)) {
            *(uint8_t *)v1360 = 128;
        }
        v1361 = v1353 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v1361)) {
            *(uint8_t *)v1361 = 128;
        }
        v1362 = v1353 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v1362)) {
            *(uint8_t *)v1362 = 128;
        }
        v1363 = v1353 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v1363)) {
            *(uint8_t *)v1363 = 128;
        }
        v1364 = v1353 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v1364)) {
            *(uint8_t *)v1364 = 128;
        }
        v1365 = v1353 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v1365)) {
            *(uint8_t *)v1365 = 128;
        }
        v1366 = v1353 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v1366)) {
            *(uint8_t *)v1366 = 128;
        }
        v1367 = v1353 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v1367)) {
            *(uint8_t *)v1367 = 128;
        }
        v1368 = v1353 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v1368)) {
            *(uint8_t *)v1368 = 128;
        }
        v1352 = v1352 + 144;
    } while (v1351 != v1352);
    if (v1349 == NULL) {
        return;
    }
    sub_144d9c130(v1349); return;
}

int8_t sub_142615d80(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17, v18, v19, v21, v24, v25, v28;
    void *v2, *v7, *v10, *v16, *v26;
    uint128_t v4, v8;
    uint64_t v14, v15, v20, v22;
    struct s_142615d80_32 *v23;
    struct s_142615d80_33 *v27;

    v1 = *(uint32_u *)&g_1476611b8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476611c0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_142615dec;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = v13 != -1 ? v14 + 16 : 0;
                if (v13 == -1) {
                    return 0;
                }
                if (*(uint32_u *)(v14 + 28) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_141986d40(a1) != 0) {
                    return 0;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = *(uint32_u *)(v15 + 8) << 4;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v18 >> 4) * 80 + ((uint64_t)(v18 & 0xf) << 2);
                if (v20 == (uint64_t)v17 * 5) {
                    return 0;
                }
                v21 = *(uint32_u *)(v16 + (v20 + 16));
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 == 0x1ffff) {
                    return 0;
                }
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v23 == NULL) {
                    return 0;
                }
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) != v21 >> 22 || (v25 = v23->f0x30_32, (v24 & v25) != v25)) {
                    return 0;
                }
                v26 = (void *)v23->f0x0_64;
                if (v26 == NULL) {
                    return 0;
                }
                v27 = *(ptr_u *)(v26 + (uint32_t)v22 * v23->f0x8_32 + 32);
                if (v27 == NULL) {
                    return 0;
                }
                return (v27->f0x84_8 & 8) >> 3;
            continue_142615dec:
                v28 = (v11 - 1) & v11;
                v11 = v28;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_142615f50(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    int32_t v3, v5;
    uint64_t v9;
    v256_t v10, v11;
    uint32_t local_dc;
    uint8_t local_d8[24];
    uint8_t local_c0[98];
    uint8_t local_58[16];

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)&g_14765f6a8;
    }
    if ((uint16_t)v1 == 0xffff) {
        v2 = 0xffffffff;
    } else {
        *(uint64_u *)local_c0 = 0x800000000fffffff;
        *(uint64_u *)local_d8 = 0;
        *(v256_u *)&local_c0[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c0[82] = 0xffff;
        *(uint32_u *)&local_c0[64] = 0x80000000;
        *(uint8_t *)&local_c0[89] = 0;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_c0[24] = 0;
        *(uint16_u *)&local_c0[86] = 0;
        *(uint128_u *)&local_c0[8] = 0;
        *(uint64_u *)&local_d8[16] = 0;
        sub_144e3af50(&local_c0[4]);
        sub_144fefc30(local_c0);
        *(uint16_u *)&local_c0[90] = 0xffff;
        *(uint32_u *)&local_c0[92] = 0;
        *(uint8_t *)&local_c0[86] = *(uint8_t *)&local_c0[86] & 0x3f;
        *(uint16_u *)&local_c0[96] = 0xffff;
        *(uint8_t *)&local_c0[87] = (*(uint8_t *)&local_c0[87] & 0x80) + 1;
        *(uint64_u *)&local_c0[72] = 0;
        *(uint32_u *)&local_c0[16] = a3;
        *(uint32_u *)&local_c0[20] = a3;
        *(uint32_u *)&local_c0[28] = a2;
        *(uint32_u *)&local_c0[24] = a1;
        *(uint32_u *)&local_d8[8] = 0x326ee401;
        if (a4 == 0) {
            *(uint8_t *)&local_c0[89] = 2;
            sub_1425c7eb0(local_d8);
        } else {
            *(uint8_t *)&local_c0[89] = 1;
            sub_1425c7eb0(local_d8);
            if ((uint8_t)sub_140876250(local_d8) == 0) {
                v3 = *(uint32_u *)&g_14765f9d4;
                if (v3 > 399) {
                    v2 = 0xffffffff;
                    goto L_b10;
                }
                v4 = *(uint32_u *)&g_14765f9cc;
                v5 = v4 != 399 ? v4 + 1 : 0;
                *(uint16_u *)(g_14765f6ac + ((int64_t)v5 << 1)) = 0;
                *(uint32_u *)&g_14765f9cc = v5;
                *(uint32_u *)&g_14765f9d4 = v3 + 1;
                v2 = 0xffffffff;
                goto L_b10;
            }
            *(uint8_t *)&local_c0[85] = (*(uint8_t *)&local_c0[85] & 0xf8) | 2;
        }
        *(uint16_u *)&local_c0[82] = v1;
        v6 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v1);
        local_dc = v6;
        sub_14260f1a0(local_58, &local_dc);
        v7 = *(uint32_u *)&local_58[12];
        v8 = v7 & 0xf;
        v9 = (v8 << 7) + ((uint64_t)v8 << 3) + ((uint64_t)(v7 >> 4) * 2192 + *(uint64_u *)local_58);
        *(uint64_u *)(v9 + 40) = *(uint64_u *)&local_d8[16];
        *(uint128_u *)(v9 + 24) = *(uint128_u *)local_d8;
        sub_1410a35f0(v9 + 48, local_c0);
        sub_144e9e0a0(v9 + 52, &local_c0[4]);
        v10 = *(v256_u *)&local_c0[8];
        v11 = *(v256_u *)&local_c0[66];
        *(v256_u *)(v9 + 88) = *(v256_u *)&local_c0[40];
        *(v256_u *)(v9 + 56) = v10;
        *(v256_u *)(v9 + 114) = v11;
        v2 = v6;
    L_b10:
        sub_144e3af50(&local_c0[4]);
        sub_144fefc30(local_c0);
    }
    return v2;
}

void sub_142616190(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v14, v16, v17, v18, v20, v23, v24, v29, v30, v33, v34,
        v35, v37, v39, v40, v43, v45, v46, v47, v48, v49, v50, v56, v57, v58, v61, v62, v63, v64, v72,
        v73, v79, v83, v84;
    void *v5, *v12, *v15, *v38, *v41, *v44, *v54, *v67, *v68, *v75, *v76, *v82;
    uint128_t v8, v9, v13, v42, v55, v71;
    uint64_t v19, v21, v22, v25, v26, v51, v52, v53, v60, v65, v66, v74, v80, v81;
    v256_t v27, v28, v69, v70, v77, v78;
    uint8_t v31;
    int32_t v32, v36;
    struct s_142616190_32 *v59;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[16];

    v1 = *(uint32_u *)&g_147661208;
    local_7c = a1;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v4 >> 16) ^ v4;
    v5 = *(ptr_u *)&g_147661210;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v5 + (uint64_t)v11 * 2192;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + ((v17 << 7) + ((uint64_t)v17 << 3))) != a1) goto continue_142616238;
                if ((v17 | (v11 << 4)) == -1) {
                    return;
                }
                sub_14260f1a0(local_70, &local_7c);
                v18 = *(uint32_u *)&local_70[12];
                v19 = a1;
                v20 = v18 & 0xf;
                v21 = (uint64_t)(v18 >> 4) * 2192 + *(uint64_u *)local_70;
                v22 = (v20 << 7) + ((uint64_t)v20 << 3);
                local_78 = v19;
                sub_141b4bd90(local_70, &local_78);
                v23 = *(uint32_u *)&local_70[12];
                v24 = v23 & 0xf;
                v25 = v22 + v21;
                v26 = (v24 << 7) + ((uint64_t)v24 << 3) + ((uint64_t)(v23 >> 4) * 2192 + *(uint64_u *)local_70);
                *(uint64_u *)(v26 + 40) = *(uint64_u *)(v25 + 40);
                *(uint128_u *)(v26 + 24) = *(uint128_u *)(v25 + 24);
                sub_1410a35f0(v26 + 48, v25 + 48);
                sub_144e9e0a0(v26 + 52, v25 + 52);
                v27 = *(v256_u *)(v25 + 56);
                v28 = *(v256_u *)(v25 + 114);
                *(v256_u *)(v26 + 88) = *(v256_u *)(v25 + 88);
                *(v256_u *)(v26 + 56) = v27;
                *(v256_u *)(v26 + 114) = v28;
                local_78 = v19;
                sub_141b4bd90(local_70, &local_78);
                v29 = *(uint32_u *)&local_70[12];
                v30 = v29 & 0xf;
                v31 = *(uint8_t *)((v30 << 7) + ((uint64_t)v30 << 3) + ((uint64_t)(v29 >> 4) * 2192 + *(uint64_u *)local_70) + 137);
                sub_14260f1a0(local_70, &local_7c);
                if ((uint8_t)(v31 - 1) >= 2) {
                    v32 = *(uint32_u *)&g_14765f9d4;
                    if (v32 <= 399) {
                        v33 = *(uint32_u *)&local_70[12];
                        v34 = v33 & 0xf;
                        v35 = *(uint32_u *)&g_14765f9cc;
                        v36 = v35 != 399 ? v35 + 1 : 0;
                        *(uint16_u *)(g_14765f6ac + ((int64_t)v36 << 1)) = *(uint16_u *)((v34 << 7) + ((uint64_t)v34 << 3) + ((uint64_t)(v33 >> 4) * 2192 + *(uint64_u *)local_70) + 130);
                        *(uint32_u *)&g_14765f9cc = v36;
                        *(uint32_u *)&g_14765f9d4 = v32 + 1;
                    }
                }
                v37 = *(uint32_u *)&g_147661208;
                if (v37 == 0) {
                    return;
                }
                v38 = *(ptr_u *)&g_147661210;
                v39 = v37 - 1;
                for (;;) {
                    v40 = v7 & v39;
                    v41 = v38 + (uint64_t)v40 * 2192;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v9));
                    if (v43 != 0) {
                        v44 = v41 + 16;
                        v45 = (uint16_t)v43;
                        do {
                            v46 = ctz32(v45);
                            if (*(uint32_u *)(v44 + ((v46 << 7) + ((uint64_t)v46 << 3))) != a1) goto continue_142616440;
                            v47 = (v40 << 4) | v46;
                            if (v47 == -1) {
                                return;
                            }
                            v48 = v47 >> 4;
                            v49 = v48;
                            v50 = v46 & 0xf;
                            v51 = v37;
                            for (;;) {
                                v52 = v48;
                                v53 = v52 * 2192;
                                v54 = v38 + v53;
                                v55 = *(uint128_t *)v54;
                                v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                v57 = v56 == 0 ? 16 : ctz32(v56);
                                if (v48 != v49) {
                                    if (v57 == 0) break;
                                    v58 = v51 - 1;
                                    v59 = v54 + 16;
                                    v60 = 0;
                                    for (;;) {
                                        v61 = v59->f0x0_32;
                                        v62 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                                        v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                                        v64 = ((v63 >> 7) ^ (v63 >> 23)) & v58;
                                        if (v49 - v64 + (v49 < v64 ? (uint32_t)v51 : 0) <= (v48 < v64 ? (uint32_t)v51 : 0) + (v48 - v64)) break;
                                        v60 = v60 + 1;
                                        if (__builtin_expect(!!(v57 == v60), 0)) {
                                            v65 = v57;
                                            goto L_b33;
                                        }
                                        v59 = (void *)v59 + 136;
                                    }
                                    v66 = v50;
                                    v67 = v38 + (uint64_t)v49 * 2192;
                                    *(uint8_t *)(v67 + v66) = *(uint8_t *)(v54 + v60);
                                    v68 = v67 + ((v66 << 7) + (v66 << 3));
                                    *(uint32_u *)(v68 + 16) = v59->f0x0_32;
                                    *(uint64_u *)(v68 + 24) = v59->f0x8_64;
                                    *(uint32_u *)(v68 + 32) = v59->f0x10_32;
                                    *(uint64_u *)(v68 + 40) = v59->f0x18_64;
                                    sub_144fefc00(v68 + 48, (void *)v59 + 32);
                                    sub_1450c0820(v68 + 52, (void *)v59 + 36);
                                    *(uint64_u *)(v68 + 56) = v59->f0x28_64;
                                    v69 = *(v256_u *)((void *)v59 + 48);
                                    v70 = *(v256_u *)((void *)v59 + 80);
                                    *(v256_u *)(v68 + 114) = *(v256_u *)((void *)v59 + 98);
                                    *(v256_u *)(v68 + 96) = v70;
                                    *(v256_u *)(v68 + 64) = v69;
                                    v38 = *(ptr_u *)&g_147661210;
                                    v54 = v38 + v53;
                                    v71 = *(uint128_t *)v54;
                                    v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                    v65 = v72 == 0 ? 16 : ctz32(v72);
                                } else {
                                    v65 = v57;
                                    v60 = v50;
                                }
                                v73 = v65 - 1;
                                if (v73 != (uint32_t)v60) {
                                    v74 = (uint32_t)v60;
                                    *(uint8_t *)(v54 + v74) = *(uint8_t *)(v54 + v73);
                                    v76 = v54 + ((v74 << 7) + (v74 << 3));
                                    v75 = v54 + (((uint64_t)v73 << 7) + ((uint64_t)v73 << 3));
                                    *(uint32_u *)(v76 + 16) = *(uint32_u *)(v75 + 16);
                                    *(uint64_u *)(v76 + 24) = *(uint64_u *)(v75 + 24);
                                    *(uint32_u *)(v76 + 32) = *(uint32_u *)(v75 + 32);
                                    *(uint64_u *)(v76 + 40) = *(uint64_u *)(v75 + 40);
                                    sub_144fefc00(v76 + 48, v75 + 48);
                                    sub_1450c0820(v76 + 52, v75 + 52);
                                    *(uint64_u *)(v76 + 56) = *(uint64_u *)(v75 + 56);
                                    v77 = *(v256_u *)(v75 + 64);
                                    v78 = *(v256_u *)(v75 + 96);
                                    *(v256_u *)(v76 + 114) = *(v256_u *)(v75 + 114);
                                    *(v256_u *)(v76 + 96) = v78;
                                    *(v256_u *)(v76 + 64) = v77;
                                    v38 = *(ptr_u *)&g_147661210;
                                    v49 = v52;
                                    v50 = v73;
                                } else {
                                    v49 = v52;
                                    v50 = v60;
                                }
                            L_b33:
                                if ((uint32_t)v65 != 16) break;
                                v79 = *(uint32_u *)&g_147661208;
                                v48 = (v48 + 1) & (v79 - 1);
                                v51 = v79;
                            }
                            v81 = (uint64_t)v49 * 2192 + (uint64_t)v38;
                            v80 = v50;
                            v82 = (void *)(v81 + ((v80 << 7) + (v80 << 3)));
                            *(uint8_t *)(v80 + v81) = 128;
                            sub_144e3af50(v82 + 52);
                            sub_144fefc30(v82 + 48);
                            *(uint32_u *)&g_14766120c = *(uint32_u *)&g_14766120c - 1;
                            return;
                        continue_142616440:
                            v83 = (v45 - 1) & v45;
                            v45 = v83;
                        } while (v45 != 0);
                    }
                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                        return;
                    }
                    v7 = v40 + 1;
                }
            continue_142616238:
                v84 = (v16 - 1) & v16;
                v16 = v84;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void *sub_142616710(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v11, v13, v15;
    void *v2, *v12, *v16;
    uint64_t v6, v8, v9, v10;
    bool v14;

    v1 = *(uint32_u *)&g_147661208;
    v2 = *(ptr_u *)&g_147661210;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 != v6) {
        v9 = v6 + 16;
        v10 = v8 + 16;
        v11 = (int8_t)((uint8_t)sub_145088750() + 3);
        for (;;) {
            v12 = v2 + v10;
            if (*(int16_u *)(v12 + 114) + v11 == a1) break;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b18;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 2192 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b18:
            v15 = v13 & 0xf;
            v10 = (uint64_t)(v13 >> 4) * 2192 + ((v15 << 7) + ((uint64_t)v15 << 3)) + 16;
            if (v10 == v9) {
                return NULL;
            }
            v4 = v13;
        }
        if ((*(uint8_t *)(v12 + 117) & 0xc) != 0) {
            v16 = NULL;
        } else {
            v16 = *(ptr_u *)(v12 + 72);
        }
        if (__builtin_expect(!!(v16 == NULL && *(int8_t *)(v12 + 119) <= -1), 1)) {
            return sub_1401cdab0(*(uint8_t *)(v12 + 120));
        }
    } else {
        v16 = NULL;
    }
    return v16;
}

void sub_142616860(struct s_142616860_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_142616860_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v11;
    uint64_t v5, v12, v14;
    struct s_142616860_33 *v8;
    void *v13;
    uint32_t local_34;
    uint8_t local_30[17];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)v1 & 0x1f;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (uint64_t)v4 << 2;
    v6 = *(uint32_u *)(v2->f0x28_64 + v5) << 5;
    v7 = (v3 << 17) | (v6 & 0xffc00000) | v4;
    local_34 = v7;
    if (v4 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + v5);
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10 || v8->f0x0_64 == 0) {
        return;
    }
    sub_140004b40(&g_147663cc0);
    sub_14260cc00(local_30, &local_34);
    v11 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v12 = v11 >> 4;
        v13 = *(ptr_u *)local_30;
        v14 = v11 & 0xf;
    } else {
        v13 = *(ptr_u *)local_30;
        v14 = v11 & 0xf;
        v12 = v11 >> 4;
        *(uint32_u *)(v13 + v12 * 144 + (v14 << 3) + 16) = v7;
    }
    *(uint8_t *)(v13 + v12 * 144 + (v14 << 3) + 20) = a2;
    sub_144d9dab0(&g_147663cc0); return;
}

void sub_142616990(struct s_142616990_0 *a1)
{
    uint8_t v1, v228, v229, v232, v233, v234;
    struct s_142616990_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v17, v19, v21, v22, v25, v27, v28, v30, v36, v37,
        v41, v42, v45, v46, v49, v50, v51, v54, v61, v62, v64, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v79, v82, v83, v86, v88, v89, v90, v93, v94, v96, v98, v99, v102, v104, v105, v106,
        v109, v111, v113, v114, v117, v118, v119, v120, v122, v125, v126, v129, v130, v133, v135, v136,
        v137, v139, v140, v143, v144, v145, v146, v147, v148, v149, v150, v154, v156, v157, v160, v161,
        v164, v166, v167, v168, v169, v172, v174, v175, v176, v177, v178, v181, v183, v185, v186, v189,
        v191, v192, v193, v196, v197, v200, v202, v203, v204, v205, v209, v210, v213, v218, v219, v221,
        v222, v223;
    struct s_142616990_33 *v5;
    uint64_t v6, v16, v29, v31, v33, v34, v35, v38, v40, v53, v55, v56, v58, v59, v77, v78, v92, v108,
        v123, v124, v151, v152, v155, v180, v194, v206, v212, v214, v215, v216, v220, v224, v226, v227,
        v230, v231;
    struct s_142616990_34 *v14, *v52, *v91, *v107;
    bool v15, v179;
    void *v18, *v23, *v26, *v32, *v39, *v47, *v57, *v60, *v63, *v65, *v80, *v84, *v87, *v95, *v100, *v103,
        *v110, *v115, *v121, *v131, *v134, *v138, *v141, *v153, *v162, *v165, *v170, *v173, *v182, *v187,
        *v190, *v198, *v201, *v207, *v211;
    uint128_t v20, v24, v43, v44, v48, v66, v81, v85, v97, v101, v112, v116, v127, v128, v132, v142, v158,
        v159, v163, v171, v184, v188, v195, v199, v208, v217;
    int16_t v225;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_60;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        return;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    local_68 = v13;
    v14 = (struct s_142616990_34 *)a1->f0x20_64;
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0;
    } else {
        v16 = v14->f0x60_64;
    }
    v17 = *(uint32_u *)&g_147661258;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_147661260;
        v19 = v17 - 1;
        v20 = (uint8_t)v16 & 0x7f;
        v21 = (uint32_t)v16 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = v18 + (uint64_t)v22 * 400;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = v23 + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v26 + (uint64_t)v28 * 24) != v16) goto continue_142616b10;
                    if ((v28 | (v22 << 4)) == -1) goto break_b51;
                    if (v15) {
                        v29 = 0;
                    } else {
                        v29 = v14->f0x60_64;
                    }
                    local_60 = v29;
                    sub_14260a4a0(local_88, &local_60);
                    v30 = *(uint32_u *)&local_88[12];
                    if (*(uint8_t *)&local_88[16] == 0) {
                        v32 = *(ptr_u *)local_88;
                        v31 = v30 >> 4;
                        v33 = v30 & 0xf;
                    } else {
                        v32 = *(ptr_u *)local_88;
                        v33 = v30 & 0xf;
                        v31 = v30 >> 4;
                        v34 = v31 * 400 + (uint64_t)v32 + v33 * 24;
                        *(uint64_u *)(v34 + 16) = v29;
                        *(uint128_u *)(v34 + 24) = 0;
                    }
                    v35 = v31 * 400 + (uint64_t)v32 + v33 * 24;
                    v36 = *(uint32_u *)(v35 + 24);
                    if (v36 == 0) goto break_b51;
                    v37 = v36 - 1;
                    v38 = (uint64_t)v13 * 0xff51afd7ed558ccd;
                    v39 = *(ptr_u *)(v35 + 32);
                    v40 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                    v41 = (v40 >> 33) ^ v40;
                    v42 = v41 >> 7;
                    v43 = (uint8_t)v41 & 0x7f;
                    v44 = v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v45 = v42;
                    for (;;) {
                        v46 = v45 & v37;
                        v47 = v39 + (uint64_t)v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v44));
                        if (__builtin_expect(!!(v49 != 0), 0)) {
                            v50 = (uint16_t)v49;
                            for (;;) {
                                v51 = ctz32(v50);
                                if (*(uint64_u *)(v47 + ((uint64_t)v51 << 3) + 16) == v13) {
                                    if ((v51 | (v46 << 4)) == -1) goto break_b51;
                                    v52 = (struct s_142616990_34 *)a1->f0x20_64;
                                    if (v52 == NULL) {
                                        v53 = 0;
                                    } else {
                                        v53 = v52->f0x60_64;
                                    }
                                    local_60 = v53;
                                    sub_14260a4a0(local_88, &local_60);
                                    v54 = *(uint32_u *)&local_88[12];
                                    if (*(uint8_t *)&local_88[16] == 0) {
                                        v55 = v54 >> 4;
                                        v56 = v54 & 0xf;
                                        v57 = *(ptr_u *)local_88;
                                    } else {
                                        v57 = *(ptr_u *)local_88;
                                        v55 = v54 >> 4;
                                        v56 = v54 & 0xf;
                                        v58 = v55 * 400 + (uint64_t)v57 + v56 * 24;
                                        *(uint64_u *)(v58 + 16) = v53;
                                        *(uint128_u *)(v58 + 24) = 0;
                                    }
                                    v59 = v55 * 400 + (uint64_t)v57 + v56 * 24;
                                    v60 = (void *)(v59 + 24);
                                    v61 = *(uint32_u *)v60;
                                    if (v61 == 0) goto break_b51;
                                    v62 = v61 - 1;
                                    v63 = *(ptr_u *)(v59 + 32);
                                    for (;;) {
                                        v64 = v42 & v62;
                                        v65 = v63 + (uint64_t)v64 * 144;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v44));
                                        if (__builtin_expect(!!(v67 != 0), 0)) {
                                            v68 = (uint16_t)v67;
                                            for (;;) {
                                                v69 = ctz32(v68);
                                                if (*(uint64_u *)(v65 + ((uint64_t)v69 << 3) + 16) == v13) {
                                                    v70 = v69 | (v64 << 4);
                                                    if (v70 == -1) goto break_b51;
                                                    sub_14260c2f0(v60, v70);
                                                    goto break_b51;
                                                }
                                                v71 = (v68 - 1) & v68;
                                                if (v71 == 0) break;
                                                v68 = v71;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) goto break_b51;
                                        v42 = v64 + 1;
                                    }
                                }
                                v72 = (v50 - 1) & v50;
                                if (v72 == 0) break;
                                v50 = v72;
                            }
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) goto break_b51;
                        v45 = v46 + 1;
                    }
                continue_142616b10:
                    v73 = (v27 - 1) & v27;
                    v27 = v73;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b51:
    v74 = *(uint32_u *)&g_147661198;
    if (__builtin_expect(!!(v74 == 0), 0)) {
        v75 = 0xffffffff;
    } else {
        v76 = v74 - 1;
        v77 = (uint64_t)v13 * 0xff51afd7ed558ccd;
        v78 = ((v77 >> 33) ^ v77) * 0xc4ceb9fe1a85ec53;
        v80 = *(ptr_u *)&g_1476611a0;
        v79 = (v78 >> 33) ^ v78;
        v81 = (uint8_t)v79 & 0x7f;
        v82 = v79 >> 7;
        for (;;) {
            v83 = v82 & v76;
            v84 = v80 + (uint64_t)v83 * 8464;
            v85 = *(uint128_t *)v84;
            v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v86 != 0) {
                v87 = v84 + 16;
                v88 = (uint16_t)v86;
                do {
                    v89 = ctz32(v88);
                    if (*(uint64_u *)(v87 + (uint64_t)v89 * 528) == v13) {
                        v75 = v89 | (v83 << 4);
                        goto break_b60;
                    }
                    v90 = (v88 - 1) & v88;
                    v88 = v90;
                } while (v88 != 0);
            }
            if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                v75 = 0xffffffff;
                break;
            }
            v82 = v83 + 1;
        }
    }
break_b60:
    v91 = (struct s_142616990_34 *)a1->f0x20_64;
    if (v91 == NULL) {
        v92 = 0;
    } else {
        v92 = v91->f0x60_64;
    }
    v93 = *(uint32_u *)&g_147661188;
    if (v93 == 0) {
        v94 = 0xffffffff;
    } else {
        v95 = *(ptr_u *)&g_147661190;
        v96 = v93 - 1;
        v97 = (uint8_t)v92 & 0x7f;
        v98 = (uint32_t)v92 >> 7;
        for (;;) {
            v99 = v98 & v96;
            v100 = v95 + (uint64_t)v99 * 8464;
            v101 = *(uint128_t *)v100;
            v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v102 != 0) {
                v103 = v100 + 16;
                v104 = (uint16_t)v102;
                do {
                    v105 = ctz32(v104);
                    if (*(uint64_u *)(v103 + (uint64_t)v105 * 528) == v92) {
                        v94 = v105 | (v99 << 4);
                        goto break_b72;
                    }
                    v106 = (v104 - 1) & v104;
                    v104 = v106;
                } while (v104 != 0);
            }
            if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) {
                v94 = 0xffffffff;
                break;
            }
            v98 = v99 + 1;
        }
    }
break_b72:
    if ((v94 & v75) == -1) {
        return;
    }
    sub_140004b40(&g_147663cc0);
    v107 = (struct s_142616990_34 *)a1->f0x20_64;
    if (v107 == NULL) {
        v108 = 0;
    } else {
        v108 = v107->f0x60_64;
    }
    if ((uint8_t)sub_141986d40(v108) != 0) {
        v109 = *(uint32_u *)&g_147663c28;
        if (v109 != 0) {
            v110 = *(ptr_u *)&g_147663c30;
            v111 = v109 - 1;
            v112 = (uint8_t)v13 & 0x7f;
            v113 = v13 >> 7;
            for (;;) {
                v114 = v113 & v111;
                v115 = v110 + (uint64_t)v114 * 80;
                v116 = *(uint128_t *)v115;
                v117 = movemask8x16(v_eq8x16(v116, v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v117 != 0) {
                    v118 = (uint16_t)v117;
                    do {
                        v119 = ctz32(v118);
                        if (*(uint32_u *)(v115 + ((uint64_t)v119 << 2) + 16) != v10) goto continue_142616f42;
                        if ((v119 | (v114 << 4)) == -1) goto break_b107;
                        v120 = *(uint32_u *)&g_147661198;
                        if (v120 == 0) goto break_b107;
                        v121 = *(ptr_u *)&g_1476611a0;
                        v122 = v120 - 1;
                        v123 = (uint64_t)v13 * 0xff51afd7ed558ccd;
                        v124 = ((v123 >> 33) ^ v123) * 0xc4ceb9fe1a85ec53;
                        v125 = (v124 >> 33) ^ v124;
                        v126 = v125 >> 7;
                        v127 = (uint8_t)v125 & 0x7f;
                        v128 = v_shuffle8x16(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v129 = v126;
                        for (;;) {
                            v130 = v129 & v122;
                            v131 = v121 + (uint64_t)v130 * 8464;
                            v132 = *(uint128_t *)v131;
                            v133 = movemask8x16(v_eq8x16(v132, v128));
                            if (v133 != 0) {
                                v134 = v131 + 16;
                                v135 = (uint16_t)v133;
                                do {
                                    v136 = ctz32(v135);
                                    if (*(uint64_u *)(v134 + (uint64_t)v136 * 528) != v13) goto continue_142616ff1;
                                    if ((v136 | (v130 << 4)) == -1) goto break_b107;
                                    v137 = *(uint32_u *)&g_147663c48;
                                    if (v137 != 0) {
                                        v138 = *(ptr_u *)&g_147663c50;
                                        v139 = v137 - 1;
                                        for (;;) {
                                            v140 = v126 & v139;
                                            v141 = v138 + (uint64_t)v140 * 144;
                                            v142 = *(uint128_t *)v141;
                                            v143 = movemask8x16(v_eq8x16(v142, v128));
                                            if (__builtin_expect(!!(v143 != 0), 0)) {
                                                v144 = (uint16_t)v143;
                                                for (;;) {
                                                    v145 = ctz32(v144);
                                                    if (*(uint64_u *)(v141 + ((uint64_t)v145 << 3) + 16) == v13) {
                                                        if ((v145 | (v140 << 4)) != -1) goto break_b107;
                                                        goto break_b105;
                                                    }
                                                    v146 = (v144 - 1) & v144;
                                                    if (v146 == 0) break;
                                                    v144 = v146;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0)) != 0) break;
                                            v126 = v140 + 1;
                                        }
                                    }
                                break_b105:
                                    sub_141f903c0(&g_147663c48, local_88, &local_68);
                                    if (*(uint8_t *)&local_88[16] != 1) {
                                        sub_144d9dab0(&g_147663cc0);
                                        return;
                                    }
                                    v147 = *(uint32_u *)&local_88[12];
                                    *(uint64_u *)((uint64_t)(v147 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v147 & 0xf) << 3) + 16) = v13;
                                    sub_144d9dab0(&g_147663cc0);
                                    return;
                                continue_142616ff1:
                                    v148 = (v135 - 1) & v135;
                                    v135 = v148;
                                } while (v135 != 0);
                            }
                            if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) goto break_b107;
                            v129 = v130 + 1;
                        }
                    continue_142616f42:
                        v149 = (v118 - 1) & v118;
                        v118 = v149;
                    } while (v118 != 0);
                }
                if (movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0)) != 0) break;
                v113 = v114 + 1;
            }
        }
    }
break_b107:
    v150 = *(uint32_u *)&g_147663c18;
    if (v150 == 0) {
        v151 = 0xc4ceb9fe1a85ec53;
    } else {
        v152 = (uint64_t)v13 * 0xff51afd7ed558ccd;
        v153 = *(ptr_u *)&g_147663c20;
        v154 = v150 - 1;
        v155 = ((v152 >> 33) ^ v152) * 0xc4ceb9fe1a85ec53;
        v156 = (v155 >> 33) ^ v155;
        v157 = v156 >> 7;
        v158 = (uint8_t)v156 & 0x7f;
        v159 = v_shuffle8x16(v158, v158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v160 = v157;
        v151 = 0xc4ceb9fe1a85ec53;
        for (;;) {
            v161 = v160 & v154;
            v162 = v153 + (uint64_t)v161 * 272;
            v163 = *(uint128_t *)v162;
            v164 = movemask8x16(v_eq8x16(v163, v159));
            if (v164 != 0) {
                v165 = v162 + 16;
                v166 = (uint16_t)v164;
                do {
                    v167 = ctz32(v166);
                    if (*(uint64_u *)(v165 + (v167 << 4)) != v13) goto continue_142617153;
                    v168 = v167 | (v161 << 4);
                    if (v168 == -1) {
                        v151 = v168;
                        goto L_b124;
                    }
                    v151 = v168;
                    for (;;) {
                        v169 = v157 & v154;
                        v170 = v153 + (uint64_t)v169 * 272;
                        v171 = *(uint128_t *)v170;
                        v172 = movemask8x16(v_eq8x16(v171, v159));
                        if (v172 != 0) {
                            v173 = v170 + 16;
                            v174 = (uint16_t)v172;
                            do {
                                v175 = ctz32(v174);
                                v151 = v175 << 4;
                                if (*(uint64_u *)(v173 + v151) != v13) goto continue_1426171b8;
                                v176 = v175 | (v169 << 4);
                                if (v176 == -1) goto L_b124;
                                sub_145eb75e0(&g_147663c18, v176);
                                v107 = (struct s_142616990_34 *)a1->f0x20_64;
                                goto L_b124;
                            continue_1426171b8:
                                v177 = (v174 - 1) & v174;
                                v174 = v177;
                            } while (v174 != 0);
                        }
                        if (movemask8x16(v_select8x16(v171, v_neg8x16(v171), v171) & v_ne8x16(v171, 0)) != 0) break;
                        v157 = v169 + 1;
                    }
                    goto L_b124;
                continue_142617153:
                    v178 = (v166 - 1) & v166;
                    v166 = v178;
                } while (v166 != 0);
                v151 = v167;
            }
            if (movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0)) != 0) break;
            v160 = v161 + 1;
        }
    }
L_b124:
    v179 = v107 == NULL;
    if (v179) {
        v180 = 0;
    } else {
        v180 = v107->f0x60_64;
    }
    v181 = *(uint32_u *)&g_147663c08;
    if (v181 != 0) {
        v182 = *(ptr_u *)&g_147663c10;
        v183 = v181 - 1;
        v184 = (uint8_t)v180 & 0x7f;
        v185 = (uint32_t)v180 >> 7;
        for (;;) {
            v186 = v185 & v183;
            v187 = v182 + (uint64_t)v186 * 272;
            v188 = *(uint128_t *)v187;
            v189 = movemask8x16(v_eq8x16(v188, v_shuffle8x16(v184, v184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v189 != 0) {
                v190 = v187 + 16;
                v191 = (uint16_t)v189;
                do {
                    v192 = ctz32(v191);
                    if (*(uint64_u *)(v190 + (v192 << 4)) != v180) goto continue_142617259;
                    v193 = v192 | (v186 << 4);
                    if (v193 == -1) {
                        v151 = v193;
                        goto break_b164;
                    }
                    if (v179) {
                        v194 = 0;
                    } else {
                        v194 = v107->f0x60_64;
                    }
                    v195 = (uint8_t)v194 & 0x7f;
                    v196 = (uint32_t)v194 >> 7;
                    v151 = v193;
                    for (;;) {
                        v197 = v196 & v183;
                        v198 = v182 + (uint64_t)v197 * 272;
                        v199 = *(uint128_t *)v198;
                        v200 = movemask8x16(v_eq8x16(v199, v_shuffle8x16(v195, v195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v200 != 0) {
                            v201 = v198 + 16;
                            v151 = (uint16_t)v200;
                            for (;;) {
                                v202 = ctz32((uint32_t)v151);
                                if (*(uint64_u *)(v201 + (v202 << 4)) != v194) goto continue_1426172e7;
                                v203 = (v197 << 4) | v202;
                                if (v203 == -1) goto break_b164;
                                v204 = v203 >> 4;
                                *(ptr_u *)&local_88[24] = a1;
                                v151 = v204;
                                v205 = v202 & 0xf;
                                for (;;) {
                                    v206 = v204;
                                    v207 = v182 + v206 * 272;
                                    v208 = *(uint128_t *)v207;
                                    v209 = movemask8x16(v_select8x16(v208, v_neg8x16(v208), v208) & v_ne8x16(v208, 0));
                                    v210 = v209 == 0 ? 16 : ctz32(v209);
                                    if (__builtin_expect(!!(v204 != (uint32_t)v151), 1)) {
                                        if (v210 == 0) break;
                                        v211 = v207 + 16;
                                        v212 = 0;
                                        while ((v213 = (*(uint32_u *)v211 >> 7) & v183, (uint32_t)v151 - v213 + ((uint32_t)v151 < v213 ? v181 : 0) > v204 - v213 + (v204 < v213 ? v181 : 0))) {
                                            v212 = v212 + 1;
                                            if (v210 == v212) {
                                                v214 = v210;
                                                v75 = v75;
                                                goto L_b159;
                                            }
                                            v211 = v211 + 16;
                                        }
                                        v215 = v205;
                                        v216 = (uint64_t)(uint32_t)v151 * 272 + (uint64_t)v182;
                                        *(uint8_t *)(v215 + v216) = *(uint8_t *)(v207 + v212);
                                        *(uint128_u *)((v215 << 4) + v216 + 16) = *(uint128_u *)v211;
                                        v217 = *(uint128_t *)v207;
                                        v218 = movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0));
                                        v214 = v218 == 0 ? 16 : ctz32(v218);
                                        v75 = v75;
                                    } else {
                                        v214 = v210;
                                        v212 = v205;
                                    }
                                    v219 = v214 - 1;
                                    if (__builtin_expect(!!(v219 != (uint32_t)v212), 0)) {
                                        v220 = (uint32_t)v212;
                                        *(uint8_t *)(v207 + v220) = *(uint8_t *)(v207 + v219);
                                        *(uint128_u *)(v207 + (v220 << 4) + 16) = *(uint128_u *)(v207 + ((uint64_t)v219 << 4) + 16);
                                        v151 = v206;
                                        v205 = v219;
                                    } else {
                                        v151 = v206;
                                        v205 = v212;
                                    }
                                L_b159:
                                    if ((uint32_t)v214 != 16) break;
                                    v204 = (v204 + 1) & v183;
                                }
                                a1 = *(ptr_u *)&local_88[24];
                                *(uint8_t *)(v182 + (uint64_t)(uint32_t)v151 * 272 + v205) = 128;
                                *(uint32_u *)&g_147663c0c = *(uint32_u *)&g_147663c0c - 1;
                                goto break_b164;
                            continue_1426172e7:
                                v221 = ((uint32_t)v151 - 1) & (uint32_t)v151;
                                if (v221 != 0) {
                                    v151 = v221;
                                } else {
                                    v151 = v221;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0)) != 0) goto break_b164;
                        v196 = v197 + 1;
                    }
                continue_142617259:
                    v222 = (v191 - 1) & v191;
                    v191 = v222;
                } while (v191 != 0);
                v151 = v192;
            }
            if (movemask8x16(v_select8x16(v188, v_neg8x16(v188), v188) & v_ne8x16(v188, 0)) != 0) break;
            v185 = v186 + 1;
        }
    }
break_b164:
    sub_140b99040(a1, 0);
    if (v75 != -1) {
        sub_141f8ce40(local_88, &local_68);
        v223 = *(uint32_u *)&local_88[12];
        v224 = (uint64_t)(v223 & 0xf) * 528 + ((uint64_t)(v223 >> 4) * 8464 + *(uint64_u *)local_88) + 138;
        v225 = *(uint16_u *)v224;
        if (v225 == -1) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        if (__builtin_expect(!!(v225 != 40), 1)) {
            v226 = (uint64_t)(uint32_t)v225 << 7;
            if (__builtin_expect(!!(*(uint16_u *)(g_1476627ea + v226) != (uint16_t)v225), 0)) {
                *(uint16_u *)v224 = 0xffff;
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v227 = v226 + (uint64_t)g_1476627e5;
            v228 = *(uint8_t *)v227;
            if ((v228 & 0x40) == 0) {
                v229 = v228;
            } else {
                *(uint64_u *)(g_1476627b8 + v226) = 0;
                *(uint64_u *)(g_1476627c8 + v226) = 0;
                v229 = v228 & 0xb8;
            }
            *(uint8_t *)v227 = v229 & 0xbf;
            v230 = (uint64_t)(uint32_t)*(int16_u *)v224 << 7;
            v231 = v230 + (uint64_t)g_1476627e5;
            v232 = *(uint8_t *)v231;
            if ((v232 & 1) == 0) {
                if ((v232 & 4) != 0) {
                    *(uint16_u *)v224 = 0xffff;
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                *(uint8_t *)v231 = v232 | 4;
                *(uint32_u *)(g_1476627d0 + v230) = (uint32_t)sub_144db65a0() + 3;
                if ((v232 & 0x40) == 0) {
                    *(uint16_u *)v224 = 0xffff;
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                v233 = (v232 & 0xf8) + 1;
                *(uint8_t *)v231 = v233;
                *(uint16_u *)v224 = 0xffff;
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v234 = v232 & 0xfe;
            *(uint8_t *)v231 = v234;
        } else {
            *(uint16_u *)&g_147663bea = 0xffff;
        }
        *(uint16_u *)v224 = 0xffff;
    }
    sub_144d9dab0(&g_147663cc0);
    return;
}

int32_t sub_142617590(struct s_141bf49e0_0 *a1, uint32_t a2, uint8_t a3)
{
    return sub_141bf49e0(a1, a2, 1, a3);
}

void sub_1426175a0(struct s_141a01960_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_4[4];

    sub_141a01960(a1, a3, 0, a2, 0, local_4, 0);
    return;
}

uint64_t sub_1426175d0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_4[4];

    return sub_14260d750(a1, a3, 1, a2, 0, local_4);
}

void sub_142617600(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (a3 > 3) {
        v1 = 0;
        *(uint64_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_1476611a8;
    if (v2 == 0) {
        v1 = 0;
        *(uint64_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_1476611b0;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = (uint32_t)a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 3856;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (uint64_t)v13 * 240) != a2) goto continue_14261767a;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v1 = 0;
                    *(uint64_u *)a1 = v1;
                    return;
                }
                v1 = *(uint64_u *)(v3 + (uint64_t)(v13 & 0xf) * 240 + (uint64_t)(v14 >> 4) * 3856 + (uint64_t)a3 * 56 + 40);
                *(uint64_u *)a1 = v1;
                return;
            continue_14261767a:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0;
            *(uint64_u *)a1 = v1;
            return;
        }
        v6 = v7 + 1;
    }
}

int32_t sub_1426176e0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_1476611a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476611b0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 3856;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 240) != a1) goto continue_142617746;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)(v12 & 0xf) * 240 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 3856) + 16 : 0;
                if (v13 == -1) {
                    return 0;
                }
                if (*(uint8_t *)(v14 + 50) != 0 || *(uint8_t *)(v14 + 106) != 0 || *(uint8_t *)(v14 + 162) != 0) {
                    return 1;
                }
                return (uint32_t)*(uint8_t *)(v14 + 218);
            continue_142617746:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1426177c0(struct s_1426177c0_0 *a1, uint32_t a2, struct s_1425c7dc0_2 *a3)
{
    struct s_1426177c0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1426177c0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_1425c7dc0(0, a2, a3); return;
    }
    sub_1425c7dc0(v1->f0x60_64, a2, a3); return;
}

void sub_1426177e0(struct s_1426177e0_0 *a1, uint64_t a2, uint32_t a3)
{
    float v1, v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v19, v20, v22, v24, v25, v28, v30, v31, v32, v36;
    void *v4, *v9, *v12, *v17, *v18, *v21, *v26, *v29, *v34, *v35;
    uint128_t v6, v10, v23, v27;
    uint64_t v16, v33;

    sub_140004b40(&g_147663cc0);
    if (a3 > 3) {
        v1 = 0.0f;
        v2 = 0.0f;
    } else {
        v3 = *(uint32_u *)&g_147661188;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_147661190;
            v5 = v3 - 1;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = (uint32_t)a2 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 8464;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 528) != a2) goto continue_14261786f;
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) goto break_b11;
                        v16 = ((uint64_t)a3 << 7) + ((uint64_t)v4 + (uint64_t)(v14 & 0xf) * 528 + (uint64_t)(v15 >> 4) * 8464);
                        v17 = (void *)(v16 + 76);
                        v18 = (void *)(v16 + 72);
                        v2 = (float)*(int32_u *)v17;
                        v1 = (float)*(int32_u *)v18;
                        goto L_b20;
                    continue_14261786f:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b11:
        v20 = *(uint32_u *)&g_1476611a8;
        if (v20 == 0) {
            v1 = 0.0f;
            v2 = 0.0f;
        } else {
            v21 = *(ptr_u *)&g_1476611b0;
            v22 = v20 - 1;
            v23 = (uint8_t)a2 & 0x7f;
            v24 = (uint32_t)a2 >> 7;
            for (;;) {
                v25 = v24 & v22;
                v26 = v21 + (uint64_t)v25 * 3856;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = v26 + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint64_u *)(v29 + (uint64_t)v31 * 240) != a2) goto continue_142617925;
                        v32 = (v25 << 4) | v31;
                        if (__builtin_expect(!!(v32 == -1), 1)) {
                            v1 = 0.0f;
                            v2 = 0.0f;
                            goto L_b20;
                        }
                        v33 = (uint64_t)a3 * 56 + ((uint64_t)v21 + (uint64_t)(v31 & 0xf) * 240 + (uint64_t)(v32 >> 4) * 3856);
                        v34 = (void *)(v33 + 60);
                        v35 = (void *)(v33 + 56);
                        v1 = (float)*(int32_u *)v35;
                        v2 = (float)*(int32_u *)v34;
                        goto L_b20;
                    continue_142617925:
                        v36 = (v30 - 1) & v30;
                        v30 = v36;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
            v1 = 0.0f;
            v2 = 0.0f;
        }
    }
L_b20:
    a1->f0x0_32 = as_u32(v1);
    a1->f0x4_32 = as_u32(v2);
    sub_144d9dab0(&g_147663cc0); return;
}

void sub_1426179b0(void *a1, struct s_1426179b0_1 *a2, uint32_t a3)
{
    struct s_1426179b0_32 *v1;

    v1 = (struct s_1426179b0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        sub_142617600(a1, 0, a3); return;
    }
    sub_142617600(a1, v1->f0x60_64, a3); return;
}

int32_t sub_1426179d0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    sub_140004b40(&g_147663cc0);
    v1 = sub_142610c70(a1, 0, a2, 0, 0, 0);
    sub_144d9dab0(&g_147663cc0);
    return v1;
}

int8_t sub_142617a20(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_147661248;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147661250;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (__builtin_expect(!!(*(uint64_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a1), 0)) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142617ab0(int32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (((a1 > 40) | (a1 == -1)) == 0) {
        v1 = (uint64_t)(uint32_t)a1 << 7;
        if (*(uint16_u *)(g_1476627ea + v1) != 0xffff) {
            *(uint32_u *)(g_1476627ec + v1) = a2;
        }
    }
    return;
}

int32_t sub_142617ae0(struct s_142617ae0_0 *a1, struct s_142617ae0_1 *a2, uint16_t a3)
{
    uint32_t v1, v3;
    struct s_142617ae0_32 *v2;
    struct s_1412ce920_0 *v4;
    struct s_1412ce920_0 *v5;
    struct s_142617ae0_33 *v6;
    struct s_142617ae0_34 *v7;
    struct s_142617ae0_35 *v8;
    struct s_142617ae0_36 *v9;
    uint32_t local_1c;

    sub_140004b40(&g_147663cc0);
    local_1c = 0xffffffff;
    a2->f0x2d_8 = 1;
    if ((uint8_t)sub_14260c9c0(a1, a2, 1, &local_1c, a3, 0, 0) == 0) {
        v1 = 0xffffffff;
        sub_144d9dab0(&g_147663cc0);
        return v1;
    }
    v2 = (struct s_142617ae0_32 *)sub_1454868d0(a1, 0);
    if (v2 != NULL) {
        v2->f0x6e_8 = v2->f0x6e_8 | 0x20;
    }
    if (__builtin_expect(!!((a1->f0xb4_32 & 0x3e) == 54 || a2->f0x29_8 != 0), 0)) {
        v1 = local_1c;
        sub_144d9dab0(&g_147663cc0);
        return v1;
    }
    v3 = a1->f0x9c_32;
    if (sub_145162130(v3) == 0) {
        v1 = local_1c;
        sub_144d9dab0(&g_147663cc0);
        return v1;
    }
    v4 = (struct s_1412ce920_0 *)sub_14553a880(v3, 0);
    v5 = (struct s_1412ce920_0 *)sub_14553a880(v3, 1);
    if (((uint64_t)v4 | (uint64_t)v5) == 0) {
        v1 = local_1c;
        sub_144d9dab0(&g_147663cc0);
        return v1;
    }
    v6 = (struct s_142617ae0_33 *)sub_1454868d0(a1, 0);
    if (v6 != NULL) {
        v6->f0x6e_8 = v6->f0x6e_8 | 1;
    }
    v7 = (struct s_142617ae0_34 *)sub_1454868d0(a1, 1);
    if (v7 != NULL) {
        v7->f0x6e_8 = v7->f0x6e_8 | 1;
    }
    v8 = (struct s_142617ae0_35 *)sub_1454868d0(a1, 2);
    if (v8 != NULL) {
        v8->f0x6e_8 = v8->f0x6e_8 | 1;
    }
    v9 = (struct s_142617ae0_36 *)sub_1454868d0(a1, 3);
    if (v9 != NULL) {
        v9->f0x6e_8 = v9->f0x6e_8 | 1;
    }
    if (v4 != NULL) {
        sub_1412ce920(v4, 0);
    }
    if (v5 != NULL) {
        sub_1412ce920(v5, 0);
    }
    v1 = local_1c;
    sub_144d9dab0(&g_147663cc0);
    return v1;
}

uint64_t sub_142617c30(void)
{
    return sub_142608700();
}
