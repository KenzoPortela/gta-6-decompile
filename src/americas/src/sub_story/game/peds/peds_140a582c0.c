#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a582c0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"

void sub_140a582c0(struct s_140a582c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11;
    float v7, v8;
    uint128_t local_98;

    v1 = sub_140a58440();
    v2 = v_fmul32x4(u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35), *(uint128_u *)a2);
    v3 = cosf(v2);
    v4 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v5 = cosf(v4);
    v6 = cosf(1.5707964f - as_f32((uint32_t)v2));
    v7 = as_f32((uint32_t)v1) * as_f32((uint32_t)v2);
    v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)v1);
    v9 = cosf(v7);
    v10 = cosf(v8);
    a1->f0xb0_64 = v2;
    a1->f0xb8_32 = v3;
    a1->f0xbc_32 = v5;
    a1->f0xac_32 = v6;
    a1->f0xc0_f32 = v7;
    a1->f0xc4_f32 = v8;
    a1->f0xc8_32 = v9;
    a1->f0xcc_32 = v10;
    local_98 = *(uint128_t *)(g_14a94bdb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    ((__regs_t (*)(FD_ANYARGS))sub_140a58450)(&local_98, __noarg, 1,   &v11);
    a1->f0xd0_32 = v11;
    a1->f0xd4_32 = (uint8_t)sub_144dacd70();
    return;
}

float sub_140a58440(void)
{
    return *(float_u *)&g_1484de7b8;
}

__regs_t sub_140a58450(void *a1, uint64_t a2, uint8_t a3)
{
    uint128_t xmm1;
    int32_t v1;

    v1 = (int32_t)f32_to_i32_trunc(f32_fma(*(float_u *)a1, 2.0f, 0.5f)) >> (a3 & 0x1f);
    return __regs(  (uint32_t)v1,   insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) / (float)v1), 0, 32));
}
