#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140d9c530(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_14ab83cc0 = v10;
    *(uint32_u *)&g_14ab83cb8 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = *(ptr_u *)&g_14ab83cc0;
            v18 = v14 + (v15 << 4);
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)&g_14ab83cb8 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            *(uint128_u *)(v22 + (v25 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
