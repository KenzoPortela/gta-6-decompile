#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d07620.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"

uint64_t sub_142d07620(uint32_t a1)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v24, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v25, v28, v32, v33;
    void *v12, *v13, *v14, *v16, *v17, *v29, *v30, *v31;
    uint128_t v26;

    v1 = *(uint32_u *)&g_149e42bb0;
    v2 = (uint64_t)v1 * 336;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 336;
    *(uint32_u *)&g_149e42bb0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_149e42bc0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149e42bc0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 336;
    } while (v9 != v10);
    if (v1 == 0) {
        return v1;
    }
    v11 = v2 + (uint64_t)g_149e42bc0;
    v12 = (void *)g_149e42bc0;
    v13 = (void *)(uint64_t)v1;
    do {
        v14 = v12 + 16;
        v15 = 0;
        do {
            v16 = v12 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
            v17 = v14 + v15 * 20;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)&g_149e42bb0 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = (uint64_t)v24 * 336 + (uint64_t)g_149e42bc0;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = (void *)(v25 + v28 * 20);
            *(uint32_u *)(v29 + 16) = *(uint32_u *)v17;
            v30 = v29 + 20;
            *(uint64_u *)v30 = 8;
            v31 = v17 + 4;
            v32 = *(uint64_u *)v31;
            v13 = (void *)(uint64_t)(uint32_t)(v32 >> 32);
            if ((((uint32_t)v32 > 8) | ((uint32_t)(v32 >> 32) == 0)) != 0) {
                v33 = v32;
            } else {
                if ((uint32_t)(v32 >> 32) >= 9) {
                    *(uint32_u *)v30 = (uint32_t)(v32 >> 32);
                }
                v13 = (void *)memcpy(v29 + 28, v17 + 12, v13);
                v33 = *(uint64_u *)v31;
            }
            *(uint64_u *)v30 = v33;
            *(uint8_t *)v16 = 128;
            *(uint64_u *)v31 = 8;
        continue_b14:
            v15 = v15 + 1;
        } while (v15 != 16);
        v12 = v12 + 336;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)v13;
}
