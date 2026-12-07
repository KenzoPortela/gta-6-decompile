#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9ac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/task/ai_1452588f0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144a9ac30(void)
{
    struct s_144a9ac30_33 *v1;
    uint32_t v2, v5, v6, v8, v11, v13, v14, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29;
    uint64_t v3, v9;
    void *v4, *v7, *v10, *v15, *v18;
    uint128_t v12, v16;
    struct s_144a9ac30_34 *v22;
    uint8_t v23;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b0[8];
    uint8_t local_98[88];

    sub_140410080(local_98);
    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        local_c8 = *(uint128_u *)(v7 + 8);
        sub_145258940(&local_c8, local_b0);
        v8 = *(uint32_u *)&g_14a922c08;
        if (v8 != 0) {
            v9 = *(uint64_u *)local_b0;
            v10 = *(ptr_u *)&g_14a922c10;
            v11 = v8 - 1;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = (uint32_t)v9 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v10 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v18 + (v20 << 4)) != v9) goto continue_144a9ad35;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) goto break_b29;
                        v22 = *(ptr_u *)(v10 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                        if (v22 == NULL) goto break_b29;
                        if (*(uint8_t *)(v7 + 84) != 0) goto break_b29;
                        v23 = v22->f0x20_8;
                        if (v23 <= 1 && *(uint32_u *)v7 == 2) goto break_b29;
                        if (v23 == 1) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_1452588f0(local_98, v22, 0);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            local_cc = 24;
                            sub_145258af0(local_b0, local_98, &local_cc);
                            if (*(uint8_t *)local_b0 != 0) goto break_b29;
                        }
                        sub_142b2da30(v7);
                        goto break_b29;
                    continue_144a9ad35:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b29:
        v25 = v1->f0xc_32;
        v26 = v3 + 1;
        v27 = v25 > v26 ? v25 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (v28 == (uint32_t)v3) {
                v3 = v27;
                break;
            }
            v29 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v29;
                break;
            }
            v3 = v29;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}
