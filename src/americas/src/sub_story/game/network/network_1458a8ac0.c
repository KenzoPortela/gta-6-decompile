#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8ac0.h"
#include "americas/src/sub_story/game/animation/animation_141da57e0.h"

void *sub_1458a8ac0(uint8_t a1, uint32_t a2)
{
    uint64_t v1, v6, v9;
    void *v2, *v7;
    uint32_t v3, v4, v5, v8, v10, v11, v12;

    v1 = sub_1458a8c70(a1);
    v2 = *(ptr_u *)&g_14983c0d0;
    v3 = *(uint32_u *)&g_14983c0c8 << 4;
    if ((uint32_t)v1 == -1) {
        v4 = v3;
    } else {
        if ((uint32_t)v1 != v3) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v1 >> 4) * 400 + ((uint32_t)v1 & 0xf)))) break;
                v5 = (uint32_t)v1 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    goto L_b5;
                }
                v1 = v5;
            }
        }
        v4 = v1;
    }
L_b5:
    v6 = (uint64_t)v2 + (uint64_t)(v4 >> 4) * 400 + (uint64_t)(v4 & 0xf) * 24;
    v7 = *(ptr_u *)(v6 + 32);
    v8 = *(uint32_u *)(v6 + 24);
    v9 = sub_1458a8bb0(v8, v7, a2);
    v10 = v8 << 4;
    if ((uint32_t)v9 == -1) {
        v11 = v10;
        return v7 + (uint64_t)(v11 >> 4) * 2320 + (v11 & 0xf) * 144 + 20;
    }
    if ((uint32_t)v9 == v10) {
        v11 = v9;
        return v7 + (uint64_t)(v11 >> 4) * 2320 + (v11 & 0xf) * 144 + 20;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v9 >> 4) * 2320 + ((uint32_t)v9 & 0xf)))) {
            v11 = v9;
            return v7 + (uint64_t)(v11 >> 4) * 2320 + (v11 & 0xf) * 144 + 20;
        }
        v12 = (uint32_t)v9 + 1;
        v9 = v12;
    } while (v10 != v12);
    v11 = v10;
    return v7 + (uint64_t)(v11 >> 4) * 2320 + (v11 & 0xf) * 144 + 20;
}

int32_t sub_1458a8bb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 2320;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 144) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

int32_t sub_1458a8c70(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14983c0c8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14983c0d0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}
