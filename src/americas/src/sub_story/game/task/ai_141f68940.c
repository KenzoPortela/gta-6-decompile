#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f68940.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"

int32_t sub_141f68940(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint128_t v7, v8, v12, v18;
    void *v11, *v17;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return 0;
    }
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = a1 - 1;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v5;
        v11 = a2 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != (uint32_t)v1) goto continue_141f68a6e;
                if ((v15 | (v10 << 4)) == -1) {
                    return 0;
                }
                for (;;) {
                    v16 = v6 & v5;
                    v17 = a2 + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v8));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != (uint32_t)v1) goto continue_141f68a8f;
                            v22 = v21 | (v16 << 4);
                            if (v22 == -1) {
                                v23 = a1 << 4;
                                v24 = v23;
                                return *(uint32_u *)(a2 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20);
                            }
                            v25 = a1 << 4;
                            if (v22 == v25) {
                                v24 = v22;
                                return *(uint32_u *)(a2 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20);
                            }
                            v24 = v22;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) {
                                    return *(uint32_u *)(a2 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20);
                                }
                                v26 = v24 + 1;
                                v24 = v26;
                            } while (v25 != v24);
                            v23 = v25;
                            v24 = v23;
                            return *(uint32_u *)(a2 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20);
                        continue_141f68a8f:
                            v27 = (v20 - 1) & v20;
                            v20 = v27;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v23 = a1 << 4;
                        v24 = v23;
                        return *(uint32_u *)(a2 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20);
                    }
                    v6 = v16 + 1;
                }
            continue_141f68a6e:
                v28 = (v14 - 1) & v14;
                v14 = v28;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v29 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return v29;
}
