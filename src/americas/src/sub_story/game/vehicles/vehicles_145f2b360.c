#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b360.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/audio/audio_144852010.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89be0.h"

int32_t sub_145f2b360(uint32_t a1)
{
    void *v1, *v7, *v12, *v27, *v28, *v29;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v21, v24, v25;
    uint64_t v6, v13, v18, v19, v20, v22, v26, v30;
    uint128_t v8, v23;

    v1 = *(ptr_u *)&g_149e57658;
    v2 = *(uint32_u *)&g_149e57650;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 8464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11, v4 - v17 + (v4 < v17 ? v2 : 0) > (v3 < v17 ? v2 : 0) + (v3 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 528;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 8464 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = *(uint32_u *)v12;
            v22 = v19 * 528 + v20;
            *(uint32_u *)(v22 + 16) = v21;
            ((void * (*)(FD_ANYARGS))sub_144852010)(v22 + 24, v12 + 8, (uint8_t)v21);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 528;
            v28 = v7 + v26 * 528;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            sub_144852010(v28 + 24, v27 + 24);
            v4 = v6;
            v5 = v25;
        } else {
            v4 = v6;
            v5 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v29 = v1 + (uint64_t)v4 * 8464;
    v30 = v5;
    *(uint8_t *)(v29 + v30) = 128;
    *(uint64_u *)(v29 + v30 * 528 + 24) = 32;
    *(uint32_u *)&g_149e57654 = *(uint32_u *)&g_149e57654 - 1;
    return v5;
}
