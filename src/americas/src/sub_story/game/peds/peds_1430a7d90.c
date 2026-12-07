#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a7d90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

int32_t sub_1430a7d90(uint32_t a1)
{
    struct s_1430a7d90_32 *v1;
    float v2, v3, v5, v7;
    uint32_t v4;
    uint128_t v6, v8, v9;
    uint8_t local_58[12];

    v1 = (struct s_1430a7d90_32 *)sub_144d9f7c0(a1);
    sub_1452448d0(sub_145033e90(v1), local_58);
    v2 = *(float_u *)&local_58[8];
    sub_1452448d0(sub_144ecfea0(v1), local_58);
    v3 = v2 - *(float_u *)&local_58[8];
    v4 = v1->f0x2bb8_32;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v3, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    if (v4 == 3) {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32));
    } else if (v4 == 2) {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32), v8);
    } else if (v4 == 1) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v8 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v8)), 0, 32);
    }
    return (uint32_t)(0.0f > as_f32((uint32_t)v8)) ^ 3;
}
