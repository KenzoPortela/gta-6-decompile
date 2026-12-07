#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145810bd0(struct s_145810bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    a1->f0x8_32 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    a1->f0x0_64 = v2;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    a1->f0x17_8 = 1;
    return v2;
}
