#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd49d0.h"

float sub_144dd49d0(uint128_t a1, uint32_t a2)
{
    return (float)(int64_t)(uint64_t)a2 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), insert128(a1, as_u32(as_f32((uint32_t)a1) * 30.0f), 0, 32), u128(0x41f0000041f00000, 0x41f0000041f00000)));
}
