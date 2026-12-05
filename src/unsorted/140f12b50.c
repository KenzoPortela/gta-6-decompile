#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f12b50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140093d90.h"
#include "unsorted/144d9dab0.h"

void sub_140f12b50(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34;
    uint8_t v6;
    uint64_t v9, v10, v21, v22, v23, v25, v35, v36;
    uint128_t v11;

    sub_140004b40(&g_149283b70);
    v1 = *(uint32_u *)g_149287da0;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_149287da4 == v2) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 720;
        v10 = v9 + (uint64_t)g_149287db0;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)((void *)&g_149287dc0 + v9 + (uint64_t)v14 * 44) != a2) goto continue_140f12c3b;
                v15 = v1 << 4;
                v16 = v14 | (v8 << 4);
                if (v16 != v15) {
                    v17 = a1;
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v18 >> 4) * 720 + (v18 & 0xf) + 16))) {
                            v19 = v18;
                            goto L_b18;
                        }
                        v20 = v18 + 1;
                        v18 = v20;
                    } while (v15 != v18);
                    v19 = v15;
                } else {
                    v19 = v15;
                    v17 = a1;
                }
            L_b18:
                v21 = v19 & 0xf;
                v22 = v19 >> 4;
                v23 = v21 * 44 + (v22 * 720 + (uint64_t)g_149287da0);
                v24 = *(uint32_u *)(v23 + 40);
                if (v24 != *(uint32_u *)(v23 + 36)) {
                    v25 = v24;
                    goto break_b19;
                }
                sub_144d9dab0(&g_149283b70); return;
            continue_140f12c3b:
                v26 = (v13 - 1) & v13;
                v13 = v26;
            } while (v13 != 0);
        }
        v27 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v27 == 0) goto continue_140f12c50;
        v28 = *(uint32_u *)&g_149287da4;
        if (v28 == v2) {
            __trap("bp");
        }
        v29 = ctz32(v27);
        v30 = v1 << 4;
        v31 = (v8 << 4) | v29;
        *(uint8_t *)(v10 + v29) = v6;
        *(uint32_u *)&g_149287da4 = v28 + 1;
        if (v31 != v30) {
            v17 = a1;
            v32 = v31;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v32 >> 4) * 720 + (v32 & 0xf) + 16))) {
                    v33 = v32;
                    goto L_b28;
                }
                v34 = v32 + 1;
                v32 = v34;
            } while (v30 != v32);
            v33 = v30;
        } else {
            v33 = v30;
            v17 = a1;
        }
    L_b28:
        v21 = v33 & 0xf;
        v22 = v33 >> 4;
        v35 = v21 * 44 + (v22 * 720 + (uint64_t)g_149287da0);
        *(uint32_u *)(v35 + 32) = a2;
        *(uint64_u *)(v35 + 36) = 8;
        v25 = 0;
        break;
    continue_140f12c50:
        v7 = v8 + 1;
    }
break_b19:
    v36 = v22 * 720 + (uint64_t)g_149287da0 + v21 * 44;
    *(uint32_u *)(v36 + 40) = v25 + 1;
    *(uint32_u *)(v36 + ((uint64_t)(uint32_t)v25 << 2) + 44) = v17;
    sub_144d9dab0(&g_149283b70); return;
}
