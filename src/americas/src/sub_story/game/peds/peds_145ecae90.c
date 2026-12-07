#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecae90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_145ecae90(struct s_145ecae90_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v24, v25;
    uint64_t v4, v6, v14, v18, v19, v22, v26;
    void *v5, *v7, *v13, *v20, *v27, *v29;
    uint128_t v8, v23;
    v256_t v21, v28;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1040;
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
            while ((v15 = (uint32_t)*(uint8_t *)v13 * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & v12, (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v18 = v10;
                    goto L_b5;
                }
                v13 = v13 + 64;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 1040;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v14);
            v21 = *(v256_u *)v13;
            v22 = (v19 << 6) + (uint64_t)v20;
            *(v256_u *)(v22 + 48) = *(v256_u *)(v13 + 32);
            *(v256_u *)(v22 + 16) = v21;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v14 = v3;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + ((uint64_t)v25 << 6);
            v28 = *(v256_u *)(v27 + 16);
            v29 = v7 + (v26 << 6);
            *(v256_u *)(v29 + 48) = *(v256_u *)(v27 + 48);
            *(v256_u *)(v29 + 16) = v28;
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 1040 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
