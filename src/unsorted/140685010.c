#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140685010.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140077e40.h"

int8_t sub_140685010(struct s_140685010_0 *a1)
{
    struct s_140685010_32 *v1;
    uint32_t v2, v14, v21;
    uint8_t v3, v4;
    struct s_140685010_33 *v5;
    uint64_t v6, v10, v11, v17, v20;
    uint32_t v7, v12, v18, v19;
    void *v8, *v9, *v15, *v16;
    struct s_140685010_34 *v13;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    if (v1 == NULL) {
        v2 = 3;
        v3 = 0;
        v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
        return v4;
    }
    v5 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v2 = 3;
        v3 = 0;
        v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
        return v4;
    }
    v6 = v1->f0x60_64;
    if (v6 == 0) {
        v2 = 3;
        v3 = 0;
        v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
        return v4;
    }
    if (__builtin_expect(!!(v5->f0x20_8 != 1 || v5->f0x21_8 == 1), 0)) {
        v7 = v5->f0x14_32;
        if (v7 == 0) {
            v2 = 3;
            v3 = 0;
            v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
            a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
            return v4;
        }
        v8 = (void *)v5->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = (uint64_t)v7 << 2;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(v8 + v11);
            v13 = v9 + v12;
            if (*(uint64_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
            v11 = v11 + 4;
            if (v10 == v11) {
                v2 = 3;
                v3 = 0;
                v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
                a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
                return v4;
            }
        }
    } else {
        v14 = v5->f0x14_32 - 1;
        if (v14 < 0) {
            v2 = 3;
            v3 = 0;
            v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
            a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
            return v4;
        }
        v15 = (void *)v5->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v17 = (uint32_t)v14;
        for (;;) {
            v18 = (uint32_t)(v10 + v17) >> 1;
            v19 = *(uint32_u *)(v15 + ((uint64_t)v18 << 2));
            v13 = v16 + v19;
            v20 = *(uint64_u *)((v19 != 0 ? (uint64_t)v13 : (uint64_t)v19) + 32);
            if (v20 == v6) break;
            if (v20 > v6) {
                v17 = v18 - 1;
            } else {
                v10 = v18 + 1;
            }
            if ((int32_t)v10 > (int32_t)v17) {
                v2 = 3;
                v3 = 0;
                v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
                a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
                return v4;
            }
        }
    }
    if (v13 != NULL && v13->f0x19_8 == 1) {
        v21 = *(uint32_u *)(v13->f0x10_64 + 20);
        v2 = ((uint64_t)(v21 < 2005) << 1) + 1;
        v3 = v21 > 1994;
        v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
        return v4;
    }
    v2 = 3;
    v3 = 0;
    v4 = (((int32_t)v1->f0x1e0_32 > v2) & v3) << 4;
    a1->f0x63_8 = (a1->f0x63_8 & 0xef) | v4;
    return v4;
}
