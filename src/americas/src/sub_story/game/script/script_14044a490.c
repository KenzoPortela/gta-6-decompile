#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044a490.h"

uint64_t sub_14044a490(float a1, float a2)
{
    float v1, v3;
    uint128_t v2, v4, v5;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a2, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    if (0.0f > a1) {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32), v4);
    } else {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32));
    }
    return (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1) > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)));
}
