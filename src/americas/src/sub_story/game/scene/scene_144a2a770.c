#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a2a770.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_144a2a770(void *a1, uint128_t a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a5, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32),   &v1);
    v2 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a4;
    local_28 = v2;
    sub_14031c740(a1, v1, &local_28, &local_38);
    return;
}
