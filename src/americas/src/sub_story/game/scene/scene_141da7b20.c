#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1407d81a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141da7b20(struct s_141da7b20_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(a2);
    a1->f0x8_32 = v1;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    a1->f0x20_8 = a3;
    return;
}
