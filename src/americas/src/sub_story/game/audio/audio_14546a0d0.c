#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14546a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"

int32_t sub_14546a0d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17;
    uint128_t v7, v11;
    void *v10, *v13;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return 0;
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = a2 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 48) == a3) {
                    v16 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 1)) {
                        return 0;
                    }
                    return sub_140ace680(a2 + (uint64_t)(v16 >> 4) * 784 + (v15 & 0xf) * 48 + 24, a4, v1, v2);
                }
                v17 = (v14 - 1) & v14;
                if (v17 == 0) break;
                v14 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
