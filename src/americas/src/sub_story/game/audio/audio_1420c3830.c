#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c3830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_1420c3830(struct s_1420c3830_0 *a1)
{
    struct s_1420c3830_32 *v1;
    struct s_1420c3830_33 *v2;
    struct s_1420c3830_34 *v3;
    struct s_1420c3830_35 *v4;
    uint32_t v5;
    struct s_141549fc0_0 *v6;
    uint64_t v7, v20;
    struct s_1420c3830_36 *v8;
    struct s_1420c3830_37 *v9;
    uint8_t v10, v16, v17, v21;
    uint128_t v11, v12, v13, v14, v15;
    struct s_1420c3830_39 *v18;
    struct s_1420c3830_40 *v19;
    uint32_t local_34;

    v1 = (struct s_1420c3830_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c3830_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_1420c3830_34 *)sub_144db7a60(v1);
    v4 = (struct s_1420c3830_35 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_141549fc0_0 *)sub_144f1bf10(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_140217690(v5, v3);
    v8 = (struct s_1420c3830_36 *)sub_14096f9f0(v4, (uint32_t)v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1420c3830_37 *)sub_1411756d0(v5, v8->f0x84_32);
    sub_1404a9aa0(v4->f0x20_64, &local_34);
    v10 = 1;
    if (a1->f0x33_8 == 0 && a1->f0x3c_8 == 0 && a1->f0x3a_8 == 0) {
        v10 = a1->f0x78_32 == 1;
    }
    if (v9 != NULL) {
        if ((uint8_t)sub_1409014c0(v9, 0) != 0 && local_34 != 0) {
            v11 = v9->f0xfc_32;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = *(uint64_u *)(v9->f0x10_64 + 40);
            v14 = v_fsub32x4(v12, v13);
            v15 = v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
            v16 = (uint32_t)v_fcmp_une32x4(v12, 0xbf800000) & (uint32_t)v_fcmp_ugt32x4(v15, 0x358637bd);
            v17 = v16 & 1;
            if (v17 == 0 && v10 == 1) {
                a1->f0x33_8 = 1;
            }
            if (((uint8_t)(v_fcmp_ugt32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)) >> 32) & 1) != 0 || a1->f0x33_8 == 0) {
                if (((v16 | v10) & 1) != 0) {
                    if (v10 == 0) {
                        sub_1409013e0(v9, v13, *(uint32_u *)&g_14abbe100);
                        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    }
                    if (a1->f0x39_8 == 0 && a1->f0x3c_8 == 0) {
                        v6 = (struct s_141549fc0_0 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                        if (a1->f0x3a_8 != 1) {
                            return (uint64_t)v6;
                        }
                    }
                    v6 = (struct s_141549fc0_0 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                    if (a1->f0x33_8 != 1) {
                        return (uint64_t)v6;
                    }
                    sub_1409013e0(v9, v_shuffle32x4(v13, v13, 1, 1, 3, 3), *(uint32_u *)&g_14abbe100);
                    return (uint64_t)v6;
                }
            }
            a1->f0x33_8 = 0;
            a1->f0x37_8 = v17;
            a1->f0x36_8 = 0;
            return 0;
        }
    }
    v18 = (struct s_1420c3830_39 *)sub_144eb3780(v4->f0x9c_32);
    v19 = (struct s_1420c3830_40 *)sub_140ea58b0(v18->f0x8_64, v18->f0xf40_32, (uint32_t)v7);
    if (v19 == NULL) {
        return 0;
    }
    v20 = sub_141549f90(v19->f0x20_32);
    if ((uint32_t)v20 == -1) {
        return 0;
    }
    a1->f0x33_8 = 0;
    v21 = (uint8_t)sub_144ec04e0(v6, (uint32_t)v20);
    if (((~(a1->f0x37_8 & v21) | v10) & 1) == 0) {
        a1->f0x37_8 = 0;
        sub_142093850(v6, (uint32_t)v20, -1.0f, 0);
    } else if ((v21 | (v10 ^ 1)) == 0) {
        a1->f0x37_8 = 1;
        sub_141549fc0(v6, (uint32_t)v20, -1.0f, 1);
    }
    return 0;
}
