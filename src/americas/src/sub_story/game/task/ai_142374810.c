#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142374810.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"

uint64_t sub_142374810(uint32_t a1)
{
    uint32_t v1, v18, v21, v22, v23, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v24;
    uint128_t v25;

    v1 = *(uint32_u *)&g_14a019c30;
    v2 = (uint64_t)v1 * 272;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    *(uint32_u *)&g_14a019c30 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_14a019c40 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14a019c40 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 272;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_149feffb0;
    }
    v11 = v2 + (uint64_t)g_14a019c40;
    v12 = (uint64_t)g_14a019c40;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + (v14 << 4);
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)&g_14a019c30 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 272 + (uint64_t)g_14a019c40;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v24 + (v27 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 272;
    } while (v12 != v11);
    return (uint64_t)&g_149feffb0;
}
