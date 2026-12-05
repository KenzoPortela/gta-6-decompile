#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a61c90.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140a61d90.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_140a61c90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v12, v14;
    struct s_140a61c90_32 *v2;
    uint32_t v3, v5, v6, v9, v10, v11, v13, v16;
    void *v4, *v7;
    uint128_t v8;
    struct s_140a61c90_33 *v15;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0x36cd9e35;
    }
    v2 = (struct s_140a61c90_32 *)sub_144e6e9f0(v1);
    v3 = v2->f0x3690_32;
    if (v3 == 0) {
        return 0x36cd9e35;
    }
    v4 = (void *)v2->f0x36a0_64;
    v5 = 0x5dc3a;
    for (;;) {
        v6 = v5 & (v3 - 1);
        v7 = v4 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x4444444444444444, 0x4444444444444444)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                v12 = (uint64_t)v7 + 16 + (uint64_t)v11 * 24;
                if (*(uint32_u *)(v12 + 4) == 0 && *(uint32_u *)v12 == 0xd58a98c3) {
                    v13 = (v6 << 4) | v11;
                    if (v13 == -1) {
                        return 0x36cd9e35;
                    }
                    v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                    if (*(uint16_u *)(v14 + 34) == 0) {
                        return 0x36cd9e35;
                    }
                    v15 = *(ptr_u *)(v14 + 24);
                    if (v15 == NULL) {
                        return 0x36cd9e35;
                    }
                    return sub_140a61d90(v15->f0x20_32, v15->f0x28_64, a2);
                }
                v16 = (v10 - 1) & v10;
                if (v16 == 0) break;
                v10 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0x36cd9e35;
}
