#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c9c180.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145c9c180(struct s_145c9c180_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint64_t local_28;

    v1 = a2;
    v2 = (v1 << 2) + (v1 << 3);
    sub_144fc9930(&local_28, 0);
    v3 = (void *)sub_144d9c140(4, v2);
    sub_144fd9d80(local_28);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        memcpy(v3, a1->f0x8_64, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}
