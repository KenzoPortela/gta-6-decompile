#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"

uint128_t sub_140d82230(uint128_t a1, uint128_t a2, float a3)
{
    return insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) <= 0.0f), 0, 32) & insert128(a2, as_u32(as_f32((uint32_t)a2) * a3 / as_f32((uint32_t)a1)), 0, 32);
}
