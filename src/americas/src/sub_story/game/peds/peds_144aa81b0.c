#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa81b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144aa81b0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16, v17;
    uint64_t v2;
    void *v3, *v8, *v11, *v15;
    uint128_t v5, v9;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_80[8];
    uint8_t local_68[80];

    *(uint32_u *)a3 = 0;
    local_98 = *(uint128_u *)a1;
    sub_145258940(&local_98, &local_a0);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_a0;
    v3 = *(ptr_u *)&g_14a922c10;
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
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_144aa8248;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    return 0;
                }
                sub_14040f6d0(local_68, v15, a2);
                local_a4 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_a4 = 0;
                }
                sub_145258af0(local_80, local_68, &local_a4);
                v16 = *(uint32_u *)&local_80[4];
                *(uint32_u *)a3 = v16;
                return *(uint8_t *)local_80;
            continue_144aa8248:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
