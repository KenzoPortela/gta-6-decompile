#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b62a0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"

void sub_1453b62a0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v12, v13, v14, v33;
    void *v5, *v9, *v20, *v23;
    uint32_t v6, v8, v10, v11, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t v17, v21;

    if (a3 > 2048) {
        return;
    }
    v1 = a4 != 0 ? (uint64_t)((uint32_t)(a3 + 255) & 0x1f00) : (uint64_t)(((uint32_t)a3 + 15) & 0x1ff0);
    v2 = 8;
    v3 = (uint64_t)&g_1461fe070;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + (v4 << 2));
        v6 = *(uint32_u *)v5;
        v3 = v1 > v6 ? (uint64_t)v5 + 4 : v3;
        v2 = (uint32_t)v1 <= v6 ? v4 : ~v4 + v2;
    } while ((int64_t)v2 > 0);
    v7 = (uint64_t)a1 + ((uint32_t)a4 << 8) + ((v3 + 0xfffffffeb9e01f90) << 3);
    v8 = *(uint32_u *)(v7 + 112);
    if (v8 == 0) {
        v9 = *(ptr_u *)(v7 + 120);
        v10 = v8 << 4;
        v11 = v10;
    } else {
        v9 = *(ptr_u *)(v7 + 120);
        v12 = a2 & 0xfffffffffffff000;
        v13 = ((a2 >> 33) ^ v12) * 0xff51afd7ed558ccd;
        v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
        v15 = (v14 >> 33) ^ v14;
        v16 = v8 - 1;
        v17 = (uint8_t)v15 & 0x7f;
        v18 = v15 >> 7;
        for (;;) {
            v19 = v18 & v16;
            v20 = v9 + (uint64_t)v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = v20 + 16;
                v24 = (uint16_t)v22;
                do {
                    v25 = ctz32(v24);
                    if (*(uint64_u *)(v23 + (v25 << 4)) != v12) goto continue_1453b641b;
                    v26 = v25 | (v19 << 4);
                    if (v26 == -1) {
                        v27 = v8 << 4;
                        v11 = v27;
                        goto L_b12;
                    }
                    v28 = v8 << 4;
                    if (v26 == v28) {
                        v11 = v26;
                        goto L_b12;
                    }
                    v11 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                        v29 = v11 + 1;
                        if (v28 == v29) {
                            v30 = v28;
                            v11 = v30;
                            goto L_b12;
                        }
                        v11 = v29;
                    }
                continue_1453b641b:
                    v31 = (v24 - 1) & v24;
                    v24 = v31;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
            v18 = v19 + 1;
        }
        v32 = v8 << 4;
        v11 = v32;
    }
L_b12:
    v33 = *(uint64_u *)(v9 + (uint64_t)(v11 >> 4) * 272 + ((v11 & 0xf) << 4) + 24) + 12;
    if (*(uint8_t *)v33 == 0) {
        *(uint8_t *)v33 = 1;
    }
    return;
}
