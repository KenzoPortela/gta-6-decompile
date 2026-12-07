#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c8f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c8f80(uint32_t a1)
{
    uint32_t v1, v19, v20, v21, v22, v23, v28;
    void *v2, *v11, *v15, *v17, *v24, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v25, v29;
    uint128_t v27;

    v1 = *(uint32_u *)&g_14765da20;
    v2 = *(ptr_u *)&g_14765da30;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 527) {
        v11 = (void *)&g_14765da40;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    *(ptr_u *)&g_14765da30 = v11;
    *(uint32_u *)&g_14765da20 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((void *)v2 == &g_14765da40)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)&g_14765da20 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = *(ptr_u *)&g_14765da30;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = v24 + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
            *(uint64_u *)(v26 + (v29 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((void *)v2 == &g_14765da40)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
