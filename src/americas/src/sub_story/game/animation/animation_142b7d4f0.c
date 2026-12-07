#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d4f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

void sub_142b7d4f0(struct s_142b7d4f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v19, v23;
    void *v5, *v7, *v13, *v18, *v24, *v25;
    uint128_t v8, v20;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v6 = v4 * 1680;
        v5 = (void *)a1->f0x8_64;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 104;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 1680;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v17 * 104 + (uint64_t)v18;
            *(uint32_u *)(v19 + 16) = *(uint32_u *)v13;
            sub_140192350(v19 + 24, v13 + 8);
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
            v24 = v7 + (uint64_t)v22 * 104;
            v25 = v7 + v23 * 104;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)(v24 + 16);
            sub_140192350(v25 + 24, v24 + 24);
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
    *(uint8_t *)(v5 + (uint64_t)v2 * 1680 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
