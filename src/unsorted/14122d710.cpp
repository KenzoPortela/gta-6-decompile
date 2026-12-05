#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14122d710.h"
#include "unsorted/140003340.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14031f7c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140d6e710.h"
#include "unsorted/141af5500.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

void class_146705830::vf44(uint64_t a2)
{
    void *v1, *v3;
    struct s_14122d710_32 *v2;
    uint32_t v4, v8;
    uint64_t v5, v6, v7;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 38) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = (struct s_14122d710_32 *)local_28;
        v3 = (void *)this->f0x98_64;
        if (v3 == NULL) {
            if (v2 == NULL || v2->f0x108_64 == 0) {
                sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
            }
            v4 = this->f0x80_32;
            goto L_b5;
        }
    } else {
        v3 = (void *)this->f0x98_64;
        if (v3 == NULL) {
            sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
        }
        v2 = NULL;
    }
    VCALL(v3, 5)(v3, a2);
    if (v2 != NULL) {
        sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
    }
    v5 = sub_14544ed30(16, 1);
    v6 = sub_14544ed30((uint32_t)v5, 2);
    v7 = sub_14544ed30((uint32_t)v6, 4);
    v4 = (uint32_t)v7 | this->f0x80_32;
L_b5:
    v8 = (uint32_t)sub_14544ed30(8, 32) | v4;
    this->f0x80_32 = v8;
    if (*(uint64_u *)(this->f0x8_64 + 64) != 0) {
        this->f0x80_32 = v8 | (uint32_t)sub_14544ed30(64, 128);
    }
    sub_14122d840(this); return;
}

void class_1466899a0::vf5(uint64_t a2)
{
    this->f0x18_64 = a2;
    sub_140a21bd0(((char *)((void *)this)) + 56); return;
}

void sub_14122d840(struct class_146705830 *a1)
{
    struct s_141af5670_0 *v1;
    struct s_14122d840_32 *v2;
    struct s_14122d840_33 *v3, *v13;
    uint32_t v4, v6, v7, v8, v11, v12;
    void *v5;
    uint64_t v9, v14;
    struct s_14122d840_34 *v10;
    uint64_t local_40;

    sub_145227d40(((struct class_1463cda20 *)(a1->f0x48_64)), &local_40);
    v1 = (struct s_141af5670_0 *)local_40;
    if (v1 == NULL) {
        return;
    }
    sub_1451011c0(a1, &local_40);
    v2 = (struct s_14122d840_32 *)local_40;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14122d840_33 *)v2->f0x8_64;
    v4 = v3->f0x28_32;
    v5 = (void *)v3->f0x30_64;
    v6 = v4 << 4;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
    if (v9 == (uint64_t)(v4 & 0xfffffff) * 400) {
        return;
    }
    v10 = ((struct s_140003340_34 *)(((char *)(v5)) + (v9 + 16)));
    for (;;) {
        v11 = v10->f0x10_32;
        if (v11 != 0) {
            sub_141af5670(v1, v11, ((struct class_1463cd890 *)(a1)));
        }
        if (v7 == v6) {
            v12 = v6;
        } else {
            v12 = v7 + 1;
            for (;;) {
                if (v12 >= v6) {
                    if (v12 == v6) {
                        v12 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        }
        v13 = (struct s_14122d840_33 *)v2->f0x8_64;
        v14 = (uint64_t)(v12 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v12 & 0xf) * 24;
        if (v14 == (uint64_t)(v13->f0x28_32 & 0xfffffff) * 400 + v13->f0x30_64) break;
        v10 = (struct s_14122d840_34 *)(v14 + 16);
        v7 = v12;
    }
    return;
}
