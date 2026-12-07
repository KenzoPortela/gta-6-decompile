#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418b5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

void sub_1418b5fa0(struct s_1418b5fa0_0 *a1, uint128_t a2)
{
    float v1, v3, v5, v6;
    uint128_t v2, v4;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    v5 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4));
    v6 = a1->f0x18c_f32 - v5;
    if (!(0.13962634f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        a1->f0x18c_f32 = v5;
        a1->f0x2a8_8 = a1->f0x2a8_8 | 2;
    }
    return;
}
