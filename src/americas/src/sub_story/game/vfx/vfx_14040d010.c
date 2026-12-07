#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d010.h"

void sub_14040d010(struct s_14040d010_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v18, v23, v24;
    void *v2, *v7;
    uint64_t v6, v12, v13, v19, v20, v21, v25;
    uint128_t v8, v22;

    v1 = a1->f0x0_32;
    v2 = (void *)a1 + 16;
    v3 = a2 >> 4;
    v4 = v3;
    v5 = a2 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v2 + v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v3 != v4), 0)) {
            if (v10 == 0) break;
            v11 = v1 - 1;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 3) + 16;
                v14 = *(uint32_u *)v13 & 0x3fffff;
                v15 = v14 == 0x3fffff ? 0xffffffff : v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v11;
                if ((v4 < v18 ? v1 : 0) + (v4 - v18) <= (v3 < v18 ? v1 : 0) + (v3 - v18)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v5;
            v21 = (uint64_t)v4 * 144 + (uint64_t)v2;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(v7 + v12);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v13;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v12 = v5;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v12) {
            v25 = (uint32_t)v12;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v4 = v6;
            v5 = v24;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v4 * 144 + v5) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
