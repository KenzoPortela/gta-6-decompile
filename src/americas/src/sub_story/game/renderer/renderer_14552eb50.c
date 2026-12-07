#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552eb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795040.h"

void *sub_14552eb50(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40;
    uint8_t v5;
    void *v8, *v12, *v15;
    uint64_t v11, v41;
    uint128_t v13, v33;

    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    if ((~(uint32_t)a1 & 0x7fff) != 0) {
        for (;;) {
            v6 = *(uint32_u *)&g_14a02e300;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)&g_14a02e308;
                v9 = v6 - 1;
                v10 = v9 & v4;
                for (;;) {
                    v11 = v10;
                    v12 = v8 + v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = v12 + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            v18 = *(uint32_u *)(v15 + (v17 << 4));
                            if (v18 != (uint32_t)a1 || (v18 & 0x7fff) == 0x7fff) goto continue_14552ed69;
                            v19 = v6 << 4;
                            v20 = v17 | (v10 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                                return v8 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 20;
                            }
                            v22 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                    v21 = v22;
                                    return v8 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 20;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v19 != v22);
                            v21 = v19;
                            return v8 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 20;
                        continue_14552ed69:
                            v24 = (v16 - 1) & v16;
                            v16 = v24;
                        } while (v16 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v25 != 0) break;
                    v10 = (v10 + 1) & v9;
                }
                v26 = *(uint32_u *)&g_14a02e304;
                if (v26 != v6 * 1392 / 100) {
                    v27 = v25;
                    v28 = v26;
                    v29 = v6;
                    break;
                }
                v7 = v26;
            }
            sub_140795040(v7 << 1);
            a1 = (uint32_t)a1;
        }
    } else {
        for (;;) {
            v30 = *(uint32_u *)&g_14a02e300;
            if (v30 == 0) {
                v31 = 0;
            } else {
                v8 = *(ptr_u *)&g_14a02e308;
                v32 = v30 - 1;
                v11 = v32 & v4;
                for (;;) {
                    v33 = *(uint128_t *)(v8 + v11 * 272);
                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v34 != 0) break;
                    v11 = ((uint32_t)v11 + 1) & v32;
                }
                v35 = *(uint32_u *)&g_14a02e304;
                if (v35 != v30 * 1392 / 100) {
                    v27 = v34;
                    v10 = v11;
                    v28 = v35;
                    v29 = v30;
                    break;
                }
                v31 = v35;
            }
            sub_140795040(v31 << 1);
            a1 = (uint32_t)a1;
        }
    }
    v36 = ctz32(v27);
    v37 = v29 << 4;
    v38 = (v10 << 4) | v36;
    *(uint8_t *)(v8 + v11 * 272 + v36) = v5;
    *(uint32_u *)&g_14a02e304 = v28 + 1;
    if (v38 == v37) {
        v39 = v38;
    } else {
        v39 = v38;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
            v40 = v39 + 1;
            if (v37 == v40) {
                v39 = v37;
                break;
            }
            v39 = v40;
        }
    }
    v41 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + (uint64_t)v8);
    *(uint32_u *)(v41 + 16) = a1;
    *(uint64_u *)(v41 + 20) = 0xffff00000000;
    *(uint32_u *)(v41 + 28) = 0;
    v21 = v39;
    return v8 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 20;
}
