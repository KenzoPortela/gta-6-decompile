#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140433590.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1415a3970.h"

void class_14658db60::vf20()
{
    struct class_14658db60 *self = this;
    uint64_t r8;
    struct class_14658da80 *v1;
    struct s_140433590_32 *v2;
    void *v3, *v15;
    struct class_14658da80 *v4, *v8;
    uint64_t v5, v9;
    bool v6;
    uint8_t v7, v10, v13, v14;
    struct s_140433590_33 *v11;
    struct s_140433590_34 *v12;

    v1 = (struct class_14658da80 *)self->f0xc8_64;
    v2 = (struct s_140433590_32 *)self->f0xd8_64;
    v3 = ((char *)((void *)self)) + 192;
    if (__builtin_expect(!!((void *)v1 == &self->f0xb0_64 && v2 == v3), 1)) {
        return;
    }
    if ((void *)v1 != &self->f0xb0_64) {
        do {
            v4 = (struct class_14658da80 *)v1->f0x10_64;
            v5 = v1->f0x18_64;
            v6 = v4 != NULL;
            v7 = (v5 != 0) & v6;
            if (v7 == 1) {
                v4->f0x18_64 = v5;
                *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
                *(uint128_u *)&v1->f0x10_64 = 0;
            }
            if ((uint8_t)v1->vt->vf1(v1, v6, v7)   == 0) {
                r8 = __clobbered_r8;
                goto continue_b11;
            }
            v8 = (struct class_14658da80 *)v1->f0x10_64;
            v9 = v1->f0x18_64;
            v10 = (v9 != 0) & (v8 != NULL);
            if (__builtin_expect(!!(v10 == 1), 1)) {
                v8->f0x18_64 = v9;
                *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
                *(uint128_u *)&v1->f0x10_64 = 0;
            }
            v1->f0x10_64 = self->f0xb0_64;
            v1->f0x18_64 = (uint64_t)self + 160;
            *(ptr_u *)(self->f0xb0_64 + 24) = v1;
            self->f0xb0_64 = (uint64_t)v1;
            r8 = (__clobbered_r8 & 0xffffffffffffff00) | v10;
        continue_b11:
            v1 = (struct class_14658da80 *)self->f0xc8_64;
        } while ((void *)v1 != &self->f0xb0_64);
        v2 = (struct s_140433590_32 *)self->f0xd8_64;
    }
    if (v2 == v3) {
        sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(self->f0x78_64 + 96)))); return;
    }
    do {
        v11 = (struct s_140433590_33 *)v2->f0x10_64;
        v12 = (struct s_140433590_34 *)v2->f0x18_64;
        v13 = v11 != NULL;
        v14 = (v12 != NULL) & v13;
        if (v14 != 1) {
            v15 = (void *)((r8 & 0xffffffffffffff00) | v13);
        } else {
            v11->f0x18_64 = (uint64_t)v12;
            v12 = (struct s_140433590_34 *)v2->f0x18_64;
            v12->f0x10_64 = v2->f0x10_64;
            *(uint128_u *)&v2->f0x10_64 = 0;
            v15 = ((char *)((void *)v2)) + 16;
        }
        VCALL(v2, 3)(v2, v12, v15, v14);
        v2 = (struct s_140433590_32 *)self->f0xd8_64;
        r8 = __clobbered_r8;
    } while (v2 != v3);
    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(self->f0x78_64 + 96)))); return;
}
