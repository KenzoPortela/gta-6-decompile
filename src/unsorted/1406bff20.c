#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406bff20.h"
#include "unsorted/1400042c0.h"

int32_t sub_1406bff20(struct class_146186550 *a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1, v7;
    int8_t v2, v3, v5;
    struct s_1406bff20_32 *v4;
    uint64_t v6, v9, v11, v13;
    struct s_1406bff20_35 *v8;
    struct s_1406bff20_36 *v10;
    struct s_1406bff20_34 *v12;
    struct s_1406bff20_33 *v14;
    struct s_1406c0170_0 *v15;

    v1 = a1->f0x3c_32;
    if (v1 >= 1) {
        v2 = *(uint8_t *)a4;
        v3 = *(uint8_t *)(a4 + 1);
        v4 = (struct s_1406bff20_32 *)a1->f0x468_64;
        v5 = *(uint8_t *)(a4 + 2);
        if (v2 == 255) {
            v6 = 0;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(a1->f0x40_64 + (v6 << 3));
                if (((v8->f0xe0_8 != 0) & v5) != 0) goto continue_b24;
                if (v3 != 255) {
                    if (v4 == NULL) {
                        if (v3 != 254) goto continue_b24;
                    } else if ((uint8_t)sub_1406c0190(v4->f0x8_64, (uint32_t)v6) != v3) goto continue_b24;
                }
                if (v7 >= a3) {
                    return v7;
                }
                *(ptr_u *)(a2 + ((int64_t)v7 << 3)) = v8;
                v7 = v7 + 1;
            continue_b24:
                v6 = v6 + 1;
                if ((uint64_t)v1 == v6) {
                    return v7;
                }
            }
        }
        if (v4 == NULL) {
            v9 = 0;
            v7 = 0;
            for (;;) {
                v10 = *(ptr_u *)(a1->f0x40_64 + (v9 << 3));
                if ((((v10->f0xe0_8 != 0) & v5) | ((v2 != 253) | (v3 < 254))) != 0) goto continue_b29;
                if (v7 >= a3) {
                    return v7;
                }
                *(ptr_u *)(a2 + ((int64_t)v7 << 3)) = v10;
                v7 = v7 + 1;
            continue_b29:
                v9 = v9 + 1;
                if ((uint64_t)v1 == v9) {
                    return v7;
                }
            }
        }
        if (v3 == 255) {
            v11 = 0;
            v7 = 0;
            for (;;) {
                v12 = *(ptr_u *)(a1->f0x40_64 + (v11 << 3));
                if (((v12->f0xe0_8 != 0) & v5) != 0) goto continue_b18;
                if ((uint8_t)sub_1406c0170(v4->f0x8_64, (uint32_t)v11) != v2) goto continue_b18;
                if (v7 >= a3) {
                    return v7;
                }
                *(ptr_u *)(a2 + ((int64_t)v7 << 3)) = v12;
                v7 = v7 + 1;
            continue_b18:
                v11 = v11 + 1;
                if ((uint64_t)v1 == v11) {
                    return v7;
                }
            }
        }
        v13 = 0;
        v7 = 0;
        for (;;) {
            v14 = *(ptr_u *)(a1->f0x40_64 + (v13 << 3));
            if (((v14->f0xe0_8 != 0) & v5) != 0) goto continue_b8;
            v15 = (struct s_1406c0170_0 *)v4->f0x8_64;
            if ((uint8_t)sub_1406c0170(v15, (uint32_t)v13) != v2) goto continue_b8;
            if ((uint8_t)sub_1406c0190(v15, (uint32_t)v13) != v3) goto continue_b8;
            if (v7 >= a3) {
                return v7;
            }
            *(ptr_u *)(a2 + ((int64_t)v7 << 3)) = v14;
            v7 = v7 + 1;
        continue_b8:
            v13 = v13 + 1;
            if ((uint64_t)v1 == v13) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_1406c0170(struct s_1406c0170_0 *a1, int32_t a2)
{
    void *v1;

    if ((int32_t)a1->f0x4_32 <= a2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)(((uint64_t)(uint32_t)a2 << 1) + a1->f0x8_64);
    }
    return *(uint8_t *)v1;
}

int8_t sub_1406c0190(struct s_1406c0190_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x4_32 <= a2), 0)) {
        v1 = (void *)a1 + 17;
    } else {
        v1 = (void *)(a1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 1) + 1);
    }
    return *(uint8_t *)v1;
}
