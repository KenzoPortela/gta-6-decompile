#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdab50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/scene/scene_142e0d440.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/scene/scene_145ecc600.h"

void sub_145bdab50(struct s_145bdab50_0 *a1, struct s_145bdab50_1 *a2)
{
    uint32_t v1, v3, v7, v8, v13, v14, v15, v16, v17, v22, v24;
    uint64_t v2, v4, v6, v11, v19, v23;
    void *v5, *v9, *v10, *v12, *v18, *v20, *v25;
    uint128_t v21;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_142e0d440(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 0xb190;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 0xb190;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b14;
            v12 = v10 + v11 * 2840;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 0xb190;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = *(uint32_u *)v12;
            v25 = v20 + v23 * 2840;
            *(uint32_u *)(v25 + 16) = v24;
            ((struct s_145ecc600_0 * (*)(FD_ANYARGS))sub_145ecc600)(v25 + 24, v12 + 8, (uint8_t)v24);
            v7 = v7 - 1;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 0xb190;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return;
}
