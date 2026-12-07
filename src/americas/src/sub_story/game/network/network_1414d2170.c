#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"

int32_t sub_1414d2170(uint32_t a1, void *a2, struct s_1414d2170_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19;
    void *v5, *v12;
    uint128_t v9, v13;

    v1 = a5;
    if (__builtin_expect(!!(*(uint32_u *)(a2 + 4) > a1), 0)) {
        v2 = *(uint32_u *)(a2 + ((uint64_t)a1 << 2) + 8);
        if (v2 != 0 && ((v2 != 3) | v1) != 0) {
            return v2;
        }
    }
    if (a3 == NULL) {
        return sub_1414d2270(a1, a4);
    }
    v3 = a3->f0x180_32;
    if (v3 == 0) {
        return sub_1414d2270(a1, a4);
    }
    v5 = (void *)a3->f0x188_64;
    v4 = a1 * 0x85ebca6b;
    v6 = v3 - 1;
    v7 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v6;
        v12 = v5 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a1) goto continue_1414d2228;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 1)) {
                    return sub_1414d2270(a1, a4);
                }
                v18 = *(uint32_u *)(v5 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                if (__builtin_expect(!!(v18 == 0), 1)) {
                    return sub_1414d2270(a1, a4);
                }
                if (v1 != 0) {
                    return v18;
                }
                if (*(uint32_u *)(a2 + ((uint64_t)a1 << 2) + 8) == 3) {
                    return sub_1414d2270(a1, a4);
                }
                return v18;
            continue_1414d2228:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return sub_1414d2270(a1, a4);
}

int32_t sub_1414d2270(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v29, v30, v31;
    void *v6, *v10, *v27;
    uint128_t v7, v11, v24, v28;
    uint64_t v14;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_149e43e58;
        if (v1 == 0) {
            return 3;
        }
        v2 = a1 * 0x85ebca6b;
        v3 = v1 - 1;
        v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v6 = *(ptr_u *)&g_149e43e60;
        v5 = (v4 >> 16) ^ v4;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + (v14 << 3) + 16) != a1) goto continue_1414d23ad;
                    v15 = v9;
                    v16 = 3;
                    v17 = (v15 << 4) | (uint32_t)v14;
                    if (v17 == -1) {
                        return v16;
                    }
                    return *(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)((uint32_t)v14 & 0xf) << 3) + 20);
                continue_1414d23ad:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v16 = 3;
                break;
            }
            v8 = v9 + 1;
        }
    } else {
        v19 = *(uint32_u *)&g_149e43e68;
        if (v19 == 0) {
            return 1;
        }
        v20 = a1 * 0x85ebca6b;
        v21 = v19 - 1;
        v22 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v6 = *(ptr_u *)&g_149e43e70;
        v23 = (v22 >> 16) ^ v22;
        v24 = (uint8_t)v23 & 0x7f;
        v25 = v23 >> 7;
        for (;;) {
            v26 = v25 & v21;
            v27 = v6 + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v14 = ctz32(v30);
                    if (*(uint32_u *)(v27 + (v14 << 3) + 16) != a1) goto continue_1414d23ca;
                    v15 = v26;
                    v16 = 1;
                    v17 = (v15 << 4) | (uint32_t)v14;
                    if (v17 == -1) {
                        return v16;
                    }
                    return *(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)((uint32_t)v14 & 0xf) << 3) + 20);
                continue_1414d23ca:
                    v31 = (v30 - 1) & v30;
                    v30 = v31;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                v16 = 1;
                break;
            }
            v25 = v26 + 1;
        }
    }
    return v16;
}
