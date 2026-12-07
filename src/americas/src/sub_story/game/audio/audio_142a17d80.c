#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a17d80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a17d80(struct s_142a17d80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v10, v11, v14, v16, v17, v19, v20;
    int32_t v3;
    uint64_t v4, v6, v7;
    void *v5, *v12, *v15, *v18;
    uint128_t v9, v13;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v4 = (int64_t)v3 << 32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = ((v4 >> 33) ^ (a2 | v4)) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v5 + (uint64_t)v11 * 656;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                v18 = v15 + (uint64_t)v17 * 40;
                if (*(uint32_u *)v18 != a2 || *(uint32_u *)(v18 + 4) != (uint32_t)v3) goto continue_142a17e5c;
                v19 = (v11 << 4) | v17;
                if (v19 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_141bf5360(a1, v5 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 24, 0, 0, 0);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a17e5c:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
