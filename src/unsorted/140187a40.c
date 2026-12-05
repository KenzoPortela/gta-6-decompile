#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140187a40.h"

void *sub_140187a40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v18, v21, v22, v25, v26, v27, v28, v29;
    void *v2, *v7, *v17, *v19, *v23;
    uint128_t v4, v8, v20, v24;
    uint64_t v16;

    v1 = *(uint32_u *)&g_147efe980;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147efe988;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_147efe988;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v2 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a1) goto continue_140187aab;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        goto L_b10;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v3 = v13;
                            goto L_b10;
                        }
                        v3 = v14;
                    }
                continue_140187aab:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v16 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v16 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return NULL;
    }
    v17 = v2 + (v16 + 16);
    v18 = *(uint32_u *)(v17 + 8);
    if (v18 == 0) {
        return NULL;
    }
    v19 = *(ptr_u *)(v17 + 16);
    v20 = (uint8_t)a2 & 0x7f;
    v21 = a2 >> 7;
    for (;;) {
        v22 = v21 & (v18 - 1);
        v23 = v19 + (uint64_t)v22 * 272;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v23 + 16 + (v27 << 4)) != a2) goto continue_140187b75;
                v28 = (v22 << 4) | v27;
                if (v28 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v19 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
            continue_140187b75:
                v29 = (v26 - 1) & v26;
                v26 = v29;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
            return NULL;
        }
        v21 = v22 + 1;
    }
}
