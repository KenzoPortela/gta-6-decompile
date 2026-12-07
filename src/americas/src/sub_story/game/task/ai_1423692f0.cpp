#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_140746f00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/camera/camera_14243cef0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/network/network_14246b570.h"
#include "americas/src/sub_story/game/audio/audio_14246b970.h"
#include "americas/src/sub_story/game/audio/audio_14246bf40.h"
#include "americas/src/sub_story/game/audio/audio_14246bf80.h"
#include "americas/src/sub_story/game/audio/audio_14246c050.h"
#include "americas/src/sub_story/game/frontend/frontend_14246c380.h"
#include "americas/src/sub_story/game/frontend/frontend_14246c400.h"
#include "americas/src/sub_story/game/system/system_14246c580.h"
#include "americas/src/sub_story/game/system/system_14246c660.h"
#include "americas/src/sub_story/game/system/system_14246c740.h"
#include "americas/src/sub_story/game/system/system_14246c780.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5120.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_143020990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea340.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e0a0.h"
#include "americas/src/sub_story/game/audio/audio_145981060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b830.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"
#include "americas/src/sub_story/game/task/ai_145ca3a70.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

void sub_1423692f0(uint32_t a1, uint32_t a2)
{
    struct s_1423692f0_32 *v1;
    uint32_t v2, v3, v7, v8;
    void *v4, *v5, *v6;
    struct s_1410a9d40_0 *v9;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = *(uint32_u *)v6;
    if ((uint8_t)sub_144da28f0(v7) == 0) {
        v8 = v7;
    } else {
        sub_142d55c80(((struct s_1400016d0_33 *)(v5)), a2);
        v8 = *(uint32_u *)v6;
    }
    v9 = (struct s_1410a9d40_0 *)sub_140d01e10(v8);
    if (v9 != NULL) {
        sub_142dc1100(v9, a2); return;
    }
    return;
}

void sub_142369390(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142369390_32 *v1;
    uint32_t v2, v3, v6, v10, v11, v13;
    void *v4, *v5;
    uint64_t v7, v8, v12;
    struct s_142369390_33 *v9;
    struct s_142369390_34 *v14;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(((char *)(v5)) + 156);
    v7 = ((uint64_t)(sub_140d01e10(v6)));
    if (v7 == 0) {
        return;
    }
    if (a2 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = a2 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    if (a4 == 0) {
        v12 = sub_144da28f0(v6);
        if (v8 != 0 && (uint8_t)v12 != 0) {
            sub_142d562d0(((struct s_1400016d0_33 *)(v5)), v8, a3);
        }
    }
    v13 = *(uint32_u *)sub_140081740(((void *)(v7)), a3);
    v14 = (struct s_142369390_34 *)sub_140e4f370(v13, 0);
    if (v14 != NULL) {
        sub_142f506f0(v14->f0x2a78_32, v14->f0xb238_32); return;
    }
    return;
}

void sub_1423694d0(uint32_t a1, uint32_t a2)
{
    struct s_1423694d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156))));
            if (v5 != 0) {
                v6 = ((uint64_t)(((char *)(sub_140081740(((void *)(v5)), a2))) + 476));
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
            }
        }
    }
    return;
}

void sub_142369550(struct s_142369550_0 *a1, struct s_142369550_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_144f68b80(a2->f0x9c_32)));
    if (v1 != 0) {
        if (*(uint8_t *)(v1 + 0x576e) != 0 || (*(uint8_t *)(v1 + 0x5810) & 1) != 0) {
            *(uint8_t *)a1->f0x0_64 = 1;
            v2 = sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64)));
            v3 = (void *)a1->f0x8_64;
            *(uint8_t *)v3 = *(uint8_t *)v3 & (uint8_t)v2;
        }
    }
    return;
}

int32_t sub_1423695a0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1423695a0_32 *v1;
    struct s_1423695a0_33 *v2;
    uint64_t v3, v4, v9;
    uint8_t v5, v10;
    uint32_t v6, v7;
    int32_t v8;

    v1 = (struct s_1423695a0_32 *)sub_1451e6790(a1);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = (struct s_1423695a0_33 *)v1->f0x80_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        rsi = 0;
        return rsi;
    }
    v3 = ((uint64_t)(sub_144da6540(v2->f0x9c_32)));
    if (v3 == 0) {
        rsi = 0;
        return rsi;
    }
    v4 = *(uint32_u *)(v3 + 3632);
    v5 = 0;
    do {
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((int32_t)v4 > 0);
        if ((int32_t)v4 < 1) {
            return rsi;
        }
        v6 = *(uint32_u *)(v3 + 3628);
        v7 = v4 - 1;
        v8 = (uint32_t)v4 + v6;
        v9 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(*(uint32_u *)(v3 + ((int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2) + 3560), __noarg);
        v10 = v5 + ((uint32_t)v9 < 0xea60);
        v4 = v7;
        v5 = v10;
    } while (v5 < 2);
    return rsi;
}

int32_t sub_142369630(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_48[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_8();
    if ((uint8_t)sub_144e681a0(a1, ((struct s_144e68240_1 *)(local_48))) == 0) {
        v1 = 0;
    } else {
        v1 = sub_14179e880(((void *)(*(uint64_u *)&local_48[32])), 0);
    }
    return v1;
}

uint64_t sub_142369670(struct s_142369670_0 *a1, uint8_t a2, struct s_142369670_2 *a3)
{
    uint8_t v1;

    v1 = a3->f0xfa_8;
    if (__builtin_expect(!!(v1 <= 6), 1)) {
        if (__builtin_expect(!!(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
            if (((a2 == 8) & (uint8_t)sub_1406618e0(a1->f0xc_32, 6)) == 1) {
                return VCALL(a3, 144)(a3, 1, a3, 98);
            }
        }
    }
    return 0;
}

int32_t sub_1423696d0(struct s_1423696d0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v14, v17, v18, v24, v26, v27, v33, v34, v38, v45, v46, v48, v49, v50, v57,
        v59, v60, v64, v68, v70, v73, v83, v84, v86, v93, v100, v101, v103, v106, v113, v114, v119, v129,
        v130, v134, v141, v142, v149, v150, v153, v160, v161, v170, v174, v184, v187, v197, v200, v201,
        v202, v203, v207, v212, v213, v216, v217, v220;
    struct s_1423696d0_33 *v2;
    void *v5, *v6, *v7, *v28, *v51, *v52, *v147, *v218;
    struct s_1423696d0_34 *v8;
    struct s_1423696d0_35 *v10;
    struct s_1423696d0_36 *v11;
    bool v12;
    struct s_14573e0a0_0 *v13;
    struct s_1423696d0_37 *v15;
    struct s_145d27550_0 *v16;
    struct s_142369670_2 *v19;
    struct s_1423696d0_38 *v20;
    struct s_141b5e010_1 *v21;
    uint64_t v22, v23, v31, v35, v40, v41, v42, v43, v44, v53, v56, v61, v65, v66, v69, v75, v76, v77,
        v78, v79, v80, v81, v82, v85, v87, v89, v90, v95, v96, v97, v98, v99, v102, v108, v109, v110,
        v111, v112, v115, v116, v121, v122, v123, v124, v125, v126, v127, v128, v131, v136, v137, v138,
        v139, v140, v145, v146, v155, v156, v157, v158, v159, v162, v165, v171, v176, v177, v178, v179,
        v180, v181, v182, v183, v189, v190, v191, v192, v193, v194, v195, v196, v198, v204, v205, v206,
        v209, v210, v221;
    struct s_1423696d0_39 *v25;
    struct s_14572dde0_0 *v29;
    struct s_1424690e0_2 *v30;
    struct s_1423696d0_40 *v32;
    v256_t v36, v37, v71, v72, v91, v92, v104, v105, v117, v118, v132, v133, v151, v152, v168, v169, v172,
        v173, v185, v186;
    uint8_t v39, v55, v67, v74, v88, v94, v107, v120, v135, v144, v148, v154, v175, v188, v211, v214;
    struct s_1423696d0_54 *v47;
    struct s_14572dde0_0 *v54;
    struct s_1423696d0_41 *v58;
    struct s_144ef6160_0 *v62;
    struct s_1423696d0_44 *v63;
    struct s_1423696d0_42 *v143;
    struct s_1423696d0_47 *v163;
    uint128_t v164;
    struct s_1423696d0_49 *v166;
    struct s_1423696d0_50 *v167;
    struct s_1423696d0_51 *v199;
    struct s_1423696d0_53 *v208;
    struct s_1423696d0_52 *v215;
    struct s_14572dde0_0 *v219;
    uint8_t local_c50[16];
    uint32_t local_c1c;
    uint8_t local_c15;
    uint8_t local_c14;
    uint8_t local_c13;
    uint8_t local_c12;
    uint8_t local_c11[7];
    uint8_t local_c0a;
    uint8_t local_c09[25];
    uint32_t local_bf0;
    uint32_t local_bec;
    uint8_t local_be8[88];
    uint8_t local_b90[17];
    uint8_t local_b69[429];
    uint8_t local_9b8[28];
    uint8_t local_998[88];
    uint8_t local_940[17];
    uint8_t local_919[429];
    uint8_t local_768[28];
    uint32_t local_73c;
    uint8_t local_738[88];
    uint8_t local_6e0[17];
    uint8_t local_6b9[429];
    uint8_t local_508[28];
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[24];
    uint8_t local_3c0[65];
    uint8_t local_378[32];
    uint8_t local_358[93];
    uint128_t local_2f8;
    uint8_t local_a0[48];

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_1423696d0_34 *)sub_140d01e10(*(uint32_u *)v7);
    if (v8 == NULL) {
        return 0;
    }
    sub_141c89ea0(&local_bec, a1->f0xb8_32, v1);
    v9 = local_bec;
    if ((uint8_t)sub_141166950(v9, 2) == 0) {
        return 0;
    }
    v10 = (struct s_1423696d0_35 *)sub_140081740(v8, v9);
    v11 = (struct s_1423696d0_36 *)sub_1452fb8a0(v10->f0x0_32, 1);
    v12 = v11 == NULL;
    if (!v12) {
        if (__builtin_expect(!!((uint8_t)sub_1410a7b00(v11, 1) == 0), 1)) {
            return 0;
        }
    }
    local_c1c = (uint32_t)sub_1410a9b10(((struct s_1400016d0_33 *)(v6)));
    v13 = (struct s_14573e0a0_0 *)sub_1410a9d40(((struct s_1400ea470_0 *)(v8)), v9);
    *(ptr_u *)&local_c09[9] = v13;
    sub_14573e0a0(v13, ((struct s_14573e0a0_1 *)(local_3c0)));
    v14 = *(uint32_u *)&local_3c0[28];
    if (!(v14 != 0x1ffff)) {
        v16 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
        v19 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v15->f0x30_32) != 0) {
            v19 = NULL;
        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v19 = NULL;
        } else {
            v19 = (struct s_142369670_2 *)(v17 * v15->f0x8_32 + v15->f0x0_64);
        }
    }
    v20 = (struct s_1423696d0_38 *)sub_145d27550(v16, 1, 1);
    if (v20 != NULL) {
        if ((v20->f0xe3_8 & 1) != 0) {
            v21 = (struct s_141b5e010_1 *)sub_1405e46f0(v20->f0x118_32);
            if (v21 != NULL) {
                VCALL(v20, 4)(v20, local_3d8);
                sub_14246b200(((struct class_1466e56c0 *)(local_738)), local_c1c, local_3d8, v21, ((uint64_t)(v6)));
                v22 = (uint64_t)local_738;
                v23 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(v22)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
                return v23;
            }
        } else if ((uint32_t)v20->f0x15d_8 << 8 == 1536) {
            v24 = v20->f0x8c_32;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) == 0 && (v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                    v28 = (void *)v25->f0x0_64;
                    if (v28 != NULL) {
                        v23 = (uint32_t)sub_14236b690(((struct s_1400016d0_33 *)(v6)), ((struct s_1400016d0_33 *)(((char *)(v28)) + v26 * v25->f0x8_32)), v9);
                        return v23;
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_c09[1] = v20;
    if (__builtin_expect(!!((uint8_t)sub_14236b8e0(v11, ((struct s_1400016d0_33 *)(v6)), ((struct s_14236b8e0_2 *)(a1)), &local_bec) != 0), 1)) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_738))->ctor();
        v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
        *(ptr_u *)local_738 = (void *)&g_1466e56c0;
        *(uint32_u *)&local_508[24] = 0x1ffff;
        v30 = (struct s_1424690e0_2 *)sub_145d27550(v29, 1, 0);
        if (v11 != NULL) {
            v31 = v11->f0xb224_32;
        } else {
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v33 = (uint32_t)(((uint64_t)v6 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000;
            *(uint128_u *)local_c50 = 0;
            v35 = sub_141c89f30(v9, ((struct s_1400016d0_33 *)(v6)), v34 | v33, 0, 0, *(uint64_u *)local_c50, *(uint64_u *)&local_c50[8]);
            v31 = (uint32_t)sub_1409b1490((uint32_t)v35);
        }
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_be8))->ctor_5(local_c1c, v30, v31, ((uint64_t)(v6)));
        v36 = *(v256_u *)&local_be8[28];
        v37 = *(v256_u *)&local_be8[56];
        v38 = *(uint32_u *)&local_be8[24];
        *(uint128_u *)&local_738[8] = *(uint128_u *)&local_be8[8];
        *(uint32_u *)&local_738[24] = v38;
        *(v256_u *)&local_738[28] = v36;
        *(v256_u *)&local_738[56] = v37;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_6e0)), ((struct s_1400095e0_32 *)(local_b90)));
        v39 = *(uint8_t *)&local_b90[16];
        if (*(uint8_t *)&local_6e0[16] == 1) {
            if (v39 == 0) {
                v40 = *(uint64_u *)&local_6b9[417];
                v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
                if (v40 == 0) goto L_b47;
                ((fn_t)v40)((uint64_t)local_6b9 & 0xfffffffffffffff0);
                goto L_b47;
            }
            v41 = *(uint64_u *)&local_6b9[417];
            if (v41 != 0) {
                ((fn_t)v41)((uint64_t)local_6b9 & 0xfffffffffffffff0);
            }
            v42 = *(uint64_u *)&local_b69[409];
            if (v42 != 0) {
                ((fn_t)v42)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_b69 & 0xfffffffffffffff0);
            }
            v43 = *(uint64_u *)&local_b69[417];
            v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
            *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_b69[401];
            *(uint64_u *)&local_6b9[409] = v42;
        } else {
            if (v39 == 0) goto L_b47;
            v44 = *(uint64_u *)&local_b69[409];
            if (v44 != 0) {
                ((fn_t)v44)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_b69 & 0xfffffffffffffff0);
            }
            v43 = *(uint64_u *)&local_b69[417];
            *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_b69[401];
            *(uint64_u *)&local_6b9[409] = v44;
        }
        *(uint64_u *)&local_6b9[417] = v43;
        *(uint32_u *)&local_6b9[425] = *(uint32_u *)&local_b69[425];
    L_b47:
        *(uint8_t *)&local_6e0[16] = *(uint8_t *)&local_b90[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_508)), ((struct s_1400095e0_32 *)(local_9b8)));
        v45 = *(uint32_u *)&local_9b8[24];
        *(uint64_u *)&local_508[16] = *(uint64_u *)&local_9b8[16];
        *(uint32_u *)&local_508[24] = v45;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_be8))->dtor();
        if ((uint8_t)sub_1459810d0(v29) == 0) {
            v22 = (uint64_t)local_738;
            v23 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(v22)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
            return v23;
        }
        sub_14573e0a0(v29, ((struct s_14573e0a0_1 *)(local_be8)));
        if (__builtin_expect(!!((*(uint8_t *)&local_be8[64] & 1) != 0), 0)) {
            sub_14573e0a0(v29, ((struct s_14573e0a0_1 *)(local_be8)));
            v46 = *(uint32_u *)&local_be8[28];
            if (v46 == 0x1ffff) {
                v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
            } else {
                v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v48 = v46 & 0x1ffff;
                v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                v50 = ~v49 & v47->f0x30_32;
                if (v50 != 0) {
                    v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
                } else if ((v49 & 0x7fe0000) != (v46 & 0xfffe0000)) {
                    v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
                } else {
                    v51 = (void *)v47->f0x0_64;
                    v29 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
                    if (v51 != NULL) {
                        v52 = ((char *)(v51)) + v48 * v47->f0x8_32;
                        if ((uint8_t)sub_14236ba50(((struct s_1400016d0_33 *)(v6)), v52, __noarg, v50) != 0) {
                            sub_14037d980(((struct s_14037d980_0 *)(local_998)));
                            sub_14037e810(((struct s_14037d980_0 *)(local_998)), ((struct s_1400016d0_33 *)(v52)));
                            if (*(int32_u *)&local_998[24] <= 10) {
                                sub_14246c660(((struct class_1466e56c0 *)(local_be8)), local_c1c, ((struct s_1400016d0_33 *)(v6)), ((struct s_142464520_32 *)(local_998)));
                                goto L_b73;
                            }
                            v22 = (uint64_t)local_738;
                            v23 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(v22)));
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
                            return v23;
                        }
                    }
                }
            }
        }
        sub_14572dde0(v29, ((struct s_14572dde0_1 *)(local_be8)));
        if (__builtin_expect(!!(*(uint8_t *)&local_b90[6] != 1), 1)) {
            v22 = (uint64_t)local_738;
            v23 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(v22)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
            return v23;
        }
        sub_14246c780(((struct class_1466e56c0 *)(local_be8)), local_c1c, ((struct s_1400016d0_33 *)(v6)));
    L_b73:
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8))) != 0) {
            sub_145bd86d0(((struct s_140003fc0_0 *)(local_508)), ((struct class_1466e56c0 *)(local_be8)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_be8))->dtor();
            v22 = (uint64_t)local_738;
        } else {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_be8))->dtor();
            v22 = (uint64_t)local_738;
        }
        v23 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(v22)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
        return v23;
    }
    *(uint8_t *)local_c11 = 0;
    local_c12 = 0;
    sub_145ca3a70(*(uint32_u *)v7, local_c11, ((uint64_t)(&local_c12)));
    v53 = sub_140bf2a70(v9, *(uint32_u *)v7, 0);
    v54 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
    v55 = v53;
    if (!v12 && (uint8_t)v53 == 0) {
        v55 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 17))(v11);
    }
    sub_14572dde0(v54, ((struct s_14572dde0_1 *)(local_358)));
    v56 = sub_145981060(((struct s_1400016d0_33 *)(v6)), v54);
    v57 = v10->f0x4_32;
    local_c15 = v55;
    *(uint8_t *)&local_c11[6] = v56;
    if (v57 == 0x1ffff) {
        *(uint64_u *)&local_c09[17] = 0;
    } else {
        v58 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v59 = v57 & 0x1ffff;
        v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
        if ((~v60 & v58->f0x30_32) != 0) {
            *(uint64_u *)&local_c09[17] = 0;
        } else if ((v60 & 0x7fe0000) != (v57 & 0xfffe0000)) {
            *(uint64_u *)&local_c09[17] = 0;
        } else {
            *(uint64_u *)&local_c09[17] = v59 * v58->f0x8_32 + v58->f0x0_64;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_738))->ctor();
    *(ptr_u *)local_738 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_508[24] = 0x1ffff;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_be8))->ctor();
    *(ptr_u *)local_be8 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_9b8[24] = 0x1ffff;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v61);
    local_bf0 = v61;
    local_c13 = 0;
    local_c14 = 0;
    sub_14236ba70(&local_c13, &local_c14, &local_bf0, a1);
    v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c09[17]));
    if (__builtin_expect(!!(v62 != NULL), 1)) {
        if ((uint8_t)sub_144ef6160(v62) == 0) {
            if (*(uint64_u *)&local_c09[1] != 0) {
                v63 = (struct s_1423696d0_44 *)sub_1405e46f0(*(uint32_u *)(*(uint64_u *)&local_c09[1] + 280));
                if (v63 != NULL) {
                    v64 = v63->f0x9c_32;
                    *(uint8_t *)&local_c11[1] = (uint8_t)sub_144e23920(v64);
                    v65 = sub_14236be30(v64, v6);
                    v66 = sub_144eb1320(v64);
                    if ((uint8_t)sub_144ef6160(v63) != 0) {
                        if (__builtin_expect(!!(((uint8_t)v65 | ((uint8_t)v66 ^ 1)) == 1), 1)) {
                            v67 = *(uint8_t *)&local_c11[1];
                            *(uint8_t *)&local_c11[1] = v67 ^ 1;
                            if (v67 != 1) {
                                if ((uint8_t)v66 == 0) {
                                    v8->f0x5f20_8 = v8->f0x5f20_8 | 0x10;
                                    goto L_b84;
                                }
                                v68 = local_c1c;
                                local_3f8 = *(uint128_t *)(*(uint64_u *)&local_c09[1] + 320);
                                sub_14246a2c0(((struct class_1466e56c0 *)(local_998)), v68, &local_3f8);
                                v69 = (uint64_t)local_998;
                                goto L_b80;
                            }
                        }
                        v70 = local_c1c;
                        local_3e8 = *(uint128_t *)(*(uint64_u *)&local_c09[1] + 320);
                        sub_145a0fc20(((struct class_1466e56c0 *)(local_998)), v70, &local_3e8);
                        v69 = (uint64_t)local_998;
                    L_b80:
                        v71 = *(v256_u *)(v69 + 28);
                        v72 = *(v256_u *)(v69 + 56);
                        v73 = *(uint32_u *)(v69 + 24);
                        *(uint128_u *)&local_be8[8] = *(uint128_u *)(v69 + 8);
                        *(uint32_u *)&local_be8[24] = v73;
                        *(v256_u *)&local_be8[28] = v71;
                        *(v256_u *)&local_be8[56] = v72;
                        sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
                        v74 = *(uint8_t *)&local_940[16];
                        if (__builtin_expect(!!(*(uint8_t *)&local_b90[16] == 1), 0)) {
                            if (v74 == 0) {
                                v75 = *(uint64_u *)&local_b69[417];
                                if (v75 == 0) goto L_b82;
                                ((fn_t)v75)((uint64_t)local_b69 & 0xfffffffffffffff0);
                                goto L_b82;
                            }
                            v76 = *(uint64_u *)&local_b69[417];
                            if (v76 != 0) {
                                ((fn_t)v76)((uint64_t)local_b69 & 0xfffffffffffffff0);
                            }
                            v77 = *(uint64_u *)&local_919[409];
                            if (v77 != 0) {
                                v78 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                                v79 = (uint64_t)local_919 & 0xfffffffffffffff0;
                                ((fn_t)v77)(v78, v79);
                            }
                        } else {
                            if (v74 == 0) goto L_b82;
                            v77 = *(uint64_u *)&local_919[409];
                            if (__builtin_expect(!!(v77 != 0), 1)) {
                                v80 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                                v81 = (uint64_t)local_919 & 0xfffffffffffffff0;
                                ((fn_t)v77)(v80, v81);
                            }
                        }
                        v82 = *(uint64_u *)&local_919[417];
                        *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
                        *(uint64_u *)&local_b69[409] = v77;
                        *(uint64_u *)&local_b69[417] = v82;
                        *(uint32_u *)&local_b69[425] = *(uint32_u *)&local_919[425];
                    L_b82:
                        *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
                        sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(v69 + 560)));
                        v83 = *(uint32_u *)&local_768[24];
                        *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
                        *(uint32_u *)&local_9b8[24] = v83;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v69))->dtor();
                        v8->f0x5f20_8 = v8->f0x5f20_8 | 0x10;
                    }
                }
            }
        L_b84:
            if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8))) != 0), 0)) {
                v84 = 0;
            } else if ((uint8_t)sub_1406618e0(*(uint32_u *)(a1->f0x150_64 + 12), 0) == 0) {
                v84 = 0;
            } else {
                v85 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(*(uint32_u *)(*(uint64_u *)&local_c09[17] + 156), 0);
                if (v85 == 0) {
                    v86 = 0;
                } else {
                    v86 = (uint32_t)sub_1450e52e0(((void *)(v85 + 16)), 25);
                }
                v87 = sub_143020990(((struct s_140031a00_38 *)(*(uint64_u *)&local_c09[9])));
                if (v86 == 0) {
                    v84 = 0;
                } else if ((uint32_t)v87 == 0) {
                    v84 = 0;
                } else {
                    v84 = (uint32_t)sub_144e3f230(v86, (uint32_t)v87);
                }
            }
            v88 = local_c13;
            *(uint32_u *)&local_c11[1] = v84;
            if (v88 != 1) {
                if ((uint8_t)v84 == 0) {
                    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8))) != 0) {
                        v89 = *(uint64_u *)&g_146df5b88;
                        v90 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
                        *(uint64_u *)&g_146df5b88 = v90;
                        if (0.5f > (float)(int32_t)((uint32_t)v90 & 0x7fff) * 3.051851e-5f && *(uint8_t *)&local_358[92] != 0) {
                            VCALL(a1, 4)(a1, local_448);
                            sub_1424687c0(((struct class_1466e56c0 *)(local_998)), local_c1c, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_c09[17])), local_448);
                            v91 = *(v256_u *)&local_998[28];
                            v92 = *(v256_u *)&local_998[56];
                            v93 = *(uint32_u *)&local_998[24];
                            *(uint128_u *)&local_738[8] = *(uint128_u *)&local_998[8];
                            *(uint32_u *)&local_738[24] = v93;
                            *(v256_u *)&local_738[28] = v91;
                            *(v256_u *)&local_738[56] = v92;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_6e0)), ((struct s_1400095e0_32 *)(local_940)));
                            v94 = *(uint8_t *)&local_940[16];
                            if (__builtin_expect(!!(*(uint8_t *)&local_6e0[16] == 1), 0)) {
                                if (v94 == 0) {
                                    v95 = *(uint64_u *)&local_6b9[417];
                                    if (v95 == 0) goto L_b108;
                                    ((fn_t)v95)((uint64_t)local_6b9 & 0xfffffffffffffff0);
                                    goto L_b108;
                                }
                                v96 = *(uint64_u *)&local_6b9[417];
                                if (v96 != 0) {
                                    ((fn_t)v96)((uint64_t)local_6b9 & 0xfffffffffffffff0);
                                }
                                v97 = *(uint64_u *)&local_919[409];
                                if (v97 != 0) {
                                    ((fn_t)v97)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                                }
                                v98 = *(uint64_u *)&local_919[417];
                                *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_919[401];
                                *(uint64_u *)&local_6b9[409] = v97;
                            } else {
                                if (v94 == 0) goto L_b108;
                                v99 = *(uint64_u *)&local_919[409];
                                if (v99 != 0) {
                                    ((fn_t)v99)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                                }
                                v98 = *(uint64_u *)&local_919[417];
                                *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_919[401];
                                *(uint64_u *)&local_6b9[409] = v99;
                            }
                            v100 = *(uint32_u *)&local_919[425];
                            *(uint64_u *)&local_6b9[417] = v98;
                            *(uint32_u *)&local_6b9[425] = v100;
                        L_b108:
                            *(uint8_t *)&local_6e0[16] = *(uint8_t *)&local_940[16];
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_508)), ((struct s_1400095e0_32 *)(local_768)));
                            v101 = *(uint32_u *)&local_768[24];
                            *(uint64_u *)&local_508[16] = *(uint64_u *)&local_768[16];
                            *(uint32_u *)&local_508[24] = v101;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_998))->dtor((uint64_t)(&v102));
                            v103 = (v102 & 0xffffffffffffff00) | 1;
                            goto L_b116;
                        }
                        sub_142468790(((struct class_1466e56c0 *)(local_998)), local_c1c, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_c09[17])));
                        v104 = *(v256_u *)&local_998[28];
                        v105 = *(v256_u *)&local_998[56];
                        v106 = *(uint32_u *)&local_998[24];
                        *(uint128_u *)&local_738[8] = *(uint128_u *)&local_998[8];
                        *(uint32_u *)&local_738[24] = v106;
                        *(v256_u *)&local_738[28] = v104;
                        *(v256_u *)&local_738[56] = v105;
                        sub_14106a4a0(((struct s_140003fc0_0 *)(local_6e0)), ((struct s_1400095e0_32 *)(local_940)));
                        v107 = *(uint8_t *)&local_940[16];
                        if (__builtin_expect(!!(*(uint8_t *)&local_6e0[16] == 1), 0)) {
                            if (v107 == 0) {
                                v108 = *(uint64_u *)&local_6b9[417];
                                if (v108 == 0) goto L_b182;
                                ((fn_t)v108)((uint64_t)local_6b9 & 0xfffffffffffffff0);
                                goto L_b182;
                            }
                            v109 = *(uint64_u *)&local_6b9[417];
                            if (v109 != 0) {
                                ((fn_t)v109)((uint64_t)local_6b9 & 0xfffffffffffffff0);
                            }
                            v110 = *(uint64_u *)&local_919[409];
                            if (v110 != 0) {
                                ((fn_t)v110)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                            }
                            v111 = *(uint64_u *)&local_919[417];
                            *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_919[401];
                            *(uint64_u *)&local_6b9[409] = v110;
                        } else {
                            if (v107 == 0) goto L_b182;
                            v112 = *(uint64_u *)&local_919[409];
                            if (v112 != 0) {
                                ((fn_t)v112)((uint64_t)local_6b9 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                            }
                            v111 = *(uint64_u *)&local_919[417];
                            *(uint64_u *)&local_6b9[401] = *(uint64_u *)&local_919[401];
                            *(uint64_u *)&local_6b9[409] = v112;
                        }
                        v113 = *(uint32_u *)&local_919[425];
                        *(uint64_u *)&local_6b9[417] = v111;
                        *(uint32_u *)&local_6b9[425] = v113;
                    L_b182:
                        *(uint8_t *)&local_6e0[16] = *(uint8_t *)&local_940[16];
                        sub_14106a6b0(((struct s_140003fc0_0 *)(local_508)), ((struct s_1400095e0_32 *)(local_768)));
                        v114 = *(uint32_u *)&local_768[24];
                        *(uint64_u *)&local_508[16] = *(uint64_u *)&local_768[16];
                        *(uint32_u *)&local_508[24] = v114;
                        v115 = (uint64_t)local_998;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v115))->dtor();
                    }
                    v103 = 0;
                    goto L_b116;
                }
                if (__builtin_expect(!!(!v12), 1)) {
                    if ((uint8_t)sub_1451ad1b0(v11) != 0) {
                        VCALL(a1, 4)(a1, local_428);
                        sub_142468810(((struct class_1466e56c0 *)(local_998)), local_c1c, local_428, ((struct s_1400016d0_33 *)(v6)));
                        v116 = (uint64_t)local_998;
                        goto L_b110;
                    }
                }
                VCALL(a1, 4)(a1, local_438);
                sub_14246aed0(((struct class_1466e56c0 *)(local_998)), local_c1c, local_438);
                v116 = (uint64_t)local_998;
            L_b110:
                v117 = *(v256_u *)(v116 + 28);
                v118 = *(v256_u *)(v116 + 56);
                v119 = *(uint32_u *)(v116 + 24);
                *(uint128_u *)&local_be8[8] = *(uint128_u *)(v116 + 8);
                *(uint32_u *)&local_be8[24] = v119;
                *(v256_u *)&local_be8[28] = v117;
                *(v256_u *)&local_be8[56] = v118;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
                v120 = *(uint8_t *)&local_940[16];
                if (__builtin_expect(!!(*(uint8_t *)&local_b90[16] == 1), 0)) {
                    if (__builtin_expect(!!(v120 == 0), 0)) {
                        v121 = *(uint64_u *)&local_b69[417];
                        if (v121 == 0) goto L_b112;
                        ((fn_t)v121)((uint64_t)local_b69 & 0xfffffffffffffff0);
                        goto L_b112;
                    }
                    v122 = *(uint64_u *)&local_b69[417];
                    if (v122 != 0) {
                        ((fn_t)v122)((uint64_t)local_b69 & 0xfffffffffffffff0);
                    }
                    v123 = *(uint64_u *)&local_919[409];
                    if (v123 != 0) {
                        v124 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                        v125 = (uint64_t)local_919 & 0xfffffffffffffff0;
                        ((fn_t)v123)(v124, v125);
                    }
                } else {
                    if (v120 == 0) goto L_b112;
                    v123 = *(uint64_u *)&local_919[409];
                    if (__builtin_expect(!!(v123 != 0), 1)) {
                        v126 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                        v127 = (uint64_t)local_919 & 0xfffffffffffffff0;
                        ((fn_t)v123)(v126, v127);
                    }
                }
                v128 = *(uint64_u *)&local_919[417];
                *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
                *(uint64_u *)&local_b69[409] = v123;
                *(uint64_u *)&local_b69[417] = v128;
                *(uint32_u *)&local_b69[425] = *(uint32_u *)&local_919[425];
            L_b112:
                *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(v116 + 560)));
                *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
                v129 = *(uint32_u *)&local_768[24];
                *(uint32_u *)&local_9b8[24] = v129;
            } else {
                v130 = local_bf0;
                v131 = *(uint64_u *)(a1->f0x0_64 + 32);
                if (local_c14 != 1) {
                    ((fn_t)v131)(a1, local_418);
                    sub_14246af40(((struct class_1466e56c0 *)(local_998)), local_c1c, local_418, v130);
                } else {
                    ((fn_t)v131)(a1, local_408);
                    sub_14246afb0(((struct class_1466e56c0 *)(local_998)), local_c1c, local_408, v130);
                }
                v132 = *(v256_u *)&local_998[28];
                v133 = *(v256_u *)&local_998[56];
                v134 = *(uint32_u *)&local_998[24];
                *(uint128_u *)&local_be8[8] = *(uint128_u *)&local_998[8];
                *(uint32_u *)&local_be8[24] = v134;
                *(v256_u *)&local_be8[28] = v132;
                *(v256_u *)&local_be8[56] = v133;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
                v135 = *(uint8_t *)&local_940[16];
                if (__builtin_expect(!!(*(uint8_t *)&local_b90[16] == 1), 0)) {
                    if (__builtin_expect(!!(v135 == 0), 0)) {
                        v136 = *(uint64_u *)&local_b69[417];
                        if (v136 == 0) goto L_b102;
                        ((fn_t)v136)((uint64_t)local_b69 & 0xfffffffffffffff0);
                        goto L_b102;
                    }
                    v137 = *(uint64_u *)&local_b69[417];
                    if (v137 != 0) {
                        ((fn_t)v137)((uint64_t)local_b69 & 0xfffffffffffffff0);
                    }
                    v138 = *(uint64_u *)&local_919[409];
                    if (v138 != 0) {
                        ((fn_t)v138)((uint64_t)local_b69 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                    }
                    v139 = *(uint64_u *)&local_919[417];
                    *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
                    *(uint64_u *)&local_b69[409] = v138;
                } else {
                    if (v135 == 0) goto L_b102;
                    v140 = *(uint64_u *)&local_919[409];
                    if (__builtin_expect(!!(v140 != 0), 0)) {
                        ((fn_t)v140)((uint64_t)local_b69 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
                    }
                    v139 = *(uint64_u *)&local_919[417];
                    *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
                    *(uint64_u *)&local_b69[409] = v140;
                }
                v141 = *(uint32_u *)&local_919[425];
                *(uint64_u *)&local_b69[417] = v139;
                *(uint32_u *)&local_b69[425] = v141;
            L_b102:
                *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(local_768)));
                *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
                v116 = (uint64_t)local_998;
                v142 = *(uint32_u *)&local_768[24];
                *(uint32_u *)&local_9b8[24] = v142;
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v116))->dtor();
            v103 = 0;
            goto L_b116;
        }
    }
    v143 = ((struct s_1423696d0_42 *)(*(ptr_u *)&local_c09[1]));
    if (v143 != NULL) {
        v144 = v143->f0x15c_32;
        if (v144 == 9) {
            VCALL(v143, 2)(v143, &local_2f8);
            VCALL(v143, 4)(v143, local_458);
            sub_14246b570(((struct class_1466e56c0 *)(local_998)), local_c1c, local_458, ((struct s_14025a090_1 *)(&local_2f8)));
            v145 = (uint64_t)local_998;
            goto L_b63;
        }
        if (v19 != NULL) {
            v146 = sub_142369670(((struct s_140006c10_32 *)(v143->f0x150_64)), v144, v19);
            v147 = *(ptr_u *)&local_c09[1];
            if ((uint8_t)v146 != 0) {
                VCALL(v147, 4)(v147, local_468);
                sub_14246bf40(((struct class_1466e56c0 *)(local_998)), local_c1c, local_468);
                v145 = (uint64_t)local_998;
                goto L_b63;
            }
        }
    }
    if (local_c14 != 1) {
        v148 = local_c13;
        *(uint32_u *)&local_c11[1] = 0;
        if (v148 != 1) {
            v103 = 0;
            goto L_b116;
        }
        v149 = local_bf0;
        VCALL(a1, 4)(a1, local_488);
        sub_14246af40(((struct class_1466e56c0 *)(local_998)), local_c1c, local_488, v149);
        v145 = (uint64_t)local_998;
    } else {
        v150 = local_bf0;
        VCALL(a1, 4)(a1, local_478);
        sub_14246afb0(((struct class_1466e56c0 *)(local_998)), local_c1c, local_478, v150);
        v145 = (uint64_t)local_998;
    }
L_b63:
    v151 = *(v256_u *)(v145 + 28);
    v152 = *(v256_u *)(v145 + 56);
    v153 = *(uint32_u *)(v145 + 24);
    *(uint128_u *)&local_be8[8] = *(uint128_u *)(v145 + 8);
    *(uint32_u *)&local_be8[24] = v153;
    *(v256_u *)&local_be8[28] = v151;
    *(v256_u *)&local_be8[56] = v152;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
    v154 = *(uint8_t *)&local_940[16];
    if (__builtin_expect(!!(*(uint8_t *)&local_b90[16] == 1), 0)) {
        if (v154 == 0) {
            v155 = *(uint64_u *)&local_b69[417];
            if (v155 == 0) goto L_b65;
            ((fn_t)v155)((uint64_t)local_b69 & 0xfffffffffffffff0);
            goto L_b65;
        }
        v156 = *(uint64_u *)&local_b69[417];
        if (v156 != 0) {
            ((fn_t)v156)((uint64_t)local_b69 & 0xfffffffffffffff0);
        }
        v157 = *(uint64_u *)&local_919[409];
        if (v157 != 0) {
            ((fn_t)v157)((uint64_t)local_b69 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
        }
        v158 = *(uint64_u *)&local_919[417];
        *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
        *(uint64_u *)&local_b69[409] = v157;
    } else {
        if (v154 == 0) goto L_b65;
        v159 = *(uint64_u *)&local_919[409];
        if (v159 != 0) {
            ((fn_t)v159)((uint64_t)local_b69 & 0xfffffffffffffff0, (uint64_t)local_919 & 0xfffffffffffffff0);
        }
        v158 = *(uint64_u *)&local_919[417];
        *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
        *(uint64_u *)&local_b69[409] = v159;
    }
    v160 = *(uint32_u *)&local_919[425];
    *(uint64_u *)&local_b69[417] = v158;
    *(uint32_u *)&local_b69[425] = v160;
L_b65:
    *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(v145 + 560)));
    v161 = *(uint32_u *)&local_768[24];
    *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
    *(uint32_u *)&local_9b8[24] = v161;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v145))->dtor();
    *(uint32_u *)&local_c11[1] = 0;
    v103 = 0;
L_b116:
    *(uint32_u *)&local_c09[17] = v103;
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8))) == 0) {
        v162 = sub_1406618e0(*(uint32_u *)(a1->f0x150_64 + 12), 13);
        if (*(uint64_u *)&local_c09[1] != 0 && (uint8_t)v162 != 0) {
            v163 = ((struct s_1423696d0_47 *)(*(ptr_u *)&local_c09[1]));
            if (v163->f0xc0_32 == 0xd149a561) {
                VCALL(v163, 4)(v163, &local_2f8);
                v164 = local_2f8;
                *(v256_u *)local_998 = v256(0, 0, 0, 0);
                *(uint128_t *)&local_998[32] = v164;
                *(uint64_u *)&local_998[48] = 0;
                *(uint8_t *)&local_998[56] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v165 = *(uint64_u *)&g_14ab76ea8;
                *(uint64_u *)local_940 = 0x20000006d;
                *(uint128_t *)&local_998[64] = 0;
                *(uint64_u *)&local_998[80] = 0;
                *(uint32_u *)&local_998[60] = 0x40000000;
                *(uint64_u *)&local_940[8] = v165;
                v166 = (struct s_1423696d0_49 *)sub_1452afc90(((struct s_140004850_16 *)(local_998)));
                if (v166 == NULL) {
                    v163 = ((struct s_1423696d0_47 *)(*(ptr_u *)&local_c09[1]));
                } else {
                    v167 = (struct s_1423696d0_50 *)sub_144f93d60(v166->f0x24_32, ((void *)(v166->f0x28_64)), 30);
                    if (v167 != NULL) {
                        v163 = ((struct s_1423696d0_47 *)(*(ptr_u *)&local_c09[1]));
                        if (v167->f0x20_32 == 0x6a0bf12f) {
                            VCALL(v163, 4)(v163, local_498);
                            sub_14246bf80(((struct class_1466e56c0 *)(local_998)), local_c1c, local_498);
                            v168 = *(v256_u *)&local_998[28];
                            v169 = *(v256_u *)&local_998[56];
                            v170 = *(uint32_u *)&local_998[24];
                            *(uint128_u *)&local_be8[8] = *(uint128_u *)&local_998[8];
                            *(uint32_u *)&local_be8[24] = v170;
                            *(v256_u *)&local_be8[28] = v168;
                            *(v256_u *)&local_be8[56] = v169;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
                            v171 = (uint64_t)local_998;
                            goto L_b281;
                        }
                    } else {
                        v163 = ((struct s_1423696d0_47 *)(*(ptr_u *)&local_c09[1]));
                    }
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_14764585c < 2), 0)) {
                VCALL(v163, 4)(v163, local_4b8);
                sub_14246c400(((struct class_1466e56c0 *)(local_998)), local_c1c, local_4b8);
                v171 = (uint64_t)local_998;
            } else {
                VCALL(v163, 4)(v163, local_4a8);
                sub_14246c380(((struct class_1466e56c0 *)(local_998)), local_c1c, local_4a8);
                v171 = (uint64_t)local_998;
            }
            v172 = *(v256_u *)(v171 + 56);
            v173 = *(v256_u *)(v171 + 28);
            v174 = *(uint32_u *)(v171 + 24);
            *(uint128_u *)&local_be8[8] = *(uint128_u *)(v171 + 8);
            *(uint32_u *)&local_be8[24] = v174;
            *(v256_u *)&local_be8[56] = v172;
            *(v256_u *)&local_be8[28] = v173;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
        L_b281:
            v175 = *(uint8_t *)&local_940[16];
            if (*(uint8_t *)&local_b90[16] == 1) {
                if (v175 == 0) {
                    v176 = *(uint64_u *)&local_b69[417];
                    if (v176 == 0) goto L_b130;
                    ((fn_t)v176)((uint64_t)local_b69 & 0xfffffffffffffff0);
                    goto L_b130;
                }
                v177 = *(uint64_u *)&local_b69[417];
                if (v177 != 0) {
                    ((fn_t)v177)((uint64_t)local_b69 & 0xfffffffffffffff0);
                }
                v178 = *(uint64_u *)&local_919[409];
                if (v178 != 0) {
                    v179 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                    v180 = (uint64_t)local_919 & 0xfffffffffffffff0;
                    ((fn_t)v178)(v179, v180);
                }
            } else {
                if (v175 == 0) goto L_b130;
                v178 = *(uint64_u *)&local_919[409];
                if (v178 != 0) {
                    v181 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                    v182 = (uint64_t)local_919 & 0xfffffffffffffff0;
                    ((fn_t)v178)(v181, v182);
                }
            }
            v183 = *(uint64_u *)&local_919[417];
            *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
            *(uint64_u *)&local_b69[409] = v178;
            *(uint64_u *)&local_b69[417] = v183;
            *(uint32_u *)&local_b69[425] = *(uint32_u *)&local_919[425];
        L_b130:
            *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(v171 + 560)));
            v184 = *(uint32_u *)&local_768[24];
            *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
            *(uint32_u *)&local_9b8[24] = v184;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v171))->dtor();
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8))) == 0), 1)) {
        sub_145b3b830(((struct class_1466e56c0 *)(local_998)), local_c1c, a1);
        v185 = *(v256_u *)&local_998[28];
        v186 = *(v256_u *)&local_998[56];
        v187 = *(uint32_u *)&local_998[24];
        *(uint128_u *)&local_be8[8] = *(uint128_u *)&local_998[8];
        *(uint32_u *)&local_be8[24] = v187;
        *(v256_u *)&local_be8[28] = v185;
        *(v256_u *)&local_be8[56] = v186;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_b90)), ((struct s_1400095e0_32 *)(local_940)));
        v188 = *(uint8_t *)&local_940[16];
        if (__builtin_expect(!!(*(uint8_t *)&local_b90[16] == 1), 0)) {
            if (v188 == 0) {
                v189 = *(uint64_u *)&local_b69[417];
                if (v189 == 0) goto L_b134;
                ((fn_t)v189)((uint64_t)local_b69 & 0xfffffffffffffff0);
                goto L_b134;
            }
            v190 = *(uint64_u *)&local_b69[417];
            if (v190 != 0) {
                ((fn_t)v190)((uint64_t)local_b69 & 0xfffffffffffffff0);
            }
            v191 = *(uint64_u *)&local_919[409];
            if (v191 != 0) {
                v192 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                v193 = (uint64_t)local_919 & 0xfffffffffffffff0;
                ((fn_t)v191)(v192, v193);
            }
        } else {
            if (v188 == 0) goto L_b134;
            v191 = *(uint64_u *)&local_919[409];
            if (v191 != 0) {
                v194 = (uint64_t)local_b69 & 0xfffffffffffffff0;
                v195 = (uint64_t)local_919 & 0xfffffffffffffff0;
                ((fn_t)v191)(v194, v195);
            }
        }
        v196 = *(uint64_u *)&local_919[417];
        *(uint64_u *)&local_b69[401] = *(uint64_u *)&local_919[401];
        *(uint64_u *)&local_b69[409] = v191;
        *(uint64_u *)&local_b69[417] = v196;
        *(uint32_u *)&local_b69[425] = *(uint32_u *)&local_919[425];
    L_b134:
        *(uint8_t *)&local_b90[16] = *(uint8_t *)&local_940[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_9b8)), ((struct s_1400095e0_32 *)(local_768)));
        v197 = *(uint32_u *)&local_768[24];
        *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_768[16];
        *(uint32_u *)&local_9b8[24] = v197;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_998))->dtor();
    }
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_738))) != 0) {
        sub_145bd86d0(((struct s_140003fc0_0 *)(local_9b8)), ((struct class_1466e56c0 *)(local_738)));
    }
    v198 = sub_1410a9ae0(((struct class_1466e56c0 *)(local_be8)));
    v199 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v200 = local_bec;
    v201 = (uint32_t)(((uint64_t)v6 - v199->f0x0_64) / v199->f0x8_32) & 0x1ffff;
    v202 = *(uint32_u *)(v199->f0x28_64 + ((uint64_t)v201 << 2)) & 0xfffe0000;
    *(ptr_u *)local_378 = local_998;
    v203 = v202 | v201;
    *(uint32_u *)local_998 = v203;
    *(uint32_u *)&local_998[4] = v198;
    *(uint32_u *)&local_998[8] = v200;
    *(ptr_u *)&local_378[8] = (void *)sub_14236bec0;
    *(ptr_u *)&local_378[16] = (void *)sub_14236bed0;
    *(ptr_u *)&local_378[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_be8)), ((struct s_140064f50_2 *)(local_378)));
    v204 = sub_140365c60(((struct s_14019a870_32 *)(local_be8)));
    v23 = (uint32_t)v204;
    v205 = *(uint64_u *)&g_146df5b88;
    v206 = (uint64_t)(uint32_t)v205 * 0x5cdcfaa7 + (v205 >> 32);
    *(uint64_u *)&g_146df5b88 = v206;
    v207 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v206 & 0x7fff) * 0.045776367f) + 1000;
    if (*(uint8_t *)&local_c11[6] == 0) {
        if (local_c15 == 0) {
            v208 = ((struct s_1400ff240_0 *)(*(ptr_u *)&local_c09[1]));
            if (v208 == NULL) {
                v209 = 0;
            } else {
                v209 = v208->f0xc0_32;
            }
            sub_14246c740(((struct class_1466e56c0 *)(local_998)), local_c1c, ((struct s_1400016d0_33 *)(v6)), v209);
            *(uint32_u *)&local_998[76] = v207;
            v210 = sub_140365c60(((struct s_14019a870_32 *)(local_998)));
            if ((uint8_t)sub_14236c2d0(a1) != 0) {
                v10->f0x196_8 = v10->f0x196_8 | 0x40;
            }
            v23 = (v23 & 0xffffffffffffff00) | ((uint8_t)v204 | (uint8_t)v210);
        } else {
            sub_14246b970(((struct class_1466e56c0 *)(local_998)), local_c1c, ((struct s_1400016d0_33 *)(v6)), *(uint8_t *)local_c11, local_c12);
            *(uint32_u *)&local_998[76] = v207;
            v23 = (v23 & 0xffffffffffffff00) | ((uint8_t)v204 | (uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_998))));
        }
    } else {
        *(uint8_t *)local_c09 = 0;
        local_c0a = 0;
        VCALL(a1, 4)(a1, local_4c8);
        v211 = *(uint8_t *)&local_3c0[64];
        v212 = local_c1c;
        local_73c = v203;
        v213 = *(uint32_u *)&local_3c0[28];
        sub_142466a20(((struct class_1466e56c0 *)(local_998)), v212, v200, &local_73c, ((uint64_t)(local_358)), v213, v211, v207, 1, ((uint64_t)(local_c09)), ((uint64_t)(&local_c0a)));
        v214 = *(uint8_t *)local_c09;
        if (((v213 == 0x1ffff) | v214) == 0) {
            v215 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v216 = v213 & 0x1ffff;
            v217 = *(uint32_u *)(v215->f0x28_64 + ((uint64_t)v216 << 2));
            if ((~v217 & v215->f0x30_32) == 0) {
                if ((v217 & 0x7fe0000) == (v213 & 0xfffe0000)) {
                    v218 = (void *)v215->f0x0_64;
                    if (v218 != NULL) {
                        if ((uint8_t)sub_14236bef0(((struct s_1400016d0_33 *)(((char *)(v218)) + v216 * v215->f0x8_32)), v6) == 0) {
                            sub_14243cef0(((struct class_1466e56c0 *)(&local_2f8)), local_c1c, 458);
                            if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(&local_2f8))) != 0), 0)) {
                                sub_145bd86d0(((struct s_140003fc0_0 *)(local_768)), ((struct class_1466e56c0 *)(&local_2f8)));
                            }
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&local_2f8))->dtor();
                        }
                    }
                }
            }
        }
        v219 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_c09[9]));
        if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_c09[17] | *(uint8_t *)&local_c11[1]) == 0), 0)) {
            sub_14572dde0(v219, ((struct s_14572dde0_1 *)(local_a0)));
            v220 = *(uint32_u *)&local_a0[44];
            if (v220 != 0xa00fc1e4 && v220 != 0) {
                sub_14246c050(((struct class_1466e56c0 *)(&local_2f8)), local_c1c, ((struct s_1400016d0_33 *)(v6)));
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(&local_2f8))) != 0) {
                    sub_145bd86d0(((struct s_140003fc0_0 *)(local_768)), ((struct class_1466e56c0 *)(&local_2f8)));
                }
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&local_2f8))->dtor();
            }
        }
        if (local_c15 != 0) {
            sub_14246b970(((struct class_1466e56c0 *)(&local_2f8)), local_c1c, ((struct s_1400016d0_33 *)(v6)), *(uint8_t *)local_c11, local_c12);
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(&local_2f8))) != 0) {
                sub_14236c160(((struct s_140003fc0_0 *)(local_768)), ((struct s_14236c160_1 *)(&local_2f8)));
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)&local_2f8))->dtor();
        }
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_998))) != 0) {
            if (v214 != 0) {
                sub_14572dde0(v219, ((struct s_14572dde0_1 *)(&local_2f8)));
                sub_142dc5120(((struct s_142dc5120_0 *)(v10)), ((struct s_142dc5120_1 *)(&local_2f8)));
                local_4e8 = *(uint128_t *)(((char *)(v6)) + 112);
                sub_144dc3790(&local_4e8, local_4d8);
                v221 = sub_1451ac800(0, *(uint32_u *)v7, 0x1ffff, local_4d8);
                v10->f0x1dc_8 = (v10->f0x1dc_8 & 0xfe) | ((uint8_t)v221 ^ 1);
                v23 = (uint64_t)local_4d8;
            }
            v23 = (v23 & 0xffffffffffffff00) | 1;
            if (local_c0a == 1) {
                v10->f0x194_8 = v10->f0x194_8 | 1;
            }
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_998))->dtor();
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_be8))->dtor();
    v22 = (uint64_t)local_738;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
    return v23;
}

int32_t sub_14236b690(struct s_1410a9b10_0 *a1, struct s_14037e810_1 *a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v15;
    struct s_14236b690_32 *v2;
    struct s_14236b690_33 *v3;
    uint32_t v4, v5, v6, v7, v12, v13, v14;
    struct s_14236b690_34 *v10;
    struct s_14236b690_35 *v11;
    uint8_t local_584[12];
    uint8_t local_578[32];
    uint8_t local_558[32];
    uint8_t local_538[73];
    uint8_t local_4d0[592];
    uint8_t local_280[80];

    v1 = sub_1410a9b10(a1);
    sub_14246c5e0(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v1, a2);
    if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4d0))) != 0), 0)) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
        *(uint32_u *)local_280 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_558 = local_280;
        *(ptr_u *)&local_558[8] = (void *)sub_14236c3a0;
        *(uint32_u *)&local_280[4] = v6 | v5;
        *(ptr_u *)&local_558[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_558[24] = (void *)sub_140004380;
        sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_4d0)), ((struct s_140064f50_2 *)(local_558)));
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_4d0))) == 0) {
            v7 = 0;
        } else {
            sub_14037d980(((struct s_14037d980_0 *)(local_538)));
            sub_14037e810(((struct s_14037d980_0 *)(local_538)), a2);
            if (*(uint8_t *)&local_538[72] == 1) {
                sub_142466d50(((struct class_1466e56c0 *)(local_280)), (uint32_t)v1, a2, ((struct s_142464520_32 *)(local_538)), ((uint64_t)(a1)), 0);
                v8 = *(uint64_u *)&g_146df5b88;
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                *(uint32_u *)&local_280[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v9 & 0x7fff) * 0.045776367f) + 1000;
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v12 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v13 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
                *(uint32_u *)local_584 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                *(ptr_u *)local_578 = local_584;
                *(ptr_u *)&local_578[8] = (void *)sub_14236c460;
                *(uint32_u *)&local_584[4] = v14 | v13;
                *(uint32_u *)&local_584[8] = a3;
                *(ptr_u *)&local_578[16] = (void *)sub_14236bed0;
                *(ptr_u *)&local_578[24] = (void *)sub_140004380;
                sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_280)), ((struct s_140064f50_2 *)(local_578)));
                sub_140365c60(((struct s_14019a870_32 *)(local_280)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                v15 = (uint64_t)local_280;
            } else {
                v15 = (uint64_t)local_538;
            }
            v7 = (v15 & 0xffffffffffffff00) | 1;
        }
    } else {
        v7 = 0;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->dtor();
    return v7;
}

int32_t sub_14236b8e0(void *a1, struct s_14236b8e0_1 *a2, struct s_14236b8e0_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v8;
    struct s_14037daf0_0 *v2;
    v256_t v3, v4, v6;
    struct s_14037d680_0 *v5;
    struct s_14236b8e0_32 *v7;
    uint8_t local_d8[96];
    uint8_t local_78[72];

    if (a1 == NULL) {
        if ((uint8_t)sub_140bf2a70(*(uint32_u *)a4, a2->f0x9c_32, 0) == 0) {
            return 0;
        }
        rsi = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_14037daf0_0 *)sub_14037e5d0(*(uint32_u *)a4, a2, 0, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(v256_u *)(((char *)((void *)a3)) + 16);
    v4 = *(v256_u *)(((char *)((void *)a3)) + 48);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)&local_d8[32] = v4;
    *(v256_u *)local_d8 = v3;
    if (as_f32((uint32_t)sub_140746f00(v2, ((struct s_140128cb0_0 *)(local_d8)))) >= 0.5f) {
        return v1;
    }
    if (as_f32((uint32_t)sub_14037daf0(v2, ((struct s_140081150_35 *)(local_d8)))) >= 0.5f) {
        return v1;
    }
    v5 = (struct s_14037d680_0 *)sub_1400834e0(*(uint32_u *)a4, a2, 0, 1);
    if (v5 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_78[64] = a3->f0xb0_64;
    v6 = *(v256_u *)(((char *)((void *)a3)) + 112);
    *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 144);
    *(v256_u *)local_78 = v6;
    if (as_f32((uint32_t)sub_14037d680(v5, ((struct s_140086070_33 *)(local_78)))) >= 0.5f) {
        return v1;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    if ((uint8_t)sub_142af5a60((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8) == 0 || (~a3->f0xe0_32 & 0x80000040) != 0) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14236ba50(struct s_1402096b0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    bool v1;

    v1 = ((uint64_t)(sub_1402096b0(a1, 0, 0, a4))) == (uint64_t)a2;
    return v1;
}

void sub_14236ba70(void *a1, void *a2, void *a3, struct s_14236ba70_3 *a4)
{
    uint32_t v1, v3, v4, v10, v20, v21, v25, v29;
    struct s_14236ba70_33 *v2;
    void *v5, *v11;
    bool v6;
    uint8_t v7, v13, v14, v16;
    uint64_t v8, v12, v17, v22, v26;
    uint128_t v9;
    struct s_14236ba70_34 *v15;
    struct s_14236ba70_36 *v18;
    struct s_14236ba70_37 *v19;
    struct s_14236ba70_39 *v23;
    struct s_14236ba70_40 *v24;
    struct s_14236ba70_42 *v27;
    struct s_14236ba70_43 *v28;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[32];
    uint8_t local_468[72];
    uint8_t local_268[104];

    if (a4->f0xbc_32 != 0) {
        *(uint8_t *)a1 = 1;
        *(uint32_u *)a3 = a4->f0xbc_32;
    }
    v1 = a4->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                v6 = v5 == NULL;
                if (v6) {
                    v7 = *(uint8_t *)a1;
                    if (((~v7 | ((*(uint32_u *)a3 != 0) & v7)) & 1) != 0) {
                        return;
                    }
                    v8 = 0;
                    VCALL(a4, 4)(a4, local_268);
                    v9 = *(uint128_t *)local_268;
                    goto L_b27;
                }
                v8 = v3 * v2->f0x8_32 + (uint64_t)v5;
                v10 = a4->f0xc0_32;
                if (v10 == 0xcc996387 || v10 == 0xc9d0f8f3) {
                    *(uint8_t *)a1 = 1;
                }
                v11 = (void *)(v8 + 156);
                v12 = sub_140376550(*(uint32_u *)v11);
                if (v12 != 0) {
                    if ((*(uint8_t *)(v12 + 92) & 8) != 0) {
                        *(uint8_t *)a2 = 1;
                        *(uint8_t *)a1 = 1;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(v12 + 86) == 1), 0)) {
                        *(uint8_t *)a1 = 1;
                    }
                }
                v13 = *(uint8_t *)a1;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_14236ba70_34 *)sub_144f68b80(*(uint32_u *)v11);
                    if (__builtin_expect(!!(v15 == NULL), 0)) {
                        v14 = 0;
                    } else {
                        v14 = v15->f0xcc60_8 >> 7;
                    }
                    *(uint8_t *)a1 = v14;
                }
                if (((v14 ^ 1) | ((*(uint32_u *)a3 != 0) & v14)) != 0) {
                    return;
                }
                if (v6) {
                    VCALL(a4, 4)(a4, local_268);
                    v9 = *(uint128_t *)local_268;
                    goto L_b27;
                }
                local_498 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_498, local_268);
                v9 = *(uint128_t *)local_268;
                goto L_b27;
            }
        }
    }
    v16 = *(uint8_t *)a1;
    if (((v16 ^ 1) | ((*(uint32_u *)a3 != 0) & v16)) != 0) {
        return;
    }
    v8 = 0;
    VCALL(a4, 4)(a4, local_268);
    v9 = *(uint128_t *)local_268;
L_b27:
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v9;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)&g_14ab76f8c;
    *(uint32_u *)&local_268[88] = 109;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[64] = 0x20000;
    *(uint32_u *)&local_268[92] = 2;
    *(uint64_u *)&local_268[96] = v17;
    v18 = (struct s_14236ba70_36 *)sub_140ba5010(((struct s_140004850_16 *)(local_268)));
    if (v18 != NULL) {
        v19 = (struct s_14236ba70_37 *)sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 49);
        if (v19 != NULL) {
            v20 = v19->f0x20_32;
            if (v20 != 0) {
                v21 = v20;
                *(uint32_u *)a3 = v21;
                return;
            }
        }
    }
    if (*(uint32_u *)a3 != 0) {
        return;
    }
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    *(uint128_t *)local_468 = v9;
    *(uint64_u *)&local_468[16] = 0;
    *(uint8_t *)&local_468[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)&g_14ab7743c;
    *(uint128_u *)&local_468[40] = 0;
    *(uint32_u *)&local_468[56] = 109;
    *(uint128_u *)&local_468[28] = 0;
    *(uint32_u *)&local_468[44] = 0x200000;
    *(uint32_u *)&local_468[60] = 2;
    *(uint64_u *)&local_468[64] = v22;
    v23 = (struct s_14236ba70_39 *)sub_140ba5010(((struct s_140004850_16 *)(local_488)));
    if (v23 != NULL) {
        v24 = (struct s_14236ba70_40 *)sub_144f93d60(v23->f0x24_32, ((void *)(v23->f0x28_64)), 149);
        if (v24 != NULL) {
            v25 = v24->f0xb4_32;
            if (v25 != 0) {
                v21 = v25;
                *(uint32_u *)a3 = v21;
                return;
            }
        }
    }
    if (*(uint32_u *)a3 != 0) {
        return;
    }
    local_4a8 = *(uint128_t *)(v8 + 112);
    sub_144dc3790(&local_4a8, local_468);
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_468[16] = 0;
    *(uint8_t *)&local_468[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)&g_14ab76ea8;
    *(uint64_u *)&local_468[56] = 0x20000006d;
    *(uint128_t *)&local_468[32] = 0;
    *(uint64_u *)&local_468[48] = 0;
    *(uint32_u *)&local_468[28] = 0x40000000;
    *(uint64_u *)&local_468[64] = v26;
    v27 = (struct s_14236ba70_42 *)sub_140ba5010(((struct s_140004850_16 *)(local_488)));
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_14236ba70_43 *)sub_144f93d60(v27->f0x24_32, ((void *)(v27->f0x28_64)), 30);
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x28_32;
    if (v29 == 0) {
        return;
    }
    v21 = v29;
    *(uint32_u *)a3 = v21;
    return;
}

int8_t sub_14236be30(uint32_t a1, void *a2)
{
    struct s_14236be30_32 *v1;
    struct s_14236be30_33 *v2;
    int32_t v3;
    uint64_t v4, v5;
    void *v6;
    struct s_14236be30_34 *v7;
    uint32_t v8;

    v1 = (struct s_14236be30_32 *)sub_1451e6790(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14236be30_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x370_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (int64_t)v3 * 88;
    v5 = 0;
    do {
        v6 = ((char *)((void *)v2)) + v5;
        v7 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v6)) + 8)));
        if (v7 != NULL && (v7 != a2 || v7->f0x30_8 != 3)) goto continue_14236be9b;
        if ((uint32_t)sub_1452f70d0(*(uint32_u *)(((char *)(v6)) + 24), *(uint32_u *)(((char *)(v6)) + 28), 0, 0) != 4) goto continue_14236be9b;
        v8 = (uint32_t)*(uint64_u *)(((char *)(v6)) + 72) & 2;
        if (v8 == 0) {
            return 1;
        }
    continue_14236be9b:
        v5 = v5 + 88;
    } while (v4 != v5);
    return 0;
}

void sub_14236bec0(struct s_14236bec0_0 *a1)
{
    sub_1423692f0(a1->f0x0_32, a1->f0x8_32); return;
}

void sub_14236bed0(struct s_14236bed0_0 *a1, struct s_14236bed0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
    }
    return;
}

int32_t sub_14236bef0(struct s_14236bef0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_14236bef0_32 *v2;
    uint32_t v3, v8, v10, v12, v15, v18, v21, v23, v24, v25, v26, v29, v30;
    struct s_144ec04e0_0 *v4;
    struct s_140394a80_0 *v5;
    struct s_14236bef0_33 *v6;
    struct s_144e68450_0 *v7;
    struct s_144e68240_0 *v9;
    struct s_14236bef0_34 *v11;
    void *v13, *v14, *v19, *v20;
    struct s_14236bef0_35 *v16;
    uint64_t v17, v22, v27, v28;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v2 = (struct s_14236bef0_32 *)((uint64_t (*)(FD_ANYARGS))sub_14092e560)(a1, a2, 141);
    if (v2 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144ec04e0_0 *)sub_144f1bf10(v3);
    if (v4 == NULL) {
        rbp = v3;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_144dc4670(a1, ((struct s_140047ce0_0 *)(v2)), 0, 0) == 0) {
        rbp = v3;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v5 = (struct s_140394a80_0 *)sub_144eb3780(v3);
    if (v5 == NULL) {
        rbp = v3;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v6 = (struct s_14236bef0_33 *)sub_140394a60(v5, a2);
    if (v6 == NULL) {
        rbp = v3;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (v6->f0xb8_32 - 1 > 1) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144e68080(a1) == 0) {
        rbp = v3;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v7 = (struct s_144e68450_0 *)a1->f0x20_64;
    if (v7 == NULL) {
        rbp = v3;
    } else if ((uint8_t)sub_144e68450(v7) == 0) {
        rbp = v3;
    } else {
        rbp = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if ((uint32_t)sub_144ebf770(a1->f0x9c_32, 1) == 2) {
            return rbp;
        }
    }
    if ((uint8_t)sub_144ec0400(((struct class_1462e6510 *)(a1)), 81, 0, 0) == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v8 = (int16_t)v2->f0x64_16;
    if ((uint8_t)sub_14507cca0(a1->f0x9c_32, v8) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_144ec04e0(v4, v8) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v9 = (struct s_144e68240_0 *)sub_144e681d0(a1->f0x9c_32);
    v10 = (rbp & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        rbp = v10;
        return rbp;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_61();
    if ((uint8_t)sub_144e68240(v9, ((struct s_144e68240_1 *)(local_60))) == 0) {
        rbp = v10;
        return rbp;
    }
    sub_1432ea390(((void *)(*(uint64_u *)&local_60[32])), &local_64);
    v11 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1188));
    v12 = local_64;
    if (v11->f0x20_8 != 1 || v11->f0x21_8 == 1) {
        v13 = (void *)v11->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = *(uint32_u *)v13;
        v16 = ((struct s_14236bef0_35 *)(((char *)(v14)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) != v12) {
            v17 = 4;
            do {
                v18 = *(uint32_u *)(((char *)(v13)) + v17);
                v16 = ((struct s_14236bef0_35 *)(((char *)(v14)) + v18));
                v17 = v17 + 4;
            } while (*(uint32_u *)((v18 != 0 ? (uint64_t)v16 : (uint64_t)v18) + 32) != v12);
        }
    } else {
        v19 = (void *)v11->f0x18_64;
        v21 = v11->f0x14_32 - 1;
        v20 = *(ptr_u *)&g_14ab83ec0;
        v22 = v21 >> 1;
        v23 = *(uint32_u *)(((char *)(v19)) + (v22 << 2));
        v16 = ((struct s_14236bef0_35 *)(((char *)(v20)) + v23));
        v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
        if (v24 == v12) {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)((v16->f0x19_8 != 0 ? (uint64_t)v16 : 0) + 16) + 12), &local_68);
            v25 = local_68;
            rbp = (rbp & 0xffffffffffffff00) | (((v25 & 0xe00000) != 0) & (((v25 & 0xe000) != 0) & (((uint8_t)v25 & 0xe0) != 0)));
            return rbp;
        }
        v26 = v24;
        v27 = 0;
        v28 = v21;
        do {
            if (v26 > v12) {
                v28 = (uint32_t)v22 - 1;
            } else {
                v27 = (uint32_t)v22 + 1;
            }
            v22 = (uint32_t)(v27 + v28) >> 1;
            v29 = *(uint32_u *)(((char *)(v19)) + (v22 << 2));
            v16 = ((struct s_14236bef0_35 *)(((char *)(v20)) + v29));
            v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v16 : (uint64_t)v29) + 32);
            v26 = v30;
        } while (v26 != v12);
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)((v16->f0x19_8 != 0 ? (uint64_t)v16 : 0) + 16) + 12), &local_68);
    v25 = local_68;
    rbp = (rbp & 0xffffffffffffff00) | (((v25 & 0xe00000) != 0) & (((v25 & 0xe000) != 0) & (((uint8_t)v25 & 0xe0) != 0)));
    return rbp;
}

void sub_14236c160(struct s_14236c160_0 *a1, struct s_14236c160_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v9;
    void *v4, *v5, *v6;
    v256_t v7;
    uint8_t v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145bd8840)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    a1->f0x4_32 = v3 + 1;
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 584;
    *(ptr_u *)v5 = (void *)&g_1466e56b8;
    *(uint128_u *)(((char *)(v5)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v5)) + 24) = 0;
    }
    v6 = ((char *)(v5)) + 88;
    *(uint32_u *)(((char *)(v5)) + 24) = a2->f0x18_32;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)(v5)) + 28) = *(v256_u *)(((char *)((void *)a2)) + 28);
    *(v256_u *)(((char *)(v5)) + 56) = v7;
    *(uint128_u *)v6 = 0;
    sub_140367250(((struct s_140003fc0_0 *)(v6)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 88)));
    v8 = a2->f0x68_8;
    *(uint8_t *)(((char *)(v5)) + 104) = v8;
    *(uint8_t *)(((char *)(v5)) + 112) = 0;
    if (v8 == 1) {
        v9 = a2->f0x218_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v5 + 127) & 0xfffffffffffffff0, ((uint64_t)a2 + 127) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v5)) + 528) = a2->f0x210_64;
        *(uint64_u *)(((char *)(v5)) + 536) = v9;
        *(uint64_u *)(((char *)(v5)) + 544) = a2->f0x220_64;
        *(uint32_u *)(((char *)(v5)) + 552) = a2->f0x228_32;
    }
    sub_140367060(((struct s_140003fc0_0 *)(((char *)(v5)) + 560)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 560)));
    *(uint64_u *)(((char *)(v5)) + 576) = a2->f0x240_64;
    return;
}

int8_t sub_14236c2d0(struct s_14236c2d0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14236c2d0_33 *v2;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a1->f0x150_64 + 12), 3) != 0 || a1->f0xc0_32 == 0x123b539f) {
        v1 = a1->f0xdc_32;
        if (v1 != 0) {
            v2 = (struct s_14236c2d0_33 *)((void * (*)(FD_ANYARGS))sub_1401a1810)(v1, 3);
            if (v2 != NULL) {
                v3 = *(uint32_u *)(v2->f0x10_64 + 44);
                return (v3 == 0x39d5c192) | (v3 == 0xb7bbd827);
            }
        }
    }
    return 0;
}

int32_t sub_14236c340(struct s_1402096b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14236c340_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    if (__builtin_expect(!!(((a2 != 0x1ffff) & a3) != 1), 0)) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        v4 = v3 & 0x7fe0000;
        if (v4 == (a2 & 0xfffe0000)) {
            v5 = v1->f0x0_64;
            if (v5 != 0) {
                return sub_14236ba50(a1, ((void *)(v5 + v2 * v1->f0x8_32)), __noarg, v4);
            }
        }
    }
    return 0;
}

void sub_14236c3a0(struct s_14236c3a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_142d56560_1 *v2;
    struct s_14236c3a0_32 *v3;
    struct s_14236c3a0_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142d56560_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (((v10 == NULL) | (v2 == NULL)) == 0) {
                sub_142d56560(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), v2, 0); return;
            }
        }
    }
    return;
}

void sub_14236c450(struct s_14236c450_0 *a1, struct s_14236c450_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
    }
    return;
}

void sub_14236c460(struct s_14236c460_0 *a1)
{
    sub_142369390(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 1); return;
}
