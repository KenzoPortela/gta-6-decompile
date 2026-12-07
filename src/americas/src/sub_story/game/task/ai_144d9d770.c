#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d770.h"

uint128_t sub_144d9d770(uint128_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= as_f32(0xff800000)), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000), insert128(a1, as_u32(f32_sqrt(as_f32((uint32_t)a1))), 0, 32));
    }
    return insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
}
