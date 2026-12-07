#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145de1fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c4bd0.h"

void sub_145de1fb0(struct s_145de1fb0_0 *a1, struct s_145de1fb0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v7, v8;
    void *v3, *v5, *v9;
    bool v4;
    struct s_145de1fb0_35 *v10;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_64;
    v3 = (void *)a2 + v2 + 8;
    v4 = ((v2 == 1) | ((v2 == 0) & ((a2->f0x0_32 | v1) == 0))) == 0;
    v5 = v4 ? v3 : NULL;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = a2->f0x4_32;
        a4 = (uint32_t)a4;
    } else {
        v6 = v1;
    }
    v7 = v6;
    if (v7 == a3) {
        return;
    }
    if (a3 == 0) {
        sub_14405e640(a1, a2, ((uint8_t)a4 & 4) >> 2); return;
    }
    if (v7 > a3) {
        if (((uint8_t)a4 & 4) != 0) {
            sub_1404e60b0(v5, a3, v7, a1);
        }
    } else {
        if (a2->f0x0_32 < a3) {
            v8 = sub_144fb1080(a1);
            v9 = (void *)sub_1403155a0(a1, *(uint64_u *)(a1->f0x8_64 + 36) * a3, v8);
            if (v4) {
                memcpy(v9, v3, a2->f0x4_32 * *(uint64_u *)(a1->f0x8_64 + 36));
                v10 = (struct s_145de1fb0_35 *)a1->f0x10_64;
                if ((uint8_t)sub_1456c4bd0(v10->f0x8_64) != 0) {
                    sub_14405ec80(v10, v3 - (uint64_t)v9, v9, a2->f0x4_32);
                }
            }
            if (((uint8_t)a4 & 1) != 0) {
                sub_1404e6030(v9, a2->f0x4_32, a3, a1);
            }
            sub_1451d2d60(a1, v5);
            a2->f0x8_64 = v9 != NULL ? (uint64_t)v9 - (uint64_t)&a2->f0x8_64 : 1;
            a2->f0x4_32 = a3;
            a2->f0x0_32 = a3;
            return;
        }
        if (((uint8_t)a4 & 1) != 0) {
            sub_1404e6030(v5, v7, a3, a1);
        }
    }
    a2->f0x4_32 = a3;
    return;
}
