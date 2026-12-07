#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415609c0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"

void sub_1415609c0(struct s_1415609c0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v4, *v7, *v20;
    uint64_t v5, v6, v12, v13, v18, v19, v24;
    uint128_t v8, v21;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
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
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            *(uint32_u *)&local_48[4] = v11 - 1;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 2) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & *(uint32_u *)&local_48[4];
                if ((v2 < v17 ? v11 : 0) + (v2 - v17) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v3;
            v20 = v4 + (uint64_t)v2 * 80;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v12);
            *(uint32_u *)(v20 + (v19 << 2) + 16) = *(uint32_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v12 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint32_u *)(v7 + (v24 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v23 << 2) + 16);
            v2 = v5;
            v3 = v23;
        } else {
            v2 = v5;
            v3 = v12;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 80 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
