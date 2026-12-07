#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225e010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_14225e010(struct s_14225e010_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            sub_144fb0750(*(uint64_u *)(v5 + 8));
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return;
}
