#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_14301bfa0(struct s_14301bfa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26;
    uint64_t v4, v6, v14, v19, v20, v27;
    void *v5, *v7, *v13, *v21, *v22, *v28, *v29;
    uint128_t v8, v24;
    v256_t v23, v30;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1104;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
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
                v13 = v13 + 68;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 1104;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + ((v20 << 6) + (v20 << 2));
            *(uint32_u *)(v22 + 80) = *(uint32_u *)(v13 + 64);
            v23 = *(v256_u *)v13;
            *(v256_u *)(v22 + 48) = *(v256_u *)(v13 + 32);
            *(v256_u *)(v22 + 16) = v23;
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (((uint64_t)v26 << 6) + ((uint64_t)v26 << 2));
            v29 = v7 + ((v27 << 6) + (v27 << 2));
            *(uint32_u *)(v29 + 80) = *(uint32_u *)(v28 + 80);
            v30 = *(v256_u *)(v28 + 16);
            *(v256_u *)(v29 + 48) = *(v256_u *)(v28 + 48);
            *(v256_u *)(v29 + 16) = v30;
            v2 = v4;
            v3 = v26;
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
    *(uint8_t *)(v5 + (uint64_t)v2 * 1104 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
