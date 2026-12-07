#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad8f60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"

void sub_142ad8f60(struct s_142ad8f60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v15, v19;
    void *v3, *v7, *v10, *v16;
    uint128_t v4, v8;
    struct s_142ad8f60_32 *v14;
    uint64_t v17, v18;

    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x128_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a2) goto continue_142ad8fd5;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v3 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return;
                }
                v15 = v14->f0x4_32;
                if (v15 == 0) {
                    return;
                }
                v16 = (void *)v14->f0x8_64;
                v17 = (uint64_t)v15 << 2;
                v18 = 0;
                for (;;) {
                    sub_145525590(a1, *(uint32_u *)(v16 + v18), 0, 0, 1);
                    v18 = v18 + 4;
                    if (v17 == v18) {
                        return;
                    }
                }
            continue_142ad8fd5:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
