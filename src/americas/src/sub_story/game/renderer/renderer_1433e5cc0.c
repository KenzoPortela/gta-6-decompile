#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_1433e5cc0(void *a1, uint8_t a2, uint64_t a3)
{
    struct s_1433e5cc0_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    bool v6;
    uint128_t v11, v15, v33;
    uint64_t v14, v17, v32, v40, v50;
    struct s_1433e5cc0_33 *v21;
    uint8_t v28;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = *(uint32_u *)g_14875c3d0;
    v6 = v5 == 0;
    if (__builtin_expect(!!(!v6), 1)) {
        v7 = v5 - 1;
        v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = (uint64_t)v13 * 784;
            v15 = *(uint128_t *)(g_14875c3e0 + v14);
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + (uint64_t)&g_14875c3f0;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + v19 * 48) != v4) goto continue_1433e5dd3;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto break_b11;
                    v21 = (void *)g_14875c3d0 + (uint64_t)(v20 >> 4) * 784 + (v19 & 0xf) * 48 + 48;
                    goto L_b7;
                continue_1433e5dd3:
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b11:
    v23 = v5 * 1392 / 100;
    if (__builtin_expect(!!(*(uint32_u *)&g_14875c3d4 == v23), 0)) {
        return;
    }
    v24 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = v26 >> 7;
    v28 = (uint8_t)v26 & 0x7f;
    if (v6) {
        __trap("bp");
    }
    v29 = v5 - 1;
    v30 = v27;
    for (;;) {
        v31 = v30 & v29;
        v32 = (uint64_t)v31 * 784 + (uint64_t)g_14875c3e0;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            v35 = (uint16_t)v34;
            for (;;) {
                v36 = ctz32(v35);
                if (*(uint32_u *)(v32 + v36 * 48 + 16) == v4) {
                    v37 = v5 << 4;
                    v38 = v36 | (v31 << 4);
                    if (v38 == v37) {
                        return;
                    }
                    v39 = v37 - 1;
                    v40 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)((uint32_t)v40 >> 4) * 784 + ((uint32_t)v40 & 0xf) + 16))) {
                            return;
                        }
                        if (v39 != (uint32_t)v40) {
                            v40 = (uint32_t)(v40 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v41 = (v35 - 1) & v35;
                a3 = (uint32_t)a3;
                if (v41 == 0) break;
                v35 = v41;
            }
        }
        v42 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
        if (v42 != 0) break;
        v30 = v31 + 1;
    }
    v43 = *(uint32_u *)&g_14875c3d4;
    if (v43 == v23) {
        __trap("bp");
    }
    v44 = ctz32(v42);
    v45 = v5 << 4;
    v46 = (v31 << 4) | v44;
    *(uint8_t *)(v32 + v44) = v28;
    *(uint32_u *)&g_14875c3d4 = v43 + 1;
    if (__builtin_expect(!!(v46 == v45), 1)) {
        v47 = v45;
    } else {
        v48 = v46;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)(v48 >> 4) * 784 + (v48 & 0xf) + 16))) {
                v47 = v48;
                goto L_b21;
            }
            v49 = v48 + 1;
            v48 = v49;
        } while (v45 != v48);
        v47 = v45;
    }
L_b21:
    v50 = (v47 & 0xf) * 48 + ((uint64_t)(v47 >> 4) * 784 + (uint64_t)g_14875c3d0);
    v21 = (struct s_1433e5cc0_33 *)(v50 + 48);
    *(uint32_u *)(v50 + 32) = v4;
    *(uint128_t *)v21 = 0;
L_b7:
    v21->f0x10_8 = a2;
    v21->f0x11_8 = a3;
    v21->f0x14_32 = v2;
    return;
}
