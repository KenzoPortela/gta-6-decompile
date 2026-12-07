#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d08d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/task/ai_142d08b30.h"
#include "americas/src/sub_story/game/task/ai_142d08cd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458630d0.h"
#include "americas/src/sub_story/game/network/network_1458630e0.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/script/script_1459b0300.h"
#include "americas/src/sub_story/game/task/ai_145d0a640.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f10.h"

int8_t sub_142d08d00(struct s_142d08d00_0 *a1, uint64_t a2, struct s_142d08d00_2 *a3, struct s_142d08d00_3 *a4)
{
    uint64_t v1, v18, v19, v20, v25, v26;
    struct s_142d08d00_37 *v2;
    uint8_t v3, v6, v7, v14, v24;
    struct s_142d08d00_38 *v4;
    struct s_142d08d00_39 *v5;
    uint128_t v8;
    struct s_142d08d00_33 *v9;
    struct s_142d08d00_34 *v10;
    int32_t v11;
    void *v12, *v21;
    struct s_142d08d00_35 *v13;
    struct s_142d08d00_40 *v15;
    uint16_t v16;
    struct s_142d08b30_0 *v17;
    struct s_142d08d00_42 *v22;
    struct s_142d08d00_43 *v23;
    float v27;
    uint16_t local_27c;
    uint128_t local_278;
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[104];

    sub_1459b0370(a3);
    if (a4 == NULL) {
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
        *(uint64_u *)&local_248[48] = 0;
        *(uint8_t *)&local_248[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)&g_14ab77328;
        *(uint32_u *)&local_248[88] = 109;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        *(uint32_u *)&local_248[72] = 0x40000000;
        *(uint32_u *)&local_248[92] = 2;
        *(uint64_u *)&local_248[96] = v1;
        v2 = (struct s_142d08d00_37 *)sub_1452afc90(local_248);
        v3 = 1;
        if (v2 != NULL) {
            v4 = (struct s_142d08d00_38 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 126);
            if (v4 != NULL) {
                v5 = (struct s_142d08d00_39 *)v4->f0x10_64;
                if (v5 != NULL) {
                    v6 = v5->f0x4_8;
                    v3 = v6 ^ 1;
                }
            }
        }
    } else {
        v7 = a4->f0x4_8;
        v3 = v7 ^ 1;
    }
    if (v3 != 0) {
        v8 = *(uint32_u *)&g_14908fd20;
        *(uint128_t *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0;
        *(uint32_u *)&local_248[24] = 1;
        local_258 = *(uint128_t *)a2;
        if ((uint8_t)sub_14170d840(&local_258, v8, local_248) != 0) {
            sub_1458630d0(a3);
        }
    }
    v9 = (struct s_142d08d00_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_142d08d00_34 *)v9->f0x650_64;
        v11 = v10->f0x10_32;
        if (v11 >= 0) {
            v12 = *(ptr_u *)((void *)v10 + ((int64_t)v11 << 3) + 32);
            if (v12 != NULL) {
                if (VCALL(v12, 70)(v12, 0)   != 0) {
                    sub_142d09050(a3);
                }
            }
        }
    }
    v13 = (struct s_142d08d00_35 *)sub_144dd7540(a1->f0x9c_32);
    v14 = 1;
    if (v13 == NULL) {
        return (a3->f0x0_8 != 0) & v14;
    }
    v15 = (struct s_142d08d00_40 *)v13->f0x898_64;
    if (((v13->f0x10_8 >> 5) & (v15 != NULL)) == 0) {
        v15 = (struct s_142d08d00_40 *)v13->f0x8a8_64;
        if (v15 == NULL) goto L_b31;
    }
    local_278 = *(uint128_t *)((void *)v15 + 112);
    sub_144dc3790(&local_278, local_268);
    sub_145206a40(&local_27c, local_268, 0);
    v16 = local_27c;
    if (v16 < *(uint16_u *)&g_14a951d10) {
        v17 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v16 << 3));
        if (v17 != NULL) {
            v18 = sub_142d08b30(v17);
            if (v18 != 0) {
                *(uint64_u *)local_248 = 0;
                v19 = v18 + 416;
                v20 = sub_1459b0180(v19, v15);
                if ((uint8_t)v20 != 255) {
                    if ((uint8_t)sub_145d0a640(v19, (uint32_t)v20, local_248) != 0) {
                        v21 = (void *)(*(uint64_u *)local_248 + 4);
                        if (*(uint32_u *)v21 != 0) {
                            sub_142d08cd0(a3, v21);
                        }
                    }
                }
            }
        }
    }
    if (v15->f0x20_64 != 0) {
        v22 = (struct s_142d08d00_42 *)sub_144eb0080(v15->f0x9c_32);
        if (v22 != NULL) {
            v23 = (struct s_142d08d00_43 *)v22->f0x58_64;
            if (v23 != NULL) {
                *(uint32_u *)local_248 = v23->f0x8_32;
                sub_142d09060(a3, local_248);
            }
        }
    }
L_b31:
    v24 = a3->f0x0_8;
    if ((uint8_t)sub_145ec9f10(v24, 3) != 0) {
        return (a3->f0x0_8 != 0) & v14;
    }
    if (v24 == 0) {
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = (float)(int32_t)((uint32_t)v26 & 0x7fff) * 3.051851e-5f;
        if (!(v27 > 0.0f) || !(0.25f >= v27)) {
            return (a3->f0x0_8 != 0) & 0;
        }
        v14 = 0;
    }
    sub_142d09080(local_248);
    if (*(uint32_u *)local_248 != 0) {
        sub_142d09060(a3, local_248);
    }
    return (a3->f0x0_8 != 0) & 1;
}

void sub_142d09050(void *a1)
{
    sub_1458630e0(a1, 1); return;
}

void sub_142d09060(struct s_142d09060_0 *a1, void *a2)
{
    sub_1458630e0(a1, 3);
    a1->f0xc_32 = *(uint32_u *)a2;
    return;
}

void sub_142d09080(void *a1)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14a951c7c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a951c80 + ((uint64_t)(uint8_t)(v1 - 1) << 2));
        v2 = (uint8_t)sub_14080e010(v3, 1) != 0 ? v3 : 0;
    }
    *(uint32_u *)a1 = v2;
    return;
}
