#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423749c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1423749c0(uint32_t a1)
{
    uint32_t v1, v21, v22, v23, v24, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v25, v28;
    void *v13, *v14, *v16, *v17, *v29, *v30;
    uint128_t v26;

    v1 = *(uint32_u *)&g_149ff8320;
    v2 = (uint64_t)v1 * 8592;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 8592;
    *(uint32_u *)&g_149ff8320 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_149ff8330 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149ff8330 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 8592;
    } while (v9 != v10);
    if (v1 == 0) {
        return v1;
    }
    v11 = v2 + (uint64_t)g_149ff8330;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v13 = (void *)g_149ff8330;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b14;
            v17 = v14 + v15 * 536;
            v18 = *(uint64_u *)v17;
            v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = *(uint32_u *)&g_149ff8320 - 1;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & v22;
                v25 = (uint64_t)v24 * 8592 + (uint64_t)g_149ff8330;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v21 & 0x7f;
            v29 = (void *)(v25 + v28 * 536);
            *(uint64_u *)(v29 + 16) = *(uint64_u *)v17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = v29 + 24;
            if (*(uint64_u *)v12 == 0) {
                memset(v30, 0, 512);
            }
            memcpy(v30, v17 + 8, 512);
            *(uint64_u *)(v29 + 536) = *(uint64_u *)(v17 + 520);
            *(uint8_t *)(v29 + 544) = *(uint8_t *)(v17 + 528);
            *(uint32_u *)(v29 + 548) = *(uint32_u *)(v17 + 532);
            *(uint8_t *)v16 = 128;
        continue_b14:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 8592;
    } while ((uint64_t)v13 != v11);
    return 0;
}
