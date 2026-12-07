#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14574f7e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dea60.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_14574f7e0(struct s_14574f7e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6, v7, v8;
    void *v5;
    struct s_14574f7e0_32 *v9;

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
        sub_1413dea60(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(ptr_u *)a2;
    v6 = sub_1413deb10(v5);
    v7 = a1->f0x0_64 + ((uint64_t)((uint32_t)v6 % v2) << 3);
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14574f7e0_32 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_64 = (uint64_t)v5;
        v9->f0x8_64 = *(uint64_u *)a3;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return;
}
