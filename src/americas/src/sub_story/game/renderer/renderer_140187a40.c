#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"

void *sub_140187a40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20, v22, v24, v25, v28, v30, v31,
        v32, v33;
    void *v2, *v8, *v11, *v19, *v21, *v26, *v29;
    uint128_t v5, v9, v23, v27;
    uint64_t v18;

    v1 = *(uint32_u *)&g_147efe980;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147efe988;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_147efe988;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_140187aab;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_140187aab:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return NULL;
    }
    v19 = v2 + (v18 + 16);
    v20 = *(uint32_u *)(v19 + 8);
    if (v20 == 0) {
        return NULL;
    }
    v21 = *(ptr_u *)(v19 + 16);
    v22 = v20 - 1;
    v23 = (uint8_t)a2 & 0x7f;
    v24 = a2 >> 7;
    for (;;) {
        v25 = v24 & v22;
        v26 = v21 + (uint64_t)v25 * 272;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = v26 + 16;
            v30 = (uint16_t)v28;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v29 + (v31 << 4)) != a2) goto continue_140187b75;
                v32 = (v25 << 4) | v31;
                if (v32 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v21 + (uint64_t)(v32 >> 4) * 272 + ((v31 & 0xf) << 4) + 24);
            continue_140187b75:
                v33 = (v30 - 1) & v30;
                v30 = v33;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            return NULL;
        }
        v24 = v25 + 1;
    }
}
