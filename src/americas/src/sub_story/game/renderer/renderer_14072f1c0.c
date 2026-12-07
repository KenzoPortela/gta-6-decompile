#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f1c0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f1c0(struct s_14072f1c0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144f64ca0_0 *v3;
    uint128_t local_28;

    v1 = sub_145028490(a1->f0x4b0_64);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x604_32;
        v3 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        local_28 = *(uint128_t *)a2;
        sub_14072f420(v3, v2, &local_28);
    }
    return v1;
}
