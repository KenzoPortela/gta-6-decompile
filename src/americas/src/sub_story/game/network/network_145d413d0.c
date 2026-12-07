#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d413d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_145d413d0(struct s_145d413d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145d413d0_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145d413d0_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v8->f0x8_64 = *(uint64_u *)a3;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
