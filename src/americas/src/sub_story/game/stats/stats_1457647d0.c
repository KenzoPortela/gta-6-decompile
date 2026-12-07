#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457647d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1457647d0(struct s_1457647d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 2;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, (uint64_t)v3 << 2);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
