#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"
#include "unsorted/1404a8d90.h"
#include "unsorted/1407c5c40.h"

void class_1465b8c60::vf3()
{
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 40)))->vf1();
    ((struct class_1465bbdd0 *)((struct class_1465bbdd0 *)((uint64_t)this + 448)))->vf1();
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 992)))->vf1();
    sub_1404a8c10(((struct s_1404a8c10_0 *)(this)), ((char *)((void *)this)) + 16);
    sub_1404a8c90(this, ((char *)((void *)this)) + 1408); return;
}

void class_1465bbdd0::vf1()
{
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)this))->vf1();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 416)))->vf10(); return;
}

uint128_t sub_1404a8c10(struct s_1404a8c10_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = ((struct class_1465bbdd0 *)((struct class_1465bbdd0 *)((uint64_t)a1 + 448)))->vf2();
    v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32((a1->f0x3f0_f32 + a1->f0x3e8_f32) * a1->f0x3ec_f32), 0, 4, 2, 3), (uint128_t)as_u32((a1->f0x38_f32 + a1->f0x30_f32) * a1->f0x34_f32), 0, 1, 4, 3), v1, 0, 1, 2, 4);
    *(uint128_t *)a2 = v2;
    return v2;
}

float class_1465bbdd0::vf2()
{
    return (this->f0x10_f32 + this->f0x8_f32) * this->f0xc_f32 * this->f0x198_f32;
}

void sub_1404a8c90(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 472,   &v1);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 728,   &v2);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 600,   &v3);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 864,   &v4);
    v5 = insert128(v2, as_u32((as_f32((uint32_t)v2) + as_f32((uint32_t)v1)) * (as_f32((uint32_t)v3) * as_f32((uint32_t)v4))), 0, 32);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 64,   &v6);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 320,   &v7);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 192,   &v8);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 1016,   &v9);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 1272,   &v10);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 1144,   &v11);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, insert128(v10, as_u32((as_f32((uint32_t)v10) + as_f32((uint32_t)v9)) * as_f32((uint32_t)v11)), 0, 32), 0, 4, 2, 3), insert128(v7, as_u32((as_f32((uint32_t)v7) + as_f32((uint32_t)v6)) * as_f32((uint32_t)v8)), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    return;
}
