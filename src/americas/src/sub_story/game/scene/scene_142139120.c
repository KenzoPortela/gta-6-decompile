#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/camera/camera_140a555a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_142139120(struct s_144fe3470_1 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v22, v25, v27;
    void *v7, *v11, *v14;
    uint128_t v8, v12, v21, v23, v24;
    uint64_t v19, v20;
    int64_t v26;
    uint8_t local_38[16];

    sub_14532f100(local_38, a1);
    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_38;
    if ((~v2 & 0x7fff) == 0) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14a02e308;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v14 + (v16 << 4));
                if (v17 != v2 || (v17 & 0x7fff) == 0x7fff) goto continue_142139292;
                v18 = (v10 << 4) | v16;
                v19 = ((v16 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272);
                v20 = v18 != -1 ? v19 + 16 : 0;
                if (v18 == -1) {
                    return;
                }
                sub_144fe3470(local_38, a1, 1);
                v21 = *(uint128_t *)local_38;
                v22 = *(uint32_u *)(v19 + 28);
                v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = f32_to_i64_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                if (v22 * v22 == v25) {
                    return;
                }
                v26 = f32_to_i64_trunc(f32_sqrt((float)(int64_t)(uint64_t)v25));
                if (v22 == (uint32_t)v26) {
                    return;
                }
                sub_140a555a0(v20 + 4, v26);
                return;
            continue_142139292:
                v27 = (v15 - 1) & v15;
                v15 = v27;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
