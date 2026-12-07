#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14040ce50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

void sub_14040ce50(struct s_14040ce50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v17, v18, v24, v25;
    void *v4, *v7, *v12, *v16, *v21, *v22, *v27, *v28;
    uint64_t v5, v6, v14, v15, v19, v20, v26, v29, v30;
    uint128_t v8, v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x10_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            local_50 = (uint64_t)v12;
            local_48 = v10;
            v13 = v11 - 1;
            v14 = 0;
            for (;;) {
                v15 = v14 << 3;
                v16 = v12 + v15;
                v17 = *(uint32_u *)v16 & 0x3fffff;
                v18 = (v17 == 0x3fffff ? 0x1ffffff : v17 >> 7) & v13;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v3;
            v21 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + (v20 << 3);
            *(uint32_u *)(v22 + 16) = *(uint32_u *)(v7 + v15 + 16);
            sub_1409ab8a0(v22 + 20, v16 + 4);
            v7 = (void *)(a1->f0x10_64 + v6);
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
            v27 = v7 + ((uint64_t)v25 << 3);
            v28 = v7 + (v26 << 3);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            sub_1409ab8a0(v28 + 20, v27 + 20);
            v2 = v5;
            v3 = v25;
        } else {
            v2 = v5;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v3;
    v30 = (uint64_t)v2 * 144 + (uint64_t)v4;
    *(uint8_t *)(v29 + v30) = 128;
    sub_1452d56f0(v30 + (v29 << 3) + 20);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
