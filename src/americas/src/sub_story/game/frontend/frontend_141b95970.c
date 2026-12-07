#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b95970.h"

int8_t sub_141b95970(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14, v15;
    uint128_t v3, v7;
    void *v6, *v9, *v17, *v18;
    uint64_t v16;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = a2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != a3) goto continue_141b959c7;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v12 == v13) {
                        v1 = v12;
                        goto L_b15;
                    }
                    v1 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v14 = v1 + 1;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b15;
                        }
                        v1 = v14;
                    }
                continue_141b959c7:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        v17 = a2 + (v16 + 16);
        if (*(uint32_u *)(v17 + 12) != 0) {
            v18 = *(ptr_u *)(v17 + 16);
            *(uint128_u *)a4 = *(uint128_u *)v18;
            return 1;
        }
    }
    return 0;
}
