#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d17f0.h"

uint64_t sub_1457d17f0(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v5, v6;
    float v4;
    uint32_t v7;

    v1 = fmodf(a1, 6.2831855f);
    v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32), v1);
    v3 = fmodf(a2, 6.2831855f);
    v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32), v3));
    v5 = insert128(v2, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v4)), 0, 32);
    v7 = v_fcmp_olt32x4(v6, 0x3f490fdb) | v_fcmp_olt32x4(0x40afede0, v6);
    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
