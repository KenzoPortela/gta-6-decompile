#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1950.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abad0.h"

void sub_141ca1950(struct s_141ca1950_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    struct s_141ca1950_32 *v10;
    uint32_t local_34;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_1459abad0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint64_u *)a2;
    local_34 = v5;
    v6 = sub_144dd1900(&local_34, 4, 0);
    local_34 = (uint32_t)(v5 >> 32);
    v7 = sub_144dd1900(&local_34, 4, (uint32_t)v6);
    v8 = a1->f0x0_64 + ((uint64_t)((uint32_t)v7 % v2) << 3);
    v9 = *(uint64_u *)v8;
    v10 = (struct s_141ca1950_32 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x0_64 = v5;
        v10->f0x8_16 = *(uint16_u *)a3;
        v10->f0x10_64 = v9;
    }
    *(ptr_u *)v8 = v10;
    return;
}
