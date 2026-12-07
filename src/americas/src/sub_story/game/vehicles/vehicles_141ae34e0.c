#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae34e0.h"

int32_t sub_141ae34e0(struct s_141ae34e0_0 *a1)
{
    void *v1;
    float v2, v3, v4, v5, v6, v8;
    uint32_t v7, v9;

    a1->f0xc_8 = 4;
    v1 = (void *)a1 + 128;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    *(uint128_t *)&a1->f0x70_32 = *(uint128_t *)v1;
    sub_141ae35e0(a1);
    v2 = a1->f0x94_f32;
    v3 = a1->f0x28_f32;
    v4 = a1->f0xa0_f32;
    a1->f0xac_f32 = v3 + v4 - (v2 + a1->f0xa8_f32);
    v5 = v3 * a1->f0xbc_f32;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v5)), 0, 32))) + v3;
    a1->f0xc0_f32 = v6;
    v7 = a1->f0xb0_32;
    v8 = v4 - v2 + a1->f0xb8_f32 + a1->f0x120_f32;
    a1->f0x90_f32 = v8 + v6;
    a1->f0x70_32 = 0;
    a1->f0x74_32 = v7;
    a1->f0x78_f32 = v8;
    v9 = a1->f0xb4_32;
    a1->f0x7c_64 = 0;
    a1->f0x84_32 = v9;
    a1->f0x88_f32 = v8;
    a1->f0x8c_32 = 0;
    return 0;
}

void sub_141ae35e0(struct s_141ae35e0_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    uint8_t v2, v4, v6;
    uint32_t v8;

    v1 = a1->f0x12_8;
    a1->f0x18_16 = (uint32_t)(v1 - 1) | 1;
    v2 = a1->f0x13_8;
    v3 = v1 + v2 + 1;
    a1->f0x1a_16 = v2 == 0 ? 0xffff : (uint32_t)(v1 + 1);
    v4 = a1->f0x128_8;
    v5 = v3 + v4;
    a1->f0x12c_16 = v4 == 0 ? 0xffff : (uint32_t)v3;
    v6 = a1->f0x14_8;
    v7 = v5 + v6;
    a1->f0x1c_16 = v6 == 0 ? 0xffff : (uint32_t)v5;
    v8 = v4 & (uint32_t)v6;
    a1->f0x12e_16 = v8 == 0 ? 0xffff : (uint32_t)v7;
    a1->f0x130_16 = (a1->f0x129_8 & v4) == 0 ? 0xffff : (uint32_t)(v7 + v8);
    return;
}
