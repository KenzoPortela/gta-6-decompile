#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b240.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/camera/camera_145cb84e0.h"

void *sub_14576b240(struct s_14576b240_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7, v8;
    struct s_14576b240_32 *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_145cb84e0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = (uint64_t)(v5 % (uint32_t)v2) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14576b240_32 *)sub_144f97130(32);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        *(uint128_u *)((void *)v9 + 8) = 0;
        v9->f0x18_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return *(ptr_u *)(a1->f0x0_64 + v6);
}
