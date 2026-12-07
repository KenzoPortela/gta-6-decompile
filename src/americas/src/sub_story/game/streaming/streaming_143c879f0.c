#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c879f0.h"
#include "americas/src/sub_story/game/scene/scene_141081290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c879f0(uint32_t a1)
{
    void *v1, *v17, *v19, *v23;
    uint32_t v2, v14, v15, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v20, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_1492dd8c8;
    v2 = *(uint32_u *)&g_1492dd8c0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = v9 >> 4;
    v12 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_1492dd8c8 = v12;
    *(uint32_u *)&g_1492dd8c0 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
        v13 = v13 + 144;
    } while (v10 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v14 = v11 + 0x1ffffff;
    v15 = (uint32_t)(v9 >> 4) - 1;
    v16 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v17 = v1;
    do {
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b10;
            v20 = (uint64_t)v17 + (v18 << 3) + 16;
            v21 = *(uint32_u *)v20;
            v22 = (v21 >> 7) & v14;
            for (;;) {
                v23 = (void *)(v12 + v22 * 144);
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v15;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v20;
            *(uint8_t *)v19 = 128;
        continue_b10:
            v18 = v18 + 1;
        } while (v18 != 16);
        v17 = v17 + 144;
    } while ((uint64_t)v17 != v16);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
