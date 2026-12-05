#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140077e40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140512e20.h"

int32_t sub_140077e40(struct s_140077e40_0 *a1)
{
    struct s_140077e60_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140077e60_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_140077e60(v1);
        }
    }
    return 0;
}

int8_t sub_140077e60(struct s_140077e60_0 *a1)
{
    struct s_140077e60_32 *v1;
    uint64_t v2, v6, v12, v13, v16, v18, v21, v23;
    uint32_t v3, v7, v14, v15, v19;
    void *v4, *v5, *v10, *v11, *v20;
    struct s_140077e60_33 *v8;
    uint32_t v9;
    struct s_140077e60_34 *v17;
    uint8_t v22;

    v1 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x60_64;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v4 + v6);
            v8 = v5 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == v2) break;
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = (struct s_140077e60_34 *)sub_1401ec9a0(v8->f0x10_64);
    v18 = v17->f0x8_64;
    v19 = v17->f0x4_32;
    if (v19 == 0) {
        v20 = (void *)v18;
    } else {
        v20 = (void *)v18;
        v21 = (uint64_t)v19 << 2;
        while (*(uint32_u *)v20 != 0xabe4d46) {
            if (v21 == 4) {
                v22 = 0;
                return v22 & (uint8_t)v18;
            }
            v20 = v20 + 4;
            v21 = v21 - 4;
        }
    }
    if ((uint64_t)v20 == v18 + ((uint64_t)v19 << 2)) {
        v22 = 0;
        return v22 & (uint8_t)v18;
    }
    v23 = sub_140512e20(a1->f0x5c_32);
    v22 = 1;
    v18 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
    return v22 & (uint8_t)v18;
}
