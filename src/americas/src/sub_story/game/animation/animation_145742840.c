#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742840.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t sub_145742840(struct s_145742840_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    void *v3;
    uint128_t v4, v6, v8, v10, v11;
    float v5, v7, v9;

    v1 = a1->f0x965_8;
    if (v1 < 2) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + ((uint64_t)((v1 < 3 ? (uint32_t)v1 : 3) - 1) << 4);
        v4 = atan2f(a1->f0x10_f32 - *(float_u *)v3, *(float_u *)(v3 + 4) - a1->f0x14_f32);
        v5 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32)));
        v6 = insert128(a2, as_u32(v5), 0, 32);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + v5, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
        v11 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), v6, v10), v10);
        v2 = f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 1.9198622f;
    }
    return v2;
}
