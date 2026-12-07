#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c939c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"

float sub_143c939c0(struct s_145243df0_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;

    v1 = sub_145243df0(a1, a2, a4);
    v2 = sub_145243f60(a1, (uint32_t)a2, a4);
    return as_f64(v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v2)), 0, 32), v2, insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a3))), 0, 32)));
}
