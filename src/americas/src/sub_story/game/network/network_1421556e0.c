#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421556e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"

uint128_t sub_1421556e0(void *a1)
{
    uint128_t v1;
    float v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_140f56460(&local_18);
    v2 = as_f32((uint32_t)v1) + 0.5f;
    return ~insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}
