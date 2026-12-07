#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b3700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1409b3700(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1409b3720(&local_18);
    return;
}

void sub_1409b3720(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    uint8_t local_28[8];
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_144dc3790(&local_18, local_28);
    v1 = *(uint32_u *)&g_149276e80;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = f32_to_i32_trunc(f32_round_floor(*(float_u *)local_28)) << 11;
    v4 = ((f32_to_i32_trunc(f32_round_floor(*(float_u *)&local_28[4])) >> 5) & 0xffff) | (v3 & 0xffff0000);
    v5 = ((v3 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_149276e88;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v4) goto continue_1409b3826;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                sub_1409b3850(*(uint64_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)); return;
            continue_1409b3826:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1409b3850(struct s_1409b3850_0 *a1)
{
    a1->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
