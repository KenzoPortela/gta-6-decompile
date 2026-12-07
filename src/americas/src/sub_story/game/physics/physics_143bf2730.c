#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bf2730.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"

uint64_t sub_143bf2730(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v9, v11, v12, v13, v16, v18, v19, v20, v22, v23, v25, v26, v29, v31, v32, v33,
        v35, v36;
    void *v2, *v5, *v10, *v14, *v17, *v24, *v27, *v30;
    uint128_t v6, v7, v15, v28;
    struct s_143bf2730_32 *v8;
    uint64_t v21, v34;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = a1 >> 7;
    v4 = (uint32_t)a2 >> 7;
    v5 = v2 + ((uint64_t)v1 << 3);
    v6 = (uint8_t)a1 & 0x7f;
    v7 = (uint8_t)a2 & 0x7f;
    do {
        v8 = *(ptr_u *)v2;
        if (v8 == NULL) goto L_143bf28ad;
        v9 = v8->f0x188_32;
        if (v9 == 0) goto L_143bf28ad;
        v10 = (void *)v8->f0x190_64;
        v11 = v9 - 1;
        v12 = v3;
        for (;;) {
            v13 = v12 & v11;
            v14 = v10 + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + (uint64_t)v19 * 24) != a1) goto continue_143bf27db;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto L_143bf28ad;
                    v21 = (uint64_t)v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                    v22 = *(uint32_u *)(v21 + 24);
                    if (v22 == 0) goto L_143bf28ad;
                    v23 = v22 - 1;
                    v24 = *(ptr_u *)(v21 + 32);
                    v25 = v4;
                    for (;;) {
                        v26 = v25 & v23;
                        v27 = v24 + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = v27 + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v30 + (v32 << 4)) != a2) goto continue_143bf286b;
                                v33 = (v26 << 4) | v32;
                                if (v33 == -1) goto L_143bf28ad;
                                v34 = *(uint64_u *)(v24 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                                if (v34 == 0) goto L_143bf28ad;
                                return v34;
                            continue_143bf286b:
                                v35 = (v31 - 1) & v31;
                                v31 = v35;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) goto L_143bf28ad;
                        v25 = v26 + 1;
                    }
                continue_143bf27db:
                    v36 = (v18 - 1) & v18;
                    v18 = v36;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_143bf28ad:
        v2 = v2 + 8;
    } while (v2 != v5);
    return 0;
}
