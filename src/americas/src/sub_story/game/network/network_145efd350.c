#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd350.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void *sub_145efd350(struct s_145efd350_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v22, v26;
    void *v5, *v7, *v21, *v27, *v28, *v29;
    uint128_t v8, v23;
    struct s_145efd350_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 16;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = (v20 << 4) + (uint64_t)v21;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            *(uint32_u *)(v22 + 28) = v13->f0xc_32;
            *(uint64_u *)(v22 + 20) = v13->f0x4_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + ((uint64_t)v25 << 4);
            v28 = v7 + (v26 << 4);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            *(uint64_u *)(v28 + 20) = *(uint64_u *)(v27 + 20);
            *(uint32_u *)(v28 + 28) = *(uint32_u *)(v27 + 28);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v5 + (uint64_t)v2 * 272;
    *(uint8_t *)(v29 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v29;
}
