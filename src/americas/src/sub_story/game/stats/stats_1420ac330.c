#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420ac330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420ac330(struct s_1420ac330_0 *a1, struct s_1420ac330_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;

    v1 = sub_144fb1080(a1);
    v2 = (void *)(-v1 & ((uint64_t)a2 + v1 + 7));
    if (a2->f0x0_32 == 0) {
        v3 = *(uint32_u *)(a1->f0x8_64 + 44);
        a2->f0x0_32 = v3;
        v4 = (void *)a1->f0x10_64;
        memset(v2, 0, v3 * VCALL(v4, 4)(v4));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a2->f0x4_32;
    if (v5 == a3) {
        return;
    }
    if (a3 == 0) {
        sub_14405e6c0(a1, a2, ((uint64_t)a4 & 0xffffffffffffff00) | (((uint8_t)a4 & 4) >> 2)); return;
    }
    if (v5 > a3) {
        if (((uint8_t)a4 & 4) != 0) {
            sub_1404e60b0(v2, a3, v5, a1);
        }
    } else {
        if (a2->f0x0_32 < a3) {
            return;
        }
        if (((uint8_t)a4 & 1) != 0) {
            sub_1404e6030(v2, v5, a3, a1);
        }
    }
    a2->f0x4_32 = a3;
    return;
}
