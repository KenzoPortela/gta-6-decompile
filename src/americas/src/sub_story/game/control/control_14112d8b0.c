#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112d8b0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"

void sub_14112d8b0(uint8_t a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    if (a1 == 0) {
        return;
    }
    v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v1)), 0, 32), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)a2), 0.0f) == 0.0f), 0, 32), v1, a2), a2));
    sub_14112d920(f32_to_i64_trunc(f32_min_x86(170.0f, v2 + 70.0f)), f32_min_x86(0.8f, f32_fma(v2, 0.01f, 0.2f)), 0); return;
}
