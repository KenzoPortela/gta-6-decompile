#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559210.h"

float sub_142559210(uint128_t a1, uint128_t a2, uint128_t a3)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    v2 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    if (!(v2 > 0.0f)) {
        return 0.0f;
    }
    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1) || as_f32((uint32_t)a1) > as_f32((uint32_t)a3)) {
        v3 = (uint32_t)a1;
        v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(a3, a2, 0, 4, 2, 3));
        v5 = v_select32x4(v_fcmp_ole32x4(0, v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v6 = v_fadd32x4(v5, v4);
        v7 = fmodf(v6, 6.2831855f);
        v8 = v_fsub32x4(v_shuffle32x4(v7, as_u128(fmodf(v_shuffle32x4(v6, v6, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v5);
        v9 = v_select32x4(v_fcmp_ole32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v8);
        v10 = v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
        a1 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0, 32), a3, a2);
    }
    return (as_f32((uint32_t)a1) - as_f32((uint32_t)a2)) / v2;
}
