#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_141907600.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_144aa5c70(uint32_t a1)
{
    uint32_t v1, v4, v7, v9, v10, v13, v15, v16, v17, v19;
    struct s_144aa5c70_32 *v2;
    struct s_144aa5c70_33 *v3;
    uint64_t v5;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    struct s_144aa5c70_34 *v18;
    uint32_t local_34;
    uint64_t local_30;
    uint128_t local_28;

    sub_144f61f00(&local_34);
    v1 = local_34;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144aa5c70_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = (struct s_144aa5c70_33 *)sub_144f61f30(local_34);
    if (v3->f0x398_8 != 1) {
        return;
    }
    local_28 = *(uint128_u *)((void *)v3 + 1040);
    sub_145258940(&local_28, &local_30);
    v4 = *(uint32_u *)&g_14a922d08;
    if (v4 == 0) {
        return;
    }
    v5 = local_30;
    v6 = *(ptr_u *)&g_14a922d10;
    v7 = v4 - 1;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = (uint32_t)v5 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) == v5) {
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        return;
                    }
                    v18 = *(ptr_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    if (v18 == NULL) {
                        return;
                    }
                    v18->f0x44_32 = a1;
                    return;
                }
                v19 = (v15 - 1) & v15;
                if (v19 == 0) break;
                v15 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
