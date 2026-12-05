#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026cc00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1454b6840.h"

uint64_t sub_14026cc00(uint64_t a1)
{
    void *v1, *v3, *v4, *v11, *v12, *v14, *v15;
    uint64_t v2, v13;
    uint32_t v5, v6, v8, v9, v10;
    struct s_14026cc00_32 *v7;

    v1 = *(ptr_u *)&g_149df7820;
    v2 = (uint32_t)a1;
    v3 = v1 + v2 * 24;
    v4 = v3 + 4;
    v5 = *(uint32_u *)&g_149df781c - 1;
    *(uint32_u *)v3 = 0x1ffff;
    v6 = *(uint32_u *)v4;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14ab7f648;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
            v2 = v8;
        } else {
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) {
                v2 = v8;
            } else {
                v12 = v11 + v8 * v7->f0x8_32;
                v13 = sub_1454b6840(v12);
                if ((uint32_t)v13 != 1) {
                    a1 = v2;
                    v2 = v13;
                } else {
                    v14 = v12 + 112;
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfb;
                    a1 = v2;
                    v2 = v13;
                }
            }
        }
    }
    *(uint32_u *)v4 = 0x1ffff;
    if (v5 != (uint32_t)a1) {
        v15 = v1 + (uint64_t)v5 * 24;
        *(uint64_u *)(v3 + 16) = *(uint64_u *)(v15 + 16);
        *(uint128_u *)v3 = *(uint128_u *)v15;
        *(uint64_u *)v15 = 0x1ffff0001ffff;
        v2 = (uint64_t)v3;
    }
    *(uint32_u *)&g_149df781c = v5;
    return v2;
}
