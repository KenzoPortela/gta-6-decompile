#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140302620.h"

void *sub_140302620(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v18, v19, v21, v22, v23, v24, v26, v27, v30,
        v32, v33, v35;
    uint128_t v6, v10, v25, v29;
    void *v9, *v12, *v20, *v28, *v31;
    bool v16, v34;
    uint64_t v17;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a3 * 0x85ebca6b;
        v3 = a1 - 1;
        v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v3;
            v9 = a2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) == a3) {
                        v1 = v14 | (v8 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b6:
    v16 = v1 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8;
    v18 = *(uint32_u *)v17;
    if (v18 == 0) {
        v19 = 0xffffffff;
        v20 = *(ptr_u *)(v17 + 8);
    } else {
        v21 = v18 - 1;
        v22 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v20 = *(ptr_u *)(v17 + 8);
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v21;
            v28 = v20 + (uint64_t)v27 * 784;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = v28 + 16;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v31 + v33 * 48) == a4) {
                        v19 = v33 | (v27 << 4);
                        v34 = v19 == -1;
                        return (void *)(v34 ? 0 : (v34 ? 0 : (v19 & 0xf) * 48 + ((uint64_t)(v19 >> 4) * 784 + (uint64_t)v20) + 16) + 16);
                    }
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v19 = 0xffffffff;
                break;
            }
            v26 = v27 + 1;
        }
    }
    v34 = v19 == -1;
    return (void *)(v34 ? 0 : (v34 ? 0 : (v19 & 0xf) * 48 + ((uint64_t)(v19 >> 4) * 784 + (uint64_t)v20) + 16) + 16);
}
