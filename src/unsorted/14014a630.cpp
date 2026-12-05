#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14014a630.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140ef85a0.h"

void sub_14014a630(void *a1, struct s_14014a630_1 *a2)
{
    int32_t v1;
    void *v2, *v4, *v10;
    uint16_t v3;
    uint64_t v5, v8, v11, v14;
    uint128_t v6, v7, v9, v12, v13, v15;
    uint8_t local_70[24];

    v1 = a2->f0x20_32;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)(a1)) + 16;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    if (v1 < 1) {
        return;
    }
    v3 = *(uint16_u *)(a2->f0x18_64 + 8);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_70))->ctor(((struct s_14014a730_1 *)(a2->f0x10_64)), a2->f0x80_32, (uint32_t)v1);
    v4 = *(ptr_u *)&local_70[16];
    if ((uint32_t)v1 != v3) {
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v8 = v5 + 32;
            v9 = *(uint128_t *)(((char *)(v4)) + ((uint32_t)v5 & 0xffffffe0));
            v6 = v_fmin_x86_32x4(v9, v6);
            v7 = v_fmax_x86_32x4(v9, v7);
            if ((uint64_t)((int64_t)v1 << 5) == v8) break;
            v5 = v8;
        }
    } else {
        v10 = *(ptr_u *)a2->f0x18_64;
        v11 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v12 = *(uint32_u *)(((char *)(v10)) + (v11 << 1) + 12);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = v11 + 32;
            v15 = *(uint128_t *)(((char *)(v4)) + ((uint32_t)v11 & 0xffffffe0));
            v6 = v_fmin_x86_32x4(v_fsub32x4(v15, v13), v6);
            v7 = v_fmax_x86_32x4(v_fadd32x4(v13, v15), v7);
            v11 = v14;
        } while ((uint64_t)((int64_t)v1 << 5) != v11);
    }
    *(uint128_t *)a1 = v6;
    *(uint128_t *)v2 = v7;
    return;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor(struct s_14014a730_1 *a2, uint32_t a3, int32_t a4)
{
    struct s_14014a730_33 *v1;
    int32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_14014a730_33 *)sub_140ef85a0(((void *)(a2->f0x118_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x20_32;
    this->f0x10_64 = ((uint64_t)v1->f0x24_32 << 5) + a2->f0x1c0_64;
    this->f0x18_32 = a4 < v2 ? a4 : v2;
    return this;
}
