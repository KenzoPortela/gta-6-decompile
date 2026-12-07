#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14565e6d9.h"
#include "americas/src/sub_story/game/task/ai_14565968e.h"

uint64_t sub_14565e6d9(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10;
    uint64_t v5, v12, v13;
    uint32_t v11, v15;
    uint8_t v14;
    uint128_t local_48;

    v1 = (void *)a8;
    v2 = *(uint128_u *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = (uint64_t)a5 << 3;
    v6 = v_shuffle64x2((uint128_t)(a4 << 3), (uint128_t)v5, 0, 2) ^ *(uint128_u *)a1;
    v7 = pclmulqdq(v6, v4, 16) ^ pclmulqdq(v6, v4, 1);
    v8 = v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v6, v4, 0);
    v9 = v_shuffle32x4(v8, v8, 2, 3, 0, 1) ^ pclmulqdq(v8, *(uint128_u *)&g_1468426c0, 16);
    v10 = pshufb(pclmulqdq(v6, v4, 17) ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v9, v9, 2, 3, 0, 1) ^ pclmulqdq(v9, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ *(uint128_u *)a7;
    if (a3 == 16) {
        v11 = movemask8x16(v_eq8x16(v10, *(uint128_u *)a2)) == 0xffff;
    } else {
        local_48 = v10;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = (uint8_t)v13 | (*(uint8_t *)((void *)&local_48 + v12) ^ *(uint8_t *)(a2 + v12));
            v15 = (uint32_t)v12 + 1;
            if (v15 != a3) {
                v12 = v15;
                v13 = (v13 & 0xffffffffffffff00) | v14;
            } else {
                break;
            }
        }
        v11 = (v13 & 0xffffffffffffff00) | (uint8_t)(v14 == 0);
    }
    *(uint32_u *)v1 = v11;
    return v5;
}
