#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"

uint64_t sub_140a42650(struct s_140a42650_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2, v3, v8, v13;
    uint32_t v4, v6, v7, v9, v11, v12;
    struct s_140a42650_32 *v5;
    struct s_140a42650_33 *v10;

    v1 = a1->f0x2_8;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint8_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 132);
            if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
                }
            } else {
                v8 = 0;
            }
            if (v8 == (uint64_t)a2) {
                return v3;
            }
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v9 = a1->f0xc4_32;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)), 0)) {
            v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
            if (v13 == (uint64_t)a2) {
                v3 = (uint32_t)(int8_t)a1->f0x0_8;
            } else {
                v3 = 0xffffffff;
            }
            return v3;
        }
    }
    v13 = 0;
    if (v13 == (uint64_t)a2) {
        v3 = (uint32_t)(int8_t)a1->f0x0_8;
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}
