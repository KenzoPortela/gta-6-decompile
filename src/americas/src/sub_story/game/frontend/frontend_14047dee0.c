#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

uint128_t sub_14047dee0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_14047df00(&local_18);
}

uint128_t sub_14047df00(struct s_14047df00_0 *a1)
{
    uint128_t v1;

    v1 = atan2f(a1->f0x0_32, a1->f0x4_32);
    return v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(-3.1415927f <= as_f32((uint32_t)v1)), 0, 32), v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v1 ^ u128(0x8000000080000000, 0x8000000080000000), insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v1)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f - as_f32((uint32_t)v1)), 0, 32));
}
