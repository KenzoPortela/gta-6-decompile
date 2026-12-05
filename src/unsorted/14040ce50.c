#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040ce50.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1452d56f0.h"

void sub_14040ce50(struct s_14040ce50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v16, v17, v23, v24;
    void *v4, *v7, *v12, *v15, *v20, *v21, *v26, *v27;
    uint64_t v5, v6, v13, v14, v18, v19, v25, v28, v29;
    uint128_t v8, v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x10_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            local_50 = (uint64_t)v12;
            local_48 = v10;
            v13 = 0;
            for (;;) {
                v14 = v13 << 3;
                v15 = v12 + v14;
                v16 = *(uint32_u *)v15 & 0x3fffff;
                v17 = (v16 == 0x3fffff ? 0x1ffffff : v16 >> 7) & (v11 - 1);
                if ((v2 < v17 ? v11 : 0) + (v2 - v17) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v3;
            v20 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + (v19 << 3);
            *(uint32_u *)(v21 + 16) = *(uint32_u *)(v7 + v14 + 16);
            sub_1409ab8a0(v21 + 20, v15 + 4);
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 << 3);
            v27 = v7 + (v25 << 3);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_1409ab8a0(v27 + 20, v26 + 20);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v4 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = v3;
    v29 = (uint64_t)v2 * 144 + (uint64_t)v4;
    *(uint8_t *)(v28 + v29) = 128;
    sub_1452d56f0(v29 + (v28 << 3) + 20);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
