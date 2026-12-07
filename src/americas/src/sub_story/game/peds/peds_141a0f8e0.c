#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0f8e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/peds/peds_141a0fae0.h"

void sub_141a0f8e0(struct s_1414727a0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5, v6, v7;
    uint128_t v3;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (!(a4 > v2)) {
        return;
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f) || !(v2 >= 0.0f) || !(v1 >= 0.0f)) {
        return;
    }
    if ((uint8_t)sub_1414727a0(a1) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141a0fa50)(a1,   &v3);
    if (!f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)a3)) && !f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)a3))) {
        return;
    }
    v4 = (a4 - v2) / (v1 - v2);
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    if (v5 > 0.0f) {
        v6 = f32_fma(v5, as_f32((uint32_t)a3) - as_f32((uint32_t)a2), as_f32((uint32_t)a2));
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)a2)) {
            a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v6 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v6)), 0, 32));
        } else {
            a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v6 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v6)), 0, 32));
        }
    }
    v7 = as_f32((uint32_t)v3) - as_f32((uint32_t)a2);
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
        sub_141a0fae0(a1, a2); return;
    }
    return;
}
