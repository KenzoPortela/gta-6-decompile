#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407423b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1400bd5b0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/1407427e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140f318e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465b8540 *class_146646640::vf2(uint64_t a2)
{
    struct s_1407423b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b8540 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465b8540 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b8540 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465b8540 *class_1465b8540::ctor(struct class_146646640 *a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v7, *v9, *v12, *v13, *v14, *v21, *v25, *v27, *v28, *v31, *v32;
    uint64_t v2, v8, v17, v18, v22, v23, v26;
    struct class_146646640 *v3;
    uint16_t v6, v11;
    struct s_140742450_32 *v10;
    struct s_140742450_33 *v15;
    uint32_t v16, v19, v20;
    struct s_1450caf90_0 *v24;
    struct s_1452e2b10_0 *v29;
    struct s_1450caf90_0 *v30;
    struct s_140c71100_0 *v33;
    struct s_140c71100_0 *v34;
    struct s_140c71100_0 *v35;
    struct s_140c71100_0 *v36;
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint64_t local_48;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b8540_vtbl *)((void *)&g_1465b8540));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 120;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x98_64 = a2->f0x18_64;
    this->f0xa0_64 = 0;
    this->f0xa8_8 = 0;
    this->f0xb0_64 = a3;
    this->f0xb8_8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a2->f0x58_32,   &v2);
    this->f0xa4_32 = v2;
    v3 = (struct class_146646640 *)this->f0x18_64;
    v4 = (void *)v3->f0x60_64;
    if (v4 != NULL) {
        this->f0x68_64 = VCALL(v4, 2)(v4, this->f0xb0_64);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v5 = (void *)v3->f0x68_64;
    if (v5 != NULL) {
        this->f0x70_64 = VCALL(v5, 2)(v5, this->f0xb0_64);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v6 = v3->f0x98_16;
    if (v6 != 0) {
        v7 = (void *)v3->f0x90_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + v8);
            if (v9 != NULL) {
                v10 = (struct s_140742450_32 *)VCALL(v9, 2)(v9, this->f0xb0_64);
                local_48 = v10->f0x98_64;
                sub_1407427e0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_68)), &local_48);
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_60[4] << 4) + 8) = v10;
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v11 = v3->f0x88_16;
    if (v11 != 0) {
        v12 = (void *)v3->f0x80_64;
        v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
        *(ptr_u *)&local_60[16] = v13;
        do {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) goto continue_b33;
            v15 = (struct s_140742450_33 *)VCALL(v14, 1)(v14);
            VCALL(v15, 7)(v15, this->f0xb0_64);
            *(ptr_u *)local_60 = v15;
            *(uint16_u *)local_68 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v15)), local_60);
            v16 = this->f0x8c_32;
            if (v16 != this->f0x88_32) {
                v17 = v16;
                v18 = this->f0x90_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v18 = sub_144d9c140(8, (uint64_t)v19 << 4);
                v20 = this->f0x8c_32;
                v21 = (void *)this->f0x90_64;
                if (v20 != 0) {
                    v22 = (uint64_t)v20 << 4;
                    v23 = 0;
                    do {
                        if (v18 + v23 == 0) goto continue_b19;
                        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v21)) + v23 + 8)));
                        v25 = (void *)(v18 + 8 + v23);
                        *(ptr_u *)v25 = v24;
                        if (v24 != NULL) {
                            *(uint16_u *)(((char *)(v25)) - 8) = (uint16_t)sub_1450caf90(v24, v25);
                        }
                    continue_b19:
                        v23 = v23 + 16;
                    } while (v22 != v23);
                    v26 = 0;
                    do {
                        v27 = ((char *)(v21)) + v26;
                        v28 = ((char *)(v27)) + 8;
                        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)v28));
                        if (v29 != NULL) {
                            sub_1452e2b10(v29, *(uint16_u *)v27);
                        }
                        *(uint64_u *)v28 = 0;
                        v26 = v26 + 16;
                    } while (v22 != v26);
                    v21 = (void *)this->f0x90_64;
                    v13 = *(ptr_u *)&local_60[16];
                }
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
                this->f0x90_64 = v18;
                this->f0x88_32 = v19;
                v17 = this->f0x8c_32;
            }
            this->f0x8c_32 = v17 + 1;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            if (v18 != 0) {
                v31 = (void *)(v18 + ((uint64_t)(uint32_t)v17 << 4));
                v32 = ((char *)(v31)) + 8;
                *(ptr_u *)v32 = v30;
                if (v30 == NULL) goto continue_b33;
                *(uint16_u *)v31 = (uint16_t)sub_1450caf90(v30, v32);
                v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            }
            if (v30 != NULL) {
                sub_1452e2b10(v30, *(uint16_u *)local_68);
            }
        continue_b33:
            v12 = ((char *)(v12)) + 8;
        } while (v12 != v13);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v33 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v33, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 40)), v3->f0x78_64, ((void *)(this->f0xb0_64)), 5);
    v34 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v34, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 56)), *(uint64_u *)(this->f0x18_64 + 40), ((void *)(this->f0xb0_64)), 5);
    v35 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v35, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 72)), *(uint64_u *)(this->f0x18_64 + 56), ((void *)(this->f0xb0_64)), 5);
    v36 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v36, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 88)), *(uint64_u *)(this->f0x18_64 + 72), ((void *)(this->f0xb0_64)), 5);
    return this;
}
