#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140302620.h"

void *sub_140302620(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v16, v17, v19, v20, v21, v23, v24, v27, v28,
        v29, v31;
    uint128_t v5, v9, v22, v26;
    void *v8, *v18, *v25;
    bool v14, v30;
    uint64_t v15;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a3 * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (a1 - 1);
            v8 = a2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) == a3) {
                        v1 = v12 | (v7 << 4);
                        goto break_b6;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b6:
    v14 = v1 == -1;
    v15 = v14 ? 0 : (v14 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8;
    v16 = *(uint32_u *)v15;
    if (v16 == 0) {
        v17 = 0xffffffff;
        v18 = *(ptr_u *)(v15 + 8);
    } else {
        v19 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v18 = *(ptr_u *)(v15 + 8);
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & (v16 - 1);
            v25 = v18 + (uint64_t)v24 * 784;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v25 + 16 + v29 * 48) == a4) {
                        v17 = v29 | (v24 << 4);
                        v30 = v17 == -1;
                        return (void *)(v30 ? 0 : (v30 ? 0 : (v17 & 0xf) * 48 + ((uint64_t)(v17 >> 4) * 784 + (uint64_t)v18) + 16) + 16);
                    }
                    v31 = (v28 - 1) & v28;
                    v28 = v31;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                v17 = 0xffffffff;
                break;
            }
            v23 = v24 + 1;
        }
    }
    v30 = v17 == -1;
    return (void *)(v30 ? 0 : (v30 ? 0 : (v17 & 0xf) * 48 + ((uint64_t)(v17 >> 4) * 784 + (uint64_t)v18) + 16) + 16);
}
