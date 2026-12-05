#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9c6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/1401a1b00.h"
#include "unsorted/140737800.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140d9cc10.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145715b00.h"
#include "unsorted/145716020.h"
#include "unsorted/145716160.h"
#include "unsorted/145761eb0.h"
#include "unsorted/14588e9c0.h"

struct class_1465ae1d0 *class_1465ae1d0::ctor(struct s_1401a1b00_34 *a2)
{
    struct class_1465ae1d0 *self = this;
    struct s_140d9c6c0_1 *v1, *v13;
    uint16_t v2, v14;
    void *v3, *v9, *v10, *v19, *v24, *v31, *v34, *v37;
    uint64_t v4, v6, v8, v12, v16, v18, v22, v23, v26, v27, v30, v33, v38;
    struct s_140d9cc10_1 *v5;
    uint32_t v7, v28, v29, v32, v35, v36, v39;
    struct s_140c71100_0 *v11;
    struct s_140d9c6c0_35 *v15, *v17;
    int32_t v20, v25;
    struct s_140c71100_0 *v21;

    ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1465ae1d0_vtbl *)((void *)&g_1465ae1d0));
    self->f0x270_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x278_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 824) = v256(0, 0, 0, 0);
    self->f0x358_64 = 0;
    self->f0x360_64 = 0x400000004;
    sub_145716160(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 888)));
    *(uint128_u *)&self->f0x388_64 = 0;
    self->f0x390_64 = sub_144d9c140(4, 36);
    self->f0x388_64 = 0x900000009;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 944) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 952) = 0;
    self->f0x3c0_64 = 0x100000000;
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3e8_32 = 4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x3ec_32 = 0;
    }
    self->f0x3f6_32 = 2048;
    self->f0x3fa_8 = self->f0x3fa_8 & 0xfe;
    v1 = (struct s_140d9c6c0_1 *)self->f0x270_64;
    v2 = v1->f0x68_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x60_64;
        v4 = 0;
        do {
            v5 = ((struct s_140d9cc10_1 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b10;
            v6 = ((uint64_t)(sub_145715b00(v5)));
            if (v6 == 0) goto continue_b10;
            v7 = self->f0x27c_32;
            if (v7 != self->f0x278_32) {
                v8 = v7;
            } else {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)self)) + 632)), (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = self->f0x27c_32;
            }
            v9 = (void *)self->f0x280_64;
            self->f0x27c_32 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        continue_b10:
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
        v1 = (struct s_140d9c6c0_1 *)self->f0x270_64;
    }
    v10 = (void *)sub_1411c5ea0(v1->f0x28_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v10 != NULL) {
        self->f0x2a8_64 = sub_1411c5f00(v10, 0xc93e3d5);
    }
    v11 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v11, ((struct s_14030c430_0 *)(((char *)((void *)self)) + 704)), *(uint64_u *)(self->f0x270_64 + 48), 0, 2);
    *(uint128_u *)(((char *)((void *)self)) + 872) = 0;
    self->f0x3f0_32 = 0;
    self->f0x3f4_16 = 0;
    v12 = 0;
    do {
        if (v12 == 0) goto continue_b25;
        v13 = (struct s_140d9c6c0_1 *)self->f0x270_64;
        if ((uint8_t)sub_140d9cb10(((struct s_140bb2c30_34 *)(((char *)((void *)v13)) + 136)), (uint32_t)v12) == 0) goto continue_b25;
        v14 = v13->f0x98_16;
        if (v14 == 0) goto continue_b25;
        v15 = (struct s_140d9c6c0_35 *)v13->f0x90_64;
        v16 = v14;
        v17 = v15;
        do {
            v18 = v16 >> 1;
            v19 = ((char *)((void *)v17)) + ((v18 + (v16 & 0xfffffffffffffffe)) << 3);
            v20 = *(uint32_u *)v19;
            v16 = v20 >= (int32_t)v12 ? v18 : ~v18 + v16;
            v17 = (struct s_140d9c6c0_35 *)(v20 < (int32_t)v12 ? (uint64_t)v19 + 24 : (uint64_t)v17);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v17 == (uint64_t)v15 + (uint64_t)v14 * 24 || v17->f0x0_32 != (uint32_t)v12) goto continue_b25;
        v21 = (struct s_140c71100_0 *)sub_1454a7930();
        v22 = v14;
        do {
            v23 = v22 >> 1;
            v24 = ((char *)((void *)v15)) + ((v23 + (v22 & 0xfffffffffffffffe)) << 3);
            v25 = *(uint32_u *)v24;
            v22 = v25 >= (int32_t)v12 ? v23 : ~v23 + v22;
            v15 = (struct s_140d9c6c0_35 *)(v25 < (int32_t)v12 ? (uint64_t)v24 + 24 : (uint64_t)v15);
        } while ((int64_t)v22 > 0);
        sub_140c71100(v21, ((struct s_14030c430_0 *)(((char *)((void *)self)) + 720 + (v12 << 4))), v15->f0x8_64, 0, 2);
    continue_b25:
        v12 = v12 + 1;
    } while (v12 != 9);
    v26 = 0;
    do {
        v27 = v26 << 4;
        *(uint32_u *)(self->f0x380_64 + v27 + 4) = 0;
        v28 = (uint32_t)sub_140d9cba0(((struct s_1401a1b00_34 *)(self->f0x270_64)), (uint32_t)v26);
        if (v28 == 0) goto continue_140d9cad3;
        v29 = 0;
        do {
            v30 = self->f0x380_64 + v27;
            v31 = (void *)(v30 + 4);
            v32 = *(uint32_u *)v31;
            if (v32 != *(uint32_u *)v30) {
                v33 = v32;
                v34 = *(ptr_u *)(v30 + 8);
            } else {
                v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                v34 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
                v36 = *(uint32_u *)v31;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    memcpy(v34, ((void *)(*(uint64_u *)(v30 + 8))), (uint64_t)v36 << 2);
                }
                v37 = (void *)(v30 + 8);
                v38 = *(uint64_u *)v37;
                if (__builtin_expect(!!(v38 != 0), 0)) {
                    sub_144d9c130(v38);
                }
                *(ptr_u *)v37 = v34;
                *(uint32_u *)v30 = v35;
                v33 = *(uint32_u *)v31;
            }
            *(uint32_u *)v31 = v33 + 1;
            *(uint32_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 2)) = v29;
            v39 = v29 + 1;
            v29 = v39;
        } while (v28 != v29);
    continue_140d9cad3:
        sub_145716020(self, (uint32_t)v26);
        v26 = v26 + 1;
    } while (v26 != 9);
    return self;
}

int8_t sub_140d9cb10(struct s_140d9cb10_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v10, *v12;
    uint64_t v3, v7, v8, v9;
    uint8_t v4;
    bool v5;
    int32_t v11;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        v4 = (uint64_t)v1 * 3;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + v3) == (uint32_t)a2;
            v4 = v5;
            if (v5) {
                return v4;
            }
            if ((uint64_t)v1 * 24 - 24 != v3) {
                v3 = v3 + 24;
            } else {
                break;
            }
        }
        return v4;
    }
    if (v1 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = v1;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + ((v9 + (v7 & 0xfffffffffffffffe)) << 3));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a2 ? v9 : ~v9 + v7;
        v8 = v11 < a2 ? (uint64_t)v10 + 24 : v8;
    } while ((int64_t)v7 > 0);
    v12 = ((char *)(v6)) + (uint64_t)v1 * 24;
    if (v8 != (uint64_t)v12) {
        if (*(uint32_u *)v8 == (uint32_t)a2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140d9cba0(struct s_140d9cba0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140d9cba0_32 *v3;
    void *v5;
    int32_t v6;

    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d9cb10(((struct s_140bb2c30_34 *)(((char *)((void *)a1)) + 136)), (uint32_t)a2) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x98_16;
        v3 = (struct s_140d9cba0_32 *)a1->f0x90_64;
        do {
            v4 = v2 >> 1;
            v5 = ((char *)((void *)v3)) + ((v4 + (v2 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v2 = v6 >= a2 ? v4 : ~v4 + v2;
            v3 = (struct s_140d9cba0_32 *)(v6 < a2 ? (uint64_t)v5 + 24 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        v1 = v3->f0x14_32;
    }
    return v1;
}
