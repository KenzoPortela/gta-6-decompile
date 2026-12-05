#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a99e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002dab0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140092640.h"
#include "unsorted/140735f40.h"
#include "unsorted/1450225d0.h"
#include "unsorted/1455db8cc.h"

void class_146208640__vf110(struct class_146208640 *self)
{
    struct s_145022920_0 *v1;

    class_14651ccc0__vf110((struct class_14651ccc0 *)self);
    if ((*(uint8_t *)(self->f0x1a8_64 + 185) & 1) != 0) {
        self->f0x18_8 = self->f0x18_8 & 0xbf;
    }
    self->f0x1ba_8 = self->f0x1ba_8 & 0xfd;
    self->f0x1c_8 = self->f0x1c_8 | 0x20;
    v1 = (struct s_145022920_0 *)self->f0x170_64;
    if (v1 != NULL) {
        sub_145022920(v1, 1); return;
    }
    return;
}

void class_14651ccc0__vf110(struct class_14651ccc0 *self)
{
    uint64_t v1, v6, v9, v10, v12, v16, v20;
    uint16_t v2;
    uint32_t v3, v14;
    struct s_140a99eb0_34 *v4, *v17;
    void *v5, *v15, *v19;
    struct s_140a99eb0_37 *v7;
    uint8_t v8;
    struct s_140a99eb0_38 *v11;
    struct s_140a99eb0_39 *v13;
    struct s_140a99eb0_35 *v18;
    uint8_t local_48[24];

    self->f0x18_8 = self->f0x18_8 | 2;
    *(uint32_u *)local_48 = 0xffffffff;
    *(uint8_t *)&local_48[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_140a99eb0_34 *)self->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            if (*(uint16_u *)v6 == 0) {
                v9 = 0;
            } else {
                v10 = v4->f0xa8_64;
                v11 = (struct s_140a99eb0_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v12 = 0;
                do {
                    if (v8 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v8 = v13->f0x8_8;
                    }
                    if (v11->f0x0_64 == v10) {
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        *(uint32_u *)local_48 = v12;
                        goto L_b23;
                    }
                    v9 = *(uint16_u *)v6;
                    v12 = v12 + 1;
                    v11 = (void *)v11 + 16;
                } while (v12 < v9);
            }
            *(uint16_u *)v6 = v9 + 1;
            v14 = (uint16_t)v9;
            *(uint32_u *)local_48 = v14;
            if (v8 == 0) {
                sub_1455db994();
            }
            v15 = (void *)v4->f0xa8_64;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v14 << 4);
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(v15 + 8);
        L_b23:;
        }
    }
    *(ptr_u *)&local_48[8] = self;
    v17 = (struct s_140a99eb0_34 *)self->f0x38_64;
    *(ptr_u *)&local_48[16] = v17;
    if (v17 == NULL) {
        sub_140735f40(local_48);
        return;
    }
    v18 = (struct s_140a99eb0_35 *)v17->f0xa0_64;
    for (;;) {
        v19 = (void *)v17->f0x98_64;
        if (v19 != NULL) break;
        v17 = (struct s_140a99eb0_34 *)v17->f0x88_64;
        if (v17 == NULL) {
            v19 = NULL;
            break;
        }
    }
    while (v18 != v19) {
        v20 = v18->f0x80_64 + 24;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
        v18 = (struct s_140a99eb0_35 *)v18->f0xa0_64;
    }
    sub_140735f40(local_48);
    return;
}
