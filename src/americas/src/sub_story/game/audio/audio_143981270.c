#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143981270.h"

uint128_t sub_143981270(float a1, float a2, uint128_t a3, float a4)
{
    return insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)a3)), 0, 32) & insert128(a3, as_u32(as_f32((uint32_t)a3) * a1 * (a4 + 1.0f) / a2), 0, 32);
}
