#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"

void sub_1408766e0(uint32_t a1)
{
    void *v1, *v7, *v26, *v27;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v17, v23, v24;
    uint64_t v6, v13, v14, v15, v16, v18, v19, v20, v21, v25;
    uint128_t v8, v22;
    struct s_1408766e0_32 *v12;

    v1 = *(ptr_u *)&g_147661200;
    v2 = *(uint32_u *)&g_1476611f8;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_64, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v11, (v4 < v17 ? v2 : 0) + (v4 - v17) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 16;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (v19 << 4) + v20;
            *(uint64_u *)(v21 + 16) = v12->f0x0_64;
            *(uint8_t *)(v21 + 25) = v12->f0x9_8;
            *(uint8_t *)(v21 + 24) = v12->f0x8_8;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v24 = v18 - 1;
        if (__builtin_expect(!!(v24 == (uint32_t)v13), 1)) {
            v4 = v6;
            v5 = v13;
        } else {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 << 4);
            v27 = v7 + (v25 << 4);
            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
            *(uint8_t *)(v27 + 25) = *(uint8_t *)(v26 + 25);
            *(uint8_t *)(v27 + 24) = *(uint8_t *)(v26 + 24);
            v4 = v6;
            v5 = v24;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_1476611fc = *(uint32_u *)&g_1476611fc - 1;
    return;
}
