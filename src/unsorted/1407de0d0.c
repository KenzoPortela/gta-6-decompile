#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407de0d0.h"
#include "unsorted/140005030.h"

void sub_1407de0d0(struct s_1407de0d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v13, v14, v15, v16, v21, v22;
    void *v2, *v7;
    uint64_t v6, v11, v12, v17, v18, v19, v23;
    uint128_t v8, v20;

    v1 = a1->f0x0_32;
    v2 = (void *)a1 + 16;
    v3 = a2 >> 4;
    v4 = v3;
    v5 = a2 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v2 + v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = 0;
            for (;;) {
                v12 = (uint64_t)v7 + (v11 << 2) + 16;
                v13 = *(uint32_u *)v12;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v1 - 1);
                if (v4 - v16 + (v4 < v16 ? v1 : 0) <= (v3 < v16 ? v1 : 0) + (v3 - v16)) break;
                v11 = v11 + 1;
                if (v10 == v11) {
                    v17 = v10;
                    goto L_b5;
                }
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 80 + (uint64_t)v2;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v11);
            *(uint32_u *)(v19 + (v18 << 2) + 16) = *(uint32_u *)v12;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 != 0 ? ctz32(v21) : 16;
        } else {
            v17 = v10;
            v11 = v5;
        }
        v22 = v17 - 1;
        if (v22 != (uint32_t)v11) {
            v23 = (uint32_t)v11;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            *(uint32_u *)(v7 + (v23 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v22 << 2) + 16);
            v4 = v6;
            v5 = v22;
        } else {
            v4 = v6;
            v5 = v11;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v4 * 80 + v5) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
