#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a42650.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e0560.h"

uint64_t sub_140a42650(struct s_140a42650_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v5, v6, v8, v10, v11;
    struct s_140a42650_32 *v4;
    struct s_140a42650_33 *v9;

    v1 = a1->f0x2_8;
    if (v1 >= 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 132);
            if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                }
            } else {
                v7 = 0;
            }
            if (v7 == (uint64_t)a2) {
                return v2;
            }
            v2 = v2 + 1;
        } while ((uint64_t)(uint8_t)v1 + 1 != v2);
    }
    v8 = a1->f0xc4_32;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if (__builtin_expect(!!((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)), 0)) {
            v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            if (v12 == (uint64_t)a2) {
                v2 = (uint32_t)(int8_t)a1->f0x0_8;
            } else {
                v2 = 0xffffffff;
            }
            return v2;
        }
    }
    v12 = 0;
    if (v12 == (uint64_t)a2) {
        v2 = (uint32_t)(int8_t)a1->f0x0_8;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}
