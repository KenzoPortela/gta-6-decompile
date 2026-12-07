#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412e4880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c72110.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int32_t sub_1412e4880(struct s_1412e4980_0 *a1, struct s_1412e4880_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_1412e4880_32 *v2;
    struct s_1412e4880_33 *v3;
    struct s_1412e4880_34 *v5;
    struct s_1412e4880_35 *v6;
    struct s_140c723d0_0 *v7;
    int64_t v8;
    uint64_t v9;
    uint8_t local_40[16];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x3c_32 == 6) {
        return v1;
    }
    v2 = (struct s_1412e4880_32 *)sub_1451c4110(a2, 0);
    sub_144f92f10(local_40, v2);
    v3 = (struct s_1412e4880_33 *)sub_145042180(local_40);
    if (v3 != NULL) {
        v2 = (struct s_1412e4880_32 *)sub_144f92f40(v3->f0xc_32, v3->f0x10_64, v3->f0x1c_32);
    }
    sub_1450422a0(local_40);
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v4 = v2->f0x9c_32;
        v5 = (struct s_1412e4880_34 *)sub_144e23bb0(v4);
        if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
            return v1;
        }
        v6 = (struct s_1412e4880_35 *)sub_144da10f0(v4);
        if (v6 == NULL) {
            return v1;
        }
        v7 = (struct s_140c723d0_0 *)sub_144f3ea40(v6->f0x650_64, 114);
        if (v7 != NULL) {
            v8 = f32_to_i64_trunc(as_f32((uint32_t)sub_140c723d0(v7, 0)) * 1000.0f);
            v9 = sub_1412e4980(a1, a2->f0x70_32, a2->f0x74_32);
            if ((uint32_t)v9 == 0) {
                v9 = *(uint32_u *)&g_14a9519fc;
            }
            v1 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 < (uint32_t)v8);
        }
    }
    return v1;
}

int32_t sub_1412e4980(struct s_1412e4980_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1412e4980_32 *v1;
    uint64_t v2;
    uint32_t v3, v6;
    void *v4;
    struct s_1412e4980_33 *v5;
    struct s_1412e4980_34 *v7;

    v1 = (struct s_1412e4980_32 *)sub_140d914c0((void *)a1 + 104, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140d92c70(v1->f0x10_64, v1->f0x18_16, a3);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x5720_32;
    if (v3 == 0) {
        v4 = (void *)(v2 + 132);
        return *(uint32_u *)v4;
    }
    v5 = *(ptr_u *)(a1->f0x5718_64 + ((uint64_t)(a2 % v3) << 3));
    for (; v5 != NULL; v5 = v5->f0x20_64) {
        if (v5->f0x0_32 != a2) continue;
        v6 = v5->f0x10_32;
        if (v6 == 0) break;
        v7 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)(a3 % v6) << 3));
        for (;;) {
            if (v7 == NULL) {
                v4 = (void *)(v2 + 132);
                return *(uint32_u *)v4;
            }
            if (v7->f0x0_32 == a3) {
                v4 = (void *)v7 + 48;
                return *(uint32_u *)v4;
            }
            v7 = (struct s_1412e4980_34 *)v7->f0x38_64;
        }
    }
    v4 = (void *)(v2 + 132);
    return *(uint32_u *)v4;
}
