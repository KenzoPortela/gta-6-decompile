#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365340.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"

uint64_t sub_142365340(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23, v26, v27;
    uint128_t v24;

    v1 = *(uint32_u *)&g_14750ced0;
    v2 = (uint64_t)v1 * 400;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    *(uint32_u *)&g_14750ced0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_14750cee0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14750cee0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 400;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14750ced0;
    }
    v11 = v2 + (uint64_t)g_14750cee0;
    v12 = (uint64_t)g_14750cee0;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + v14 * 24;
            v17 = *(uint32_u *)&g_14750ced0 - 1;
            v18 = (uint32_t)*(uint16_u *)v16 * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = v20 >> 7;
            for (;;) {
                v22 = v21 & v17;
                v23 = (uint64_t)v22 * 400 + (uint64_t)g_14750cee0;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v21 = v22 + 1;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 24;
            *(uint16_u *)(v27 + 16) = *(uint16_u *)v16;
            *(uint64_u *)(v27 + 20) = *(uint64_u *)(v16 + 4);
            *(uint32_u *)(v27 + 28) = *(uint32_u *)(v16 + 12);
            *(uint32_u *)(v27 + 32) = *(uint32_u *)(v16 + 16);
            *(uint32_u *)(v27 + 36) = *(uint32_u *)(v16 + 20);
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 400;
    } while (v12 != v11);
    return (uint64_t)&g_14750ced0;
}
