#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1405e9850.h"

int32_t sub_14532bd50(struct s_14532bd50_0 *a1, struct s_14532bd50_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6, v8, v9, v11, v12, v15, v17, v18, v19, v25;
    uint64_t v3, v4, v20, v21, v24;
    struct s_14532bd50_32 *v5;
    void *v7, *v13, *v16, *v22;
    uint128_t v10, v14;
    struct s_14532bd50_33 *v23;

    v1 = a1->f0x10_16;
    v2 = (uint32_t)v1 << 4;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_14532bd50_32 *)a2->f0x8_64;
        v6 = v5->f0x98_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0xa0_64;
            v8 = v6 - 1;
            v9 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2));
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v8;
                v13 = v7 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) != v9) goto continue_14532bde3;
                        v19 = (v12 << 4) | v18;
                        v20 = ((v18 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v19 >> 4) * 272) + 16;
                        v21 = v19 != -1 ? v20 : 0;
                        if (v19 == -1) goto break_b9;
                        v22 = (void *)(v21 + 8);
                        v23 = *(ptr_u *)v22;
                        if (v23 == NULL) {
                            v2 = v2;
                            goto break_b9;
                        }
                        v24 = VCALL(v23, 4)(v23, v4, v19, v20);
                        v2 = v2 + (uint32_t)sub_1405e9850(*(uint64_u *)v22, a2->f0x8_64, a2, 1) + (uint32_t)v24;
                        v4 = a1->f0x10_16;
                        goto break_b9;
                    continue_14532bde3:
                        v25 = (v17 - 1) & v17;
                        v17 = v25;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b9:
        v3 = v3 + 1;
        if (v3 >= (uint16_t)v4) break;
    }
    return v2;
}
