#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407721c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"

void sub_1407721c0(struct s_1407721c0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v18, v23, v24;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v25;
    void *v5, *v7, *v13, *v21;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 272;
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
            while ((v15 = *(uint32_u *)(v13 + 4), v16 = (((uint64_t)*(uint32_u *)v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 16;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            *(uint128_u *)(v21 + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint128_u *)(v7 + (v25 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
