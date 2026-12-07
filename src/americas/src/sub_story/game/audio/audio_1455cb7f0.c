#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb7f0.h"

void sub_1455cb7f0(uint32_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v10, *v13, *v16;
    uint64_t v2, v4, v5;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v17, v18;
    uint128_t v7, v11;

    v1 = (void *)a5;
    if (a1 == 0) {
        *(uint8_t *)v1 = 0;
        return;
    }
    v2 = a4;
    v3 = a1 - 1;
    v4 = ((a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v2 ^ v4)) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = a2 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                v16 = v13 + (v15 << 5);
                if (*(uint32_u *)(v16 + 16) == a4 && *(uint64_u *)(v16 + 8) == a3) {
                    v17 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v17 != -1), 0)) {
                        *(uint8_t *)v1 = *(uint8_t *)(a2 + (uint64_t)(v17 >> 4) * 528 + ((v15 & 0xf) << 5) + 40);
                        return;
                    }
                    *(uint8_t *)v1 = 0;
                    return;
                }
                v18 = (v14 - 1) & v14;
                if (v18 == 0) break;
                v14 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    *(uint8_t *)v1 = 0;
    return;
}
