#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e456b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_145c491c0.h"

struct s_141e456b0_1 *sub_141e456b0(struct s_141e456b0_0 *a1, struct s_141e456b0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v13, v15, v17, v20, v21, v22;
    bool v5, v16;
    uint8_t v7, v14, v18;
    uint64_t v10, v11, v19;
    void *v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = v2 & 0x3fffff;
        v5 = v4 == 0x3fffff;
        v6 = v5 ? 0xffffffff : v4;
        v7 = v4 != 0x3fffff;
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = a1->f0x8_64;
        v11 = ((v9 >> 16) ^ v9) & v3;
        v12 = (void *)(v10 + (v11 << 2));
        v13 = *(uint32_u *)v12 & 0x3fffff;
        v14 = v13 == 0x3fffff;
        if ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v4 == v13) & v7) : (uint32_t)v5) == 0) {
            for (;;) {
                if ((v14 & 1) != 0) break;
                v11 = (uint32_t)(((uint64_t)v12 - v10 + 4) >> 2) & v3;
                v12 = (void *)(v10 + (v11 << 2));
                v15 = *(uint32_u *)v12 & 0x3fffff;
                v16 = v15 == 0x3fffff;
                if ((uint8_t)(v16 ? (uint32_t)v5 : (uint32_t)((v4 == v15) & v7)) != 0) goto L_b12;
                v14 = v16;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint32_u *)v12 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v10 = a1->f0x8_64;
            v17 = a1->f0x0_32;
            v18 = 1;
            v19 = (uint64_t)v12 - v10;
            v11 = v19 >> 2;
            if (v17 == (uint32_t)(v19 >> 2)) {
                v20 = (uint32_t)(v19 >> 2);
                break;
            }
            for (;;) {
                if ((~*(uint32_u *)(v10 + ((uint64_t)(uint32_t)v11 << 2)) & 0x3fffff) != 0) {
                    v20 = v17;
                    goto break_b10;
                }
                v21 = (uint32_t)v11 + 1;
                if (v17 == v21) {
                    v20 = v17;
                    v11 = v20;
                    goto break_b10;
                }
                v11 = v21;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v11) {
            v20 = v1;
            v18 = 0;
            v11 = v20;
            break;
        }
        do {
            if ((~*(uint32_u *)(v10 + ((uint64_t)(uint32_t)v11 << 2)) & 0x3fffff) != 0) {
                v20 = v1;
                v18 = 0;
                goto break_b10;
            }
            v22 = (uint32_t)v11 + 1;
            v11 = v22;
        } while (v1 != v22);
        v20 = v1;
        v18 = 0;
        v11 = v20;
        break;
    continue_b11:
        sub_145c491c0(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v10;
    a2->f0x8_32 = v20;
    a2->f0xc_32 = v11;
    a2->f0x10_8 = v18;
    return a2;
}
