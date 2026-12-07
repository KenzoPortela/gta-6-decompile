#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aceb30.h"

float sub_144aceb30(uint128_t a1)
{
    float v1;

    v1 = f32_fma(-2.0f, as_f32((uint32_t)a1), 1.0f);
    return f32_fma(-2.0f, f32_max_x86(as_f32((uint32_t)(insert128(a1, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1), 1.0f);
}
