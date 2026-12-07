#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff5e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/text/text_141be6c20.h"

void sub_142aff5e0(struct s_142aff5e0_0 *a1, struct s_142aff5e0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v16;
    void *v2, *v5, *v12, *v14;
    uint64_t v3, v4, v6, v13, v17;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 144 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v2 + (v4 << 3) + 16;
                v7 = *(uint32_u *)v6;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)a1->f0x8_64;
                v13 = (v11 >> 7) & v8;
                for (;;) {
                    v14 = v12 + v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(v14 + v17) = (uint8_t)v11 & 0x7f;
                *(uint64_u *)(v14 + (v17 << 3) + 16) = *(uint64_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = v2 + 144;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
