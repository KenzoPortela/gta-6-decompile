#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e09c0.h"

uint64_t sub_1431e09c0(float a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4;
    uint32_t v5;

    v1 = a1 - a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v2), 0, 32);
    v5 = v_fcmp_ole32x4(v4, 0xc0490fdb) | v_fcmp_olt32x4(0x3d32b8ba, v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
