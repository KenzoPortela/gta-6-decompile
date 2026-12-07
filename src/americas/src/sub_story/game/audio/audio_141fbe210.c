#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbe210.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141fbe210(struct s_141fbe210_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        if (v3 != 1) {
            memcpy(v2, v4, (uint64_t)v3 << 3);
        } else {
            *(uint64_u *)v2 = *(uint64_u *)v4;
        }
    }
    v5 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
