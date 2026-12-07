#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14024fd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403db0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14024fd90(struct s_14024fd90_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v8, *v12, *v20, *v26, *v28;
    struct s_14024fd90_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v29, v31;
    uint128_t v9, v13;
    uint64_t v18, v22, v23, v24, v30;
    int32_t v19;
    int64_t v21;
    struct s_143145450_1 *v25;
    struct s_14024fd90_34 *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((a1->f0xb28_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 + 2848;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x90_32;
    if (v3 == 0) {
        return;
    }
    v4 = a2 * 0x85ebca6b;
    v5 = v3 - 1;
    v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x98_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v8 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + (uint64_t)v16 * 24 + 16) == a2) {
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return;
                    }
                    v18 = (uint64_t)v8 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                    v19 = *(uint32_u *)(v18 + 28) - 1;
                    if (v19 < 0) {
                        return;
                    }
                    v20 = (void *)(v18 + 16);
                    local_50 = (uint64_t)v20;
                    local_58 = (uint64_t)v20;
                    v21 = (uint64_t)(uint32_t)v19 + 1;
                    v22 = ~(uint64_t)(uint32_t)v19 << 3;
                    for (;;) {
                        v23 = v21 << 3;
                        v24 = *(uint64_u *)(local_50 + 16) + v23 - 8;
                        v25 = *(ptr_u *)v24;
                        if (v25 == NULL) goto continue_b18;
                        if ((uint8_t)sub_143145450(a2, v25, a3) != 0) goto continue_b18;
                        sub_140644b10(local_48, 2);
                        v26 = *(ptr_u *)v24;
                        if (v26 != NULL) {
                            sub_14131d9d0(v26);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 8);
                        }
                        sub_140644920(local_48);
                        v27 = (struct s_14024fd90_34 *)local_50;
                        *(uint64_u *)v24 = 0;
                        v28 = (void *)(v27->f0x10_64 + v23);
                        memmove(v28 - 8, v28, v22 + ((uint64_t)v27->f0xc_32 << 3));
                        v29 = v27->f0xc_32;
                        v27->f0xc_32 = v29 - 1;
                        if (v29 != 1) goto continue_b18;
                        v30 = sub_1403db0c0(v2->f0x90_32, v2->f0x98_64, *(uint32_u *)local_58);
                        if ((uint32_t)v30 != -1) {
                            sub_1413c8120((void *)v2 + 144, (uint32_t)v30);
                        }
                        local_58 = 0;
                    continue_b18:
                        if (v21 > 1) {
                            v21 = v21 - 1;
                            v22 = v22 + 8;
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v31 = (v15 - 1) & v15;
                if (v31 == 0) break;
                v15 = v31;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
