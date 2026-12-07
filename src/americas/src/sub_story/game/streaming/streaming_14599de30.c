#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14599de30.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c060.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c0c0.h"
#include "americas/src/sub_story/game/physics/physics_141c9c1e0.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

int32_t sub_14599de30(uint64_t a1, struct s_141c9c060_0 *a2)
{
    sub_14599de50(a2);
    return 0;
}

void sub_14599de50(struct s_141c9c060_0 *a1)
{
    sub_14599de70(a1);
    sub_141c9c060(a1); return;
}

void sub_14599de70(struct s_141c9c1e0_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint64_t local_40;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_141c9c0c0(local_38, (void *)a1 + 64);
    sub_141c9c1e0(a1);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v1 + v4);
            sub_142a56e30(a1, v5, sub_1413cac80(*(uint64_u *)&g_14999aa00, *(uint16_u *)&g_14999aa08, v5));
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    sub_145507240(v1);
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    return;
}
