#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408249c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"

uint128_t class_1463cc000::vf33(uint128_t a2)
{
    float v1;

    v1 = this->f0x388_f32;
    return (uint128_t)(uint32_t)-(int32_t)!(v1 <= 0.0f) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32);
}
