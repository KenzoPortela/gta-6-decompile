#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14225da30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"

void sub_14225da30(struct s_14225da30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26, v29, v30;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28, *v31;
    uint128_t v8, v23;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = v13 + 12;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 208;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 12;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v13;
            sub_144036280(v22 + 20, v13 + 4);
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 12;
            v28 = v7 + v26 * 12;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            ((struct s_144036280_0 * (*)(FD_ANYARGS))sub_144036280)(v28 + 20, v27 + 20, __noarg);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v3;
    v30 = (uint64_t)v2 * 208 + (uint64_t)v5;
    *(uint8_t *)(v29 + v30) = 128;
    v31 = (void *)(v30 + v29 * 12 + 20);
    sub_144036260(v31);
    sub_144036260(v31);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
