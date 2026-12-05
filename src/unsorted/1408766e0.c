#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408766e0.h"
#include "unsorted/140118560.h"
#include "unsorted/140423a80.h"

void sub_1408766e0(uint32_t a1)
{
    void *v1, *v7, *v25, *v26;
    uint32_t v2, v3, v4, v5, v9, v10, v16, v22, v23;
    uint64_t v6, v12, v13, v14, v15, v17, v18, v19, v20, v24;
    uint128_t v8, v21;
    struct s_1408766e0_32 *v11;

    v1 = *(ptr_u *)&g_147661200;
    v2 = *(uint32_u *)&g_1476611f8;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v7 + 16;
            v12 = 0;
            while ((v13 = v11->f0x0_64, v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd, v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53, v16 = (((uint32_t)(v15 >> 33) ^ (uint32_t)v15) >> 7) & (v2 - 1), (v4 < v16 ? v2 : 0) + (v4 - v16) > v3 - v16 + (v3 < v16 ? v2 : 0))) {
                v12 = v12 + 1;
                if (v10 == v12) {
                    v17 = v10;
                    goto L_b5;
                }
                v11 = (void *)v11 + 16;
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v12);
            v20 = (v18 << 4) + v19;
            *(uint64_u *)(v20 + 16) = v11->f0x0_64;
            *(uint8_t *)(v20 + 25) = v11->f0x9_8;
            *(uint8_t *)(v20 + 24) = v11->f0x8_8;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v17 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v17 = v10;
            v12 = v5;
        }
        v23 = v17 - 1;
        if (v23 == (uint32_t)v12) {
            v4 = v6;
            v5 = v12;
        } else {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + ((uint64_t)v23 << 4);
            v26 = v7 + (v24 << 4);
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
            *(uint8_t *)(v26 + 25) = *(uint8_t *)(v25 + 25);
            *(uint8_t *)(v26 + 24) = *(uint8_t *)(v25 + 24);
            v4 = v6;
            v5 = v23;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_1476611fc = *(uint32_u *)&g_1476611fc - 1;
    return;
}
