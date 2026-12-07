#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"

uint128_t sub_145415810(uint32_t a1, uint8_t a2)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1, a2,   &v1);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v1)), 0, 32);
}
