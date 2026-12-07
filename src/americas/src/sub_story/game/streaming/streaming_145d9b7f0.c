#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145d9b7f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v24, v26, v27;
    void *v2, *v7, *v13, *v22, *v23, *v29, *v30, *v33;
    uint64_t v5, v6, v14, v19, v21, v28, v31, v32;
    uint128_t v8, v25;
    uint8_t v20;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149165a58;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 208;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149165a50;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b6;
                }
                v13 = v13 + 12;
            }
            v20 = *(uint8_t *)(v7 + v14);
            v21 = v4;
            v22 = v2 + (uint64_t)v3 * 208;
            *(uint8_t *)(v22 + v21) = v20;
            v23 = v22 + v21 * 12;
            v24 = *(uint32_u *)v13;
            *(uint32_u *)(v23 + 16) = v24;
            ((struct s_141420da0_0 * (*)(FD_ANYARGS))sub_141420da0)(v23 + 20, v13 + 4, (uint8_t)v24, ((uint64_t)v11 & 0xffffffffffffff00) | v20);
            v2 = *(ptr_u *)&g_149165a58;
            v7 = v2 + v6;
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v27 = v19 - 1;
        if (v27 != (uint32_t)v14) {
            v28 = (uint32_t)v14;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 12;
            v30 = v7 + v28 * 12;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            sub_141420da0(v30 + 20, v29 + 20);
            v2 = *(ptr_u *)&g_149165a58;
            v3 = v5;
            v4 = v27;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b6:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149165a50 - 1);
    }
    v31 = (uint64_t)v3 * 208 + (uint64_t)v2;
    v32 = v4;
    *(uint8_t *)(v32 + v31) = 128;
    v33 = (void *)(v31 + v32 * 12 + 20);
    sub_1406b9940(v33);
    sub_144fefc30(v33);
    *(uint32_u *)&g_149165a54 = *(uint32_u *)&g_149165a54 - 1;
    return;
}
