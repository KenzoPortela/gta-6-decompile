#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3ca20.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac4690.h"

void sub_142b3ca20(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v28,
        v29, v30, v33, v38, v39, v41;
    void *v2, *v9, *v26, *v36;
    uint128_t v6, v10, v27, v37;
    uint64_t v21, v24, v25, v31, v32, v34, v35, v40;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdb960;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bdb968;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v2 = *(ptr_u *)&g_147bdb968;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142b3ca97;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b12;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        v3 = v14;
                        goto L_b12;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b12;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            v4 = v3;
                            goto L_b12;
                        }
                        v4 = v16;
                    }
                continue_142b3ca97:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b12:
    if ((uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) == (uint64_t)(v1 << 4) * 9) {
        return;
    }
    if (v4 == v3) {
        v18 = v3 >> 4;
        v19 = v18;
        v20 = v3 & 0xf;
        v21 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142b3cb15;
            v22 = v4;
            v18 = v22 >> 4;
            v19 = v18;
            v20 = v22 & 0xf;
            v21 = v1;
            goto L_b23;
        continue_142b3cb15:
            v23 = v4 + 1;
            v4 = v23;
        } while (v3 != v4);
        v18 = v3 >> 4;
        v19 = v18;
        v20 = v3 & 0xf;
        v21 = v1;
    }
    for (;;) {
    L_b23:
        v24 = v18;
        v25 = v24 * 144;
        v26 = v2 + v25;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
        v29 = v28 == 0 ? 16 : ctz32(v28);
        if (__builtin_expect(!!(v18 != v19), 0)) {
            if (v29 == 0) break;
            v30 = v21 + 0x1ffffff;
            v31 = 0;
            for (;;) {
                v32 = (uint64_t)v26 + (v31 << 3) + 16;
                v33 = (*(uint32_u *)v32 >> 7) & v30;
                if (v19 - v33 + (v19 < v33 ? (uint32_t)v21 : 0) <= (v18 < v33 ? (uint32_t)v21 : 0) + (v18 - v33)) break;
                v31 = v31 + 1;
                if (v29 == v31) {
                    v34 = v29;
                    goto L_b34;
                }
            }
            v35 = v20;
            v36 = v2 + (uint64_t)v19 * 144;
            *(uint8_t *)(v36 + v35) = *(uint8_t *)(v26 + v31);
            *(uint64_u *)(v36 + (v35 << 3) + 16) = *(uint64_u *)v32;
            v2 = *(ptr_u *)&g_147bdb968;
            v26 = v2 + v25;
            v37 = *(uint128_t *)v26;
            v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
            v34 = v38 == 0 ? 16 : ctz32(v38);
        } else {
            v34 = v29;
            v31 = v20;
        }
        v39 = v34 - 1;
        if (v39 != (uint32_t)v31) {
            v40 = (uint32_t)v31;
            *(uint8_t *)(v26 + v40) = *(uint8_t *)(v26 + v39);
            *(uint64_u *)(v26 + (v40 << 3) + 16) = *(uint64_u *)(v26 + ((uint64_t)v39 << 3) + 16);
            v2 = *(ptr_u *)&g_147bdb968;
            v19 = v24;
            v20 = v39;
        } else {
            v19 = v24;
            v20 = v31;
        }
    L_b34:
        if ((uint32_t)v34 != 16) break;
        v41 = *(uint32_u *)&g_147bdb960;
        v18 = (v18 + 1) & (v41 - 1);
        v21 = v41;
    }
    *(uint8_t *)(v2 + (uint64_t)v19 * 144 + v20) = 128;
    *(uint32_u *)&g_147bdb964 = *(uint32_u *)&g_147bdb964 - 1;
    return;
}
