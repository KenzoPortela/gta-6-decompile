#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018aa0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

struct s_140b6c9d0_0 *sub_142018aa0(struct s_142018aa0_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint128_t local_28;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x68_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e90590(v1, a1->f0x60_64, a1->f0x6c_32, 0, 0);
    local_28 = *(uint128_t *)((void *)a1 + 80);
    sub_144e90470(v1, &local_28);
    sub_140b6c670(v1, a1);
    return sub_140b6c9d0(v1);
}
