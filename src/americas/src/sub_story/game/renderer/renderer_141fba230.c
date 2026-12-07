#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t sub_141fba230(struct s_141fba230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26;
    uint64_t v4, v6, v14, v19, v20, v22, v27, v30, v31;
    void *v5, *v7, *v21, *v23, *v28, *v29, *v32;
    uint128_t v8, v24;
    struct s_141fba230_32 *v13;
    struct s_1450cb0e0_0 *v33;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1296;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_32;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 80;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 1296;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v20 * 80 + (uint64_t)v21;
            v23 = (void *)(v22 + 16);
            *(uint32_u *)v23 = v13->f0x0_32;
            *(uint128_u *)(v22 + 32) = *(uint128_u *)((void *)v13 + 16);
            if (v23 != v13) {
                sub_14546b690(v22 + 48, v13->f0x20_64);
            }
            *(v256_u *)(v22 + 64) = *(v256_u *)((void *)v13 + 48);
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v27 = (uint32_t)v14;
            v28 = v7 + v27 * 80;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v29 = v7 + (uint64_t)v26 * 80;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v29 + 16);
            *(uint128_u *)(v28 + 32) = *(uint128_u *)(v29 + 32);
            sub_14546b690(v28 + 48, *(uint64_u *)(v29 + 48));
            *(v256_u *)(v28 + 64) = *(v256_u *)(v29 + 64);
            v2 = v4;
            v3 = v26;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = (uint64_t)v2 * 1296 + (uint64_t)v5;
    v31 = v3;
    *(uint8_t *)(v31 + v30) = 128;
    v32 = (void *)(v31 * 80 + v30 + 48);
    v33 = *(ptr_u *)v32;
    if (v33 != NULL) {
        v30 = ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v33, v32, 16);
    }
    *(uint64_u *)v32 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v30;
}
