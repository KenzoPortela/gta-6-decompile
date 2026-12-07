#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/network/network_141b4b560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14659da00::vf3(struct s_1406f8640_1 *a2)
{
    struct class_14659da00 *self = this;
    uint16_t v1, v2, v3, v5, v6, v13, v14, v15, v16;
    struct s_1406f8640_32 *v4;
    uint32_t v7;
    uint64_t v8, v9, v17, v18, v19, v20, v23, v24;
    void *v10, *v12, *v21, *v22;
    struct s_1406f8640_33 *v11, *v25;

    self->f0x18_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)self)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((void *)&self->f0x30_64 == &a2->f0x20_64) {
        return;
    }
    v1 = self->f0x38_16;
    v2 = a2->f0x28_16;
    if (!(v1 == v2)) {
        v5 = self->f0x3a_16;
        if (v5 != 0) {
            sub_141b4b560(((void *)(self->f0x30_64)), v5);
            v6 = self->f0x38_16;
            v7 = a2->f0x28_16;
        } else {
            v6 = v1;
            v7 = v2;
        }
        if (v6 == (uint16_t)v7) {
            v3 = v7;
            v4 = (struct s_1406f8640_32 *)self->f0x30_64;
        } else {
            self->f0x38_16 = v7;
            self->f0x3a_16 = v7;
            if ((uint16_t)v7 == 0) {
                self->f0x30_64 = 0;
                return;
            }
            v8 = (uint64_t)((uint32_t)(uint16_t)v7 << 3) * 3;
            v4 = (struct s_1406f8640_32 *)sub_144d9c140(8, v8);
            v9 = 0;
            do {
                v10 = ((char *)((void *)v4)) + v9;
                if (v10 != NULL) {
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)(((char *)(v10)) + 8) = 0;
                    *(uint32_u *)(((char *)(v10)) + 16) = 0;
                }
                v9 = v9 + 24;
            } while (v8 != v9);
            self->f0x30_64 = (uint64_t)v4;
            v3 = self->f0x38_16;
        }
    } else {
        v3 = v1;
        v4 = (struct s_1406f8640_32 *)self->f0x30_64;
    }
    if (v3 == 0) {
        return;
    }
    v11 = (struct s_1406f8640_33 *)a2->f0x20_64;
    v12 = ((char *)((void *)v11)) + (uint64_t)v3 * 24;
    do {
        if ((void *)v4 == v11) goto continue_b25;
        v14 = v11->f0x8_16;
        v13 = v4->f0x8_16;
        if (__builtin_expect(!!(v13 == v14 || v4->f0xa_16 == 0), 0)) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = v4->f0x0_64;
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = v4->f0x8_16;
                v16 = v11->f0x8_16;
            }
        }
        if (__builtin_expect(!!(v15 == v16), 0)) {
            v18 = v4->f0x0_64;
        } else {
            v4->f0x8_16 = v16;
            v4->f0xa_16 = v16;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v4->f0x0_64 = 0;
                goto continue_b25;
            }
            v19 = (uint32_t)v16 << 3;
            v18 = sub_144d9c140(4, v19);
            v20 = 0;
            do {
                v21 = (void *)(v18 + v20);
                if (v21 != NULL) {
                    sub_1406f8830(((struct s_14012e600_0 *)(v21)));
                }
                v20 = v20 + 8;
            } while (v19 != v20);
            v4->f0x0_64 = v18;
            v16 = v4->f0x8_16;
        }
        if (v16 == 0) goto continue_b25;
        v22 = (void *)v11->f0x0_64;
        v23 = (uint32_t)v16 << 3;
        v24 = 0;
        do {
            *(uint64_u *)(v18 + v24) = *(uint64_u *)(((char *)(v22)) + v24);
            v24 = v24 + 8;
        } while (v23 != v24);
    continue_b25:
        v25 = ((struct s_1406f8640_33 *)(((char *)((void *)v11)) + 24));
        v4->f0x10_32 = v11->f0x10_32;
        v4 = ((struct s_1406f8640_32 *)(((char *)((void *)v4)) + 24));
        v11 = v25;
    } while (v11 != v12);
    return;
}
