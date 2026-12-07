#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14592e9a0.h"

void sub_144be5db0(uint128_t a1)
{
    sub_14592e9b0(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32)); return;
}
