#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5fe0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_1433e5fe0(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v28;
    uint128_t v25;

    v1 = *(uint32_u *)&g_14875c3d0;
    v2 = (uint64_t)v1 * 784;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    *(uint32_u *)&g_14875c3d0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_14875c3e0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14875c3e0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 784;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14875c3d0;
    }
    v11 = v2 + (uint64_t)g_14875c3e0;
    v12 = (uint64_t)g_14875c3e0;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + v14 * 48;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)&g_14875c3d0 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 784 + (uint64_t)g_14875c3e0;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            v28 = v24 + v27 * 48;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v16;
            *(v256_u *)(v28 + 32) = *(v256_u *)(v16 + 16);
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 784;
    } while (v12 != v11);
    return (uint64_t)&g_14875c3d0;
}
