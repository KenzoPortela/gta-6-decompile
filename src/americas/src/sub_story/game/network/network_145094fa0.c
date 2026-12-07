#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/physics/physics_1401d8360.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void *sub_145094fa0(struct s_145094fa0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v19;
    uint64_t v4, v6, v20;
    void *v5, *v11, *v14, *v18;
    uint128_t v8, v12;
    struct s_145094fa0_32 *v21;

    if ((a1->f0x127_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x11c_16 == 0xffff;
    }
    if (v1 != 0) {
        return NULL;
    }
    sub_140004b40(&g_14876fe40);
    v2 = *(uint32_u *)&g_14876fe30;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v5 = *(ptr_u *)&g_14876fe38;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v5 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v14 + (v16 << 4)) != (uint64_t)a1) goto continue_1450950bd;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b14;
                    v18 = *(ptr_u *)(v5 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    sub_144d9dab0(&g_14876fe40);
                    return v18;
                continue_1450950bd:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    sub_144d9dab0(&g_14876fe40);
    if (a1->f0x11c_16 != 0xffff) {
        v20 = sub_144e929d0(a1->f0x100_32);
        v21 = (struct s_145094fa0_32 *)sub_144e8f430(v20 + 16, *(uint32_u *)&g_14999ed44);
        return sub_1401d8360(v21->f0x58_64, a1->f0x11c_16);
    }
    return NULL;
}
