#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fed4c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140c30ba0.h"

void class_1465d15b0::vf31()
{
    struct class_1465d15b0 *self = this;
    struct s_140fed4c0_32 *v1;
    struct s_140fed4c0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_140fed4c0_34 *v5;

    v1 = (struct s_140fed4c0_32 *)self->f0x248_64;
    if (v1 == NULL) {
        sub_140c30d20(((struct class_14632f570 *)(self))); return;
    }
    v1->f0x0_64 = 0;
    v2 = (struct s_140fed4c0_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    v5 = (struct s_140fed4c0_34 *)self->f0x250_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)&self->f0x248_64 = 0;
    sub_140c30d20(((struct class_14632f570 *)(self))); return;
}
