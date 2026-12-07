#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144edf0e0.h"

void sub_140418250(void *a1, struct s_140418250_1 *a2)
{
    uint32_t v1, v5, v6, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_140418250_33 *v2;
    struct s_140418250_34 *v3;
    struct s_140418250_35 *v4;
    void *v7, *v12;
    uint128_t v9, v13;

    v1 = *(uint32_u *)(a2->f0x20_64 + 668);
    *(uint32_u *)a1 = v1;
    v2 = (struct s_140418250_33 *)sub_1404181e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140418250_34 *)sub_144edf0e0(v2->f0x40_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x4_32 == 0) {
        return;
    }
    v4 = (struct s_140418250_35 *)sub_144e68150(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x0_32;
    if (v5 == 0) {
        return;
    }
    v6 = v4->f0x2e4_32;
    v7 = (void *)v3->f0x8_64;
    v8 = v5 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v6) goto continue_140418307;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                *(uint32_u *)a1 = *(uint32_u *)(v7 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                return;
            continue_140418307:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
