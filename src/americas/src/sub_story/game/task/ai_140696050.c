#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"

void sub_140696050(struct s_140696050_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v2;

    v1 = a1->f0xa0_f32;
    if (f32_lessgreater(v1, as_f32((uint32_t)a3)) || f32_unordered(v1, as_f32((uint32_t)a3))) {
        v2 = f32_max_x86(f32_min_x86(v1, a1->f0xa4_f32), 0.0f);
        sub_140696470(a1, a2, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(f32_min_x86(f32_max_x86(v1, a1->f0xa8_f32), 200.0f), as_f32((uint32_t)a3)))), a4); return;
    }
    return;
}
