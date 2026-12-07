#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432ddb40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031e30.h"

void sub_1432ddb40(struct s_1432ddb40_0 *a1, struct s_1432ddb40_1 *a2)
{
    uint32_t v1, v10, v13, v17, v18;
    void *v2, *v4, *v6, *v7, *v8, *v15;
    uint64_t v3, v5, v9, v11, v12, v14;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 272 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = (void *)a1->f0x8_64;
                v8 = v4 + (v5 << 4);
                v9 = *(uint64_u *)v8;
                v10 = a1->f0x0_32 - 1;
                v11 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                v13 = (v12 >> 33) ^ v12;
                v14 = (v13 >> 7) & v10;
                for (;;) {
                    v15 = v7 + v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v10;
                }
                v18 = ctz32(v17);
                *(uint8_t *)(v15 + v18) = (uint8_t)v13 & 0x7f;
                *(uint128_u *)(v15 + (v18 << 4) + 16) = *(uint128_u *)v8;
                *(uint8_t *)v6 = 128;
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 272;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
