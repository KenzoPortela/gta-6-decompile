#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040d010.h"

void sub_14040d010(struct s_14040d010_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v13, v14, v15, v16, v17, v22, v23;
    void *v2, *v7;
    uint64_t v6, v11, v12, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = a1->f0x0_32;
    v2 = (void *)a1 + 16;
    v3 = a2 >> 4;
    v4 = v3;
    v5 = a2 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v2 + v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v3 != v4), 0)) {
            if (v10 == 0) break;
            v11 = 0;
            for (;;) {
                v12 = (uint64_t)v7 + (v11 << 3) + 16;
                v13 = *(uint32_u *)v12 & 0x3fffff;
                v14 = v13 == 0x3fffff ? 0xffffffff : v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v1 - 1);
                if ((v4 < v17 ? v1 : 0) + (v4 - v17) <= (v3 < v17 ? v1 : 0) + (v3 - v17)) break;
                v11 = v11 + 1;
                if (__builtin_expect(!!(v10 == v11), 1)) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 144 + (uint64_t)v2;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v11);
            *(uint64_u *)(v20 + (v19 << 3) + 16) = *(uint64_u *)v12;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v11 = v5;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v11) {
            v24 = (uint32_t)v11;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint64_u *)(v7 + (v24 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v23 << 3) + 16);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v11;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v4 * 144 + v5) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
