#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b657f0.h"
#include "americas/src/sub_story/game/animation/animation_14554fb40.h"

void sub_145b657f0(struct s_145b657f0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v20, v21;
    void *v4, *v7, *v18;
    uint64_t v5, v6, v13, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 80;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 2) + 16;
                v15 = (*(uint32_u *)v14 >> 7) & v12;
                if ((v2 < v15 ? v11 : 0) + (v2 - v15) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v13 = v13 + 1;
                if (__builtin_expect(!!(v10 == v13), 0)) {
                    v16 = v10;
                    goto L_b5;
                }
            }
            v17 = v3;
            v18 = v4 + (uint64_t)v2 * 80;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v13);
            *(uint32_u *)(v18 + (v17 << 2) + 16) = *(uint32_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 != 0 ? ctz32(v20) : 16;
        } else {
            v16 = v10;
            v13 = v3;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            *(uint32_u *)(v7 + (v22 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v21 << 2) + 16);
            v2 = v5;
            v3 = v21;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v16 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 80 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
