#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123a890.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141fa9580.h"
#include "americas/src/sub_story/game/network/network_1420a8af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14123a890(struct s_14123a890_0 *a1)
{
    uint64_t v1;
    struct s_141fa9580_0 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x1340_64 == 0) {
        v2 = (struct s_141fa9580_0 *)sub_144f97130(136);
        if (v2 != NULL) {
            sub_141fa9580(v2, v1);
        }
        a1->f0x1340_64 = (uint64_t)v2;
        sub_1420a8af0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 880), a1); return;
    }
    return;
}
