#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa89b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146504a00::vf3(struct s_141fa89b0_1 *a2)
{
    struct class_146504a00 *self = this;
    uint32_t v1, v8, v15, v20;
    void *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v16, *v18, *v19, *v21;
    uint64_t v3, v4, v7, v11, v12, v17, v22, v23, v24;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((uint64_t)a2 + 48 != (uint64_t)&self->f0x18_32) {
        v1 = self->f0x1c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)self->f0x20_64;
            v3 = (uint64_t)v1 << 4;
            v4 = 0;
            for (;;) {
                v5 = ((char *)(v2)) + v4;
                *(uint32_u *)(((char *)(v5)) + 4) = 0;
                v6 = ((char *)(v5)) + 8;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 16;
                if (v3 == v4) break;
            }
        }
        self->f0x1c_32 = 0;
        v8 = a2->f0x34_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x38_64;
            v10 = (void *)self->f0x20_64;
            local_60 = (uint64_t)self;
            local_68 = (uint64_t)a2;
            if (self->f0x18_32 < v8) {
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                self->f0x20_64 = 0;
                self->f0x18_32 = 0;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
                self->f0x20_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    __trap("bp");
                }
                self->f0x18_32 = v8;
            }
            local_70 = v8;
            v11 = (uint64_t)v8 << 4;
            v12 = 0;
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 == NULL) goto continue_b14;
                *(uint128_u *)v13 = 0;
                v14 = ((char *)(v9)) + v12;
                v15 = *(uint32_u *)(((char *)(v14)) + 4);
                if (v15 == 0) goto continue_b14;
                v16 = *(ptr_u *)(((char *)(v14)) + 8);
                v17 = (uint64_t)v15 << 3;
                v18 = (void *)sub_144d9c140(4, v17);
                *(ptr_u *)(((char *)(v13)) + 8) = v18;
                if (__builtin_expect(!!(v18 == NULL), 0)) {
                    __trap("bp");
                }
                *(uint32_u *)v13 = v15;
                if (__builtin_expect(!!(v15 != 1), 0)) {
                    if (__builtin_expect(!!(v15 == 2), 0)) {
                        *(uint128_u *)v18 = *(uint128_u *)v16;
                    } else {
                        memcpy(v18, v16, v17);
                    }
                } else {
                    *(uint64_u *)v18 = *(uint64_u *)v16;
                }
                *(uint32_u *)(((char *)(v13)) + 4) = v15;
            continue_b14:
                v12 = v12 + 16;
            } while (v11 != v12);
            self->f0x1c_32 = v8;
        }
    }
    v19 = ((char *)((void *)a2)) + 32;
    if ((void *)v19 == &self->f0x8_32) {
        return (uint64_t)v19;
    }
    self->f0xc_32 = 0;
    v20 = a2->f0x24_32;
    if (v20 == 0) {
        return (uint64_t)v19;
    }
    v21 = (void *)a2->f0x28_64;
    v22 = (uint64_t)v20 << 3;
    if (self->f0x8_32 < v20) {
        v23 = self->f0x10_64;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            sub_144d9c130(v23);
        }
        self->f0x10_64 = 0;
        self->f0x8_32 = 0;
        v24 = sub_144d9c140(8, v22);
        self->f0x10_64 = v24;
        if (v24 == 0) {
            __trap("bp");
        }
        self->f0x8_32 = v20;
    }
    v19 = (void *)memcpy(((void *)(self->f0x10_64)), v21, v22);
    self->f0xc_32 = v20;
    return (uint64_t)v19;
}
