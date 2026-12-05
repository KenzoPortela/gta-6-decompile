#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ee160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14006add0.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140076f40.h"
#include "unsorted/1400f4b50.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140189ad0.h"
#include "unsorted/14053c3e0.h"
#include "unsorted/1406efc60.h"
#include "unsorted/140cdde00.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58c90.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14573c0e0.h"

void class_14652c9b8::sub_1410ee160()
{
    uint32_t v1, v4, v8, v9, v13;
    void *v2, *v6, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    uint64_t v3, v5, v10, v11, v12, v15;
    struct s_1410ee160_32 *v7;

    v1 = this->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x108_64;
        v3 = 0;
        do {
            sub_1400f4b50(((struct class_14652c990 *)(*(uint64_u *)(((char *)(v2)) + v3))), 0);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_1410ee5f0(this);
    v4 = this->f0x104_32;
    if (v4 != 0) {
        v5 = this->f0x108_64 + ((uint64_t)v4 << 3);
        v6 = (void *)(v5 - 8);
        do {
            v5 = v5 - 8;
            v7 = ((struct s_1410ee160_32 *)(*(ptr_u *)v5));
            v8 = v7->f0x40_32;
            v9 = v8 == 0x7fffffff ? v8 : v7->f0x44_16 | (v8 << 16);
            VCALL(v7, 0)(v7, 1);
            v10 = this->f0x104_32 - 1;
            v11 = (v10 << 3) + this->f0x108_64;
            if (v11 != (uint64_t)v6) {
                *(uint64_u *)v6 = *(uint64_u *)v11;
                v10 = this->f0x104_32 - 1;
            }
            this->f0x104_32 = v10;
            v12 = sub_14573c0e0(this->f0x110_32, ((void *)(this->f0x118_64)), v9);
            if ((uint32_t)v12 != -1) {
                sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 272)), (uint32_t)v12);
            }
            v6 = ((char *)(v6)) - 8;
        } while (v5 != this->f0x108_64);
    }
    this->f0x104_32 = 0;
    v13 = this->f0x110_32;
    if (v13 != 0) {
        v14 = (void *)this->f0x118_64;
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while ((uint64_t)v13 * 272 != v15);
    }
    this->f0x114_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->sub_1410eeac0(); return;
}

void sub_1410ee440(struct s_1410ee440_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v6, v13, v18, v19, v24;
    void *v5, *v7, *v12, *v20;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 16;
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint128_u *)(((char *)(v20)) + (v19 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            *(uint128_u *)(((char *)(v7)) + (v24 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v23 << 4) + 16);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1410ee5f0(struct s_1410ee5f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint64_t v4;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = v1;
    v5 = ((char *)(v3)) - 8;
    for (;;) {
        v3 = ((char *)(v3)) - 8;
        v6 = *(ptr_u *)v3;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v4 = a1->f0x124_32;
            v2 = (void *)a1->f0x128_64;
        }
        v4 = (uint32_t)v4 - 1;
        v7 = ((char *)(v2)) + (v4 << 3);
        if (__builtin_expect(!!(v7 != v5), 0)) {
            *(uint64_u *)v5 = *(uint64_u *)v7;
            v4 = a1->f0x124_32 - 1;
            v2 = (void *)a1->f0x128_64;
        }
        a1->f0x124_32 = v4;
        if (v3 == v2) break;
        v5 = ((char *)(v5)) - 8;
    }
    return;
}

struct class_14652c990 *class_14652c990::deleting_dtor(uint32_t a2)
{
    struct s_1410ee680_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652c990::dtor()
{
    uint32_t v1, v6, v9, v12, v14, v15, v18, v19, v41;
    void *v2, *v3, *v4, *v8, *v10, *v11, *v16, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v40, *v43, *v44;
    struct s_1410ee760_32 *v5;
    uint64_t v7, v20, v38, v39, v42;
    struct s_1410ee760_33 *v13;
    struct s_1452e2b10_0 *v45;

    this->vt = ((struct class_14652c990_vtbl *)((void *)&g_14652c990));
    sub_1400f4b50(this, 0);
    v1 = this->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        v4 = ((char *)(v3)) - 8;
        do {
            v3 = ((char *)(v3)) - 8;
            v5 = ((struct class_14652b870 *)(*(ptr_u *)v3));
            v6 = v5->f0x70_32;
            v7 = this->f0x5c_32 - 1;
            v8 = ((char *)(v2)) + (v7 << 3);
            if (v8 != v4) {
                *(uint64_u *)v4 = *(uint64_u *)v8;
                v7 = this->f0x5c_32 - 1;
            }
            this->f0x5c_32 = v7;
            sub_14053c480(v5);
            if (v6 == 2) {
                VCALL(v5, 0)(v5, 1);
            }
            v2 = (void *)this->f0x60_64;
            v4 = ((char *)(v4)) - 8;
        } while (v3 != v2);
    }
    v9 = this->f0xb4_32;
    if (v9 != 0) {
        v10 = (void *)(((uint64_t)v9 << 2) + this->f0xb8_64);
        v11 = v10;
        do {
            v10 = ((char *)(v10)) - 4;
            v12 = *(uint32_u *)v10;
            if (v12 == 0x1ffff) goto continue_b16;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b16;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_b16;
            v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
            v18 = *(uint32_u *)(((char *)(v17)) + 156);
            if ((uint8_t)sub_144e59120(v18) != 0) goto continue_b16;
            if ((uint8_t)sub_144e58c90(v18) != 0) {
                sub_140189ad0(((void *)(this->f0x20_64)), v17);
            }
        continue_b16:
            sub_140188d30(((struct s_1401892f0_0 *)(this)), v11);
            v11 = ((char *)(v11)) - 4;
        } while ((uint64_t)v10 != this->f0xb8_64);
    }
    sub_143b5c530(((struct s_140d72a80_0 *)(this->f0x28_64)));
    v19 = this->f0x1a0_32;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = ((char *)((void *)this)) + v20;
            v22 = ((char *)(v21)) + 432;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v21)) + 433;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v21)) + 434;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v21)) + 435;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v21)) + 436;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v21)) + 437;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v21)) + 438;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v21)) + 439;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v21)) + 440;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v21)) + 441;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v21)) + 442;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v21)) + 443;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v21)) + 444;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v21)) + 445;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v21)) + 446;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v21)) + 447;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v20 = v20 + 144;
        } while (((uint64_t)v19 << 4) + ((uint64_t)v19 << 7) != v20);
    }
    this->f0x1a0_64 = 2;
    this->f0xf8_64 = 7;
    this->f0xb4_32 = 0;
    v38 = this->f0xb8_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0x94_64 = 4;
    this->f0x70_64 = 7;
    this->f0x5c_32 = 0;
    v39 = this->f0x60_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v40 = (void *)this->f0x50_64;
    v41 = this->f0x4c_32;
    if (v41 != 0) {
        v42 = 0;
        do {
            v43 = ((char *)(v40)) + v42;
            v44 = ((char *)(v43)) + 8;
            v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)v44));
            if (v45 != NULL) {
                sub_1452e2b10(v45, *(uint16_u *)v43);
            }
            *(uint64_u *)v44 = 0;
            v42 = v42 + 16;
        } while ((uint64_t)v41 << 4 != v42);
        v40 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return;
}

void class_14652c9b8::sub_1410eeac0()
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3, *v8;
    struct s_1410eeac0_32 *v5;
    struct s_1406efd30_0 *v9;

    v1 = this->f0x164_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + this->f0x168_64);
    v3 = v2;
    do {
        v2 = ((char *)(v2)) - 4;
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = (struct s_1406efd30_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            sub_1406efd30(v9);
        }
    continue_b8:
        sub_140cdde00(((struct s_140cddaf0_0 *)(this)), v3);
        v3 = ((char *)(v3)) - 4;
    } while ((uint64_t)v2 != this->f0x168_64);
    return;
}
