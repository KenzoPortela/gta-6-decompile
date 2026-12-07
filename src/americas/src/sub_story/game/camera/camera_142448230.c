#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142448230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_142448230(struct s_142448230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v19, v23;
    void *v5, *v7, *v18, *v24, *v25;
    uint128_t v8, v20;
    struct s_142448230_32 *v13;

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
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = (void *)v13 + 16;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = (v17 << 4) + (uint64_t)v18;
            *(uint32_u *)(v19 + 16) = v13->f0x0_32;
            *(uint32_u *)(v19 + 28) = v13->f0xc_32;
            *(uint64_u *)(v19 + 20) = v13->f0x4_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = v7 + ((uint64_t)v22 << 4);
            v25 = v7 + (v23 << 4);
            *(uint32_u *)(v25 + 16) = *(uint32_u *)(v24 + 16);
            *(uint64_u *)(v25 + 20) = *(uint64_u *)(v24 + 20);
            *(uint32_u *)(v25 + 28) = *(uint32_u *)(v24 + 28);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
