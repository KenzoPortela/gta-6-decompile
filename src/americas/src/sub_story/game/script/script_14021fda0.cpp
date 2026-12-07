#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/task/ai_1402bbc00.h"
#include "americas/src/sub_story/game/network/network_140301bb0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/task/ai_140d87a50.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/peds/peds_140e810a0.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/stats/stats_140e81760.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/task/ai_140fdde60.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/stats/stats_1413c9c50.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/physics/physics_1414e4b50.h"
#include "americas/src/sub_story/game/task/ai_14173bd90.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_141c2f180.h"
#include "americas/src/sub_story/game/audio/audio_141fc0200.h"
#include "americas/src/sub_story/game/physics/physics_142121050.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/vfx/vfx_14413ac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1445518c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144556b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ea80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/audio/audio_144ea60a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/peds/peds_1450ea180.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1d0.h"
#include "americas/src/sub_story/game/scene/scene_1451070d0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/peds/peds_14540b980.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b1f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/script/script_145abfcc0.h"

void sub_14021fda0(struct s_14021fda0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_14021fda0_32 *v1;
    void *v2, *v4, *v5, *v8, *v9;
    uint8_t v3;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = (struct s_14021fda0_32 *)a1->f0x8_64;
    v2 = (void *)a5;
    v3 = a6;
    v4 = (void *)v1->f0x38_64;
    v5 = (void *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&g_146d82744, 1);
    v7 = v6 + 1;
    v8 = ((char *)(v4)) + (uint64_t)a3 * 272;
    v9 = ((char *)(v5)) + (uint64_t)a2 * 360;
    *(uint32_u *)(((char *)(v8)) + 256) = v7;
    local_38 = *(uint128_t *)v2;
    sub_14021ff90(a1, ((struct s_14003ef50_0 *)(*(uint64_u *)(((char *)(v9)) + 224))), ((struct s_14021ff90_2 *)(v8)), ((struct s_1400485b0_0 *)(v9)), a4, ((uint64_t)(&local_38)), v3);
    return;
}

int32_t sub_14021fe30(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v5, v8, v10, v12;
    bool v3, v9, v14, v18;
    uint64_t v4, v7;
    struct s_14021fe30_32 *v6;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            v5 = 0;
            do {
                v6 = ((struct s_14021fe30_32 *)(*(ptr_u *)(g_149e72938 + v4)));
                if (v6 == NULL) goto continue_b21;
                if (*(uint64_u *)(v6->f0x40_64 + 240) == a1) {
                    v5 = v5 + (*(uint64_u *)(g_149e72940 + v4) == (uint64_t)a2);
                }
            continue_b21:
                v4 = v4 + 64;
            } while (v4 != 8192);
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e74ba0)));
            return v5;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_149e74ba8;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_149e74ba8;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_149e74ba8;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_40) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void sub_14021ff90(void *a1, struct s_14021ff90_1 *a2, struct s_14021ff90_2 *a3, struct s_14021ff90_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3, v15, v20, v22, v26, v27, v40, v51, v60, v62, v65, v66, v67, v76, v78, v86, v87, v107,
        v115, v116, v119, v131;
    uint64_t v2, v4, v8, v9, v13, v29, v34, v35, v37, v38, v41, v61, v63, v68, v70, v77, v80, v84, v85,
        v88, v90, v94, v95, v96, v108, v122, v126, v134, v141, v143, v148, v149, v151, v152, v160, v161,
        v162, v167, v174, v183, v194, v201, v212, v214, v217, v223, v224, v225, v228, v229;
    uint128_t v5, v11, v14, v18, v19, v21, v23, v25, v33, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v52, v53, v56, v57, v58, v59, v110, v111, v112, v138, v144, v218;
    struct s_14021ff90_32 *v6, *v113, *v137, *v142;
    uint32_t v7, v16, v17, v28, v31, v32, v39, v64, v69, v72, v73, v79, v82, v83, v89, v92, v93, v101,
        v103, v104, v106, v114, v117, v118, v120, v124, v125, v127, v129, v130, v132, v139, v140, v145,
        v146, v155, v159, v164, v166, v169, v170, v173, v176, v177, v181, v182, v186, v187, v189, v190,
        v196, v198, v199, v200, v202, v203, v211, v215, v216, v219, v220, v222, v227;
    bool v10;
    struct s_14021ff90_33 *v12;
    struct s_14021ff90_35 *v24;
    struct s_14021ff90_53 *v30;
    struct s_1450c75c0_1 *v36;
    float v54, v55, v179;
    struct s_14021ff90_46 *v71;
    void *v74, *v97, *v105, *v123, *v128, *v136, *v171, *v192, *v193, *v204, *v221;
    struct s_14021ff90_47 *v75;
    struct s_14021ff90_41 *v81;
    struct s_14021ff90_54 *v91;
    struct s_14021ff90_37 *v98;
    struct s_14021ff90_38 *v99;
    struct s_14021ff90_43 *v100, *v165;
    struct s_14021ff90_48 *v102;
    struct s_14021ff90_39 *v109, *v133;
    struct s_14021ff90_52 *v121;
    struct s_144dd3550_0 *v135;
    struct s_14486dcc0_0 *v147;
    int32_t v150;
    int64_t v153, v154;
    struct s_144dd3550_0 *v156;
    struct s_14021ff90_50 *v157;
    struct s_14021ff90_51 *v158;
    struct s_14021ff90_40 *v163;
    struct s_14021ff90_55 *v168;
    struct s_140def1a0_0 *v172;
    struct s_14021ff90_44 *v175;
    struct s_14021ff90_45 *v178;
    struct s_145006910_0 *v180;
    struct s_14021ff90_56 *v184;
    struct s_1404a7680_0 *v185, *v188, *v191, *v195, *v205, *v206, *v207;
    struct s_14021ff90_57 *v197;
    struct s_140224590_0 *v208;
    struct class_1461d9dc0 *v209, *v210;
    struct s_14021ff90_49 *v213;
    struct s_14486dd20_0 *v226;
    uint8_t local_8a2;
    uint8_t local_8a1[9];
    uint8_t local_898[32];
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_850[16];
    uint32_t local_840;
    uint32_t local_83c;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[16];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6b9[89];
    uint8_t local_660[20];
    uint8_t local_648[76];
    uint8_t local_5e8[284];
    uint8_t local_4c8[176];
    uint8_t local_418[752];
    uint8_t local_9e[29];

    v1 = a7;
    *(ptr_u *)&local_8a1[1] = a1;
    *(uint8_t *)local_8a1 = 0;
    v2 = (uint64_t)local_6b9 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_8a1;
        *(ptr_u *)(v2 + 8) = a3;
    }
    *(uint64_u *)&local_850[8] = v2;
    local_8a2 = 0;
    *(ptr_u *)&local_6b9[65] = (void *)sub_140221a20;
    *(ptr_u *)&local_6b9[73] = (void *)sub_1459aa0d0;
    *(ptr_u *)&local_6b9[81] = (void *)sub_140004380;
    v3 = a4->f0x164_8;
    v4 = sub_1450ea180();
    sub_145186410(&local_878, (uint32_t)v4, v1);
    v6 = (struct s_14021ff90_32 *)a4->f0xf0_64;
    v5 = local_878;
    a3->f0xe4_32 = (uint32_t)sub_1450ea1d0(a4);
    a3->f0xe8_32 = (uint32_t)sub_144e66100(a4);
    a3->f0xb4_32 = a4->f0x118_32;
    a3->f0x104_8 = v3;
    v7 = v6->f0x4_32;
    a3->f0x10b_8 = (v7 & 0x30000) == 0x10000;
    a3->f0x10a_8 = (v7 & 0x30) == 16;
    a3->f0x107_8 = v6->f0xa1_8;
    a3->f0x106_8 = v6->f0x5e_8;
    a3->f0x105_8 = v1;
    a3->f0xcc_32 = v4;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = 0;
    a3->f0xfc_32 = 0;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = 0;
    *(uint128_t *)local_898 = 0;
    local_838 = 0;
    v8 = sub_144ea60a0(a4, &local_838);
    local_83c = 0xffffffff;
    local_840 = 0;
    v9 = sub_145186ab0(a4, &local_83c, &local_840);
    v10 = (uint8_t)v8 != 0;
    if (__builtin_expect(!!(v10 || (uint8_t)v9 != 0 || a3->f0x10a_8 == 0), 1)) {
        if (__builtin_expect(!!(v10), 0)) {
            *(uint128_t *)local_898 = local_838;
            v11 = v5;
        } else {
            v12 = (struct s_14021ff90_33 *)a4->f0xe8_64;
            if (__builtin_expect(!!(v12 != NULL && v12->f0x10_8 != 0), 0)) {
                v13 = a4->f0x13c_64;
                v14 = a4->f0x138_32;
                *(uint128_t *)local_898 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                v11 = v5;
            } else {
                v15 = a3->f0x104_8;
                if (__builtin_expect(!!(v15 != 6), 0)) {
                    v11 = *(uint128_t *)(g_14a9ed780 + ((uint32_t)v15 << 4));
                } else if ((v6->f0x4_32 & 0x30000) != 0x10000) {
                    v11 = v5;
                } else {
                    v11 = v_fadd32x4(v5, *(uint128_u *)a6);
                }
                v16 = a3->f0xe4_32;
                v17 = a3->f0xe8_32;
                v18 = local_878;
                local_728 = v11;
                local_738 = v18;
                sub_140222c10(a2, local_898, &local_738, &local_728, ((uint64_t)(v6)), v16, v17, ((uint64_t)(&local_8a2)));
            }
        }
        v19 = *(uint128_t *)local_898;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
            v20 = a3->f0x106_8;
            if ((v20 == 2 || local_8a2 == 1) && (v6->f0x6d_8 & 0xfe) != 18) {
                *(uint128_t *)local_898 = v_shuffle32x4(v19, v5, 0, 1, 6, 3);
                local_748 = *(uint128_t *)local_898;
                sub_144de4a80(((struct s_140014c20_0 *)(local_418)), ((struct s_1401a1ca0_37 *)(&local_748)), __noarg, __noarg);
                v21 = v_shuffle32x4(v19, *(uint128_u *)local_418, 0, 1, 6, 3);
                v22 = v20;
                *(uint128_t *)local_898 = v21;
            } else {
                if (v20 == 1) {
                    v23 = v_shuffle32x4(v19, v5, 0, 1, 6, 3);
                } else {
                    if (v20 != 4) {
                        v22 = v20;
                        goto L_b20;
                    }
                    v24 = ((struct s_14021ff90_35 *)(*(ptr_u *)(*(uint64_u *)&local_8a1[1] + 104)));
                    v23 = v_shuffle32x4(v19, (uint128_t)as_u32(*(float_u *)(v24->f0x0_64 + 12) + v24->f0x1c_f32), 0, 1, 4, 3);
                }
                v22 = 1;
                *(uint128_t *)local_898 = v23;
            }
        L_b20:
            if (((v22 == 0) | (v6->f0x28_8 != 0)) == 0) {
                v25 = *(uint32_u *)(a4->f0xf0_64 + 16);
                local_758 = *(uint128_t *)local_898;
                local_828 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                sub_1402ba850(local_898, &local_758, &local_828);
            }
        }
        v26 = (uint8_t)sub_140223590(a3, a2, a4, local_898);
    } else {
        v27 = v6->f0x6a_8;
        if (__builtin_expect(!!(v27 != 2), 1)) {
            v28 = a4->f0x120_32;
            v29 = (uint64_t)v28 & 0x1ffff;
            if (v29 != 0x1ffff) {
                v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v30 != NULL) {
                    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                    if (((v31 >> 17) & 0x3ff) == v28 >> 22 && (v32 = v30->f0x30_32, (v31 & v32) == v32) && v30->f0x0_64 != 0) {
                        v33 = v5;
                        goto L_b177;
                    }
                }
            }
            local_6d8 = local_878;
            v34 = sub_1451882e0(a2, ((struct s_140005030_32 *)(&local_6d8)), 1, v27);
            if ((uint8_t)(v6->f0x6a_8 != 1) != (uint8_t)v34) {
                v33 = v5;
            } else {
                local_6e8 = local_878;
                sub_1402bbc00(((struct s_1402bbc00_0 *)(a2)), &local_878, &local_6e8);
                v33 = v_shuffle32x4(v5, local_878, 4, 5, 2, 7);
                local_878 = v33;
            }
        } else {
            v33 = v5;
        }
    L_b177:
        if (a3->f0x106_8 == 2) {
            local_708 = local_878;
            sub_144de4a80(((struct s_140014c20_0 *)(local_6f8)), ((struct s_1401a1ca0_37 *)(&local_708)), __noarg, __noarg);
            v35 = a2->f0x64_32;
            v36 = (struct s_1450c75c0_1 *)a2->f0x68_64;
            local_818 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v37 = (uint64_t)&local_818;
            v38 = (uint64_t)local_6f8;
        } else {
            local_718 = local_878;
            v35 = a2->f0x64_32;
            v36 = (struct s_1450c75c0_1 *)a2->f0x68_64;
            local_808 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v37 = (uint64_t)&local_808;
            v38 = (uint64_t)&local_718;
        }
        sub_1450c75c0(v35, v36, local_898, ((void *)(v38)), v37, 0);
        v11 = v5;
        v5 = v33;
        v26 = 1;
    }
    if ((v6->f0x6_8 & 0xc0) != 0 || v6->f0x28_8 != 0) {
        a3->f0x10c_8 = 0;
        a3->f0xec_32 = 0xccbebc20;
    } else {
        a3->f0x10c_8 = 1;
        v39 = v6->f0x10_32;
        a3->f0xec_32 = v39;
        sub_1451873c0(((struct s_1401a1ca0_37 *)(local_898)), v39, 1, 0);
    }
    v40 = local_8a2;
    a3->f0xd0_32 = v40;
    *(uint128_t *)a3 = *(uint128_t *)local_898;
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v11;
    local_768 = local_878;
    v41 = sub_145186b60(a3, a4, ((uint64_t)(&local_768)), __noarg);
    v42 = v_fsub32x4(v11, v5);
    v43 = *(uint128_t *)a3;
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v43, v5), v42), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rcpps(v46);
    v50 = v_fmuladd32x4(v42, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v46) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    if (v40 != 0) {
        v51 = 1;
    } else {
        v52 = v_fsub32x4(v50, v43);
        v53 = v_fsub32x4(v5, v43);
        v54 = a3->f0xe4_f32;
        v55 = a3->f0xe8_f32;
        v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v51 = (uint32_t)(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), (uint128_t)as_u32(v55 * v55)) & v_fcmp_ole32x4((uint128_t)as_u32(v54 * v54), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))));
    }
    *(uint32_u *)&local_898[20] = (v41 & 0xffffffffffffff00) | 1;
    v60 = a3->f0x104_8;
    if (v60 == 4) {
        local_778 = *(uint128_t *)a3;
        v61 = sub_140dc5400(&local_778);
        *(uint32_u *)&local_898[20] = 0;
        if ((uint8_t)v61 == 0) {
        } else {
            *(uint32_u *)local_418 = 0;
            *(uint32_u *)local_5e8 = 0;
            v62 = a3->f0x107_8;
            local_788 = *(uint128_t *)a3;
            v63 = sub_1409341a0(&local_788, v62, local_5e8, local_418);
            *(uint32_u *)&local_898[20] = (v63 & 0xffffffffffffff00) | (uint8_t)!(1e-5f >= *(float_u *)local_5e8);
        }
    }
    v64 = a3->f0xb4_32;
    if (v64 != 0) {
        if (((uint8_t)v64 & 1) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 0, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            v66 = a3->f0xb4_32;
        } else {
            v66 = v64;
        }
        if ((v66 & 2) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 1, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            v66 = a3->f0xb4_32;
        }
        if ((v66 & 4) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 2, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            v66 = a3->f0xb4_32;
        }
        if ((v66 & 8) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 3, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            v66 = a3->f0xb4_32;
        }
        if ((v66 & 0x10) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 4, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            v66 = a3->f0xb4_32;
        }
        if ((v66 & 0x20) != 0) {
            local_868 = *(uint128_t *)a3;
            if ((uint8_t)sub_1402ba870(&local_868, 5, 1.0f) != 0) {
                v65 = 0;
                goto L_b38;
            }
            if (((v51 ^ 1) & 1) == 0) goto L_b37;
            v65 = 0;
            goto L_b38;
        }
    }
    if ((v51 & 1) == 0) {
        v65 = 0;
        goto L_b38;
    }
L_b37:
    v67 = v6->f0x6a_8;
    v68 = (__clobbered_r9 & 0xffffffffffffff00) | v67;
    v65 = 1;
    if (v67 != 2) {
        v69 = a4->f0x120_32;
        v70 = (uint64_t)v69 & 0x1ffff;
        if (v70 != 0x1ffff) {
            v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
            if (v71 != NULL) {
                v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                if (((v72 >> 17) & 0x3ff) == v69 >> 22) {
                    v73 = v71->f0x30_32;
                    if ((v72 & v73) == v73) {
                        v74 = (void *)v71->f0x0_64;
                        if (v74 != NULL) {
                            v68 = (uint32_t)v68;
                            v75 = (struct s_14021ff90_47 *)sub_144dd1230(*(uint32_u *)(((char *)(v74)) + (uint32_t)v70 * v71->f0x8_32 + 156));
                            if (v75 != NULL) {
                                v76 = v75->f0x10_8;
                                v65 = ((uint8_t)v68 != 1) ^ v76;
                                goto L_b38;
                            }
                            v65 = v68;
                        }
                    }
                }
            }
        }
        local_798 = *(uint128_t *)a3;
        v77 = sub_1451882e0(a2, ((struct s_140005030_32 *)(&local_798)), 0, v68);
        v78 = v6->f0x6a_8;
        v65 = (v78 != 1) ^ (uint8_t)v77;
    }
L_b38:
    if (v26 != 0 && a3->f0xd0_32 == 0) {
        v79 = a4->f0x120_32;
        *(ptr_u *)&local_898[24] = v6;
        v80 = (uint64_t)v79 & 0x1ffff;
        if (v80 != 0x1ffff) {
            v81 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3))));
            if (v81 != NULL) {
                v82 = *(uint32_u *)(v81->f0x28_64 + (v80 << 2));
                if (((v82 >> 17) & 0x3ff) == v79 >> 22) {
                    v83 = v81->f0x30_32;
                    if ((v82 & v83) == v83) {
                        v84 = v81->f0x0_64;
                        if (v84 != 0) {
                            v85 = (uint32_t)v80 * v81->f0x8_32;
                            v86 = 1;
                            v87 = 1;
                            v88 = v84 + v85;
                            goto L_b44;
                        }
                    }
                }
            }
        }
        v89 = a2->f0xcc_32;
        v90 = (uint64_t)v89 & 0x1ffff;
        if (v90 != 0x1ffff) {
            v91 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v89 >> 17) & 0x1f) << 3))));
            if (v91 != NULL) {
                v92 = *(uint32_u *)(v91->f0x28_64 + (v90 << 2));
                if (((v92 >> 17) & 0x3ff) == v89 >> 22) {
                    v93 = v91->f0x30_32;
                    if ((v92 & v93) == v93) {
                        v94 = v91->f0x0_64;
                        if (v94 != 0) {
                            v95 = (uint32_t)v90 * v91->f0x8_32;
                            v86 = 1;
                            v87 = 1;
                            v88 = v94 + v95;
                            goto L_b44;
                        }
                    }
                }
            }
        }
        v96 = a4->f0x100_64;
        if (v96 != 0) {
            v97 = *(ptr_u *)&local_898[24];
            local_7a8 = *(uint128_t *)a3;
            v86 = (uint8_t)sub_140d87a50(v97, ((uint64_t)(&local_7a8)), 0, ((void *)(v96))) == 0 ? 0 : (uint32_t)v26;
            v87 = 0;
            v26 = v86;
            v88 = 0;
        } else {
            v86 = 1;
            v87 = 0;
            v88 = 0;
        }
    L_b44:
        if (__builtin_expect(!!(((uint8_t)v8 | (v86 ^ 1)) == 0), 1)) {
            v98 = ((struct s_14021ff90_37 *)(*(ptr_u *)&local_8a1[1]));
            if (v98->f0x103_8 != 1) {
                v99 = (struct s_14021ff90_38 *)v98->f0x20_64;
                if (v99 == NULL) {
                    if (v87 != 0) goto L_b50;
                } else if ((((uint32_t)sub_144e66270(v99->f0x60_32) != 0) | v87) != 0) goto L_b50;
                if (__builtin_expect(!!((*(uint8_t *)(a4->f0xf0_64 + 98) & 0x20) == 0), 0)) {
                    local_7b8 = *(uint128_t *)local_898;
                    v26 = sub_140221a40(&local_7b8, local_418, 1) != 0 ? 0 : (uint32_t)v26;
                }
            }
        }
    L_b50:
        if (__builtin_expect(!!((v87 & v26) == 1), 1)) {
            if ((*(uint8_t *)(v88 + 52) & 1) == 0) {
                v6 = ((struct s_14021f800_32 *)(*(ptr_u *)&local_898[24]));
                v26 = 0;
            } else {
                v6 = ((struct s_14021f800_32 *)(*(ptr_u *)&local_898[24]));
                if (*(uint8_t *)(v88 + 48) == 4 && (*(uint8_t *)(v88 + 257) & 0x40) != 0) {
                    v100 = (struct s_14021ff90_43 *)a4->f0x100_64;
                    if (v100 != NULL) {
                        v101 = v100->f0x18_32;
                        if (v101 != 0x1ffff) {
                            v102 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e8e208));
                            v103 = v101 & 0x1ffff;
                            v104 = *(uint32_u *)(v102->f0x28_64 + ((uint64_t)v103 << 2));
                            if ((~v104 & v102->f0x30_32) == 0) {
                                if ((v104 & 0x7fe0000) == (v101 & 0xfffe0000)) {
                                    v105 = (void *)v102->f0x0_64;
                                    if (v105 != NULL) {
                                        v26 = (*(uint8_t *)(((char *)(v105)) + v103 * v102->f0x8_32 + 28) >> 3) & v26;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v6 = ((struct s_14021f800_32 *)(*(ptr_u *)&local_898[24]));
        }
        if ((uint8_t)sub_144e66200(((struct s_14021f800_32 *)(a4->f0xf0_64))) != 0) {
            if (sub_144e66210(((struct s_14003ef50_0 *)(a4->f0xe0_64)), a4->f0x120_32) == 0) {
                local_7c8 = *(uint128_t *)a3;
                sub_14502cd60(a4, ((struct s_1404176f0_1 *)(local_418)), &local_7c8, 0);
                v26 = *(uint64_u *)local_418 == 0 ? 0 : (uint32_t)v26;
            }
        }
    }
    v106 = a5;
    v107 = *(uint32_u *)&local_898[20];
    if (__builtin_expect(!!((v65 & v26 & v107 & 1) == 0), 0)) {
        if (a4->f0x11c_32 == 0) {
            if ((v6->f0x4_32 & 0xc) == 4 || v26 != 0) {
                v108 = v106 + (a4->f0xe8_64 == 0 ? 500 : ((v107 & 1) == 0 ? (uint32_t)500 : 100)) + f32_to_i32_trunc(a4->f0x144_f32) * 0xfffffc18;
            } else {
                v108 = f32_to_i32_trunc(as_f32((uint32_t)sub_1450e9ae0(((struct s_1450e9ae0_0 *)(a4->f0xf0_64)), a4->f0x144_32)) * 1000.0f) + v106;
            }
            sub_140221ad0(a4, v108);
        }
    } else {
        v109 = (struct s_14021ff90_39 *)a4->f0xf8_64;
        if (v109 != NULL) {
            a3->f0x50_64 = (uint64_t)v109;
            sub_140221b90(((struct s_140060340_1 *)(v109)));
        }
        v110 = v_fsub32x4(*(uint128_t *)a3, v50);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        a3->f0xe0_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))));
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        *(uint128_t *)local_418 = *(uint128_t *)a3;
        v113 = (struct s_14021ff90_32 *)a4->f0xf0_64;
        v114 = v113->f0x4_32 & 0x30000000;
        v115 = a4->f0x165_8;
        v116 = v115;
        if ((v115 & 1) != 0) {
            if (v114 != 0x10000000) {
                if ((uint32_t)sub_140224fb0() != 0) goto L_b70;
            }
            *(uint8_t *)&local_9e[23] = *(uint8_t *)&g_146d82750;
            v117 = atomic_add32((uint64_t)&g_149e727b4, 1);
            v118 = v117 + 1;
            a3->f0xf8_32 = v118;
            *(uint16_u *)&local_418[728] = 3;
            *(ptr_u *)&local_418[704] = (void *)sub_14486db20;
            *(uint32_u *)&local_418[724] = v118;
            *(uint8_t *)&local_418[732] = *(uint8_t *)&local_418[732] | 4;
            v116 = a4->f0x165_8;
            v119 = 1;
        } else {
            v119 = 0;
        }
        if ((v116 & 2) != 0) {
            if (__builtin_expect(!!(v114 != 0x10000000), 1)) {
                if (*(int32_u *)&g_149e727ac > 3) goto L_b70;
                if ((uint32_t)sub_140224670() < 4) goto L_b70;
            }
            v120 = a3->f0x88_32;
            if (__builtin_expect(!!(v120 != 0x1ffff), 0)) {
                v121 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                v122 = v120 & 0x1ffff;
                v123 = (void *)v121->f0x28_64;
                v124 = *(uint32_u *)(((char *)(v123)) + (v122 << 2));
                v125 = v121->f0x30_32;
                if (__builtin_expect(!!((((v124 ^ v120) > 0x1ffff) | ((~v124 & v125) != 0)) == 0 && v121->f0x0_64 != 0), 0)) {
                    v126 = v120;
                    v127 = v125;
                    goto L_b169;
                }
            }
            v128 = ((char *)((void *)a3)) + 128;
            sub_140223280(((struct s_1400095a0_32 *)(v128)), a3);
            ((struct class_146683f40 *)((struct class_146683f40 *)v128))->vf3();
            v129 = a3->f0x88_32;
            if (v129 == 0x1ffff) goto L_b70;
            v121 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v123 = (void *)v121->f0x28_64;
            v122 = v129 & 0x1ffff;
            v126 = v129;
            v127 = v121->f0x30_32;
        L_b169:
            v130 = *(uint32_u *)(((char *)(v123)) + (v122 << 2));
            if ((v130 ^ (uint32_t)v126) > 0x1ffff) goto L_b70;
            if ((v130 & v127) != v127 || v121->f0x0_64 == 0) goto L_b70;
            v131 = v119 | 2;
            *(uint64_u *)&local_418[688] = sub_140f27350(v126);
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 8;
            *(uint32_u *)&local_418[672] = 5000;
            v132 = atomic_add32((uint64_t)&g_149e727ac, 1);
            a3->f0x10f_8 = 1;
        } else {
            v133 = (struct s_14021ff90_39 *)a4->f0xf8_64;
            v131 = v119 | 4;
            if (v133 != NULL) {
                *(uint64_u *)&local_418[688] = v133->f0x10_64;
            }
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(a4->f0xf0_64 + 184)) != 0) {
            v134 = *(uint32_u *)(a4->f0xf0_64 + 112);
            v135 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v134)), local_5e8);
            v136 = (void *)sub_144dd3550(v135, *(uint32_u *)local_5e8, 201);
            v137 = (struct s_14021ff90_32 *)a4->f0xf0_64;
            v138 = v137->f0x3c_32;
            v139 = v137->f0x40_32;
            v140 = v137->f0x74_8;
            local_7d8 = local_878;
            v141 = sub_140222630(a2, v136, &local_7d8, v138, v139, v140);
            v142 = (struct s_14021ff90_32 *)a4->f0xf0_64;
            if ((uint32_t)v141 >= v142->f0xbc_32) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a3)) + 104))) == 0) {
                    if (v136 == NULL) {
                        v143 = 0;
                        v131 = v143 == 0 ? (uint32_t)v131 : 8;
                    } else {
                        v144 = v142->f0x3c_32;
                        v145 = v142->f0x40_32;
                        v146 = v142->f0x74_8;
                        local_7e8 = local_878;
                        v147 = (struct s_14486dcc0_0 *)sub_14413ac40(a2, v136, &local_7e8, v144, v145, v146, 0);
                        if (v147 == NULL) {
                            v148 = 0;
                        } else {
                            v148 = sub_14486dcc0(v147);
                        }
                        v131 = v148 == 0 ? (uint32_t)v131 : 8;
                    }
                }
            }
        }
        a3->f0x109_8 = v131;
        v149 = sub_140221bf0(((struct s_140221bf0_0 *)(a3)), a4);
        *(uint64_u *)&local_418[744] = v149;
        if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a4->f0xf0_64 + 164)) != 0), 0)) {
            *(uint64_u *)local_648 = 0;
            *(uint32_u *)&local_648[8] = 0;
            *(uint64_u *)&local_648[16] = 0;
            *(uint32_u *)&local_648[24] = 0;
            *(uint64_u *)&local_648[32] = 0;
            *(uint32_u *)&local_648[40] = 0;
            *(uint64_u *)&local_648[48] = 0;
            *(uint32_u *)&local_648[56] = 0;
            *(uint64_u *)&local_648[64] = 0;
            *(uint32_u *)&local_648[72] = 0;
            sub_140893b60(((struct s_140054f30_32 *)(a4->f0xf0_64)), ((struct s_140893b60_1 *)(local_648)));
            v150 = *(uint32_u *)&local_648[72];
            if (v150 != 0) {
                v151 = *(uint64_u *)&g_14ab7ef38;
                v152 = (uint64_t)(uint32_t)v151 * 0x5cdcfaa7 + (v151 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v152;
                v153 = (uint32_t)v152 & 0x7fffffff;
                v154 = v153 / v150;
                if ((int32_t)v154 != v154) __trap("de");
                v155 = *(uint32_u *)(*(uint64_u *)&local_648[64] + ((uint64_t)(uint32_t)(v153 % v150) << 2));
                v156 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v155)), local_5e8);
                v157 = (struct s_14021ff90_50 *)sub_144dd3550(v156, *(uint32_u *)local_5e8, 18);
                if (v157 != NULL) {
                    *(uint32_u *)local_850 = v157->f0xc_32;
                    v158 = (struct s_14021ff90_51 *)sub_140221bb0(*(uint32_u *)(a4->f0xf0_64 + 164), local_850, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    if (v158 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_5e8)));
                        *(uint64_u *)&local_5e8[64] = v149;
                        sub_1402246e0(((struct s_1402246e0_0 *)(local_5e8)), ((struct s_1402246e0_1 *)(v157)));
                        *(uint128_t *)local_5e8 = *(uint128_t *)local_418;
                        v159 = v158->f0x8_32 * 9;
                        *(uint32_u *)&local_5e8[280] = ((v159 >> 11) ^ v159) * 0x8001;
                        *(uint32_u *)&local_5e8[52] = a2->f0xcc_32;
                        *(uint8_t *)&local_5e8[263] = 0;
                        *(uint8_t *)&local_5e8[128] = 0;
                        sub_140223f80(((struct class_14631d910 *)(&g_14a9fbfa0)), local_850, ((struct s_140322280_0 *)(((char *)((void *)a3)) + 112)), ((struct s_141799f00_1 *)(local_5e8)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_4c8)));
                        if (*(uint16_u *)&local_5e8[226] != 0) {
                            v160 = *(uint64_u *)&local_5e8[216];
                            if (v160 != 0) {
                                sub_144d9c130(v160);
                            }
                        }
                    }
                }
            }
        }
        v161 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a4)) + 292)), ((struct s_140196350_32 *)(local_5e8)));
        if (__builtin_expect(!!(*(uint32_u *)local_5e8 - 1 > 0xfffffffc), 1)) {
            v162 = 0xffffffff;
            v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
        } else {
            *(uint64_u *)local_5e8 = v161 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_5e8)), ((struct s_140196350_32 *)(local_648)));
            v164 = *(uint32_u *)local_648;
            sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a4)) + 292)), ((struct s_140196350_32 *)(local_850)));
            v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
            if (__builtin_expect(!!(v164 != *(uint32_u *)local_850), 0)) {
                sub_140223d10(a2, ((struct s_1402232b0_2 *)(local_418)));
                sub_1402232b0(((struct s_14003ef50_0 *)(a4->f0xe0_64)), ((struct s_1401767c0_0 *)(a4->f0x100_64)), ((struct s_1402232b0_2 *)(local_418)));
                v165 = (struct s_14021ff90_43 *)a4->f0x100_64;
                if (v165 != NULL) {
                    sub_140223f00(((struct s_140223f00_0 *)(v165)), ((struct s_1400b2cf0_38 *)(local_418)));
                }
                v166 = v163->f0xcc_32;
                v167 = (uint64_t)v166 & 0x1ffff;
                if (v167 != 0x1ffff) {
                    v168 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v166 >> 17) & 0x1f) << 3))));
                    if (v168 != NULL) {
                        v169 = *(uint32_u *)(v168->f0x28_64 + (v167 << 2));
                        if (((v169 >> 17) & 0x3ff) == v166 >> 22) {
                            v170 = v168->f0x30_32;
                            if ((v169 & v170) == v170) {
                                v171 = (void *)v168->f0x0_64;
                                if (v171 != NULL) {
                                    v172 = ((struct s_1400016d0_33 *)(((char *)(v171)) + (uint32_t)v167 * v168->f0x8_32));
                                    goto L_b123;
                                }
                            }
                        }
                    }
                }
                v173 = a4->f0x120_32;
                v174 = (uint64_t)v173 & 0x1ffff;
                if (v174 != 0x1ffff) {
                    v175 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v173 >> 17) & 0x1f) << 3))));
                    if (v175 == NULL) goto L_b127;
                    v176 = *(uint32_u *)(v175->f0x28_64 + (v174 << 2));
                    if (((v176 >> 17) & 0x3ff) != v173 >> 22 || (v177 = v175->f0x30_32, (v176 & v177) != v177)) goto L_b127;
                    v172 = (struct s_140def1a0_0 *)((uint32_t)v174 * v175->f0x8_32 + v175->f0x0_64);
                L_b123:
                    if (v172 != NULL) {
                        v178 = (struct s_14021ff90_45 *)sub_144e7de50(v172, 0xffffffff);
                        if (v178 != NULL) {
                            sub_140ca3230(((struct s_1402232b0_2 *)(local_418)), 0x3dd4f414, v178->f0x8_32);
                        }
                        v179 = (float)(int64_t)(uint64_t)(uint32_t)sub_140def1a0(v172);
                        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xb3a8d994, v179, 1);
                    }
                }
            L_b127:
                sub_1452b3020(((struct s_1400b2cf0_38 *)(local_418)), 0x20920d18);
                *(uint32_u *)&local_418[332] = a4->f0x148_32;
                if ((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_145213f70)(a4->f0x128_32, 24)   == 0) {
                    *(uint128_t *)local_5e8 = 0;
                    v180 = (struct s_145006910_0 *)((void * (*)(FD_ANYARGS))sub_144ddb100)(0, 24);
                    if ((uint8_t)sub_145217d90(v180, a4->f0x124_64, ((struct s_140194450_2 *)(local_5e8))) == 0) {
                        v162 = 0xffffffff;
                        v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                    } else if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_5e8)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_5e8[8])), 210, 0) == 0) {
                        v162 = 0xffffffff;
                        v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                    } else {
                        sub_145171d80(((struct s_140c6e9c0_1 *)(local_5e8)), local_648);
                        v181 = *(uint32_u *)local_648;
                        v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                        if (__builtin_expect(!!(v181 + 2 > 2), 0)) {
                            v162 = v181;
                            goto L_b64;
                        }
                        v162 = v181;
                    }
                } else {
                    v162 = 0xffffffff;
                }
                v182 = a2->f0xcc_32;
                v183 = (uint64_t)v182 & 0x1ffff;
                if (v183 != 0x1ffff) {
                    v184 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v182 >> 17) & 0x1f) << 3))));
                    if (v184 == NULL) {
                        v185 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                        v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                        sub_140f29110(v185, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                    } else {
                        v186 = *(uint32_u *)(v184->f0x28_64 + (v183 << 2));
                        v187 = (v186 >> 17) & 0x3ff;
                        if (v187 != v182 >> 22) {
                            v188 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                            v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                            sub_140f29110(v188, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                        } else {
                            v189 = v184->f0x30_32;
                            v190 = v186 & v189;
                            if (__builtin_expect(!!(v190 != v189), 1)) {
                                v191 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                                v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                                sub_140f29110(v191, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                            } else {
                                v192 = (void *)v184->f0x0_64;
                                if (v192 != NULL) {
                                    v193 = ((char *)(v192)) + (uint32_t)v183 * v184->f0x8_32;
                                    v194 = VCALL(v193, 44)(v193, v192, v190, v187);
                                    v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                                    if (v194 == 0) {
                                        v195 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                                        sub_140f29110(v195, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                                    } else {
                                        *(uint32_u *)&local_418[676] = 0;
                                        v196 = a2->f0xcc_32;
                                        v197 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v196 >> 17) & 0x1f) << 3))));
                                        v198 = v196 & 0x1ffff;
                                        v199 = v197->f0x30_32;
                                        v200 = *(uint32_u *)(v197->f0x28_64 + ((uint64_t)v198 << 2));
                                        v201 = v198 * v197->f0x8_32 + v197->f0x0_64;
                                        v202 = (v200 >> 17) & 0x3ff;
                                        v203 = (v200 & v199) ^ v199;
                                        v204 = (void *)((((v196 >> 22) ^ v202) | v203) == 0 ? v201 : 0);
                                        v205 = (struct s_1404a7680_0 *)VCALL(v204, 44)(v204, v201, v203, v202);
                                        sub_140f29110(v205, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                                    }
                                } else {
                                    v206 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                                    v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                                    sub_140f29110(v206, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                                }
                            }
                        }
                    }
                } else {
                    v207 = (struct s_1404a7680_0 *)&g_14a9ecd60;
                    sub_140f29110(v207, a4->f0x124_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a3)) + 104)), local_418);
                }
            } else {
                v162 = 0xffffffff;
            }
        }
    L_b64:
        if (__builtin_expect(!!((uint8_t)sub_144e66200(((struct s_14021f800_32 *)(a4->f0xf0_64))) != 0), 0)) {
            v208 = (struct s_140224590_0 *)sub_144e663d0(((struct s_14003ef50_0 *)(a4->f0xe0_64)), a4->f0x120_32);
            if (__builtin_expect(!!(v208 == NULL), 0)) {
                v209 = (struct class_1461d9dc0 *)sub_144f97130(1368);
                ((struct class_1461d9dc0 *)(v209))->ctor();
                sub_140224c20(v209, a4, a3);
                a3->f0x60_64 = (uint64_t)v209;
            } else {
                v210 = (struct class_1461d9dc0 *)sub_140224590(v208);
                if (v210 != NULL) {
                    sub_140222bb0(((struct s_140222bb0_0 *)(v210)), a4, a3);
                    a3->f0x60_64 = (uint64_t)v210;
                }
            }
        }
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a3)) + 104))) == 0 && (uint32_t)(v162 + 2) <= 2), 1)) {
            if (sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x70_64))) == 0 && (a3->f0x109_8 & 8) == 0 && a3->f0x60_64 == 0) goto L_b70;
        }
        v211 = a3->f0xb0_32;
        v212 = (uint64_t)v211 & 0x1ffff;
        if (__builtin_expect(!!(v212 != 0x1ffff), 0)) {
            v213 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v211 >> 17) & 0x1f) << 3))));
            if (v213 == NULL) {
                v214 = 0;
            } else {
                v215 = v213->f0x30_32;
                v216 = *(uint32_u *)(v213->f0x28_64 + (v212 << 2));
                v214 = (((v211 >> 22) ^ ((v216 >> 17) & 0x3ff)) | ((v216 & v215) ^ v215)) == 0 ? v213->f0x8_32 * (uint32_t)v212 + v213->f0x0_64 : 0;
            }
        } else {
            v214 = 0;
        }
        if ((uint8_t)sub_1400485b0(a4, a3->f0x68_64, v214, 1) != 0) {
            a3->f0x40_64 = (uint64_t)a4;
            v217 = sub_1402233b0(a3, v163);
            if (v217 != 0) {
                v218 = sub_1450e9ae0(((struct s_1450e9ae0_0 *)(a4->f0xf0_64)), a4->f0x144_32);
                v219 = f32_to_i32_trunc(as_f32((uint32_t)v218) * 1000.0f) + a5;
                sub_140221ad0(a4, v219);
                sub_1450e9a50(a4);
                v220 = a4->f0x64_32;
                if (v220 != 0) {
                    v221 = (void *)a4->f0x68_64;
                    v222 = *(uint32_u *)&g_14aa31a7c;
                    v223 = (uint64_t)v220 << 4;
                    v224 = 0;
                    do {
                        v225 = v224 + 16;
                        *(uint32_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v221)) + v224) + 12) = v222;
                        v224 = v225;
                    } while (v223 != v224);
                }
                *(uint8_t *)local_8a1 = 1;
                a4->f0x160_32 = 0;
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a3)) + 104))) != 0) {
                    a3->f0xd4_64 = a4->f0x124_64;
                }
                if (__builtin_expect(!!((uint32_t)(v162 + 2) > 2), 0)) {
                    v226 = (struct s_14486dd20_0 *)sub_144e65df0(((struct s_14003ef50_0 *)(a4->f0xe0_64)), a4->f0x120_32);
                    if (v226 != NULL) {
                        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), (uint32_t)v162, ((struct s_140194450_2 *)(local_5e8))) != 0) {
                            a3->f0xdc_32 = v162;
                            v227 = a3->f0x100_32;
                            *(uint32_u *)local_660 = v162;
                            *(uint64_u *)&local_660[8] = v217;
                            *(uint32_u *)&local_660[16] = v227;
                            sub_14486dd20(v226, ((struct s_140001830_35 *)(local_660)));
                        }
                        v163 = ((struct s_140040ec0_34 *)(*(ptr_u *)&local_8a1[1]));
                    }
                }
                if (__builtin_expect(!!(a3->f0xd0_32 != 0), 0)) {
                    if ((uint8_t)sub_140d87890(a3, ((struct s_140253c20_33 *)(v163))) != 0) {
                        a3->f0xd0_32 = 2;
                    }
                } else {
                    sub_140224000(a3);
                    if (__builtin_expect(!!(v6->f0x6d_8 == 18), 0)) {
                        local_7f8 = *(uint128_t *)a3;
                        sub_1410e0230(&local_7f8, 1.0f, 1.0f, 1);
                    }
                }
            }
        }
        if (*(uint8_t *)local_8a1 == 0 && a4->f0x11c_32 == 0) {
            sub_140221ad0(a4, (uint32_t)(a5 + (uint64_t)(f32_to_i32_trunc(a4->f0x144_f32) * 0xfffffc18) + 500));
        }
    L_b70:
        sub_144de1380(local_9e);
    }
    v228 = *(uint64_u *)&local_850[8];
    ((fn_t)*(uint64_u *)&local_6b9[65])(v228);
    v229 = *(uint64_u *)&local_6b9[81];
    if (v229 != 0) {
        ((fn_t)v229)(v228);
    }
    return;
}

void *sub_140221a20(struct s_140221a20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 != 0) {
        return v1;
    }
    return ((void *)(sub_140892300(((struct s_14021ff90_2 *)(a1->f0x8_64)), 0xebb83c1d)));
}

void *sub_140221a40(void *a1, void *a2, uint8_t a3)
{
    uint64_t local_20;
    uint128_t local_18;

    local_20 = 0;
    local_18 = *(uint128_t *)a1;
    sub_140221a80(&local_18, &local_20, a2, a3);
    return (void *)local_20;
}

void sub_140221a80(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t local_20;
    uint128_t local_18;

    local_20 = 0;
    local_18 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144decf40(&local_18, &local_20, a3, a4) != 0), 0)) {
        *(uint64_u *)a2 = *(uint64_u *)(local_20 + 200);
    }
    return;
}

void sub_140221ad0(struct s_140221ad0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    *(uint32_u *)(a1->f0xf0_64 + 48) = a2;
    local_10 = (uint64_t)&local_8;
    v1 = ((uint64_t)(sub_140221b30(&local_10)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)(*(uint32_u *)&g_149e74b94 - 1) << 4) + *(uint64_u *)&g_149e74b98;
        if (v2 != v1) {
            *(uint128_u *)v1 = *(uint128_u *)v2;
        }
        v3 = atomic_add32((uint64_t)&g_149e74b94, 0xffffffff);
    }
    return;
}

void *sub_140221b30(void *a1)
{
    void *v1, *v2, *v4, *v7;
    int32_t v3;
    struct s_140221b30_32 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)&g_149e74b98;
    v3 = *(uint32_u *)&g_149e74b94;
    if (v3 == 0) {
        v4 = v2;
        return (uint64_t)v4 != (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4) ? v4 : NULL;
    }
    v5 = ((struct s_1401432d0_34 *)(*(ptr_u *)v1));
    v6 = (uint64_t)v3 << 4;
    v7 = ((char *)(v2)) + v6;
    v4 = v2;
    do {
        if (*(uint64_u *)v4 == v5->f0xf0_64) {
            return (uint64_t)v4 != (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4) ? v4 : NULL;
        }
        v4 = ((char *)(v4)) + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    v4 = v7;
    return (uint64_t)v4 != (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4) ? v4 : NULL;
}

void sub_140221b90(struct s_140221b90_0 *a1)
{
    uint32_t v1;

    sub_140c669b0(((struct s_1400668b0_32 *)(a1)));
    v1 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    return;
}

void *sub_140221bb0(uint32_t a1, void *a2, uint8_t a3)
{
    uint8_t local_28[16];

    ((struct class_1466e5690 *)((struct class_1466e5690 *)local_28))->ctor(a2);
    return (void *)sub_142aaa700(a1, ((struct class_1466e5690 *)(local_28)), a3);
}

uint64_t class_146683f40::vf3()
{
    return ((uint64_t)(sub_1402249b0(((struct class_14631ec50 *)(this)), ((struct s_14002cd70_41 *)(this->f0x18_64)), this->f0x20_32)));
}

uint64_t sub_140221bf0(struct s_140221bf0_0 *a1, struct s_140221bf0_1 *a2)
{
    struct s_140221bf0_32 *v1, *v8;
    struct s_140221bf0_33 *v2, *v3, *v12;
    uint64_t v4, v5, v10, v13;
    struct s_140221bf0_34 *v6;
    struct s_144dece10_1 *v7;
    struct s_140221bf0_35 *v9;
    struct s_140221f20_1 *v11;
    uint32_t v14;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        return a1->f0x48_64;
    }
    if (a1->f0x48_64 != 0) {
        return a1->f0x48_64;
    }
    v1 = (struct s_140221bf0_32 *)a2->f0xf0_64;
    if (v1 == NULL) {
        return a1->f0x48_64;
    }
    if ((v1->f0x4_32 & 0xc0) != 64) {
        return a1->f0x48_64;
    }
    v2 = (struct s_140221bf0_33 *)sub_140221da0();
    a1->f0x48_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return a1->f0x48_64;
    }
    sub_140222100(v2, 0, 20.0f, 0, 500);
    local_28 = *(uint128_t *)a1;
    v3 = (struct s_140221bf0_33 *)a1->f0x48_64;
    sub_1451c5ee0(v3, &local_28);
    v4 = a1->f0x48_64 + 3031;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    v5 = a1->f0x48_64 + 3031;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x48_64)));
    sub_140221fc0(((struct s_140221bf0_33 *)(a1->f0x48_64)), a2);
    v6 = (struct s_140221bf0_34 *)a2->f0xe0_64;
    v7 = (struct s_144dece10_1 *)sub_144e65df0(v6, a2->f0x120_32);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_140221e60(((struct s_140221bf0_33 *)(a1->f0x48_64)), v7);
    } else if (v6 == NULL || v6->f0x103_8 != 1) {
        if (a2->f0x100_64 == 0) {
            v8 = (struct s_140221bf0_32 *)a2->f0xf0_64;
            if ((v8->f0x62_8 & 0x20) == 0) {
                v9 = (struct s_140221bf0_35 *)v6->f0x20_64;
                if (v9 != NULL) {
                    if ((uint32_t)sub_144e66270(v9->f0x60_32) != 0) goto L_140221d3a;
                    v8 = (struct s_140221bf0_32 *)a2->f0xf0_64;
                }
                if (__builtin_expect(!!(v8->f0x28_8 == 0), 0)) {
                    sub_140221f20(((struct s_140221bf0_33 *)(a1->f0x48_64)), 0, 0);
                    v10 = a1->f0x48_64 + 3034;
                    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfb;
                    return a1->f0x48_64;
                }
            }
        }
    L_140221d3a:
        local_3c = 0xffffffff;
        local_38 = *(uint128_t *)a1;
        v11 = (struct s_140221f20_1 *)sub_140221a40(&local_38, &local_3c, 1);
        v12 = (struct s_140221bf0_33 *)a1->f0x48_64;
        if (v11 != NULL) {
            v13 = local_3c;
        } else {
            v13 = 0;
        }
        sub_140221f20(v12, v11, v13);
    } else {
        v14 = v6->f0xe4_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) != 0) {
            sub_140221e90(((struct s_140221bf0_33 *)(a1->f0x48_64)), v14);
        }
    }
    return a1->f0x48_64;
}

void *sub_140221da0(void)
{
    void *v1, *v10;
    struct s_140221da0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        v1 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e526e8)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e526e0));
        if (v2->f0xc_32 != v2->f0x10_32) {
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0xfffffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v1);
                    }
                    ((struct class_146681a90 *)((struct class_146681a90 *)v1))->ctor();
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e526e8)));
                    return v1;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e526e8)));
    }
    return v1;
}

void sub_140221e60(struct s_140221e90_0 *a1, struct s_144dece10_1 *a2)
{
    uint32_t local_14;

    sub_144dece10(&local_14, a2);
    sub_140221e90(a1, local_14); return;
}

void sub_140221e90(struct s_140221e90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140258b70_2 *v3;
    uint64_t local_28;
    uint64_t local_20;

    a1->f0x320_8 = a1->f0x320_8 & 0xf7;
    v1 = a2 >> 16;
    sub_140221f00(((struct s_140221f00_0 *)(a1)), a2);
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v1) != 0) {
        local_20 = 0;
        local_28 = 0;
        sub_145404970(a2, &local_20, &local_28);
        v2 = local_20;
        if (v2 != 0) {
            v3 = (struct s_140258b70_2 *)local_28;
            if (v3 != NULL) {
                sub_140258b70(a1, v2, v3);
            }
        }
    }
    return;
}

void sub_140221f00(struct s_140221f00_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint16_t)a1->f0xaf4_32 != (uint16_t)a2), 0)) {
        a1->f0xbd8_8 = a1->f0xbd8_8 | 0x10;
    }
    a1->f0xaf4_32 = a2;
    return;
}

void sub_140221f20(struct s_140221f20_0 *a1, struct s_140221f20_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140258b70_2 *v2;
    uint64_t local_38;
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0x320_8 = a1->f0x320_8 & 0xf7;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a3 > 30 || (int32_t)a2->f0x114_32 <= (int32_t)a3) {
        return;
    }
    local_28 = 0;
    local_38 = 0;
    sub_1402538c0(a2, a3, &local_28, &local_38);
    v1 = local_28;
    if (v1 != 0) {
        v2 = (struct s_140258b70_2 *)local_38;
        if (v2 != NULL) {
            sub_140258b70(a1, v1, v2);
        }
    }
    sub_145051b80(((struct s_1401decb0_0 *)(&local_2c)), ((void *)(a2->f0x188_64)), a3);
    sub_140221f00(((struct s_140221f00_0 *)(a1)), local_2c);
    return;
}

__regs_t sub_140221fc0(struct s_140221fc0_0 *a1, struct s_140221fc0_1 *a2)
{
    uint128_t xmm0;
    struct s_140221fc0_34 *rax;
    struct s_140221fc0_32 *v1;
    struct s_140221fc0_33 *v2;
    uint8_t v3, v4, v5;
    float v6, v8;
    uint128_t v7;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_140221fc0_32 *)a2->f0xf0_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (struct s_140221fc0_33 *)a2->f0xe0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        rax = NULL;
    } else {
        rax = (struct s_140221fc0_34 *)v2->f0x20_64;
    }
    a1->f0xbbc_32 = v1->f0x68_16;
    a1->f0xbd5_8 = v1->f0x6b_8;
    v3 = (a1->f0xbd9_8 & 0xfe) | (v1->f0x62_8 & 1);
    a1->f0xbd9_8 = v3;
    v4 = a1->f0xbd6_8 & 0xfd;
    a1->f0xbd7_8 = (a1->f0xbd7_8 & 0xf7) | ((v1->f0x62_8 << 2) & 8);
    v5 = v4 | ((v1->f0x62_8 >> 1) & 2);
    a1->f0xbd6_8 = v5;
    a1->f0xbd6_8 = (v5 & 0xbf) | ((v1->f0x62_8 << 3) & 0x40);
    a1->f0xbd8_8 = (a1->f0xbd8_8 & 0xf7) | ((v1->f0x62_8 >> 1) & 8);
    if ((v1->f0x4_32 & 0x30) == 16) {
        a1->f0xbd0_16 = 200;
    } else {
        a1->f0xbd9_8 = v3 | 0x40;
    }
    v6 = v1->f0x64_f32;
    if (v6 >= 0.0f) {
        v7 = (uint128_t)as_u32(v6);
    } else {
        if (rax == NULL) {
            xmm0 = 0;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v8 = rax->f0x98_f32;
        if (!(v8 >= 0.0f)) {
            xmm0 = 0;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v7 = (uint128_t)as_u32(v8);
    }
    a1->f0xb58_32 = v7;
    return __tailcall(sub_140301bb0(a1, v7));
}

void sub_140222100(struct s_140222100_0 *a1, uint64_t a2, float a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5;

    v1 = a5;
    v2 = a1->f0xbd9_8;
    if ((v2 & 0x10) != 0) {
        return;
    }
    a1->f0xbd9_8 = v2 | 0x10;
    sub_140222390(((struct s_140222390_0 *)(a1)), a2);
    a1->f0xb88_f32 = a3 * a3;
    a1->f0xbd6_8 = a1->f0xbd6_8 & 0xf3;
    a1->f0xb30_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1984) = v256(0, 0, 0, 0);
    a1->f0xb38_64 = 0x10000000000;
    *(v256_u *)(((char *)((void *)a1)) + 2832) = v256(0, 0, 0, 0);
    sub_144e3af40(((char *)((void *)a1)) + 2868);
    a1->f0x710_32 = 0;
    a1->f0xbc4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2016) = 0;
    a1->f0xbd0_16 = a4;
    a1->f0xbd2_16 = 4000;
    a1->f0xb8c_32 = 0x451c4000;
    a1->f0xaf0_32 = 0;
    a1->f0xb78_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2920) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2928) = 0x3f8000003f800000;
    a1->f0xbd4_8 = 0;
    v3 = a1->f0xbd6_8;
    a1->f0xaf8_64 = 0;
    a1->f0xbb8_32 = 0;
    a1->f0xbbc_32 = v1;
    a1->f0xb84_32 = 0;
    a1->f0xbcc_32 = 0;
    a1->f0xbd7_8 = a1->f0xbd7_8 & 0xe8;
    *(uint128_t *)(((char *)((void *)a1)) + 2816) = 0;
    a1->f0xb90_64 = 0x4cbebc203f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2032) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2900) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2908) = 0x3f80000000000000;
    a1->f0xbd6_8 = (v3 & 0xc) | 0x22;
    a1->f0xbd9_8 = a1->f0xbd9_8 & 0xfc;
    sub_144e3af40(((char *)((void *)a1)) + 2804);
    a1->f0xbd5_8 = 3;
    v4 = a1->f0xbd7_8;
    v5 = a1->f0xbd9_8;
    a1->f0x948_32 = 0xbf800000;
    a1->f0x940_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2352) = 0;
    a1->f0xb64_32 = 0;
    a1->f0xbc8_32 = 0;
    a1->f0x94c_64 = 0;
    a1->f0x954_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2880) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2888) = 0x3f8000003f800000;
    a1->f0xb50_32 = 0;
    a1->f0xbd7_8 = (v4 & 0x17) | 8;
    a1->f0xbd8_8 = 16;
    a1->f0xbd9_8 = (v5 & 0x13) | 0x40;
    a1->f0xbda_8 = (a1->f0xbda_8 & 0xf8) | 4;
    a1->f0xbb4_32 = 0;
    a1->f0xbac_64 = 0x300000003;
    *(v256_u *)(((char *)((void *)a1)) + 1432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1412) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1380) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1348) = v256(0, 0, 0, 0);
    a1->f0xbc0_32 = 0xffffffff;
    a1->f0xb7c_64 = 0x3f80000000000000;
    a1->f0xb98_32 = 0x3f800000;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2972)), 0.1f, 1); return;
}

uint64_t sub_140222390(struct s_140222390_0 *a1, uint64_t a2)
{
    sub_140222490(((struct s_140222490_0 *)(a1)));
    a1->f0x450_64 = a2;
    VCALL(&a1->f0x328_64, 1)(((char *)((void *)a1)) + 808, 0, a1);
    VCALL(&a1->f0x350_64, 1)(((char *)((void *)a1)) + 848, 1, a1);
    VCALL(&a1->f0x378_64, 1)(((char *)((void *)a1)) + 888, 2, a1);
    VCALL(&a1->f0x3a0_64, 1)(((char *)((void *)a1)) + 928, 3, a1);
    VCALL(&a1->f0x3c8_64, 1)(((char *)((void *)a1)) + 968, 4, a1);
    VCALL(&a1->f0x3f0_64, 1)(((char *)((void *)a1)) + 1008, 5, a1);
    return VCALL(&a1->f0x418_64, 1)(((char *)((void *)a1)) + 1048, 6, a1);
}

int32_t class_1461fec20::vf1(uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (a2 <= 6) {
        this->f0x14_32 = *(uint32_u *)(g_1461ff5a8 + ((uint64_t)a2 << 2));
        this->f0x18_32 = a2;
    }
    v1 = *(uint32_u *)&g_14aa31a7c;
    this->f0x1c_32 = v1;
    this->f0x8_64 = a3;
    return v1;
}

void sub_140222490(struct s_140222490_0 *a1)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint16_t v4, v6, v7, v8;
    uint64_t v5, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    if (*(uint16_u *)&g_149e580ea > 254) {
        return;
    }
    v1 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_149e580ea;
            *(uint16_u *)&g_149e580ea = v4 + 1;
            v5 = ((uint64_t)v4 << 1) + (uint64_t)g_149e57ee0;
            v6 = *(uint16_u *)v5;
            *(ptr_u *)(g_149e576e8 + ((uint64_t)v6 << 3)) = a1;
            v7 = *(uint16_u *)&g_149e580e8;
            if (v7 == 0xffff) {
                v8 = v6;
            } else {
                *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)v7 << 3)) + 1114) = v6;
                a1->f0x458_16 = v7;
                v8 = *(uint16_u *)v5;
            }
            *(uint16_u *)&g_149e580e8 = v8;
            *(uint16_u *)v5 = 0xffff;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e576d0))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e576e0 >> 7) & 0xffffff;
        v13 = *(uint64_u *)&g_149e576e0;
        v14 = v12;
        while (v14 != 0) {
            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                pause();
                v13 = *(uint64_u *)&g_149e576e0;
            } else {
                v15 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v16 = v13 == v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b18;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = *(uint64_u *)&g_149e576e0;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e576e0, 1, &local_38) != 0) goto L_b18;
            }
            v19 = atomic_cas64((uint64_t)&g_149e576e0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b18:
        v1 = v9;
    }
}

int32_t sub_140222630(struct s_140224240_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v4, v5, v8;
    uint64_t v3, v7;
    struct s_144dd3550_0 *v6;
    uint32_t local_7c;
    uint128_t local_78;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v1 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 8);
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v5)), &local_7c);
        v7 = ((uint64_t)(sub_144dd3550(v6, local_7c, 76)));
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v8 = a6;
            local_78 = *(uint128_t *)a3;
            v4 = v4 + (uint32_t)sub_140224240(a1, v7, ((uint64_t)(&local_78)), a4, v2, v8);
        }
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v1);
    return v4;
}

struct class_146681a90 *class_146681a90::ctor()
{
    void *v1;

    ((struct class_1466823a0 *)((struct class_1466823a0 *)this))->ctor();
    this->vt = ((struct class_146681a90_vtbl *)((void *)&g_146681a90));
    this->f0x460_64 = (uint64_t)&g_146682388;
    this->f0x478_64 = (uint64_t)&g_146682388;
    this->f0x490_64 = (uint64_t)&g_146682388;
    this->f0x4a8_64 = (uint64_t)&g_146682388;
    this->f0x4c0_64 = (uint64_t)&g_146682388;
    this->f0x4d8_64 = (uint64_t)&g_146682388;
    this->f0x4f0_64 = (uint64_t)&g_146682388;
    this->f0x468_64 = 0x469c40003f35c28f;
    this->f0x474_16 = 13;
    this->f0x470_32 = 0;
    this->f0x476_8 = 0;
    this->f0x480_64 = 0x3f35c28f;
    this->f0x48c_16 = 13;
    this->f0x488_32 = 0;
    this->f0x48e_8 = 0;
    this->f0x498_64 = 0x3f35c28f;
    this->f0x4a5_8 = 0;
    this->f0x4a4_8 = 13;
    this->f0x4a0_32 = 0;
    this->f0x4a6_8 = 0;
    this->f0x4b0_64 = 0x3f35c28f;
    this->f0x4bc_16 = 13;
    this->f0x4b8_32 = 0;
    this->f0x4be_8 = 0;
    this->f0x4c8_64 = 0x3f35c28f;
    this->f0x4d4_16 = 13;
    this->f0x4d0_32 = 0;
    this->f0x4d6_8 = 0;
    this->f0x4e0_64 = 0x3f35c28f;
    this->f0x4ec_16 = 13;
    this->f0x4e8_32 = 0;
    this->f0x4ee_8 = 0;
    this->f0x4f8_64 = 0x3f35c28f;
    this->f0x504_16 = 13;
    this->f0x500_32 = 0;
    this->f0x506_8 = 0;
    this->f0x508_64 = (uint64_t)&g_146682388;
    this->f0x510_64 = 0x3f35c28f;
    this->f0x51d_8 = 0;
    this->f0x51c_8 = 13;
    this->f0x518_32 = 0;
    this->f0x51e_8 = 0;
    this->f0x520_64 = (uint64_t)&g_146682388;
    this->f0x528_64 = 0x3f35c28f;
    this->f0x534_16 = 13;
    this->f0x530_32 = 0;
    this->f0x536_8 = 0;
    this->f0x538_64 = 0;
    this->f0x540_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1432) = v256(0, 0, 0, 0);
    this->f0x5c0_64 = 4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x710_32 = 0;
    }
    v1 = ((char *)((void *)this)) + 1816;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    this->f0x800_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2032) = 0;
    this->f0x800_32 = 6;
    this->f0x948_32 = 0xbf800000;
    this->f0x940_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0xae0_32 = 0;
    this->f0xaf4_32 = 0xfffcffff;
    this->f0x94c_64 = 0;
    this->f0x954_8 = 0;
    this->f0xaf8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2864) = 0xfffcffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2872) = 0x10000000000;
    *(v256_u *)(((char *)((void *)this)) + 2832) = v256(0, 0, 0, 0);
    sub_144e3af40(((char *)((void *)this)) + 2868);
    this->f0xb7c_64 = 0x3f80000000000000;
    this->f0xb94_64 = 0x3f8000004cbebc20;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 2972)));
    this->f0xbc0_32 = 0xffffffff;
    this->f0xbd9_8 = this->f0xbd9_8 & 0xef;
    sub_1451070d0(((struct s_1451070d0_0 *)(v1)));
    return this;
}

struct class_1466823a0 *class_1466823a0::ctor()
{
    this->vt = ((struct class_1466823a0_vtbl *)((void *)&g_1466823a0));
    sub_140550380(((struct s_140550380_0 *)(((char *)((void *)this)) + 8)));
    this->f0x328_64 = (uint64_t)&g_1461fec20;
    this->f0x338_32 = 0;
    this->f0x34c_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 828) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 836) = 0;
    this->f0x330_64 = 0;
    this->f0x350_64 = (uint64_t)&g_1461fec20;
    this->f0x360_32 = 0;
    this->f0x374_32 = 0xffffffff;
    this->f0x36c_64 = 0;
    this->f0x364_64 = 2;
    this->f0x358_64 = 0;
    this->f0x378_64 = (uint64_t)&g_1461fec20;
    this->f0x388_64 = 0x200000000;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0xffffffff00000000;
    this->f0x380_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x3a0_64 = (uint64_t)&g_1461fec20;
    this->f0x3c4_32 = 0xffffffff;
    this->f0x3c0_32 = 0;
    this->f0x3bc_32 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b4_32 = 2;
    this->f0x3c8_64 = (uint64_t)&g_1461fec20;
    this->f0x3d8_32 = 0;
    this->f0x3ec_32 = 0xffffffff;
    this->f0x3e4_64 = 0;
    this->f0x3dc_64 = 2;
    this->f0x3d0_64 = 0;
    this->f0x3f0_64 = (uint64_t)&g_1461fec20;
    this->f0x400_64 = 0x200000000;
    this->f0x414_32 = 0xffffffff;
    this->f0x40c_64 = 0;
    this->f0x408_32 = 0;
    this->f0x3f8_64 = 0;
    this->f0x428_32 = 0;
    this->f0x43c_32 = 0xffffffff;
    this->f0x418_64 = (uint64_t)&g_1461fec20;
    this->f0x438_32 = 0;
    this->f0x434_32 = 0;
    this->f0x430_32 = 0;
    this->f0x420_64 = 0;
    this->f0x42c_32 = 2;
    this->f0x448_32 = 0;
    this->f0x450_64 = 0;
    this->f0x458_32 = 0xffffffff;
    this->f0x440_64 = 100;
    return this;
}

void sub_140222bb0(struct s_140222bb0_0 *a1, struct s_140222bb0_1 *a2, struct s_140222bb0_2 *a3)
{
    struct s_140222bb0_2 *v1;
    struct s_140222bb0_32 *v2;

    v1 = (struct s_140222bb0_2 *)a1->f0x418_64;
    if (__builtin_expect(!!(((v1 == a3) | (v1 == NULL)) == 0), 0)) {
        v1->f0x60_64 = 0;
    }
    a1->f0x410_64 = (uint64_t)a2;
    a1->f0x418_64 = (uint64_t)a3;
    if (a2 != NULL) {
        v2 = (struct s_140222bb0_32 *)a2->f0xf0_64;
        if (v2 != NULL) {
            a1->f0x3d9_8 = (v2->f0xa0_8 >> 3) & 1;
        }
    }
    return;
}

void sub_140222c10(struct s_140222c10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140222c10_32 *v1;
    float v2, v3, v20, v21, v35;
    void *v4, *v13, *v14, *v22, *v29;
    uint8_t v5, v6, v16, v66;
    uint32_t v7, v8, v11, v12, v17, v26, v28, v50, v63;
    uint64_t v9, v15, v19, v23, v30, v37, v53, v67, v68;
    struct s_140222c10_33 *v10;
    uint128_t v18, v27, v31, v32, v33, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65;
    int64_t v24, v25;
    struct s_1450c75c0_1 *v51, *v64;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[160];
    uint8_t local_b8[16];
    uint8_t local_a8[56];

    v1 = (struct s_140222c10_32 *)a5;
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = (void *)a8;
    v5 = v1->f0x6d_8;
    if (!(v5 > 19)) {
        v7 = (uint32_t)v5 & 0x1f;
        if (lshr32(129, v7) & 1) {
            v6 = 0;
        } else {
            if (lshr32(0x30000, v7) & 1) {
                *(uint128_t *)a2 = 0;
                v8 = a1->f0xcc_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(((char *)(v14)) + 48) != 2) {
                    return;
                }
                if (v5 != 17) {
                    v15 = sub_1445518c0(*(uint32_u *)(((char *)(v14)) + 156));
                } else {
                    v15 = sub_144556b70(((struct s_144535340_0 *)(v14)));
                }
                if ((uint32_t)v15 == -1) {
                    return;
                }
                sub_144ec05b0(a2, ((struct class_1462e6510 *)(v14)), (uint32_t)v15); return;
            }
            if (lshr32(0xc0000, v7) & 1) {
                *(uint32_u *)&local_158[128] = 0;
                *(uint64_u *)&local_158[136] = 0;
                *(uint32_u *)&local_158[144] = 0;
                *(uint64_u *)&local_158[152] = 0;
                *(uint32_u *)local_b8 = 0;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint32_u *)local_a8 = 0;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint32_u *)&local_a8[16] = 0;
                *(uint64_u *)&local_a8[24] = 0;
                *(uint32_u *)&local_a8[32] = 0;
                *(uint128_u *)&local_a8[40] = 0;
                sub_144ed66c0(((struct s_1408928b0_32 *)(a1->f0x10_64)), ((struct s_144ed66c0_1 *)(local_158)));
                v16 = v1->f0x6d_8;
                v17 = *(uint32_u *)(v16 == 18 ? (uint64_t)local_b8 : (uint64_t)local_a8);
                if (v17 == 0) {
                    v18 = 0;
                    *(uint128_t *)a2 = v18;
                    return;
                }
                v19 = *(uint64_u *)&g_14ab7ef38;
                v20 = v3 * v3;
                v21 = v2 * v2;
                v22 = *(ptr_u *)(local_158 + ((uint32_t)(v16 != 18) << 4) + 152);
                v23 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v23;
                v24 = (uint32_t)v23 & 0x7fffffff;
                v25 = v24 / (int32_t)v17;
                if ((int32_t)v25 != v25) __trap("de");
                v26 = v24 % (int32_t)v17;
                v27 = *(uint128_t *)a3;
                v28 = v17;
                do {
                    v29 = ((char *)(v22)) + (uint64_t)(v26 % v17) * 12;
                    v30 = *(uint64_u *)(((char *)(v29)) + 4);
                    v31 = *(uint32_u *)v29;
                    v18 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v31, 0, 1, 2, 4);
                    v32 = v_fsub32x4(v18, v27);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                    if (v35 >= v20 && v21 >= v35) {
                        *(uint128_t *)a2 = v18;
                        return;
                    }
                    v26 = v26 + 1;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v18 = 0;
                *(uint128_t *)a2 = v18;
                return;
            }
            v6 = v5 != 33;
        }
    } else {
        v6 = v5 != 33;
    }
    *(uint8_t *)v4 = v6;
    v36 = *(uint128_t *)a4;
    v37 = *(uint64_u *)&g_14ab7ef38;
    if ((v1->f0x4_32 & 0xc0000) == 0x40000) {
        v37 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v37;
        v38 = v_fsub32x4(v36, *(uint128_u *)a3);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(rsqrtps(v41), v38);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
            v43 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
            v44 = *(uint128_t *)&g_149f13f30;
            v45 = v_fmul32x4(v43, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
            v46 = v_lshr32x4(v44, 11) ^ v44;
            v47 = (v_shl32x4(v46, 13) ^ v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v48 = v_lshr32x4(v47, 20) ^ v47;
            *(uint128_t *)&g_149f13f30 = v48;
            v49 = v_fmuladd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_lshr32x4(v48, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v45), v45);
            if ((float)(int32_t)((uint32_t)v37 & 0x7fffff) * 1.1920929e-7f > 0.5f) {
                v49 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            local_168 = v_fadd32x4(v49, v36);
            v50 = a1->f0x64_32;
            v51 = (struct s_1450c75c0_1 *)a1->f0x68_64;
            local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1450c75c0(v50, v51, a2, &local_168, ((uint64_t)(&local_1b8)), 0);
            return;
        }
    }
    v52 = *(uint128_t *)&g_149f13f30;
    v53 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v53;
    v54 = v_lshr32x4(v52, 11) ^ v52;
    v55 = (v_shl32x4(v54, 13) ^ v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v56 = v_lshr32x4(v55, 20) ^ v55;
    *(uint128_t *)&g_149f13f30 = v56;
    v57 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v56, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = (uint128_t)as_u32(f32_fma((v2 - v3) * 1.1920929e-7f, (float)(int32_t)((uint32_t)v53 & 0x7fffff), v3));
    local_178 = v_fmuladd32x4(v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v36);
    v63 = a1->f0x64_32;
    v64 = (struct s_1450c75c0_1 *)a1->f0x68_64;
    local_1c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1450c75c0(v63, v64, local_158, &local_178, ((uint64_t)(&local_1c8)), 0);
    v65 = *(uint128_t *)local_158;
    v66 = v1->f0x6d_8;
    if (v66 == 9) {
        v67 = *(uint64_u *)&g_14ab7ef38;
        v68 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v68;
        if (!(0.75f > (float)(int32_t)((uint32_t)v68 & 0x7fffff) * 1.1920929e-7f)) {
            *(uint128_t *)a2 = v65;
            return;
        }
    } else {
        if (v66 == 33) {
            local_198 = v65;
            if ((uint8_t)sub_140b01f30(((struct s_140008a30_3 *)(&local_198))) != 0) {
                local_1a8 = v65;
                sub_144de4a80(((struct s_140014c20_0 *)(local_158)), ((struct s_1401a1ca0_37 *)(&local_1a8)), __noarg, __noarg);
                v65 = *(uint128_t *)local_158;
                *(uint128_t *)a2 = v65;
                return;
            }
            *(uint128_t *)a2 = 0;
            return;
        }
        if (v66 != 7) {
            *(uint128_t *)a2 = v65;
            return;
        }
    }
    if ((uint32_t)sub_1450b4690(v65, v_shuffle32x4(v65, v65, 1, 1, 3, 3)) - 8 > 0xfffffffd) {
        local_188 = v65;
        sub_144de4a80(((struct s_140014c20_0 *)(local_158)), ((struct s_1401a1ca0_37 *)(&local_188)), __noarg, __noarg);
        v65 = *(uint128_t *)local_158;
        *(uint8_t *)v4 = 0;
        *(uint128_t *)a2 = v65;
        return;
    }
    if (*(uint8_t *)v4 != 0) {
        *(uint128_t *)a2 = v65;
        return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_140223280(struct s_140223280_0 *a1, void *a2)
{
    sub_140223560(((struct s_140223560_0 *)(a1)), -1.0f);
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

void sub_1402232b0(struct s_140223d10_0 *a1, struct s_1402232b0_1 *a2, struct s_1402232b0_2 *a3)
{
    uint32_t v1, v5, v6, v7, v14, v15, v16;
    void *v2, *v3, *v4, *v8, *v11, *v13, *v17;
    uint64_t v9, v12, v18;
    struct s_1402232b0_32 *v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_140223d10(a1, a3); return;
    }
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = ((char *)((void *)a3)) + 72;
        v4 = ((char *)(v2)) + (uint64_t)v1 * 12;
        do {
            v5 = *(uint32_u *)(((char *)(v2)) + 4);
            v6 = *(uint32_u *)v2;
            v7 = a3->f0x44_32;
            if (v7 != 0) {
                v8 = v3;
                v9 = (uint64_t)v7 << 3;
                do {
                    if (*(uint32_u *)v8 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 4) = v5;
                        goto continue_b9;
                    }
                    v8 = ((char *)(v8)) + 8;
                    v9 = v9 - 8;
                } while (v9 != 0);
            }
            sub_14544b920(a3, v6, v5, 1);
        continue_b9:
            v2 = ((char *)(v2)) + 12;
        } while (v2 != v4);
    }
    v10 = (struct s_1402232b0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    if (v10->f0x40_8 == 0) {
        return;
    }
    v11 = ((char *)((void *)a3)) + 72;
    v12 = 0;
    for (;;) {
        v13 = ((char *)((void *)v10)) + v12 * 12;
        v14 = *(uint32_u *)(((char *)(v13)) + 76);
        v15 = *(uint32_u *)(((char *)(v13)) + 68);
        v16 = a3->f0x44_32;
        if (v16 != 0) {
            v17 = v11;
            v18 = (uint64_t)v16 << 3;
            do {
                if (*(uint32_u *)v17 == v15) {
                    *(uint32_u *)(((char *)(v17)) + 4) = v14;
                    goto L_b20;
                }
                v17 = ((char *)(v17)) + 8;
                v18 = v18 - 8;
            } while (v18 != 0);
        }
        sub_14544b920(a3, v15, v14, 1);
        v10 = (struct s_1402232b0_32 *)a2->f0x10_64;
    L_b20:
        v12 = v12 + 1;
        if (v12 >= v10->f0x40_8) break;
    }
    return;
}

uint64_t sub_1402233b0(struct s_1402233b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v5, v6, v8;
    v256_t v7;
    int64_t v12, v14, v16, v17, v18;
    uint8_t local_60[40];

    if (a1 == NULL || *(uint64_u *)(a1->f0x40_64 + 240) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            for (;;) {
                if ((uint8_t)sub_142121050(v4) != 0) break;
                if (v4 == 127) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e74ba0)));
                    return 0;
                }
                v4 = v4 + 1;
            }
            v5 = (uint64_t)v4 << 6;
            v6 = v5 + (uint64_t)g_149e72938;
            *(ptr_u *)v6 = a1;
            *(ptr_u *)(g_149e72940 + v5) = a2;
            sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
            v7 = *(v256_u *)local_60;
            *(uint64_u *)(g_149e72968 + v5) = *(uint64_u *)&local_60[32];
            *(v256_u *)(g_149e72948 + v5) = v7;
            *(uint8_t *)(g_149e72970 + v5) = 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74ba0)));
            return v6;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e74bb0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e74bb0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e74bb0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b19;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e74bb0;
        do {
            *(uint64_u *)local_60 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_149e74bb0, 1, local_60) != 0) goto L_b19;
            }
            v18 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_60 != (uint64_t)v17);
    L_b19:
        v1 = v8;
    }
}

void sub_140223560(struct s_140223560_0 *a1, float a2)
{
    sub_140319290(((struct s_140319290_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x20_32 = as_u32(a2);
    return;
}

int8_t sub_140223590(struct s_140223590_0 *a1, void *a2, struct s_140223590_2 *a3, void *a4)
{
    uint128_t v1, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v51, v55, v63, v67, v81, v82,
        v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99;
    uint32_t v2, v5, v6, v9, v11, v12, v27, v28, v31, v33, v35, v43, v46, v47, v48, v49, v52, v53, v56,
        v58, v59, v60, v62, v69, v71, v72, v75, v78, v79, v103, v104, v107;
    uint64_t v3, v30, v42, v61, v65, v66, v76, v94, v102;
    struct s_140223590_40 *v4;
    void *v7, *v13, *v15, *v50, *v54, *v57, *v64, *v73, *v74, *v80, *v101;
    struct s_140223590_36 *v8;
    struct s_140223590_41 *v10;
    struct s_140223590_32 *v14;
    bool v29, v32, v37, v41;
    int64_t v34, v36, v38, v39, v40;
    struct s_140223590_38 *v44;
    float v45;
    struct s_140223590_33 *v68;
    struct s_140223590_34 *v70;
    struct s_140223590_35 *v77;
    struct s_140d87a50_2 *v84;
    struct s_140223590_37 *v100;
    uint8_t v105;
    struct s_140223590_39 *v106;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[36];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a4;
    v2 = a3->f0x120_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (struct s_140223590_36 *)a3->f0x100_64;
                        if (v8 != NULL) {
                            v9 = v8->f0x18_32;
                            if (v9 != 0x1ffff) {
                                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e8e208));
                                v11 = v9 & 0x1ffff;
                                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                                if ((~v12 & v10->f0x30_32) == 0) {
                                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                                        v13 = (void *)v10->f0x0_64;
                                        if (v13 != NULL) {
                                            v14 = ((struct s_14003d350_38 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
                                            v15 = ((char *)(v13)) + v11 * v10->f0x8_32;
                                            v16 = *(uint32_u *)v15;
                                            v17 = *(uint32_u *)(((char *)(v15)) + 4);
                                            v18 = *(uint32_u *)(((char *)(v15)) + 8);
                                            v19 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                                            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                            v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 64), v19)));
                                            v22 = v_shuffle32x4(v21, v19, 0, 1, 2, 7);
                                            v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v22));
                                            v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                                            v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19), 0, 1, 2, 7);
                                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                                            goto L_b54;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)local_10c = 0xffffffff;
    local_110 = 0;
    v14 = (struct s_140223590_32 *)sub_145186ab0(a3, local_10c, &local_110);
    if ((uint8_t)(uint64_t)v14 == 0) {
        return 1;
    }
    *(ptr_u *)&local_10c[28] = a2;
    *(ptr_u *)&local_10c[20] = a1;
    v27 = *(uint32_u *)&g_149e71418;
    for (;;) {
        if ((v27 & 0x1ff0000) == 0) {
            v28 = atomic_cas32((uint64_t)&g_149e71418, v27, v27 + 1);
            v29 = v27 == v28;
            if (v27 == v28) break;
            v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
        } else {
            v30 = v27;
            v31 = atomic_cas32((uint64_t)&g_149e71418, v27, v27 + 256);
            v32 = v27 == v31;
            if (v27 != v31) {
                v27 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
            if (v33 != 0) {
                v34 = *(uint64_u *)&g_149e71420;
                v35 = v33;
                for (;;) {
                    if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                        pause();
                        v34 = *(uint64_u *)&g_149e71420;
                    } else {
                        v36 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                        v37 = v34 == v36;
                        v38 = v37 ? v34 : v36;
                        if (v34 == v38) goto L_b19;
                        v34 = v38;
                    }
                    if (v35 == 1) break;
                    v35 = v35 - 1;
                }
            }
            v39 = *(uint64_u *)&g_149e71420;
            do {
                local_118 = v39;
                for (; v39 <= 4294967295; v39 = local_118) {
                    if ((uint8_t)sub_140006180(&g_149e71420, 1, &local_118) != 0) goto L_b19;
                }
                v40 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v41 = v39 == v40;
                v39 = v41 ? v39 : v40;
            } while (local_118 != (uint64_t)v39);
        L_b19:
            v27 = v30;
        }
    }
    v42 = sub_144e66270(*(uint32_u *)local_10c);
    v43 = *(uint32_u *)&g_149e71c50;
    if (v43 == 0) {
        sub_140323580(((struct s_14002cd70_36 *)(&g_149e71418)));
        v44 = ((struct s_140121f20_32 *)(*(ptr_u *)&local_10c[20]));
        return v44->f0x58_64 != 0;
    }
    v45 = as_f32(local_110);
    v46 = v43 - 1;
    v47 = (((uint32_t)v42 >> 16) ^ (uint32_t)v42) * 0x85ebca6b;
    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
    v50 = *(ptr_u *)&g_149e71c58;
    v49 = (v48 >> 16) ^ v48;
    v51 = (uint8_t)v49 & 0x7f;
    v52 = v49 >> 7;
    for (;;) {
        v53 = v52 & v46;
        v54 = ((char *)(v50)) + (uint64_t)v53 * 400;
        v55 = *(uint128_t *)v54;
        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v56 != 0), 0)) {
            v57 = ((char *)(v54)) + 16;
            v58 = (uint16_t)v56;
            do {
                v59 = ctz32(v58);
                if (*(uint32_u *)(((char *)(v57)) + (uint64_t)v59 * 24) != (uint32_t)v42) goto continue_1402237c5;
                v60 = (v53 << 4) | v59;
                if (v60 == -1) {
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149e71418)));
                    v44 = ((struct s_140121f20_32 *)(*(ptr_u *)&local_10c[20]));
                    return v44->f0x58_64 != 0;
                }
                v61 = (uint64_t)v50 + (uint64_t)(v60 >> 4) * 400 + (uint64_t)(v59 & 0xf) * 24;
                v62 = *(uint32_u *)(v61 + 28);
                if (v62 == 0) {
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149e71418)));
                    v44 = ((struct s_140121f20_32 *)(*(ptr_u *)&local_10c[20]));
                    return v44->f0x58_64 != 0;
                }
                v63 = (uint128_t)as_u32(v45 * v45);
                v64 = *(ptr_u *)(v61 + 32);
                v65 = (uint64_t)v62 << 3;
                *(uint64_u *)&local_10c[4] = 0;
                *(uint64_u *)&local_10c[12] = 0;
                v66 = 0;
                v67 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                do {
                    v68 = ((struct s_140223590_33 *)(*(ptr_u *)(((char *)(v64)) + v66)));
                    v69 = v68->f0x20_32;
                    if (v69 == 0x1ffff) goto continue_b44;
                    v70 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e8e208));
                    v71 = v69 & 0x1ffff;
                    v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
                    if ((~v72 & v70->f0x30_32) != 0) goto continue_b44;
                    if ((v72 & 0x7fe0000) != (v69 & 0xfffe0000)) goto continue_b44;
                    v73 = (void *)v70->f0x0_64;
                    if (v73 == NULL || v68->f0x35_8 == 0) goto continue_b44;
                    v74 = ((char *)(v73)) + v71 * v70->f0x8_32;
                    if (*(uint32_u *)(((char *)(v74)) + 20) != (uint32_t)v42) goto continue_b44;
                    v75 = v68->f0x0_32;
                    v76 = (uint64_t)v75 & 0x1ffff;
                    if (v76 != 0x1ffff) {
                        v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                        if (v77 != NULL) {
                            v78 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
                            if (((v78 >> 17) & 0x3ff) == v75 >> 22 && (v79 = v77->f0x30_32, (v78 & v79) == v79)) {
                                v80 = (void *)v77->f0x0_64;
                                if (v80 != NULL) {
                                    v81 = *(uint32_u *)v74;
                                    v82 = *(uint32_u *)(((char *)(v74)) + 4);
                                    v83 = *(uint32_u *)(((char *)(v74)) + 8);
                                    v84 = ((struct s_14003d350_38 *)(((char *)(v80)) + (uint32_t)v76 * v77->f0x8_32));
                                    v85 = *(uint128_t *)(((char *)((void *)v84)) + 112);
                                    v86 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v84)) + 96), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v84)) + 80), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v84)) + 64), v85)));
                                    v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v88 = v_shuffle32x4(v86, v85, 0, 1, 2, 7);
                                    v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87), v88));
                                    v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                                    v91 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v85), 0, 1, 2, 7);
                                    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v93 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91);
                                    goto L_b43;
                                }
                            }
                        }
                    }
                    v94 = *(uint64_u *)(((char *)(v74)) + 4);
                    v95 = *(uint32_u *)v74;
                    v93 = v_shuffle32x4(v_shuffle32x4(insert128(v95, v94, 64, 64), (uint128_t)v94, 0, 2, 5, 7), v95, 0, 1, 2, 4);
                    v84 = NULL;
                L_b43:
                    v96 = v_fsub32x4(*(uint128_t *)a4, v93);
                    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v99, v67) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b44;
                    v100 = ((struct s_140223590_37 *)(*(ptr_u *)&local_10c[28]));
                    if (__builtin_expect(!!(v100 != NULL), 1)) {
                        local_d8 = v93;
                        if ((uint8_t)sub_144e97680(v100->f0x64_32, ((struct s_14005acb0_0 *)(v100->f0x68_64)), &local_d8) == 0) {
                            v42 = (uint32_t)v42;
                            goto continue_b44;
                        }
                    }
                    local_e8 = v93;
                    v101 = ((char *)((void *)v68)) + 8;
                    v102 = sub_140d87a50(((void *)(a3->f0xf0_64)), ((uint64_t)(&local_e8)), v84, v101);
                    v42 = (uint32_t)v42;
                    if (__builtin_expect(!!((uint8_t)v102 != 0), 0)) {
                        *(ptr_u *)&local_10c[12] = v101;
                        *(ptr_u *)&local_10c[4] = v84;
                        v67 = v99;
                        v1 = v93;
                    }
                continue_b44:
                    v66 = v66 + 8;
                } while (v65 != v66);
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e71418)));
                v8 = ((struct s_1401767c0_0 *)(*(ptr_u *)&local_10c[12]));
                if (v8 == NULL) {
                    v44 = ((struct s_140121f20_32 *)(*(ptr_u *)&local_10c[20]));
                    return v44->f0x58_64 != 0;
                }
                v14 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_10c[4]));
                a1 = ((struct s_14021ff90_2 *)(*(ptr_u *)&local_10c[20]));
                *(uint128_t *)a4 = v1;
                if (v14 != NULL) goto L_b54;
                v103 = 0x1ffff;
                goto L_b66;
            continue_1402237c5:
                v104 = (v58 - 1) & v58;
                v58 = v104;
            } while (v58 != 0);
        }
        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e71418)));
            v44 = ((struct s_140121f20_32 *)(*(ptr_u *)&local_10c[20]));
            return v44->f0x58_64 != 0;
        }
        v52 = v53 + 1;
    }
L_b54:
    v105 = v14->f0x30_8;
    v106 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v105 << 3))));
    v107 = (uint32_t)(((uint64_t)v14 - v106->f0x0_64) / v106->f0x8_32) & 0x1ffff;
    v103 = (((uint32_t)v105 & 0x1f) << 17) | v107 | ((*(uint32_u *)(v106->f0x28_64 + ((uint64_t)v107 << 2)) << 5) & 0xffc00000);
    v14 = (struct s_140223590_32 *)(uint64_t)v107;
L_b66:
    a1->f0xb0_32 = v103;
    a1->f0x58_64 = (uint64_t)v8;
    return 1;
}

int32_t sub_140223d10(struct s_140223d10_0 *a1, struct s_140223d10_1 *a2)
{
    struct s_144ed6550_0 *v1;
    uint32_t v2, v6, v7, v8, v11, v15, v16, v17, v20, v23, v25, v26, v27;
    void *v3, *v4, *v5, *v9, *v12, *v13, *v14, *v18, *v21, *v28;
    uint64_t v10, v19, v22, v24, v29;
    uint8_t local_190[108];
    uint8_t local_110[232];

    *(uint32_u *)&local_110[128] = 0;
    *(uint64_u *)&local_110[136] = 0;
    *(uint32_u *)&local_110[144] = 0;
    *(uint64_u *)&local_110[152] = 0;
    *(uint32_u *)&local_110[160] = 0;
    *(uint64_u *)&local_110[168] = 0;
    *(uint32_u *)&local_110[176] = 0;
    *(uint64_u *)&local_110[184] = 0;
    *(uint32_u *)&local_110[192] = 0;
    *(uint64_u *)&local_110[200] = 0;
    *(uint32_u *)&local_110[208] = 0;
    *(uint128_u *)&local_110[216] = 0;
    sub_144ed66c0(((struct s_1408928b0_32 *)(a1->f0x10_64)), ((struct s_144ed66c0_1 *)(local_110)));
    *(uint64_u *)&local_190[96] = 0;
    *(uint32_u *)&local_190[104] = 0;
    v1 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_144ed6550(v1, ((struct s_144ed6550_1 *)(local_190)));
    }
    v2 = *(uint32_u *)&local_110[192];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&local_110[184];
        v4 = ((char *)((void *)a2)) + 72;
        v5 = ((char *)(v3)) + (uint64_t)v2 * 20;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + 8);
            v7 = *(uint32_u *)v3;
            v8 = a2->f0x44_32;
            if (v8 != 0) {
                v9 = v4;
                v10 = (uint64_t)v8 << 3;
                do {
                    if (*(uint32_u *)v9 == v7) {
                        *(uint32_u *)(((char *)(v9)) + 4) = v6;
                        goto L_b29;
                    }
                    v9 = ((char *)(v9)) + 8;
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
            sub_14544b920(a2, v7, v6, 1);
        L_b29:
            v3 = ((char *)(v3)) + 20;
            if (v3 == v5) break;
        }
    }
    v11 = *(uint32_u *)&local_190[104];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = *(ptr_u *)&local_190[96];
        v13 = ((char *)((void *)a2)) + 72;
        v14 = ((char *)(v12)) + (uint64_t)v11 * 20;
        for (;;) {
            v15 = *(uint32_u *)(((char *)(v12)) + 8);
            v16 = *(uint32_u *)v12;
            v17 = a2->f0x44_32;
            if (v17 != 0) {
                v18 = v13;
                v19 = (uint64_t)v17 << 3;
                do {
                    if (__builtin_expect(!!(*(uint32_u *)v18 == v16), 0)) {
                        *(uint32_u *)(((char *)(v18)) + 4) = v15;
                        goto L_b22;
                    }
                    v18 = ((char *)(v18)) + 8;
                    v19 = v19 - 8;
                } while (v19 != 0);
            }
            sub_14544b920(a2, v16, v15, 1);
        L_b22:
            v12 = ((char *)(v12)) + 20;
            if (v12 == v14) break;
        }
    }
    v20 = a1->f0xa4_32;
    if (v20 == 0) {
        return v20;
    }
    v21 = ((char *)((void *)a2)) + 72;
    v22 = 0;
    v23 = v20;
    do {
        v24 = a1->f0xa8_64 + v22 * 20;
        v25 = *(uint32_u *)(v24 + 8);
        v26 = *(uint32_u *)v24;
        v27 = a2->f0x44_32;
        if (v27 != 0) {
            v28 = v21;
            v29 = (uint64_t)v27 << 3;
            do {
                if (__builtin_expect(!!(*(uint32_u *)v28 == v26), 0)) {
                    *(uint32_u *)(((char *)(v28)) + 4) = v25;
                    goto continue_b11;
                }
                v28 = ((char *)(v28)) + 8;
                v29 = v29 - 8;
            } while (v29 != 0);
        }
        sub_14544b920(a2, v26, v25, 1);
        v23 = a1->f0xa4_32;
    continue_b11:
        v22 = v22 + 1;
    } while (v22 < v23);
    return v23;
}

void sub_140223f00(struct s_140223f00_0 *a1, struct s_1452b3020_0 *a2)
{
    struct s_140223f00_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140223f00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452b3020(a2, v1->f0x8_32);
    local_24 = 0;
    v2 = sub_145232b40(*(uint32_u *)(a1->f0x10_64 + 32), &local_24);
    v3 = local_24;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        v4 = 0;
        for (;;) {
            sub_1452b3020(a2, *(uint32_u *)(v2 + (v4 << 2)));
            v4 = v4 + 1;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_140223f80(struct s_140e810f0_0 *a1, void *a2, struct s_140322280_0 *a3, struct s_1454c6f00_1 *a4)
{
    uint64_t v1;
    uint8_t local_238[228];
    uint8_t local_118[20];

    sub_1454c6f00(((struct s_1454c6f00_0 *)(local_238)), a4);
    *(uint32_u *)&local_118[16] = *(uint32_u *)a2;
    sub_140e810f0(a1, a3, ((struct s_140e810f0_2 *)(local_238)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v1 = *(uint64_u *)&local_238[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_140224000(struct s_140224000_0 *a1)
{
    void *v1, *v4, *v16, *v17;
    struct s_140224000_32 *v2;
    uint64_t v3, v8, v11;
    uint8_t v5, v18;
    struct s_1404a78e0_0 *v6;
    struct s_1404a78e0_1 *v7;
    struct s_140224000_33 *v9;
    uint32_t v10, v12, v14, v15, v20, v22;
    struct s_140224000_35 *v13;
    struct s_140224000_36 *v19;
    struct s_140224000_34 *v21;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 104;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
        if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64))) == 0) goto L_b10;
    }
    v2 = (struct s_140224000_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v4 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_38 = *(uint128_t *)a1;
        sub_145020110(((struct s_14501fd90_1 *)(v4)), &local_38, 1);
        v5 = a1->f0x109_8;
        if (__builtin_expect(!!((v5 & 2) != 0), 0)) {
            v6 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v7 = (struct s_1404a78e0_1 *)sub_140f27350(a1->f0x88_32);
        } else {
            v6 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
                v7 = NULL;
                v3 = 0;
                v8 = 0;
                goto L_b5;
            }
            v7 = NULL;
            v3 = 0;
        }
        v8 = 5000;
    L_b5:
        sub_1404a78e0(v6, v7, v3, v8);
    }
    v9 = (struct s_140224000_33 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = a1->f0xb0_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v12 = 0x1ffff;
            } else {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                    v12 = 0x1ffff;
                } else {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) != v15) {
                        v12 = 0x1ffff;
                    } else {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 == NULL) {
                            v12 = 0x1ffff;
                        } else {
                            v17 = ((char *)(v16)) + (uint32_t)v11 * v13->f0x8_32;
                            v18 = *(uint8_t *)(((char *)(v17)) + 48);
                            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                            v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                            v12 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        v9->f0x1a4_32 = v12;
        *(uint128_t *)(((char *)((void *)v9)) + 16) = *(uint128_t *)a1;
        sub_140224220(((struct s_1403222f0_0 *)(v9)));
    }
    v21 = (struct s_140224000_34 *)a1->f0x40_64;
    if (v21 != NULL) {
        v22 = *(uint32_u *)&g_14aa31a7c;
        local_28 = *(uint128_t *)a1;
        sub_1402bb440(v21->f0xd4_32, ((void *)(v21->f0xd8_64)), 0, v22, ((uint64_t)(&local_28)));
    }
    a1->f0x10d_8 = 1;
L_b10:
    if ((a1->f0x109_8 & 8) != 0) {
        sub_14486dee0(a1);
        a1->f0x10d_8 = 1;
    }
    return;
}

void sub_140224220(struct s_140e810a0_0 *a1)
{
    sub_140e810a0(a1);
    sub_140e81760(a1); return;
}

int32_t sub_140224240(struct s_140224240_0 *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v25;
    uint32_t v2, v3, v6, v7, v13, v16, v17, v18, v20, v21, v29, v35, v37, v39;
    bool v4, v36, v41, v45;
    struct s_140224240_32 *v5;
    uint64_t v8, v9, v24, v34;
    uint64_t v10, v11, v12, v38, v40, v42, v43, v44;
    uint128_t v14, v15, v26, v27, v28, v30, v31, v32, v33;
    struct s_140224240_33 *v19;
    void *v22, *v23;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = as_f32(a5);
    *(uint64_u *)&local_d8[24] = a3;
    v2 = *(uint32_u *)&g_1499fc668;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1499fc668, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_140224240_32 *)sub_1454d3f80(a2);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x1fc_32;
                v8 = *(uint64_u *)&g_14ab7ef38;
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v9;
                v10 = (uint32_t)v9 & 0x7fffffff;
                v11 = (int32_t)(v7 + 1);
                v12 = v10 / v11;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = v10 % v11;
                if (v13 >= v13 + v7) {
                    v6 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1499fc668)));
                    return v6;
                }
                v14 = (uint128_t)as_u32(a4 * a4);
                v15 = (uint128_t)as_u32(v1 * v1);
                v16 = v13;
                v6 = 0;
                v17 = v7;
                do {
                    v18 = *(uint32_u *)(v5->f0x200_64 + ((uint64_t)(v16 % v7) << 2));
                    if (v18 == 0x1ffff) goto continue_b36;
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v20 = v18 & 0x1ffff;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    if ((~v21 & v19->f0x30_32) != 0) goto continue_b36;
                    if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b36;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) goto continue_b36;
                    v23 = ((char *)(v22)) + v20 * v19->f0x8_32;
                    v24 = sub_144e63d10(*(uint32_u *)(((char *)(v23)) + 156));
                    if (v24 == 0) {
                        v25 = 0.0f;
                    } else {
                        v26 = *(uint128_t *)(v24 + 2080);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    }
                    local_b8 = *(uint128_t *)(((char *)(v23)) + 112);
                    sub_144dc3790(&local_b8, local_d8);
                    v29 = a6;
                    if (v29 == 1) {
                        if (!(v25 > 1.0f)) goto continue_b36;
                    } else if (v29 == 2 && !(1.0f >= v25)) goto continue_b36;
                    v30 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)*(uint64_u *)&local_d8[24]);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v33) & v_fcmp_olt32x4(v33, v_shuffle32x4(v15, v15, 0, 0, 0, 0))) == 0) goto continue_b36;
                    if (a1 != NULL) {
                        local_a8 = *(uint128_t *)local_d8;
                        if ((uint8_t)sub_144e97680(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_a8) == 0) goto continue_b36;
                    }
                    v6 = v6 + 1;
                continue_b36:
                    v16 = v16 + 1;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1499fc668)));
            return v6;
        }
        v34 = v2;
        v35 = atomic_cas32((uint64_t)&g_1499fc668, v2, v2 + 256);
        v36 = v2 == v35;
        if (v2 != v35) {
            v2 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)*(uint64_u *)&g_1499fc670 >> 7) & 0xffffff;
        if (v37 != 0) {
            v38 = *(uint64_u *)&g_1499fc670;
            v39 = v37;
            for (;;) {
                if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                    pause();
                    v38 = *(uint64_u *)&g_1499fc670;
                } else {
                    v40 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v41 = v38 == v40;
                    v42 = v41 ? v38 : v40;
                    if (v38 == v42) goto L_b17;
                    v38 = v42;
                }
                if (v39 == 1) break;
                v39 = v39 - 1;
            }
        }
        v43 = *(uint64_u *)&g_1499fc670;
        do {
            *(uint64_u *)local_d8 = v43;
            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_1499fc670, 1, local_d8) != 0) goto L_b17;
            }
            v44 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (*(uint64_u *)local_d8 != (uint64_t)v43);
    L_b17:
        v2 = v34;
    }
}

void *sub_140224590(struct s_140224590_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    struct s_140224590_32 *v4;
    struct s_1452cda60_0 *v5;
    struct s_1452cda60_1 *v6;

    v1 = a1->f0x9c_32;
    if (sub_140fdb9a0(v1) != 0) {
        v2 = v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x10002, 1, 1, 1, 0, 5);
        v2 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1451a37d0(v2) == 0) {
        return NULL;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v3 = (void *)VCALL(a1, 45)(a1, 1);
        if (v3 != NULL) {
            v4 = (struct s_140224590_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v3, 44)(v3))), 0x6e24e5b7);
            if (v4 != NULL) {
                v5 = (struct s_1452cda60_0 *)v4->f0x48_64;
                v6 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v4->f0x40_64)));
                sub_1452cda60(v5, v6, 1, 1);
                return (void *)v4->f0x68_64;
            }
        }
    }
    return NULL;
}

int32_t sub_140224670(void)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e71560)));
    if (__builtin_expect(!!(*(uint16_u *)&g_149e71550 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_14540b980(((struct s_140014c20_0 *)(*(uint64_u *)&g_149e71548 + v1)));
            v2 = v2 + 1;
            v3 = v3 + ((uint8_t)v4 ^ 1);
            if (v2 >= *(uint16_u *)&g_149e71550) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)));
                return v3;
            }
            v1 = v1 + 48;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)));
    return v3;
}

void sub_1402246e0(struct s_1402246e0_0 *a1, struct s_1402246e0_1 *a2)
{
    int32_t v1, v2, v4;
    uint8_t v3, v5;
    uint32_t v6, v9;
    struct s_144dd3550_0 *v7;
    struct s_1402246e0_32 *v8;
    uint32_t local_2c;

    a1->f0x58_64 = (uint64_t)a2;
    if (a1->f0x68_64 == 0) {
        if ((uint32_t)sub_144e66270(a2->f0x14_32) != 0) {
            sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 104)), a2->f0x14_64);
        }
    }
    if (a1->f0x88_32 == 0) {
        a1->f0x88_32 = a2->f0x10_8;
    }
    if (a1->f0xac_32 == 0) {
        a1->f0xac_32 = a2->f0x11_8;
    }
    v1 = a2->f0x24_8;
    v2 = a1->f0x8c_32;
    a1->f0x8c_32 = v2 > v1 ? v2 : v1;
    v3 = a2->f0x25_8;
    if (v3 != 4) {
        v4 = a1->f0x94_32;
        a1->f0x94_32 = v4 == 4 ? (uint32_t)v3 : (v4 > v3 ? (uint32_t)v4 : (uint32_t)v3);
    }
    if (a1->f0x9c_32 == 4) {
        v5 = a2->f0x26_8;
        a1->f0x9c_32 = v5 != 4 ? (uint32_t)v5 : 0;
    }
    if (a1->f0x196_8 == 1) {
        a1->f0x196_8 = (a2->f0x4_8 & 3) != 0;
    }
    if (a1->f0x197_8 == 1) {
        a1->f0x197_8 = (a2->f0x4_8 & 0xc) != 0;
    }
    if (a1->f0x105_8 == 2) {
        a1->f0x105_8 = a2->f0x5_8 & 3;
    }
    if (a1->f0x104_8 == 2) {
        a1->f0x104_8 = (a2->f0x4_8 >> 4) & 3;
    }
    if (a1->f0x108_8 == 2) {
        a1->f0x108_8 = (uint8_t)(a2->f0x4_32 >> 12) & 3;
    }
    if (a1->f0x109_8 == 2) {
        a1->f0x109_8 = (uint8_t)(a2->f0x4_32 >> 14) & 3;
    }
    if (a1->f0x10a_8 == 2) {
        a1->f0x10a_8 = a2->f0x6_8 & 3;
    }
    v6 = a2->f0x30_32;
    v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v6)), &local_2c);
    v8 = (struct s_1402246e0_32 *)sub_144dd3550(v7, local_2c, 200);
    if (v8 != NULL) {
        sub_141c2f180(((char *)((void *)a1)) + 16, v8->f0x4_32);
    }
    if ((uint32_t)sub_144e66270(a1->f0x60_32) == 0) {
        a1->f0x60_32 = a2->f0x34_32;
    }
    v9 = a2->f0x4_32;
    a1->f0x1bb_8 = (v9 & 0x300000) == 0x100000;
    a1->f0x1ba_8 = (v9 & 0xc00000) == 0x400000;
    return;
}

struct class_1461d9dc0 *class_1461d9dc0::ctor()
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->ctor();
    this->vt = ((struct class_1461d9dc0_vtbl *)((void *)&g_1461d9dc0));
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    this->f0x3f8_64 = 3;
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1024)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1048)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1072)));
    sub_14502ca00(((struct s_1404179a0_1 *)(((char *)((void *)this)) + 1092)));
    sub_14502c7f0(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1116)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1140)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1160)));
    sub_14502e4a0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 1180)));
    sub_14502e0c0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 1200)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1224)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1248)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1272)));
    sub_14502ca00(((struct s_1404179a0_1 *)(((char *)((void *)this)) + 1292)));
    sub_14502c7f0(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1316)));
    sub_14502bc90(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1340)));
    this->f0x388_32 = 6;
    return this;
}

struct s_1402249b0_16 *sub_1402249b0(struct class_14631ec50 *a1, struct s_1402249b0_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v6, v13, v21, v23, v24, v25;
    struct s_1402249b0_16 *v2;
    uint16_t v5, v12;
    int32_t v7, v9;
    struct s_1402249b0_32 *v8;
    uint64_t v10, v17, v19;
    void *v11, *v14;
    uint128_t v15, v20;
    struct s_1414176e0_0 *v16;
    float v18;
    struct s_1402249b0_33 *v22;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                return v2;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e71560)));
    v5 = *(uint16_u *)&g_149e71550;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        v8 = NULL;
        for (;;) {
            v9 = (int32_t)(*(uint32_u *)&g_149e71558 + v6) % v7;
            v10 = (uint64_t)(uint32_t)v9 * 48;
            if ((uint8_t)sub_141417580(((struct class_14631ebf0 *)(*(uint64_u *)&g_149e71548 + v10))) != 0) {
                v11 = *(ptr_u *)&g_149e71548;
                *(uint32_u *)&g_149e71558 = v9 + 1;
                v8 = ((struct class_14631ebf0 *)(((char *)(v11)) + v10));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)   != 0) goto L_b23;
            }
            v12 = *(uint16_u *)&g_149e71550;
            v13 = v6 + 1;
            if (v13 >= v12) {
                if (v8 != NULL) goto L_b23;
                break;
            }
            v6 = v13;
            v7 = v12;
        }
    }
    if (a2 == NULL) {
        v14 = NULL;
    } else {
        v14 = (void *)a2->f0x40_64;
    }
    ((void (*)(FD_ANYARGS))sub_141fc0200)(v14,   &v15);
    if (*(uint16_u *)&g_149e71550 == 0) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    v17 = 0;
    v8 = NULL;
    v18 = 0.0f;
    v19 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_141fc0200)(sub_1400e0270(((struct s_14002cd70_41 *)(*(uint64_u *)(*(uint64_u *)&g_149e71548 + v17 + 32)))),   &v20);
        if (!(as_f32((uint32_t)v15) > as_f32((uint32_t)v20))) goto continue_b20;
        if ((uint8_t)sub_1413c9c50(((struct s_140014c20_0 *)(*(uint64_u *)&g_149e71548 + v17))) == 0) goto continue_b20;
        if (v8 == NULL || v18 > as_f32((uint32_t)v20)) {
            v8 = (struct s_1402249b0_32 *)(*(uint64_u *)&g_149e71548 + v17);
            v18 = as_f32((uint32_t)v20);
        }
    continue_b20:
        v19 = v19 + 1;
        v17 = v17 + 48;
    } while (v19 < *(uint16_u *)&g_149e71550);
    if (v8 == NULL) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    sub_14173f740(v8);
    if ((uint8_t)sub_141417580(v8) == 0) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
L_b23:
    if ((uint8_t)sub_140fdde60(((struct s_14017f470_34 *)(v8)), a2, a3) == 0) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    v21 = v8->f0x8_32;
    if (v21 == 0x1ffff) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((v21 ^ v24) > 0x1ffff) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    v25 = v22->f0x30_32;
    if ((v24 & v25) != v25) {
        v16 = NULL;
        sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
        return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
    }
    v16 = (struct s_1414176e0_0 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
    sub_141417630(((struct s_1402249b0_0 *)(a1)), v16);
    return ((struct s_14000b5b0_33 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71560)))));
}

void sub_140224c20(struct class_1461d9dc0 *a1, struct s_140224c20_1 *a2, void *a3)
{
    struct s_140224c20_32 *v1;
    uint32_t v2, v5, v6, v14, v15, v16, v18, v19, v30, v31;
    uint64_t v3, v11, v12, v13, v21, v22, v23, v24, v25, v26, v32, v33;
    struct s_140224c20_33 *v4;
    void *v7, *v8;
    struct s_140224c20_34 *v9;
    struct s_1451e3ff0_1 *v10;
    struct s_140224c20_35 *v17;
    struct s_1407afa80_0 *v20;
    float v27, v28, v37;
    uint128_t v29;
    int64_t v34, v35, v36;
    uint64_t local_98;
    uint8_t local_90[28];
    uint32_t local_74;
    uint8_t local_70[20];

    a1->f0x3e8_64 = (uint64_t)a2;
    a1->f0x3f0_64 = (uint64_t)a3;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140224c20_32 *)a2->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x120_32;
    a1->f0x3d9_8 = (v1->f0xa0_8 >> 3) & 1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (!(((uint32_t)98 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1)) {
        return;
    }
    v9 = (struct s_140224c20_34 *)sub_144e7de50(((struct s_1400016d0_33 *)(v8)), 0xffffffff);
    if (v9 == NULL) {
        return;
    }
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_70)), (uint64_t)v9->f0x18_32 | 0xffffffff00000000) == 0) {
        return;
    }
    v10 = ((struct s_140001550_33 *)(*(ptr_u *)local_70));
    v11 = sub_145352f90(v10);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    if ((int32_t)v11 < 1) {
        return;
    }
    v12 = 0;
    v13 = (uint32_t)v11 - 1;
    do {
        v14 = (uint32_t)(v12 + v13) >> 1;
        v15 = (uint32_t)sub_145352f70(v10, v14);
        if (v15 < 0x6e24e5b7) {
            v12 = v14 + 1;
        } else {
            if (v15 == 0x6e24e5b7) {
                sub_1451e3fc0(&local_74, v10, v14);
                v16 = local_74;
                if (v16 + 2 < 3 || v16 == *(uint32_u *)&g_149e2d230) {
                    return;
                }
                v17 = (struct s_140224c20_35 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v16, 272);
                if (v17 == NULL) {
                    return;
                }
                v18 = atomic_add32((uint64_t)&g_149eddca0, 1);
                v19 = v18 + 1;
                v20 = (struct s_1407afa80_0 *)sub_145086440(v17->f0x14_32, local_90, 54);
                v21 = ((uint64_t)(sub_145086440(v17->f0x18_32, local_90, 21)));
                v22 = sub_14245cfc0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v20, v21);
                if (v22 != 0) {
                    sub_140177370(((struct s_140177370_0 *)(local_90)), v22, v19, 1);
                    ((void (*)(FD_ANYARGS))sub_14173bd90)(a1, local_90, 0, 1);
                }
                v23 = ((uint64_t)(sub_145086440(v17->f0x24_32, local_90, 289)));
                if (v23 != 0) {
                    sub_140177370(((struct s_140177370_0 *)(local_90)), v23, v19, 1);
                    ((void (*)(FD_ANYARGS))sub_145abfcc0)(a1, local_90, 0, 1);
                }
                v24 = sub_1455b1f60(v8);
                sub_144e523e0(&local_98, (uint32_t)v24);
                v25 = local_98;
                v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                local_98 = v26;
                v27 = (float)(int32_t)((uint32_t)v26 & 0x7fffff) * 1.1920929e-7f;
                v28 = v17->f0x34_f32;
                ((void (*)(FD_ANYARGS))sub_1408921e0)((uint8_t)v26,   &v29);
                sub_1401773e0(((struct s_1401773e0_0 *)(local_90)), (uint32_t)!(as_f32((uint32_t)v29) * v28 > v27) + 1, v19, 1);
                sub_140fce150(a1, ((struct s_140003340_34 *)(local_90)), 0);
                v30 = v17->f0x28_32;
                if (v30 != -1) {
                    v31 = v17->f0x2c_32;
                    if (v31 != -1) {
                        v32 = local_98;
                        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        local_98 = v33;
                        v34 = (uint32_t)v33 & 0x7fffffff;
                        v35 = (int32_t)(v31 - v30 + 1);
                        v36 = v34 / v35;
                        if ((int32_t)v36 != v36) __trap("de");
                        v37 = (float)(int32_t)((uint32_t)(v34 % v35) + v30) * 0.01f;
                        sub_140177340(((struct s_140177340_0 *)(local_90)), v37, v19, 1);
                        sub_1414e48f0(a1, ((struct s_140001830_35 *)(local_90)));
                    }
                }
                a1->f0x3fc_32 = v17->f0x1c_32;
                return;
            }
            v13 = v14 - 1;
        }
    } while ((int32_t)v12 <= (int32_t)v13);
    return;
}

int32_t sub_140224fb0(void)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_14486ea80();
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e74ba0)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_149e74ba8;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149e74ba8;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_149e74ba8;
            do {
                local_30 = v14;
                for (; v14 <= 4294967295; v14 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_30) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_30 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
