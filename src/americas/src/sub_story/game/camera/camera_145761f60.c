#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145761f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/audio/audio_1411c6040.h"
#include "americas/src/sub_story/game/animation/animation_141483130.h"
#include "americas/src/sub_story/game/control/control_14199c040.h"
#include "americas/src/sub_story/game/camera/camera_14199c0b0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf30.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf90.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

void *sub_145761f60(struct s_145761f60_0 *a1, struct s_145761f60_1 *a2, float a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v10;
    int32_t v2, v3, v5;
    void *v4;
    uint64_t v6, v7, v8, v12, v13;
    struct s_145761f60_33 *v9;
    struct s_145761f60_35 *v11;
    struct s_145761f60_32 *v14;
    uint8_t local_60[8];

    v1 = a5;
    v2 = a1->f0x244_32;
    v3 = a4 > 1 ? a4 : 1;
    if (*(uint8_t *)&g_14a9450db == 0) {
        if (*(uint64_u *)&g_1499fece8 == (uint64_t)a1) {
            return NULL;
        }
        if (*(uint64_u *)&g_1499fecf0 == (uint64_t)a1) {
            return NULL;
        }
    }
    v4 = (void *)a1 + 576;
    if (v2 > 0) {
        v5 = v3 - 1;
        v6 = ((uint64_t)(uint32_t)v2 << 3) - 8;
        v7 = 0;
        v8 = 1;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0x248_64 + v6);
            if (v9 == NULL || *(uint32_u *)(v9->f0x10_64 + 8) != a2->f0x8_32) {
                v10 = v7;
            } else {
                if ((((uint32_t)v7 == 0) & (v1 != 0)) == 1) {
                    v11 = (struct s_145761f60_35 *)v9->f0x18_64;
                    *(ptr_u *)local_60 = v9;
                    v12 = sub_1411c6040(v11->f0x20_32);
                    v9 = *(ptr_u *)local_60;
                    if ((uint32_t)v12 < v9->f0x28_32 + v1) {
                        return NULL;
                    }
                }
                *(uint32_u *)local_60 = v7 + 1;
                if ((int32_t)v7 >= v5) {
                    sub_1457f3760(v9, a1->f0x248_64 + v6);
                    sub_14199c040(v4, a1->f0x248_64 + v6);
                }
                v10 = *(uint32_u *)local_60;
            }
            v13 = v8 - 1;
            v6 = v6 - 8;
            if ((uint32_t)v2 + v8 - 1 < 2) break;
            v7 = v10;
            v8 = v13;
        }
    }
    v14 = (struct s_145761f60_32 *)sub_1411c5f00(a2, 0xd7946dab);
    if (v14 == NULL) {
        return NULL;
    }
    v14->f0x30_32 = as_u32(a3);
    sub_14199c0b0(sub_1457620f0(v4), v14);
    return (void *)v14;
}

void *sub_1457620f0(struct s_1457620f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_141483130)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 3);
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
    }
    return v5;
}
