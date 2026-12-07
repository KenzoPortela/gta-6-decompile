#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd370.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

struct s_145ebd370_0 *sub_145ebd370(struct s_145ebd370_0 *a1, struct s_145ebd370_1 *a2)
{
    uint32_t v1, v3, v7, v8, v12, v13, v14, v15, v16, v21;
    uint64_t v2, v5, v6, v10, v11, v18, v22;
    void *v4, *v9, *v17, *v19;
    uint128_t v20;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
            v6 = 0;
            do {
                *(uint64_u *)(v4 + v6) = 0x8080808080808080;
                *(uint64_u *)(v4 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 144;
            } while (v5 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v10))) goto continue_b14;
            v11 = (uint64_t)v9 + (v10 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = v17 + v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v19 + (v22 << 3) + 16) = *(uint64_u *)v11;
            v7 = v7 - 1;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 144;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return a1;
}
