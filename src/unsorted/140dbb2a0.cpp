#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dbb2a0.h"
#include "unsorted/140006180.h"
#include "unsorted/140260530.h"
#include "unsorted/140323580.h"
#include "unsorted/14037fea0.h"
#include "unsorted/140677de0.h"
#include "unsorted/1407b7130.h"

void class_1465b8ac0::vf3()
{
    uint64_t rax;
    v256_t v1, v3, v5, v12;
    void *v2, *v4, *v6;
    uint8_t v7, v9, v10;
    uint64_t v8, v11;
    uint8_t local_68[64];

    v1 = *(v256_u *)(((char *)((void *)this)) + 16);
    v2 = ((char *)((void *)this)) + 224;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)this)) + 256;
    v5 = *(v256_u *)v4;
    v6 = ((char *)((void *)this)) + 288;
    *(v256_u *)(((char *)((void *)this)) + 128) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 96) = v1;
    *(v256_u *)(((char *)((void *)this)) + 160) = v3;
    *(v256_u *)(((char *)((void *)this)) + 192) = v5;
    v7 = this->f0x160_8;
    this->f0x1f0_8 = (this->f0x1f0_8 & 0xfb) | (uint8_t)((v7 & 1) == 0 ? (uint32_t)((uint8_t)(((rax & 0xffffffffffffff00) | v7) << 1) & 4) : 4);
    class_1465bbb40__vf10((struct class_1465bbb40 *)v6);
    v8 = ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v6))->vf6();
    v9 = this->f0x1f0_8;
    if ((uint8_t)v8 != 0) {
        if ((v9 & 1) == 0) {
            v10 = 0;
        } else {
            v10 = ((uint8_t)~v9 >> 1) & 2;
        }
    } else {
        v10 = 0;
    }
    this->f0x1f0_8 = (v9 & 0xfd) | v10;
    v11 = ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v6))->vf6();
    this->f0x1f0_8 = (this->f0x1f0_8 & 0xfe) | (uint8_t)v11;
    sub_14037fea0(((struct class_1465bbed0 *)(v6)), ((uint64_t)(local_68)));
    v12 = *(v256_u *)local_68;
    *(v256_u *)v4 = *(v256_u *)&local_68[32];
    *(v256_u *)v2 = v12;
    return;
}

void class_1465bbb40__vf10(struct class_1465bbb40 *self)
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)self->vt->vf5(self, v4)   == 0) {
                self->vt->vf4(self, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = self->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = self->f0x20_32;
            v7 = v5 == v6;
            self->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                ((struct class_1465bbb40 *)(self))->sub_1407b7130();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = self->f0x20_32;
            v10 = v5 == v9;
            self->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = self->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = self->f0x28_64;
                    } else {
                        v14 = self->f0x28_64;
                        v15 = v12 == v14;
                        self->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = self->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v18 = self->f0x28_64;
                v19 = v17 == v18;
                self->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}
