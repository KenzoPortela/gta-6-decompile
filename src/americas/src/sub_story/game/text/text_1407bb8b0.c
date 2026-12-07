#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"

int8_t sub_1407bb8b0(uint64_t a1, int32_t a2)
{
    uint8_t v1, v31;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29;
    void *v3, *v8, *v11, *v22, *v25;
    uint128_t v5, v9, v19, v23;
    uint64_t v30;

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
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 4)) == a1) {
                        v14 = v7;
                        v15 = v13;
                        goto L_b24;
                    }
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return 0;
            }
            v6 = v7 + 1;
        }
    L_1407bb971:
        v17 = *(uint32_u *)&g_148d33a30;
        if (v17 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_148d33a38;
        v18 = v17 - 1;
        v19 = (uint8_t)a1 & 0x7f;
        v20 = (uint32_t)a1 >> 7;
        for (;;) {
            v21 = v20 & v18;
            v22 = v3 + (uint64_t)v21 * 272;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint64_u *)(v25 + (v27 << 4)) == a1) {
                        v14 = v21;
                        v15 = v27;
                        goto L_b24;
                    }
                    v28 = (v26 - 1) & v26;
                    v26 = v28;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                return 0;
            }
            v20 = v21 + 1;
        }
    L_b24:
        v29 = (v14 << 4) | v15;
        if (v29 == -1) {
            v1 = 0;
        } else {
            v30 = (uint64_t)(v29 >> 4) * 272 + (uint64_t)v3;
            v31 = *(uint8_t *)(((v15 & 0xf) << 4) + v30 + 24);
            if (v31 != 255) {
                v1 = v31;
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}
