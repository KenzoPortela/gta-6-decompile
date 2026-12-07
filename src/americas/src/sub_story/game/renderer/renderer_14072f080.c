#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f080.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f080(struct s_14072f080_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144f64ca0_0 *v3;
    uint128_t local_28;

    v1 = sub_145028490(*(uint64_u *)((void *)a1 + ((uint64_t)a2 << 5) + 1288));
    if ((uint8_t)v1 != 0) {
        v2 = *(uint32_u *)((void *)a1 + ((uint32_t)(a2 != 0) << 4) + 1584);
        v3 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        local_28 = *(uint128_t *)a3;
        sub_14072f420(v3, v2, &local_28);
        v1 = (uint32_t)v1;
    }
    return v1;
}
