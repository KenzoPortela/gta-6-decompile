#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"

void sub_145d9b9e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26;
    void *v2, *v7, *v21, *v22, *v28, *v29, *v31, *v32, *v35;
    uint64_t v5, v6, v14, v19, v20, v27, v33, v34;
    uint128_t v8, v24;
    struct s_145d9b9e0_32 *v13;
    uint16_t v23, v30, v36;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149165aa8;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            local_44 = v4;
            if (v10 == 0) {
                v4 = v4;
                break;
            }
            v11 = *(uint32_u *)&g_149165aa0;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v4 = v4;
                    goto L_b8;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = *(uint16_u *)(v22 + 34);
            if (v23 != 0) {
                sub_141c74310(*(uint64_u *)(v22 + 24), v23);
            }
            *(uint64_u *)(v22 + 24) = v13->f0x8_64;
            *(uint32_u *)(v22 + 32) = v13->f0x10_32;
            v13->f0x8_64 = 0;
            v13->f0x10_32 = 0;
            v2 = *(ptr_u *)&g_149165aa8;
            v7 = v2 + v6;
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            v28 = v7 + v27 * 24;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v29 = v7 + (uint64_t)v26 * 24;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v29 + 16);
            v30 = *(uint16_u *)(v28 + 34);
            if (v30 != 0) {
                sub_141c74310(*(uint64_u *)(v28 + 24), v30);
                v2 = *(ptr_u *)&g_149165aa8;
            }
            v31 = v29 + 24;
            *(uint64_u *)(v28 + 24) = *(uint64_u *)v31;
            v32 = v29 + 32;
            *(uint32_u *)(v28 + 32) = *(uint32_u *)v32;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)v32 = 0;
            v3 = v5;
            v4 = v26;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b8:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149165aa0 - 1);
    }
    v33 = v4;
    v34 = (uint64_t)v3 * 400 + *(uint64_u *)&g_149165aa8;
    *(uint8_t *)(v33 + v34) = 128;
    v35 = (void *)(v34 + v33 * 24);
    v36 = *(uint16_u *)(v35 + 34);
    if (v36 != 0) {
        sub_141c74310(*(uint64_u *)(v35 + 24), v36);
    }
    *(uint32_u *)&g_149165aa4 = *(uint32_u *)&g_149165aa4 - 1;
    return;
}
