#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407bb8b0.h"

int8_t sub_1407bb8b0(uint64_t a1, int32_t a2)
{
    uint8_t v1, v27;
    int32_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25;
    void *v3, *v7, *v19;
    uint128_t v4, v8, v16, v20;
    uint64_t v26;

    if (a1 == 0) {
        v1 = 255;
    } else {
        if (!(a2 > 3)) {
            if (a2 == 1) goto L_1407bb971;
            if (a2 != 2) {
                return 0;
            }
        } else {
            if (a2 == 4) goto L_1407bb971;
            if (a2 != 32) {
                return 0;
            }
        }
        v2 = *(uint32_u *)&g_148d33a20;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_148d33a28;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == a1) {
                        v12 = v6;
                        v13 = v11;
                        goto L_b24;
                    }
                    v14 = (v10 - 1) & v10;
                    v10 = v14;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                return 0;
            }
            v5 = v6 + 1;
        }
    L_1407bb971:
        v15 = *(uint32_u *)&g_148d33a30;
        if (v15 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_148d33a38;
        v16 = (uint8_t)a1 & 0x7f;
        v17 = (uint32_t)a1 >> 7;
        for (;;) {
            v18 = v17 & (v15 - 1);
            v19 = v3 + (uint64_t)v18 * 272;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint64_u *)(v19 + 16 + (v23 << 4)) == a1) {
                        v12 = v18;
                        v13 = v23;
                        goto L_b24;
                    }
                    v24 = (v22 - 1) & v22;
                    v22 = v24;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                return 0;
            }
            v17 = v18 + 1;
        }
    L_b24:
        v25 = (v12 << 4) | v13;
        if (v25 == -1) {
            v1 = 0;
        } else {
            v26 = (uint64_t)(v25 >> 4) * 272 + (uint64_t)v3;
            v27 = *(uint8_t *)(((v13 & 0xf) << 4) + v26 + 24);
            if (v27 != 255) {
                v1 = v27;
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}
