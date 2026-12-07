#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1660.h"

uint128_t sub_1458d1660(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v11;
    float v7, v8, v10;

    v1 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v2 = v_select32x4(v_fcmp_ole32x4(0, v1), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v3 = v_fadd32x4(v2, v1);
    v4 = fmodf(v3, 6.2831855f);
    v5 = v_fsub32x4(v_shuffle32x4(v4, as_u128(fmodf(v_shuffle32x4(v3, v3, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v2);
    v6 = v_select32x4(v_fcmp_ole32x4(v1, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v1, v_select32x4(v_fcmp_ole32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v5));
    v7 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v9, as_u32(v10 * 0.31830987f), 0, 32));
    return ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -1.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v11)), 0.5f, 0.5f)), 0, 32);
}
