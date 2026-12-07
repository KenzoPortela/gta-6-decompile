#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/physics/physics_145440ec0.h"

uint64_t sub_1409d25f0(struct s_1409d25f0_0 *a1, struct s_1409d25f0_1 *a2, struct s_1409d25f0_2 *a3)
{
    struct s_1409d25f0_32 *v1, *v10, *v18;
    struct s_1409d25f0_33 *v2, *v19;
    uint64_t v3, v9, v15, v16, v22, v24;
    double v4, v5, v11, v12;
    uint64_t v6, v7, v13, v14;
    uint8_t v8;
    bool v17;
    int32_t v20, v25;
    void *v21, *v23;

    v1 = (struct s_1409d25f0_32 *)sub_1409d28c0(a1);
    v2 = (struct s_1409d25f0_33 *)sub_1409d28c0(a1);
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    if (__builtin_expect(!!(((uint64_t)v1 | (uint64_t)v2) == 0), 0)) {
        v4 = 48000.0 * a2->f0x5e8_f64;
        v5 = 48000.0 * a3->f0x5e8_f64;
        v6 = f64_to_i64_trunc(v4);
        v7 = f64_to_i64_trunc(v5);
        v3 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(((f64_to_i64_trunc(v4 - 9.223372036854776e18) & (v6 >> 63)) | v6) > ((f64_to_i64_trunc(v5 - 9.223372036854776e18) & (v7 >> 63)) | v7));
    } else {
        if (((v1 == NULL) | (v2 == NULL)) != 0) {
            return v3;
        }
        v8 = v1->f0x480_8;
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(v8 == 0 && v1->f0x481_8 == 0), 1)) {
            v9 = sub_1409d29f0(v1);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
            v3 = (v9 & 0xffffffffffffff00) | v1->f0x480_8;
        }
        if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
            if (a3->f0x5e8_f64 >= v1->f0x470_f64) {
                return 0;
            }
        }
        if (__builtin_expect(!!(v1->f0x481_8 == 1), 0)) {
            if (a3->f0x5e8_f64 >= v1->f0x478_f64) {
                return 0;
            }
        }
        if (__builtin_expect(!!(v2->f0x480_8 == 1), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (a2->f0x5e8_f64 >= v2->f0x470_f64) {
                return v3;
            }
        }
        if (__builtin_expect(!!(v2->f0x481_8 == 1), 0)) {
            if (a2->f0x5e8_f64 >= v2->f0x478_f64) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
        v10 = v1;
        for (;;) {
            v10 = (struct s_1409d25f0_32 *)v10->f0x18_64;
            if (v10 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, a3)   != 0) {
                return 0;
            }
        }
        v11 = 48000.0 * a2->f0x5e8_f64;
        v12 = 48000.0 * a3->f0x5e8_f64;
        v13 = f64_to_i64_trunc(v11);
        v14 = f64_to_i64_trunc(v12);
        v15 = (f64_to_i64_trunc(v11 - 9.223372036854776e18) & (v13 >> 63)) | v13;
        v16 = (f64_to_i64_trunc(v12 - 9.223372036854776e18) & (v14 >> 63)) | v14;
        v17 = v15 == v16;
        if (__builtin_expect(!!(v15 < v16), 0)) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(!v17), 1)) {
                return v3;
            }
            for (;;) {
                v18 = (struct s_1409d25f0_32 *)v1->f0x18_64;
                if (v18 != NULL) {
                    v1 = v18;
                } else {
                    break;
                }
            }
            for (;;) {
                v19 = (struct s_1409d25f0_33 *)v2->f0x18_64;
                if (v19 != NULL) {
                    v2 = v19;
                } else {
                    break;
                }
            }
            v20 = a1->f0x564_32;
            if (v20 == 0) {
                return v3;
            }
            v21 = (void *)a1->f0x568_64;
            v22 = v20;
            do {
                v23 = *(ptr_u *)(((char *)(v21)) + (v22 << 3) - 8);
                v24 = (v3 & 0xffffffffffffff00) | (uint8_t)(v23 != v2);
                if (v23 == v2) {
                    return v24;
                }
                if (v23 != v1) goto continue_1409d2815;
                v25 = v1->f0x45c_32;
                if (v25 - 1 < 2) {
                    return (v3 & 0xffffffffffffff00) | (uint8_t)(v2->f0x45c_32 != 3);
                }
                if (v25 == 0) {
                    return v24;
                }
                if (v25 == 3) {
                    return 0;
                }
            continue_1409d2815:
                v22 = v22 - 1;
                v3 = v24;
            } while (v22 != 0);
            v3 = v24;
        }
    }
    return v3;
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
