#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015990.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t sub_142015990(float a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = (uint128_t)as_u32(a1);
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return sub_144e76110(local_18, &local_28);
}
