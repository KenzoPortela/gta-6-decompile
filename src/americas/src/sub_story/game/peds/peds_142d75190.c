#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75190.h"
#include "americas/src/sub_story/game/peds/peds_142d75100.h"

void sub_142d75190(struct s_142d75190_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2;

    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v1 = VCALL(a1, 4)(a1, 0);
        v2 = f32_fma(-as_f32((uint32_t)a3), a1->f0x18_f32, as_f32((uint32_t)v1));
        VCALL(a1, 5)(a1, a2, ~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), 0); return;
    }
    return;
}
