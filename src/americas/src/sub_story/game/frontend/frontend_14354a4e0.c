#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a4e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_14354a4e0(uint64_t a1, void *a2, struct s_14354a4e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v11, *v14, *v27, *v28;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v25, v26, v30;
    uint128_t v8, v12;
    uint64_t v21, v22, v23, v24, v29;

    v1 = (void *)a5;
    v2 = a6;
    a3->f0x4_32 = 0;
    a3->f0x8_64 = (uint64_t)v1;
    a3->f0x0_32 = v2;
    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v3 = (uint32_t)a1 << 4;
    } else {
        v5 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v4 = a1 - 1;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = a2 + (uint64_t)v10 * 5136;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + v16 * 320) != a4) goto continue_14354a580;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v18 = (uint32_t)a1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b15;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf)))) goto L_b15;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b15;
                        }
                        v3 = v19;
                    }
                continue_14354a580:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = (uint32_t)a1 << 4;
    }
L_b15:
    v21 = (uint64_t)(v3 >> 4) * 5136;
    v22 = (v3 & 0xf) * 320;
    v23 = v21 + v22;
    if (v23 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 5136) {
        return;
    }
    v24 = (uint64_t)a2 + (v23 + 16) + 20;
    v25 = *(uint32_u *)v24;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        v27 = a2 + v23 + 72;
        v28 = a2 + v21 + v22 + 48;
        v29 = 0;
        v30 = v25;
        for (;;) {
            if (v26 == v2) break;
            if ((*(uint8_t *)v27 & 0x60) != 0) {
                *(ptr_u *)(v1 + ((uint64_t)v26 << 3)) = v28;
                v30 = *(uint32_u *)v24;
                v26 = v26 + 1;
            }
            v29 = v29 + 1;
            if (v29 >= v30) {
                a3->f0x4_32 = v26;
                return;
            }
            v27 = v27 + 32;
            v28 = v28 + 32;
        }
        v26 = v2;
    }
    a3->f0x4_32 = v26;
    return;
}
