#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410d55e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400c1000.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1402a67a0.h"
#include "unsorted/14030c090.h"
#include "unsorted/140355c70.h"
#include "unsorted/140435940.h"
#include "unsorted/141545e30.h"
#include "unsorted/14166a740.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/1441ff310.h"
#include "unsorted/1441ff3c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1465bbed0::sub_1410d55e0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_1410d5630(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_1410d5690(((struct class_1465bd670 *)(this->f0x38_64)), ((uint64_t)(a2)), 0); return;
}

int8_t class_1465bbed0::sub_1410d5630(uint64_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v3 != a2) {
            if (v4 == 8) {
                return 0;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (__builtin_expect(!!(v3 == v5), 1)) {
        return 0;
    }
    v6 = ((char *)(v3)) + 8;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return 1;
}

void sub_1410d5690(struct s_1410d5690_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v9, *v10, *v12, *v15, *v18, *v24, *v26, *v27, *v28;
    uint32_t v2, v13, v20;
    uint64_t v3, v5, v6, v14, v16, v17, v21, v25;
    struct s_1410d5690_32 *v7, *v8, *v19, *v22;
    struct s_1410d5690_35 *v11;
    struct s_1441ff3c0_0 *v23;
    uint32_t local_44;

    VCALL(a1, 4)(a1);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v6 == 8) {
                v3 = v2;
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
    }
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)), 1)) {
        return;
    }
    v8 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
    if (v8 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v9 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
        if (__builtin_expect(!!((uint8_t)VCALL(v9, 11)(v9)   == 0), 1)) {
            v10 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            if (!(as_f32((uint32_t)VCALL(v10, 7)(v10)) > 1e-6f)) goto L_b25;
        }
        if ((uint8_t)sub_1410d5960(v8, a2) != 0) {
            return;
        }
        v11 = (struct s_1410d5690_35 *)sub_1441fd8b0(v8, a2);
        v12 = (void *)a1->f0x28_64;
        v13 = a1->f0x24_32;
        if (v13 == 0) {
            v14 = 0;
            v15 = v12;
        } else {
            v16 = (uint64_t)v13 << 3;
            v15 = v12;
            v17 = v16;
            for (;;) {
                v18 = (void *)v11->f0x8_64;
                v19 = ((struct s_1400c1000_0 *)(*(ptr_u *)v15));
                VCALL(v18, 23)(v18, &local_44, 1);
                v20 = local_44;
                if (v20 != 0 && v19->f0x0_32 == v20) break;
                if (__builtin_expect(!!(v17 == 8), 1)) {
                    v15 = ((char *)(v12)) + v16;
                    break;
                }
                v15 = ((char *)(v15)) + 8;
                v17 = v17 - 8;
            }
            v14 = a1->f0x24_32;
            v12 = (void *)a1->f0x28_64;
        }
        v21 = (uint32_t)v14;
        if (__builtin_expect(!!((uint64_t)v15 != (uint64_t)v12 + (v21 << 3)), 0)) {
            v22 = ((struct s_1400c1000_0 *)(*(ptr_u *)v15));
            if (v22 != NULL) {
                sub_1441ff310(v22, v11);
                v21 = a1->f0x24_32;
                v12 = (void *)a1->f0x28_64;
                v14 = v21;
            }
        }
        if ((uint64_t)v15 == (uint64_t)v12 + (v21 << 3)) {
            v23 = (struct s_1441ff3c0_0 *)sub_144f97130(24);
            if (v23 != NULL) {
                sub_1441ff3c0(v23, v11);
                v14 = a1->f0x24_32;
            }
            if ((uint32_t)v14 == a1->f0x20_32) {
                sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 32)), ((uint32_t)v14 > 1 ? (uint32_t)v14 >> 1 : 1) + (uint32_t)v14);
                v14 = a1->f0x24_32;
            }
            v24 = (void *)a1->f0x28_64;
            a1->f0x24_32 = v14 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v14 << 3)) = v23;
            v14 = a1->f0x24_32;
            v12 = (void *)a1->f0x28_64;
        }
        if (v8->f0xc_32 != 0) {
            sub_141547060((uint32_t)v14, v12);
            return;
        }
        v25 = (uint64_t)(uint32_t)v14 << 3;
        v26 = ((char *)(v12)) + v25;
        if ((uint32_t)v14 != 0) {
            while ((uint64_t)v8 != *(uint64_u *)v12) {
                if (v25 == 8) {
                    v12 = v26;
                    break;
                }
                v12 = ((char *)(v12)) + 8;
                v25 = v25 - 8;
            }
        }
        v27 = ((char *)(v12)) + 8;
        memmove(v12, v27, ((uint64_t)(((char *)(v26)) - (uint64_t)v27)));
        a1->f0x24_32 = a1->f0x24_32 - 1;
        sub_141546250(v8);
        sub_144d9c130(((uint64_t)(v8)));
        v14 = a1->f0x24_32;
        v12 = (void *)a1->f0x28_64;
        sub_141547060((uint32_t)v14, v12);
        return;
    }
L_b25:
    sub_1410d59c0(v8, a2);
    if (v8->f0xc_32 == 0) {
        sub_141546250(v8);
        sub_144d9c130(((uint64_t)(v8)));
        v28 = ((char *)(v4)) + 8;
        memmove(v4, v28, ((uint64_t)a1->f0x24_32 << 3) + a1->f0x28_64 - (uint64_t)v28);
        a1->f0x24_32 = a1->f0x24_32 - 1;
    }
    return;
}

void class_1465c2770::vf4()
{
    this->f0x38_32 = *(uint32_u *)this->f0x8_64;
    return;
}

int8_t sub_1410d5960(struct s_1410d5960_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_1410d5960_32 *v5;
    uint32_t local_14;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14030c430_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5->f0x0_64 == a2) {
                v6 = (void *)v5->f0x8_64;
                VCALL(v6, 23)(v6, &local_14, 0, v4);
                v7 = local_14;
                return v7 == a1->f0x4_32;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1410d59c0(struct s_1410d59c0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (*(uint64_u *)v4 == a2) {
            sub_144d9c130(((uint64_t)(v4)));
            v5 = ((char *)(v2)) + 8;
            v6 = (void *)memmove(v2, v5, ((uint64_t)a1->f0xc_32 << 3) + a1->f0x10_64 - (uint64_t)v5);
            a1->f0xc_32 = a1->f0xc_32 - 1;
            return (uint64_t)v6;
        }
        v6 = (void *)(v3 - 8);
        if (v3 != 8) {
            v2 = ((char *)(v2)) + 8;
            v3 = (uint64_t)v6;
        } else {
            break;
        }
    }
    return (uint64_t)v6;
}
