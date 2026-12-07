#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442cc2c0.h"

uint64_t sub_1442cc2c0(uint128_t a1, float a2, uint128_t a3)
{
    return f32_to_i32_trunc(f32_fma(a2, 0.5f, as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a3))), 0, 32)))) / a2);
}
