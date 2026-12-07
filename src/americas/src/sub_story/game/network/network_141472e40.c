#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472e40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_145761940.h"

void sub_141472e40(struct s_141472e40_0 *a1, struct s_141472e40_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    void *v4;
    int64_t v5;
    uint32_t local_50;
    uint32_t local_4c;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    sub_1404c8390(sub_1406efeb0(a2->f0x8_64), &local_4c, &local_50);
    if (1.1920929e-7f >= as_f32(local_50) - as_f32(local_4c)) {
        sub_14151b950((void *)a1 + 544);
        v1 = *(uint32_u *)(sub_1406efeb0(a2->f0x8_64) + 156);
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            sub_1404b8950(sub_144e6e9f0(v2), 0xe19281ca, &g_1466e2508, 0x8000);
        }
    } else {
        v3 = a1->f0xc14_32;
        if (v3 != -1) {
            v4 = (void *)a1 + 544;
            v5 = v3;
            for (;;) {
                ((void (*)(FD_ANYARGS))sub_145761940)(v4, v5, a3,   &a3);
                v6 = a1->f0xc14_32;
                if (((as_f32((uint32_t)a3) > 0.0f) & (v6 != -1)) == 0) break;
                v5 = v6;
            }
        }
    }
    return;
}
