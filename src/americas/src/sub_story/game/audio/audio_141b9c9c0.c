#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141b9c9c0(struct s_141b9c9c0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(100);
    a1->f0x8_32 = v1;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    a1->f0x17_8 = 0;
    return;
}
