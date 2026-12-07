#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142549590.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142549590(uint32_t a1)
{
    uint32_t v1, v19, v21, v22, v27;
    void *v2, *v11, *v15, *v17, *v20, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)&g_147645690;
    v2 = *(ptr_u *)&g_1476456a0;
    v3 = (uint64_t)v1 * 80;
    v4 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 79) {
        v11 = (void *)&g_1476456b0;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 5);
    }
    *(ptr_u *)&g_1476456a0 = v11;
    *(uint32_u *)&g_147645690 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 5;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 80;
    } while (v13 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((void *)v2 == &g_1476456b0)) == 0) {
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
            v18 = (uint64_t)v15 + (v16 << 2) + 16;
            v19 = *(uint32_u *)v18;
            v20 = *(ptr_u *)&g_1476456a0;
            v21 = *(uint32_u *)&g_147645690 - 1;
            v22 = (v19 >> 7) & v21;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = v20 + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v21;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v19 & 0x7f;
            *(uint32_u *)(v25 + (v28 << 2) + 16) = *(uint32_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 80;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((void *)v2 == &g_1476456b0)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
