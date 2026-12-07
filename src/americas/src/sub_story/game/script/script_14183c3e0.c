#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c3e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"

void sub_14183c3e0(struct s_14183c3e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v16, v23, v24;
    uint64_t v4, v6, v15, v17, v18, v21, v25;
    void *v5, *v7, *v12, *v14, *v19, *v20, *v26, *v27;
    uint128_t v8, v22;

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
            v12 = v7 + 16;
            v13 = v11 + 0x1ffffff;
            v14 = v7 + 20;
            v15 = 0;
            while ((v16 = (*(uint32_u *)v14 >> 7) & v13, (v2 < v16 ? v11 : 0) + (v2 - v16) > (v1 < v16 ? v11 : 0) + (v1 - v16))) {
                v15 = v15 + 1;
                if (v10 == v15) {
                    v17 = v10;
                    goto L_b5;
                }
                v14 = v14 + 16;
            }
            v18 = v3;
            v19 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v19 + v18) = *(uint8_t *)(v7 + v15);
            v20 = v12 + (v15 << 4);
            v21 = (v18 << 4) + (uint64_t)v19;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v20;
            *(uint64_u *)(v21 + 24) = *(uint64_u *)(v20 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v17 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v17 = v10;
            v15 = v3;
        }
        v24 = v17 - 1;
        if (v24 != (uint32_t)v15) {
            v25 = (uint32_t)v15;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 << 4);
            v27 = v7 + (v25 << 4);
            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
            *(uint64_u *)(v27 + 24) = *(uint64_u *)(v26 + 24);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v15;
        }
    L_b5:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
