#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2510.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"

uint128_t sub_1456d2510(struct s_145243df0_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3;

    v1 = sub_145243f60(a1, a2, a4);
    if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)a3))) {
        v2 = sub_145243df0(a1, (uint32_t)a2, a4);
        v3 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)a3)), 0, 32) & insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v2)), 0, 32);
    } else {
        v3 = insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)a3)), 0, 32);
    }
    return v3;
}
