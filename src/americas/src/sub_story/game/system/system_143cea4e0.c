#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea4e0.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"

void sub_143cea4e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35;
    void *v2, *v7, *v19, *v29;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33;

    v1 = *(uint32_u *)&g_149e25450;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25458;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_143cea54e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 144;
                    v19 = v2 + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (__builtin_expect(!!(v13 != v14), 1)) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 3) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if (v14 - v26 + (v14 < v26 ? (uint32_t)v16 : 0) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b21;
                            }
                        }
                        v28 = v15;
                        v29 = v2 + (uint64_t)v14 * 144;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v19 + v24);
                        *(uint64_u *)(v29 + (v28 << 3) + 16) = *(uint64_u *)v25;
                        v2 = *(ptr_u *)&g_149e25458;
                        v19 = v2 + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(v19 + v33) = *(uint8_t *)(v19 + v32);
                        *(uint64_u *)(v19 + (v33 << 3) + 16) = *(uint64_u *)(v19 + ((uint64_t)v32 << 3) + 16);
                        v2 = *(ptr_u *)&g_149e25458;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b21:
                    if ((uint32_t)v27 != 16) break;
                    v34 = *(uint32_u *)&g_149e25450;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 144 + v15) = 128;
                *(uint32_u *)&g_149e25454 = *(uint32_u *)&g_149e25454 - 1;
                return;
            continue_143cea54e:
                v35 = (v10 - 1) & v10;
                v10 = v35;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
