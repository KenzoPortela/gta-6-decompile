#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407391f0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465b8540 *class_1465b8540::deleting_dtor(uint32_t a2)
{
    struct s_14006f6c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465b8540::dtor()
{
    void *v1, *v2, *v4, *v6, *v7, *v10, *v13, *v16, *v19, *v20, *v22, *v25, *v26, *v28, *v30;
    uint32_t v3, v8, v9, v11, v12, v14, v17, v23, v29, v31, v32;
    uint64_t v5, v15, v18, v24;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v27;

    this->vt = ((struct class_1465b8540_vtbl *)((void *)&g_1465b8540));
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x78_32;
    v4 = (void *)this->f0x80_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b17;
            v6 = ((char *)(v6)) + 16;
        }
    }
    if ((uint32_t)v5 != v3) {
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4) + 8);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            for (;;) {
                v8 = (uint32_t)v5 + 1;
                if (v8 >= v3) {
                    if (v8 == v3) {
                        v4 = (void *)this->f0x80_64;
                        goto L_b17;
                    }
                    v5 = v8;
                } else {
                    if (*(uint64_u *)(((char *)(v4)) + ((uint64_t)v8 << 4)) != 0) break;
                    v5 = v8;
                }
            }
            v5 = v8;
        }
    }
L_b17:
    v9 = this->f0x7c_32;
    v10 = v4;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint64_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint64_u *)v10 = 0;
            this->f0x7c_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 16;
    }
    if (this->f0x78_32 != 0) {
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x80_64 = 0;
        this->f0x78_32 = 0;
    }
    v13 = (void *)this->f0x90_64;
    v14 = this->f0x8c_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(((char *)(v13)) + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
        } while ((uint64_t)v14 << 4 != v15);
        v13 = (void *)this->f0x90_64;
        v17 = this->f0x8c_32;
        if (v17 != 0) {
            v18 = 0;
            do {
                v19 = ((char *)(v13)) + v18;
                v20 = ((char *)(v19)) + 8;
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                if (v21 != NULL) {
                    sub_1452e2b10(v21, *(uint16_u *)v19);
                }
                *(uint64_u *)v20 = 0;
                v18 = v18 + 16;
            } while ((uint64_t)v17 << 4 != v18);
            v13 = (void *)this->f0x90_64;
        }
    }
    this->f0x8c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 40)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 56)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 72)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 88)), 5);
    v22 = (void *)this->f0x90_64;
    v23 = this->f0x8c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            v26 = ((char *)(v25)) + 8;
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
            if (v27 != NULL) {
                sub_1452e2b10(v27, *(uint16_u *)v25);
            }
            *(uint64_u *)v26 = 0;
            v24 = v24 + 16;
        } while ((uint64_t)v23 << 4 != v24);
        v22 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v28 = (void *)this->f0x80_64;
    v29 = this->f0x7c_32;
    if (v29 != 0) {
        v30 = v28;
        v31 = v29;
        for (;;) {
            if (*(uint64_u *)v30 != 0) {
                v32 = v31 - 1;
                *(uint64_u *)v30 = 0;
                this->f0x7c_32 = v32;
                v31 = v32;
            }
            if (v31 == 0) break;
            v30 = ((char *)(v30)) + 16;
        }
    }
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
