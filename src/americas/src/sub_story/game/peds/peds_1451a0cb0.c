#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0cb0.h"

uint128_t sub_1451a0cb0(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 1.0f), 0, 32), a1, insert128(a1, as_u32(f32_fma(f32_sqrt(as_f32((uint32_t)a1)), as_f32((uint32_t)a1) * 0.6666667f, 0.3333333f)), 0, 32));
}
