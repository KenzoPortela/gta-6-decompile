#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9a1b0.h"
#include "unsorted/14066d670.h"

void sub_140a9a1b0(uint32_t a1)
{
    void *v1, *v7;
    uint32_t v2, v3, v4, v5, v9, v10, v16, v21, v22;
    uint64_t v6, v11, v12, v13, v14, v15, v17, v18, v19, v23;
    uint128_t v8, v20;

    v1 = *(ptr_u *)&g_14999e5c8;
    v2 = *(uint32_u *)&g_14999e5c0;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = 0;
            for (;;) {
                v12 = (uint64_t)v7 + (v11 << 3) + 16;
                v13 = *(uint64_u *)v12;
                v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
                v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                v16 = (((uint32_t)(v15 >> 33) ^ (uint32_t)v15) >> 7) & (v2 - 1);
                if ((v4 < v16 ? v2 : 0) + (v4 - v16) <= (v3 < v16 ? v2 : 0) + (v3 - v16)) break;
                v11 = v11 + 1;
                if (v10 == v11) {
                    v17 = v10;
                    goto L_b5;
                }
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 144 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v11);
            *(uint64_u *)(v19 + (v18 << 3) + 16) = *(uint64_u *)v12;
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 != 0 ? ctz32(v21) : 16;
        } else {
            v17 = v10;
            v11 = v5;
        }
        v22 = v17 - 1;
        if (v22 == (uint32_t)v11) {
            v4 = v6;
            v5 = v11;
        } else {
            v23 = (uint32_t)v11;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            *(uint64_u *)(v7 + (v23 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v22 << 3) + 16);
            v4 = v6;
            v5 = v22;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 144 + v5) = 128;
    *(uint32_u *)&g_14999e5c4 = *(uint32_u *)&g_14999e5c4 - 1;
    return;
}
