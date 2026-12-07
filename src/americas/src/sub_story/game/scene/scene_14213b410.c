#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_14213b410(void *a1, void *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v18, v19;
    uint64_t v2, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_14213b410_32 *v16;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_30;
    v3 = *(ptr_u *)&g_14a922d10;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == v2) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = *(uint64_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v15 == 0) {
                        return 0;
                    }
                    v16 = *(ptr_u *)&g_14a922ec8;
                    v17 = (v15 - v16->f0x0_64) / v16->f0x8_32;
                    v18 = ror32((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7f000000) | v17, 24);
                    *(uint32_u *)a2 = v18;
                    return 1;
                }
                v19 = (v12 - 1) & v12;
                if (v19 == 0) break;
                v12 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
