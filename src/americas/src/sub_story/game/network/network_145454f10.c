#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"

int32_t sub_145454f10(uint128_t a1)
{
    float v1, v3;
    uint128_t v2, v4;
    uint32_t v5;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a1), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = insert128(v2, as_u32(v3), 0, 32);
    v5 = (uint32_t)v_fcmp_ole32x4(a1, 0x40490fdb) & (uint32_t)v_fcmp_ole32x4(0, insert128(a1, as_u32(as_f32((uint32_t)a1) + 3.1415927f), 0, 32));
    if ((-3.1415927f >= v3 || ((uint8_t)v5 & 1) == 0) && ((uint8_t)v5 & 1) == 0) {
        a1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)!(v3 <= -3.1415927f), 0, 32), v4, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    }
    return v5;
}
