#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440f2c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/camera/camera_140bbff90.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_142b012b0.h"
#include "americas/src/sub_story/game/camera/camera_1440f3260.h"
#include "americas/src/sub_story/game/stats/stats_1440f3370.h"
#include "americas/src/sub_story/game/camera/camera_1440f3470.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1440f2c10(struct s_1440f2c10_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1440f2c10_32 *v1;
    uint32_t v2, v4, v7, v11, v14;
    struct s_1440f2c10_33 *v3;
    struct s_1440f2c10_34 *v5;
    struct s_1440f2c10_36 *v6;
    struct s_1440f2c10_37 *v8;
    struct s_1440f2c10_38 *v9;
    struct s_1440f2c10_39 *v10;
    uint64_t v12, v13;
    struct s_1440f2c10_41 *v15;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_1440f2c10_32 *)sub_1403d56d0(a1, 0, (a3 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2 || (uint8_t)(v1->f0xfa_8 - 9) > 2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1440f2c10_33 *)sub_144dc1e80(v2);
    if (v3 != NULL) {
        v4 = v3->f0xf0_32;
        if (v4 != 0) {
            v5 = (struct s_1440f2c10_34 *)sub_14439df40(v4);
            if (v5 != NULL) {
                if ((uint8_t)sub_14285b7e0(v5->f0xc_32, v5->f0x10_64, 0x4382ffb6) != 0 || *(uint64_u *)(v1->f0x20_64 + 96) == 0x408eadca42bef4) goto L_b13;
            }
        }
    }
    v6 = (struct s_1440f2c10_36 *)sub_144eb0080(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x50_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_1440f2c10_37 *)sub_14439df40(v7);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14285b7e0(v8->f0xc_32, v8->f0x10_64, 0x4382ffb6) == 0 && *(uint64_u *)(v1->f0x20_64 + 96) != 0x408eadca42bef4) {
        return 0;
    }
L_b13:
    v9 = (struct s_1440f2c10_38 *)sub_144eb3750(v2);
    if ((void *)v9 == a1) {
        return 0;
    }
    if (v9 != NULL) {
        if ((uint8_t)sub_144e23920(v9->f0x9c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1450a0e20(v9, 0) != 0) {
            return 0;
        }
        v10 = (struct s_1440f2c10_39 *)sub_144fa1860(v9->f0x9c_32);
        if (v10 != NULL && (v10->f0xe59_8 & 0x10) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144efb370(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1408b81a0(a1) != 0) {
        return 0;
    }
    v11 = a1->f0x9c_32;
    v12 = sub_144f3a1d0(v11);
    if (v12 != 0) {
        v13 = sub_145097680(v12 + 5136, 0);
        if (v13 != 0) {
            v14 = *(uint32_u *)(*(uint64_u *)v13 + 156);
            local_28 = *(uint128_u *)(v13 + 8);
            if ((uint8_t)sub_140533930(v14, &local_28) == 0) {
                return 0;
            }
        }
    }
    v15 = (struct s_1440f2c10_41 *)sub_144f68b80(v11);
    if (v15 != NULL) {
        sub_140019da0(v15->f0xcc00_32, &local_2c);
        if ((uint8_t)sub_140bf2a70(local_2c, v11, a1) != 0) {
            return 0;
        }
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
}

void sub_1440f2e00(struct s_1440f2e00_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v9;
    struct s_1440f2e00_34 *v3;
    uint64_t v5, v6, v11, v14, v16, v17, v18, v19, v22, v23, v24, v26, v27;
    uint32_t v8, v10, v12, v13, v15;
    uint8_t v20, v21;
    uint128_t v25;
    uint8_t local_418[38];
    uint8_t local_3f2;
    uint8_t local_3f1;
    uint8_t local_3f0[72];
    uint8_t local_3a0[24];
    uint128_t local_388;
    uint8_t local_378[16];
    uint128_t local_368;
    uint8_t local_350[32];
    uint64_t local_330;
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[32];
    uint8_t local_238[72];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (void *)a1 + 48;
    v3 = *(ptr_u *)v1;
    *(uint32_u *)&local_3f0[16] = a1->f0x20_32;
    *(uint64_u *)&local_3f0[8] = a1->f0x18_64;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    sub_142b012b0(v2);
    v4 = (void *)a1->f0x8_64;
    *(ptr_u *)local_3f0 = v4;
    local_368 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_368, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[16] = 0;
    *(uint8_t *)&local_238[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab773d0;
    *(uint32_u *)&local_238[56] = 109;
    *(uint128_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[28] = 0;
    *(uint32_u *)&local_238[44] = 4096;
    *(uint32_u *)&local_238[60] = 2;
    local_330 = (uint64_t)&g_1466dea50;
    *(uint64_u *)&local_238[64] = v5;
    v6 = (uint64_t)local_319 & 0xfffffffffffffff0;
    local_3f1 = 0;
    local_3f2 = 0;
    if (v6 != 0) {
        *(ptr_u *)v6 = local_3f0;
        *(ptr_u *)(v6 + 8) = v2;
        *(ptr_u *)(v6 + 16) = (void *)a1 + 24;
        *(ptr_u *)(v6 + 24) = &local_3f1;
        *(ptr_u *)(v6 + 32) = &local_3f2;
    }
    *(ptr_u *)&local_319[65] = (void *)sub_1440f3260;
    *(ptr_u *)&local_319[73] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    sub_145024b40(local_258, &local_330);
    if ((uint32_t)sub_140bbff90(*(uint64_u *)local_3f0) == 0) {
        a1->f0x18_64 = a1->f0x18_64 | a1->f0x24_64;
        v7 = (void *)a1 + 32;
        v8 = a1->f0x2c_32;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v8;
    } else if ((uint8_t)sub_1440f2c10(*(uint64_u *)local_3f0, __noarg, __noarg) != 0) {
        a1->f0x18_32 = a1->f0x18_32 | 0x1d4cf;
        v9 = (void *)a1 + 28;
        v10 = 0x3000008;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v10;
    }
    if (((*(uint32_u *)&local_3f0[16] ^ a1->f0x20_32) | (*(uint64_u *)&local_3f0[8] ^ a1->f0x18_64)) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = v3->f0x1448_64;
        if (v11 == 0) {
            *(uint128_t *)&local_3f0[40] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = v3->f0x1448_64;
        }
        if (v11 == 0) {
            *(uint128_t *)&local_3f0[24] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = v3->f0x1448_64;
        }
        if (v11 == 0) {
            *(uint128_t *)&local_3f0[56] = 0;
        }
        v12 = 0;
        do {
            v13 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
            v14 = v12 >> 5 << 2;
            v15 = *(uint32_u *)(local_418 + v14 + 48);
            if ((*(uint32_u *)((void *)a1 + 24 + v14) >> (v12 & 0x1f)) & 1) {
                v16 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
                v17 = (uint64_t)local_418 + ((uint64_t)(v12 >> 6) << 3);
                v18 = v17 + 80;
                *(uint64_u *)v18 = *(uint64_u *)v18 | v16;
                if ((v13 & v15) != 0) goto continue_b31;
                v19 = v17 + 64;
            } else {
                if ((v13 & v15) == 0) goto continue_b31;
                v19 = (uint64_t)local_418 + ((uint64_t)(v12 >> 6) << 3) + 96;
                v16 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
            }
            *(uint64_u *)v19 = *(uint64_u *)v19 | v16;
        continue_b31:
            v12 = v12 + 1;
        } while (v12 != 87);
        *(uint64_u *)local_3a0 = *(uint64_u *)local_3f0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_u *)&local_3a0[8] = *(uint128_t *)&local_3f0[40];
            if (v20 == 0) {
                sub_1455db994();
                v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_388 = *(uint128_t *)&local_3f0[24];
                if (v21 != 0) {
                    v22 = (uint64_t)local_378;
                } else {
                    sub_1455db994();
                    v22 = (uint64_t)local_378;
                }
            } else {
                v23 = (uint64_t)&local_388;
                *(uint128_u *)v23 = *(uint128_t *)&local_3f0[24];
                v22 = (uint64_t)local_378;
            }
        } else {
            *(uint128_u *)&local_3a0[8] = *(uint128_t *)&local_3f0[40];
            v24 = (uint64_t)&local_388;
            *(uint128_u *)v24 = *(uint128_t *)&local_3f0[24];
            v22 = (uint64_t)local_378;
        }
        v25 = *(uint128_t *)&local_3f0[56];
        *(ptr_u *)local_350 = local_3a0;
        *(ptr_u *)&local_350[8] = (void *)sub_1440f3370;
        *(ptr_u *)&local_350[16] = (void *)sub_1440f3470;
        *(ptr_u *)&local_350[24] = (void *)sub_140004380;
        *(uint128_u *)v22 = v25;
        sub_1402e5b80(4, local_350);
    }
    local_330 = (uint64_t)&g_1466dea50;
    v26 = *(uint64_u *)&local_2b1[81];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v27 = *(uint64_u *)&local_319[81];
    if (v27 != 0) {
        ((fn_t)v27)(v6);
    }
    return;
}
