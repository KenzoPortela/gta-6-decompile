#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457236e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1457236e0(struct s_1457236e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v22, v26;
    void *v5, *v7, *v21, *v27, *v28;
    uint128_t v8, v23;
    struct s_1457236e0_32 *v13;
    uint32_t local_4c;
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
            local_4c = v3;
            local_48 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = (void *)v13 + 80;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 1296;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v20 * 80 + (uint64_t)v21;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            *(uint128_t *)(v22 + 32) = *(uint128_t *)((void *)v13 + 16);
            *(uint64_u *)(v22 + 45) = v13->f0x1d_64;
            sub_1453c60b0(v22 + 56, (void *)v13 + 40);
            *(uint64_u *)(v22 + 80) = v13->f0x40_64;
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
            v27 = v7 + (uint64_t)v25 * 80;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v28 = v7 + v26 * 80;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            *(uint128_t *)(v28 + 32) = *(uint128_t *)(v27 + 32);
            *(uint64_u *)(v28 + 45) = *(uint64_u *)(v27 + 45);
            sub_1453c60b0(v28 + 56, v27 + 56);
            *(uint64_u *)(v28 + 80) = *(uint64_u *)(v27 + 80);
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
    *(uint8_t *)(v5 + (uint64_t)v2 * 1296 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
