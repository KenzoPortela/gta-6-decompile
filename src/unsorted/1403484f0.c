#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403484f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/14036b6c0.h"

void *sub_1403484f0(struct s_1403484f0_0 *a1)
{
    struct s_1403484f0_32 *v1;
    uint64_t v2, v6, v12, v13, v16;
    uint32_t v3, v7, v14, v15;
    void *v4, *v5, *v10, *v11;
    struct s_1403484f0_33 *v8;
    uint32_t v9;

    if (a1->f0xe8_16 != 0) {
        return (void *)a1 + 272;
    }
    if ((a1->f0x0_8 & 1) == 0) {
        return (void *)a1 + 272;
    }
    v1 = *(ptr_u *)&g_148568268;
    if (v1 == NULL) {
        return (void *)a1 + 272;
    }
    v2 = a1->f0x40_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (void *)a1 + 272;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != v2) goto continue_140348554;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return (void *)a1 + 272;
                }
                return sub_14036b6c0(v8->f0x10_64);
            continue_140348554:
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return (void *)a1 + 272;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == v2) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return (void *)a1 + 272;
                }
                return sub_14036b6c0(v8->f0x10_64);
            }
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return (void *)a1 + 272;
}
