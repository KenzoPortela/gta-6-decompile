#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7840.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void *sub_141dc7840(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v18;
    uint128_t v2, v6;
    void *v5, *v8, *v14;
    struct s_141dc7840_32 *v12;
    uint64_t v15, v16;
    struct s_141dc7840_33 *v17;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 4)) != a3) goto continue_141dc7899;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = *(ptr_u *)(a2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    return NULL;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return NULL;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v14 + v16);
                    if (v17 != NULL && v17->f0x118_64 == a4) {
                        return (void *)v17;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
                return NULL;
            continue_141dc7899:
                v18 = (v9 - 1) & v9;
                v9 = v18;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}
