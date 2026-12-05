#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d25f0.h"
#include "unsorted/140127220.h"
#include "unsorted/140392950.h"
#include "unsorted/1403929d0.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/145440ec0.h"

uint64_t sub_1409d25f0(struct s_1409d25f0_0 *a1, struct s_1409d25f0_1 *a2, struct s_1409d25f0_2 *a3)
{
    struct s_1409d25f0_32 *v1, *v10, *v17;
    struct s_1409d25f0_33 *v2, *v18;
    double v3, v4, v11, v12;
    uint64_t v5, v6, v13, v14;
    uint64_t v7, v9, v15, v16, v21, v23;
    uint8_t v8;
    int32_t v19, v24;
    void *v20, *v22;

    v1 = (struct s_1409d25f0_32 *)sub_1409d28c0(a1);
    v2 = (struct s_1409d25f0_33 *)sub_1409d28c0(a1);
    if (__builtin_expect(!!(((uint64_t)v1 | (uint64_t)v2) == 0), 0)) {
        v3 = 48000.0 * a2->f0x5e8_f64;
        v4 = 48000.0 * a3->f0x5e8_f64;
        v5 = f64_to_i64_trunc(v3);
        v6 = f64_to_i64_trunc(v4);
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(((f64_to_i64_trunc(v3 - 9.223372036854776e18) & (v5 >> 63)) | v5) > ((f64_to_i64_trunc(v4 - 9.223372036854776e18) & (v6 >> 63)) | v6));
    } else {
        if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
        }
        v8 = v1->f0x480_8;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(v8 == 0 && v1->f0x481_8 == 0), 1)) {
            v9 = sub_1409d29f0(v1);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
            v7 = (v9 & 0xffffffffffffff00) | v1->f0x480_8;
        }
        if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
            if (a3->f0x5e8_f64 >= v1->f0x470_f64) {
                return 0;
            }
        }
        if (v1->f0x481_8 == 1) {
            if (a3->f0x5e8_f64 >= v1->f0x478_f64) {
                return 0;
            }
        }
        if (v2->f0x480_8 == 1) {
            v7 = (v7 & 0xffffffffffffff00) | 1;
            if (a2->f0x5e8_f64 >= v2->f0x470_f64) {
                return v7;
            }
        }
        if (v2->f0x481_8 == 1) {
            if (a2->f0x5e8_f64 >= v2->f0x478_f64) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
        v10 = v1;
        for (;;) {
            v10 = (struct s_1409d25f0_32 *)v10->f0x18_64;
            if (v10 == NULL) break;
            if ((uint8_t)VCALL(v10, 5)(v10, a3)   != 0) {
                return 0;
            }
        }
        v11 = 48000.0 * a2->f0x5e8_f64;
        v12 = 48000.0 * a3->f0x5e8_f64;
        v13 = f64_to_i64_trunc(v11);
        v14 = f64_to_i64_trunc(v12);
        v15 = (f64_to_i64_trunc(v11 - 9.223372036854776e18) & (v13 >> 63)) | v13;
        v16 = (f64_to_i64_trunc(v12 - 9.223372036854776e18) & (v14 >> 63)) | v14;
        if (__builtin_expect(!!(v15 < v16), 0)) {
            v7 = 0;
        } else {
            v7 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v15 != v16), 1)) {
                return v7;
            }
            for (;;) {
                v17 = (struct s_1409d25f0_32 *)v1->f0x18_64;
                if (v17 != NULL) {
                    v1 = v17;
                } else {
                    break;
                }
            }
            for (;;) {
                v18 = (struct s_1409d25f0_33 *)v2->f0x18_64;
                if (v18 != NULL) {
                    v2 = v18;
                } else {
                    break;
                }
            }
            v19 = a1->f0x564_32;
            if (v19 == 0) {
                return v7;
            }
            v20 = (void *)a1->f0x568_64;
            v21 = v19;
            do {
                v22 = *(ptr_u *)(((char *)(v20)) + (v21 << 3) - 8);
                v23 = (v7 & 0xffffffffffffff00) | (uint8_t)(v22 != v2);
                if (v22 == v2) {
                    return v23;
                }
                if (v22 != v1) goto continue_1409d2815;
                v24 = v1->f0x45c_32;
                if (v24 - 1 < 2) {
                    return (v7 & 0xffffffffffffff00) | (uint8_t)(v2->f0x45c_32 != 3);
                }
                if (v24 == 0) {
                    return v23;
                }
                if (v24 == 3) {
                    return 0;
                }
            continue_1409d2815:
                v21 = v21 - 1;
                v7 = v23;
            } while (v21 != 0);
            v7 = v23;
        }
    }
    return v7;
}

int8_t class_1466264d0::vf5()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x580_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 4)(v1);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_1409d28c0(struct s_1409d28c0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1->f0x564_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x568_64 + (v1 << 3));
            v3 = (void *)VCALL(v2, 4)(v2);
            if (v3 != NULL) {
                return v3;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x564_32);
    }
    return NULL;
}

uint64_t class_1466264d0::vf4()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x578_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (void *)this->f0x580_64;
    if (v3 != NULL) {
        return VCALL(v3, 4)(v3);
    }
    return 0;
}

uint64_t class_1466266f0::vf4()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (void *)this->f0x4c0_64;
    if (v3 != NULL) {
        return VCALL(v3, 4)(v3);
    }
    return 0;
}

uint64_t class_1466263c0::vf4(uint64_t a2)
{
    return this->f0x4b8_64 == a2 ? (uint64_t)this : 0;
}

int8_t class_1466266f0::vf5()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x4c0_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1409d29f0(struct s_1409d29f0_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x4ac_8 == 0), 1)) {
        rax = sub_145440ec0(a1);
        if ((uint8_t)rax == 0) {
            return VCALL(a1, 7)(a1);
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
