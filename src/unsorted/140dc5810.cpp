#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc5810.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140058310.h"
#include "unsorted/14011f640.h"

void class_146306b10::vf14(struct s_140002c80_32 *a2)
{
    void *v1, *v2;
    uint128_t local_18;

    v1 = (void *)(a2->f0x10_64 + 0xd980);
    v2 = (void *)a2->f0x8_64;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_140dc5840(this, v2, &local_18, v1);
    return;
}

uint128_t sub_140dc5840(struct class_146306b10 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x10_32;
    *(uint128_t *)a4 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3));
    local_38 = *(uint128_t *)(((char *)(a2)) + 560);
    sub_140dc58a0(a1, &local_28, &local_38);
    v2 = local_28;
    *(uint128_t *)(((char *)(a4)) + 16) = v2;
    return v2;
}

void sub_140dc58a0(struct class_146306b10 *a1, void *a2, void *a3)
{
    float v1, v5;
    uint64_t v2, v6;
    struct s_140dc58a0_32 *v3;
    uint128_t v4, v8, v9, v10;
    struct s_140dc58a0_33 *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_f32;
    if (v1 != 0.0f) {
        v2 = *(uint64_u *)&g_14a92da40;
        v3 = ((struct s_140121f20_32 *)(*(ptr_u *)&g_146b16378));
        local_68 = *(uint128_t *)a3;
        ((fn_t)v3->f0x58_64)(v2, &local_88, &local_68);
        v4 = local_88;
    } else {
        v4 = 0;
    }
    v5 = a1->f0xc_f32;
    if (__builtin_expect(!!(v5 != 0.0f), 0)) {
        v6 = *(uint64_u *)&g_14a92da40;
        v7 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_146b16378));
        local_78 = *(uint128_t *)a3;
        ((fn_t)v7->f0x60_64)(v6, &local_88, &local_78);
        v8 = local_88;
    } else {
        v8 = 0;
    }
    v9 = a1->f0x8_32;
    v10 = a1->f0xc_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4));
    return;
}
