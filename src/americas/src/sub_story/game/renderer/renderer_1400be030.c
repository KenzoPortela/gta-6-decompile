#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be030.h"

float sub_1400be030(float a1, uint128_t a2)
{
    return 1.0f / f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)!(0.5f <= as_f32((uint32_t)a2)), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) * 4.0f * as_f32((uint32_t)a2)), 0, 32), a2)), f32_max_x86(1.0f, a1) + -1.0f, 1.0f);
}
