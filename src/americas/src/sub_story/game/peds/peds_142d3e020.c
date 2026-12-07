#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3e020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"

int8_t sub_142d3e020(struct s_144fb8060_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_49 = 0;
    local_28 = *(uint128_t *)a2;
    if (!(0.0f > as_f32((uint32_t)sub_144fb8060(a1, &local_28, &local_49)))) {
        local_48 = *(uint128_t *)a2;
        v1 = sub_144fb8060(a1, &local_48, &local_49);
    } else {
        local_38 = *(uint128_t *)a2;
        v1 = as_u128(sub_144fb8060(a1, &local_38, &local_49)) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return (as_f32((uint32_t)v1) >= 1.3962634f) & local_49;
}
