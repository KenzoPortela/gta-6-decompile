#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"

uint128_t sub_145243d50(struct s_145243df0_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v6;
    float v2, v3, v4, v5;

    v1 = sub_145243df0(a1, a2, a4);
    v2 = as_f32((uint32_t)sub_145243f60(a1, (uint32_t)a2, a4));
    v3 = as_f32((uint32_t)v1) - v2;
    if (v3 != 0.0f) {
        v4 = as_f32((uint32_t)a3) - v2;
        if (v4 != 0.0f) {
            v5 = v4 / v3;
            v6 = ~insert128(a3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    return v6;
}
