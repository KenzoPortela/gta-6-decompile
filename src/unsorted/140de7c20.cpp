#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de7c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140047d40.h"
#include "unsorted/140051f40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188910.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14020c490.h"
#include "unsorted/140315760.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140828960.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c6f790.h"
#include "unsorted/140de7c00.h"
#include "unsorted/140de80f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145301db0.h"

void class_146480ad0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    sub_140de7cc0(((struct class_146481ad0 *)(this))); return;
}

void class_146480ed0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf10(); return;
}

void sub_140de7c60(struct s_14099d3b0_0 *a1)
{
    sub_14099d3b0(a1); return;
}

void class_1464818d0::vf10()
{
    struct s_140de7c70_32 *v1;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf10();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 120)));
    v1 = (struct s_140de7c70_32 *)this->f0x118_64;
    sub_14055a4f0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void sub_140de7cc0(struct s_140de7cc0_0 *a1)
{
    struct s_140de7cc0_32 *v1;

    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)a1))->vf10();
    sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0x110_64 + 120)));
    v1 = (struct s_140de7cc0_32 *)a1->f0x110_64;
    sub_14055a4f0(a1, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_14647fdc0::vf10()
{
    void *v1;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf10();
    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1); return;
}

void class_14647f7a0::vf10()
{
    void *v1;

    sub_140de7d80(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140de7e20(v1);
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf10(); return;
}

void sub_140de7d80(struct s_140de7d80_0 *a1)
{
    void *v1, *v2;
    struct s_140de7d80_32 *v3;
    struct s_140210e80_0 *v4;

    if (a1->f0x18_64 == 0) {
        v1 = (void *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        VCALL(v1, 10)(v1); return;
    }
    sub_140828e10(a1);
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_140de7d80_32 *)VCALL(v2, 47)(v2);
        if (v3 != NULL) {
            v4 = (struct s_140210e80_0 *)v3->f0x10_64;
            if (v4 != NULL) {
                sub_140210e80(v4);
            }
        }
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 10)(v1); return;
}

void class_1466a5990::vf6()
{
    struct s_140de7e80_1 *v1;

    v1 = (struct s_140de7e80_1 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    sub_140de7e80(this->f0x38_32, v1);
    this->f0x41_8 = 1;
    return;
}

uint64_t sub_140de7e20(void *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_140de7c00;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_70, sub_140004380);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

void sub_140de7e80(uint32_t a1, struct s_140de7e80_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v13, v14, v15, v22;
    struct s_140de7e80_33 *v2;
    void *v4, *v12, *v20;
    uint128_t v9;
    struct s_140de7e80_34 *v16;
    struct s_140de7e80_35 *v17;
    struct s_140de7e80_36 *v18;
    uint64_t v19, v21, v23;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = ((struct s_1401eaa10_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x4f8_64;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = v2->f0x4f0_32 - 1;
        v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v6;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
            v13 = movemask8x16(v_eq8x16(v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v12));
            if (v13 == 0) goto continue_140de7fcc;
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v15 * 24) != a1) goto continue_140de7fc1;
                v16 = ((struct s_140c6fc10_34 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(((v11 << 4) | v15) >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24)));
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    v3 = v1;
                    goto break_b13;
                }
                v17 = (struct s_140de7e80_35 *)sub_144d9f7c0(v1);
                if (v17 == NULL) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_140de7e80_36 *)v17->f0x6e68_64;
                }
                if (a1 != 0x12110fe4) {
                    if (a1 != 0xc9b4499c || v18 == NULL) goto L_140de7ff3;
                    v19 = v18->f0x44_32;
                    v20 = (void *)v18->f0x48_64;
                    v21 = 0xe257dec2;
                } else {
                    if (v18 == NULL) goto L_140de7ff3;
                    v19 = v18->f0x44_32;
                    v20 = (void *)v18->f0x48_64;
                    v21 = 0x759b8fb3;
                }
                if ((uint8_t)sub_140315760(v19, v20, v21) != 0) {
                    v3 = v1;
                    goto break_b13;
                }
            L_140de7ff3:
                v16->f0x0_64 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 264) = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 276) = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 672) = 0;
                v16->f0x2b0_64 = 0;
                *(uint64_u *)(((char *)((void *)v16)) + 292) = 0xbf800000bf800000;
                *(uint64_u *)(((char *)((void *)v16)) + 300) = 0xbf800000bf800000;
                v16->f0x134_64 = 0xbf800000bf800000;
                v16->f0x8_64 = 4;
                v16->f0x140_64 = 0;
                v16->f0xf0_64 = 0;
                v16->f0xf8_64 = 0xffffffff;
                v16->f0x100_32 = 0xbf800000;
                v16->f0x104_16 = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 584) = 0;
                *(uint128_u *)(((char *)((void *)v16)) + 596) = 0;
                *(uint64_u *)(((char *)((void *)v16)) + 612) = 0xbf800000bf800000;
                *(uint64_u *)(((char *)((void *)v16)) + 620) = 0xbf800000bf800000;
                v16->f0x274_64 = 0xbf800000bf800000;
                v16->f0x14c_32 = 0;
                v16->f0x148_32 = 4;
                v16->f0x280_64 = 0;
                v16->f0x230_64 = 0;
                v16->f0x238_64 = 0xffffffff;
                v16->f0x240_32 = 0xbf800000;
                v16->f0x244_16 = 0;
                v16->f0x292_16 = 0;
                v16->f0x294_8 = 1;
                v16->f0x299_16 = 0;
                v3 = a2->f0x9c_32;
                goto break_b13;
            continue_140de7fc1:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        continue_140de7fcc:
            v10 = v11 + 1;
        }
    }
break_b13:
    v23 = ((uint64_t)(sub_1451cada0(v3)));
    if (v23 != 0) {
        sub_140de80f0(((struct s_1401bd0b0_0 *)(v23 + 2240))); return;
    }
    return;
}
