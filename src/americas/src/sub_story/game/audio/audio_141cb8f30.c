#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb8f30.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d5900.h"

void sub_141cb8f30(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v18, v24, v25;
    void *v2, *v7, *v13, *v21, *v22, *v27, *v28, *v31, *v32;
    uint64_t v5, v6, v14, v15, v16, v17, v19, v20, v26, v29, v30, v33;
    uint128_t v8, v23;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a9f3dd0;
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
            v11 = *(uint32_u *)&g_14a9f3dc8;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, v3 - v18 + (v3 < v18 ? v11 : 0) > v1 - v18 + (v1 < v18 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v4 = v4;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v13;
            sub_1459d5900(v22 + 24, v13 + 8);
            v2 = *(ptr_u *)&g_14a9f3dd0;
            v7 = v2 + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)(v27 + 16);
            sub_1459d5900(v28 + 24, v27 + 24);
            v2 = *(ptr_u *)&g_14a9f3dd0;
            v3 = v5;
            v4 = v25;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a9f3dc8 - 1);
    }
    v29 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v30 = v4;
    *(uint8_t *)(v30 + v29) = 128;
    v31 = (void *)(v29 + v30 * 24);
    *(uint32_u *)(v31 + 28) = 0;
    v32 = v31 + 32;
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)(v31 + 24) = 0;
    *(uint64_u *)v32 = 0;
    *(uint32_u *)&g_14a9f3dcc = *(uint32_u *)&g_14a9f3dcc - 1;
    return;
}
