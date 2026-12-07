#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe08b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

int8_t sub_141fe08b0(struct s_14096bda0_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    float v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = sub_144ed86f0(a1, &local_38);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        v4 = a3 * a3;
        local_48 = v1;
        v3 = v4 > as_f32((uint32_t)sub_14096bda0(a1, &local_48));
    }
    return v3;
}
