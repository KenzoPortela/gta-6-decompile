#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dd0d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"

void sub_1407dd0d0(struct s_1407dd0d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint32_u *)v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b5;
                }
            }
            v20 = v3;
            v21 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v13);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 == (uint32_t)v13) {
            v2 = v5;
            v3 = v13;
        } else {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
