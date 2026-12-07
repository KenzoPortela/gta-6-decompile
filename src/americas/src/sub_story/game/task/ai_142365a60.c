#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365a60.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"

uint64_t sub_142365a60(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v24, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22;
    uint128_t v23;

    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = (uint64_t)v1 * 272;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    *(uint32_u *)&g_1474fc2b0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1474fc2c0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1474fc2c0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 272;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_1474fc280;
    }
    v11 = v2 + (uint64_t)g_1474fc2c0;
    v12 = (uint64_t)g_1474fc2c0;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + (v14 << 4);
            v17 = *(uint32_u *)v16 & 0x3fffff;
            v18 = v17 == 0x3fffff ? 0xffffffff : v17;
            v19 = *(uint32_u *)&g_1474fc2b0 - 1;
            v20 = v18 >> 7;
            for (;;) {
                v21 = v20 & v19;
                v22 = (uint64_t)v21 * 272 + (uint64_t)g_1474fc2c0;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v20 = v21 + 1;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v22 + (v25 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 272;
    } while (v12 != v11);
    return (uint64_t)&g_1474fc280;
}
