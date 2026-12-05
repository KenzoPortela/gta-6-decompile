#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141172ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/140291880.h"
#include "unsorted/140531240.h"
#include "unsorted/140daac10.h"
#include "unsorted/141db4130.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

void class_146396d00::vf5(struct s_140001440_32 *a2, uint64_t a3, void *a4)
{
    struct class_146393b60 *v1;
    struct class_146395130 *v2;
    uint64_t v3;

    v1 = (struct class_146393b60 *)this->f0x8_64;
    if (v1 != a4) {
        if (((a4 != NULL) | (a2 == NULL)) == 0) {
            sub_142ec83b0(a2); return;
        }
    } else {
        this->f0x2be_8 = this->f0x2be_8 | 0x60;
        v2 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v3 = v1->vt->vf1__purecall(v1);
        sub_140daacb0(v2, (uint32_t)v3);
    }
    if (a4 == NULL) {
        return;
    }
    sub_141172d20(((struct s_141172d20_0 *)(((char *)(a4)) + 400))); return;
}

void sub_141172d20(struct s_141172d20_0 *a1)
{
    struct s_141172d20_32 *v1;
    struct s_141172d20_33 *v2;
    uint32_t v3, v5, v6, v7, v11;
    void *v4;
    uint64_t v8, v9, v10;

    v1 = (struct s_141172d20_32 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141172d20_33 *)sub_144e59150(v1->f0x9c_32);
    if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0) == 0) {
            if ((v2->f0x2b_8 & 2) != 0) goto L_141172d98;
            return;
        }
    }
    if ((v2->f0x2b_8 & 2) == 0) {
        sub_141db4130(a1, 1); return;
    }
L_141172d98:
    if ((v1->f0xe8_32 & 0x3c0000) != 0x180000) {
        return;
    }
    sub_141db4130(a1, 0);
    v3 = a1->f0x30_32;
    v4 = (void *)a1->f0x40_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = v9 + 16;
    do {
        sub_142ec8410(((struct s_142ec8410_0 *)(a1)), *(uint32_u *)(((char *)(v4)) + v10), 0);
        if (v6 == v5) {
            v11 = v5;
            goto continue_b22;
        }
        v11 = v6 + 1;
        for (;;) {
            if (v11 >= v5) {
                if (v11 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b22;
            v11 = v11 + 1;
        }
        v11 = v5;
    continue_b22:
        v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v6 = v11;
    } while (v10 != v8 + 16);
    return;
}
