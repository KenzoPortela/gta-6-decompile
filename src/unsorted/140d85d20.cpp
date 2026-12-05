#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d85d20.h"
#include "unsorted/140003340.h"
#include "unsorted/1400050a0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/140d86060.h"
#include "unsorted/14487b590.h"

void class_146705830::vf16()
{
    struct s_140d85d40_0 *v1;

    v1 = (struct s_140d85d40_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_140d85d40(v1); return;
    }
    return;
}

void sub_140d85d40(struct s_140d85d40_0 *a1)
{
    struct s_140d85d40_32 *v1, *v11;
    uint32_t v2, v4, v5, v6, v10;
    void *v3;
    uint64_t v7, v12;
    struct s_140d85d40_33 *v8;
    struct s_140d85d40_34 *v9;
    uint64_t local_40;

    sub_140d85ec0(a1);
    sub_140d86060(a1);
    v1 = (struct s_140d85d40_32 *)a1->f0x8_64;
    v2 = v1->f0x28_32;
    v3 = (void *)v1->f0x30_64;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        a1->f0x20_32 = 0;
        return;
    }
    v8 = ((struct s_140003340_34 *)(((char *)(v3)) + (v7 + 16)));
    for (;;) {
        sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_40, v8->f0x10_32, 1, 0);
        v9 = (struct s_140d85d40_34 *)local_40;
        if (v9 != NULL) {
            if ((uint8_t)VCALL(v9, 18)(v9)   != 0) {
                sub_14487bc70(((struct s_140194660_32 *)(v9)), a1);
            }
        }
        if (v5 != v4) {
            v10 = v5 + 1;
            for (;;) {
                if (v10 >= v4) {
                    if (v10 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto L_b12;
                v10 = v10 + 1;
            }
            v10 = v4;
        } else {
            v10 = v4;
        }
    L_b12:
        v11 = (struct s_140d85d40_32 *)a1->f0x8_64;
        v12 = (uint64_t)(v10 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v10 & 0xf) * 24;
        if (v12 == (uint64_t)(v11->f0x28_32 & 0xfffffff) * 400 + v11->f0x30_64) break;
        v8 = (struct s_140d85d40_33 *)(v12 + 16);
        v5 = v10;
    }
    a1->f0x20_32 = 0;
    return;
}

void sub_140d85ec0(void *a1)
{
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)a1 + 40)))->vf3(); return;
}
