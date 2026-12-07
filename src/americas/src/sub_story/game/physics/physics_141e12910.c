#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e12910.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e12910(uint32_t a1)
{
    void *v1, *v16, *v17, *v19, *v20, *v24;
    uint32_t v2, v14, v21, v22, v23, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18;
    uint128_t v25;

    v1 = *(ptr_u *)&g_1476d47d0;
    v2 = *(uint32_u *)&g_1476d47c8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 272;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_1476d47d0 = v12;
    *(uint32_u *)&g_1476d47c8 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
        v13 = v13 + 272;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v14 = v10 - 1;
    v15 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v16 = v1;
    do {
        v17 = v16 + 16;
        v18 = 0;
        do {
            v19 = v16 + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b10;
            v20 = v17 + (v18 << 4);
            v21 = *(uint64_u *)v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v14;
                v24 = (void *)(v12 + (uint64_t)v23 * 272);
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v24 + (v27 << 4) + 16) = *(uint128_u *)v20;
            *(uint8_t *)v19 = 128;
        continue_b10:
            v18 = v18 + 1;
        } while (v18 != 16);
        v16 = v16 + 272;
    } while ((uint64_t)v16 != v15);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
