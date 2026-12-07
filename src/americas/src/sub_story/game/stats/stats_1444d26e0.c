#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d26e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400febb0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d210.h"
#include "americas/src/sub_story/game/animation/animation_142cc7310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d26e0(struct s_1444d26e0_0 *a1)
{
    uint64_t v1, v2, v4, v7, v9;
    struct s_1444d26e0_32 *v3;
    void *v5;
    struct s_1444d26e0_33 *v6;
    struct s_1444d26e0_34 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444d26e0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144fdf400(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = (void *)(v4 + 768);
        sub_140004b40(v5);
        v6 = (struct s_1444d26e0_33 *)sub_1444d27a0(v3);
        if (v6 != NULL) {
            v7 = v6->f0x7b8_64;
            if ((int32_t)v7 <= -1) {
                v6->f0x7b8_64 = v7 & 0xffffffff7fffffff;
            }
        }
        sub_144d9dab0(v5); return;
    }
    v8 = (struct s_1444d26e0_34 *)sub_1444d27a0(v3);
    if (v8 != NULL) {
        v9 = v8->f0x7b8_64;
        if ((int32_t)v9 <= -1) {
            v8->f0x7b8_64 = v9 & 0xffffffff7fffffff;
        }
    }
    return;
}

void *sub_1444d27a0(struct s_1444d27a0_0 *a1)
{
    uint32_t v1;
    struct s_1444d27a0_32 *v2;
    struct s_1444d27a0_37 *v3;
    struct s_1444d27a0_33 *v4;
    int32_t v5;
    void *v6;
    uint64_t v7;
    struct s_1444d27a0_34 *v8;
    struct s_1444d27a0_35 *v9;
    struct s_1444d27a0_36 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1444d27a0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1444d27a0_37 *)sub_1400febb0(v2->f0x650_64, v2->f0x660_64);
    if (v3 != NULL) {
        return (void *)v3;
    }
    v4 = (struct s_1444d27a0_33 *)sub_144fdf400(v1);
    if (v4 != NULL) {
        v5 = v4->f0x2fc_32;
        if (v5 >= 1) {
            v6 = (void *)v4 + 440;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + ((uint32_t)*(uint16_u *)((void *)v4 + (v7 << 1) + 732) << 4) + 8);
                if (v8 != NULL && v8->f0x10_32 == 125) {
                    v3 = (struct s_1444d27a0_37 *)v8->f0xa8_64;
                    if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 207) {
                        v3 = NULL;
                    }
                    return (void *)v3;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v5 != v7);
        }
    }
    v9 = (struct s_1444d27a0_35 *)sub_141f7d210(a1, 55);
    if (v9 == NULL) {
        return NULL;
    }
    v3 = (struct s_1444d27a0_37 *)v9->f0x18_64;
    if (v3 != NULL) {
        return (void *)v3;
    }
    v10 = (struct s_1444d27a0_36 *)v9->f0x10_64;
    if (v10 != NULL && v10->f0x10_32 == 125) {
        v3 = (struct s_1444d27a0_37 *)v10->f0xa8_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 207) {
            return (void *)v3;
        }
    }
    return NULL;
}
