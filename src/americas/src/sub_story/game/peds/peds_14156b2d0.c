#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14156b2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/scene/scene_141556280.h"
#include "americas/src/sub_story/game/audio/audio_143b621c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14156b2d0(struct s_14156b2d0_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v5, v9, v10, v18;
    struct s_14156b2d0_34 *v2;
    void *v3, *v4, *v6;
    struct s_14156b2d0_33 *v7;
    uint16_t v8;
    uint32_t v11, v15, v16, v17, v19;
    int32_t v12, v14;
    struct s_14506cdc0_0 *v13;
    uint32_t local_264;
    uint8_t local_260[8];
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = a1->f0x8_64;
    v2 = (struct s_14156b2d0_34 *)sub_14156b550(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v3 + 250;
    v5 = (r14 & 0xffffffffffffff00) | *(uint8_t *)v4;
    v6 = v3 + 32;
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!((uint8_t)(v5 - 12) > 2), 0)) {
        v2 = (struct s_14156b2d0_34 *)sub_144fc6490(v7->f0x5c_32);
        if ((uint8_t)(uint64_t)v2 == 0) goto L_b9;
    }
    v8 = v7->f0x178_16;
    if (v8 == 0) {
        v2 = (struct s_14156b2d0_34 *)(uint64_t)v8;
    } else {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v11 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff));
        if (__builtin_expect(!!(v11 >= v8), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14156b2d0_34 *)(uint64_t)*(uint32_u *)(v7->f0x170_64 + ((uint64_t)v11 << 2));
        }
        a1->f0xf0_32 = (uint32_t)(uint64_t)v2;
        v5 = (r14 & 0xffffffffffffff00) | *(uint8_t *)v4;
    }
L_b9:
    if ((uint8_t)((uint8_t)v5 - 9) > 2) {
        return (uint64_t)v2;
    }
    sub_144e523e0(local_260, *(uint16_u *)(v3 + 248));
    v2 = (struct s_14156b2d0_34 *)sub_144f855e0(*(uint32_u *)(v3 + 156));
    if (v2 != NULL) {
        v12 = v2->f0x24_32;
        if (v12 >= 0) {
            v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v12 << 3));
            if (v13 != NULL) {
                v14 = v2->f0x28_32;
                if (v14 >= 0) {
                    *(uint64_u *)local_248 = 0;
                    v2 = (struct s_14156b2d0_34 *)sub_14506cdc0(v13, *(uint32_u *)(*(uint64_u *)v6 + 92), (uint32_t)v14, local_248);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        v2 = *(ptr_u *)local_248;
                        if (__builtin_expect(!!(v2 != NULL), 0)) {
                            v15 = *(uint32_u *)((void *)v2 + 116);
                            if (v15 != 0) {
                                a1->f0xf0_32 = v15;
                            } else {
                                v16 = *(uint32_u *)((void *)v2 + 120);
                                if (v16 != 0) {
                                    v2 = (struct s_14156b2d0_34 *)sub_143b621c0(v16);
                                    if (v2 != NULL) {
                                        sub_141556280(&local_264, v3, 0, local_260, v2);
                                        v17 = local_264;
                                        a1->f0xf0_32 = v17;
                                        v2 = (struct s_14156b2d0_34 *)(uint64_t)v17;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xf0_32 != 0) {
        return (uint64_t)v2;
    }
    local_258 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_258, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)&g_14ab7764c;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[28] = 0;
    *(uint64_u *)&local_228[44] = 0;
    *(uint32_u *)&local_228[52] = 2;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v18;
    v2 = (struct s_14156b2d0_34 *)sub_140ba5010(local_248);
    if (v2 != NULL) {
        sub_141556280(&local_264, v3, v2, local_260, 0);
        v19 = local_264;
        a1->f0xf0_32 = v19;
        v2 = (struct s_14156b2d0_34 *)(uint64_t)v19;
    }
    return (uint64_t)v2;
}

int8_t sub_14156b550(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(v1 + 250) - 9) < 6), 0)) {
        return 1;
    }
    return sub_144fc6490(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 92));
}
