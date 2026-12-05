#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140951e30.h"
#include "unsorted/140017050.h"
#include "unsorted/140164f10.h"
#include "unsorted/1404a4f40.h"
#include "unsorted/140951dd0.h"
#include "unsorted/144dd3140.h"

void class_1461fed38::vf1(struct s_1404a5170_0 *a2, struct s_140951e30_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v10;
    struct s_140951e30_32 *v3;
    uint128_t v4, v5, v8, v11, v13;
    float v6, v7;
    void *v9;
    uint32_t v12;

    v1 = a2->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v2 = v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
    }
    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 60, 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140951e30_32 *)a3->f0x0_64;
    }
    this->f0x30_64 = (uint64_t)v3;
    __unknown("unlifted vcvtph2ps",   a2->f0x6a_16,   &v4);
    v5 = sub_140951f90(a2->f0x68_16, a2->f0x98_16);
    v6 = v3->f0x9_f32;
    v7 = as_f32((uint32_t)v5) * as_f32((uint32_t)v4);
    v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 99.0f) & as_u128(exp2f(v6 * 0.1660964f));
    this->f0x24_32 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= v7), 0, 32) & insert128(v5, as_u32(v7), 0, 32);
    if (v2 != 0) {
        v9 = (void *)(v2 + (uint64_t)*(uint32_u *)&g_149e2fecc * 160);
        v10 = *(uint64_u *)(((char *)(v9)) + 924);
        v11 = *(uint32_u *)(((char *)(v9)) + 920);
        *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    }
    v12 = v3->f0x5_32;
    if (v12 != 0) {
        this->f0x20_32 = v12;
    }
    ((void (*)(FD_ANYARGS))sub_140951dd0)(a2, v3->f0x16_32,   &v13);
    this->f0x28_32 = v13;
    return;
}

float sub_140951f90(float a1, float a2)
{
    uint128_t v1, v3;
    float v2;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v1);
    v2 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v1) * 0.1660964f)));
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v3);
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(0x3f800000, as_u32(1.0f / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v3);
}
