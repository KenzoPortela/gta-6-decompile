#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32840.h"

uint64_t sub_142e32840(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v17, v20, v22, v23, v25, v27, v28;
    uint128_t v6, v7, v11, v19;
    void *v10, *v13, *v16, *v18, *v21, *v24;
    bool v26;

    if (a1 == 0) {
        return 0;
    }
    if ((uint16_t)a3 == 0xffff) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v1;
        v10 = a2 + (uint64_t)v9 * 0xb190;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                v16 = v13 + (uint64_t)v15 * 2840;
                if (*(uint16_u *)v16 != 0xffff && *(uint32_u *)v16 == a3) {
                    if ((v15 | (v9 << 4)) == -1) {
                        return 0;
                    }
                    for (;;) {
                        v17 = v5 & v1;
                        v18 = a2 + (uint64_t)v17 * 0xb190;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v7));
                        if (__builtin_expect(!!(v20 != 0), 0)) {
                            v21 = v18 + 16;
                            v22 = (uint16_t)v20;
                            for (;;) {
                                v23 = ctz32(v22);
                                v24 = v21 + (uint64_t)v23 * 2840;
                                if (*(uint16_u *)v24 != 0xffff && *(uint32_u *)v24 == a3) {
                                    v25 = v23 | (v17 << 4);
                                    v26 = v25 == -1;
                                    return v26 ? 0 : (v26 ? 0 : (uint64_t)(v25 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v25 >> 4) * 0xb190) + 16) + 8;
                                }
                                v27 = (v22 - 1) & v22;
                                if (v27 == 0) break;
                                v22 = v27;
                            }
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                            v25 = 0xffffffff;
                            break;
                        }
                        v5 = v17 + 1;
                    }
                    v26 = v25 == -1;
                    return v26 ? 0 : (v26 ? 0 : (uint64_t)(v25 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v25 >> 4) * 0xb190) + 16) + 8;
                }
                v28 = (v14 - 1) & v14;
                if (v28 == 0) break;
                v14 = v28;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}
