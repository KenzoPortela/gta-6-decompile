#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1415294f0.h"

int8_t sub_1415294f0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20;
    uint64_t v4, v5, v21, v22, v23, v24;
    void *v6, *v11, *v14;
    uint128_t v8, v12;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1 << 4;
    } else {
        v3 = v1 - 1;
        v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = a1 + 16;
        v7 = (v5 >> 33) ^ v5;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v6 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v14 + (v16 << 4)) != a2) goto continue_141529619;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v2 = v1 << 4;
                        goto L_b9;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v2 = v17;
                        goto L_b9;
                    }
                    v2 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) goto L_b9;
                        v19 = v2 + 1;
                        if (v18 == v19) {
                            v2 = v18;
                            goto L_b9;
                        }
                        v2 = v19;
                    }
                continue_141529619:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v1 << 4;
    }
L_b9:
    v21 = (uint64_t)(v1 & 0xfffffff) * 272;
    v22 = v21 + 16;
    v23 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    v24 = v23 + 16;
    if (v23 != v21) {
        *(uint64_u *)a3 = *(uint64_u *)(a1 + v24 + 24);
    }
    return v24 != v22;
}
