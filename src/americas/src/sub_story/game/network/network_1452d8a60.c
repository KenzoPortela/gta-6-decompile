#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c4bd0.h"

void sub_1452d8a60(struct s_1452d8a60_0 *a1, struct s_1452d8a60_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4;
    uint64_t v2, v3;
    struct s_1452d8a60_35 *v5;

    v1 = (void *)a2->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v2 = a2->f0x4_32;
    if (v2 == a3) {
        return;
    }
    if (a3 == 0) {
        sub_140a9d0a0(a1, a2, ((uint8_t)a4 & 4) >> 2); return;
    }
    if (v2 > a3) {
        if (((uint8_t)a4 & 4) != 0) {
            sub_1404e60b0(v1, a3, v2, a1);
        }
    } else {
        if (a2->f0x0_32 < a3) {
            v3 = sub_144fb1080(a1);
            v4 = (void *)sub_1403155a0(a1, *(uint64_u *)(a1->f0x8_64 + 36) * a3, v3);
            if (v1 != NULL) {
                memcpy(v4, v1, a2->f0x4_32 * *(uint64_u *)(a1->f0x8_64 + 36));
                v5 = (struct s_1452d8a60_35 *)a1->f0x10_64;
                if ((uint8_t)sub_1456c4bd0(v5->f0x8_64) != 0) {
                    sub_14405ec80(v5, v1 - (uint64_t)v4, v4, a2->f0x4_32);
                }
            }
            if (((uint8_t)a4 & 1) != 0) {
                sub_1404e6030(v4, a2->f0x4_32, a3, a1);
            }
            sub_1451d2d60(a1, v1);
            a2->f0x8_64 = (uint64_t)v4;
            a2->f0x4_32 = a3;
            a2->f0x0_32 = a3;
            return;
        }
        if (((uint8_t)a4 & 1) != 0) {
            sub_1404e6030(v1, v2, a3, a1);
        }
    }
    a2->f0x4_32 = a3;
    return;
}
