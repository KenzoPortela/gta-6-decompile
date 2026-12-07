#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"

int8_t sub_140a9e210(struct s_140a9e210_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v21, v25;
    struct s_140a9e210_32 *v2;
    void *v4, *v8, *v12, *v15, *v19;
    uint128_t v5, v13;
    struct s_140a9e210_33 *v6;
    uint64_t v20, v22;
    struct s_140a9e210_35 *v23;
    struct s_14014b540_0 *v24;

    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140a9e210_32 *)a1->f0xa0_64;
    v3 = a2 >> 7;
    v4 = (void *)v2 + (uint64_t)v1 * 40;
    v5 = (uint8_t)a2 & 0x7f;
    do {
        v6 = (struct s_140a9e210_33 *)sub_140007340(v2->f0x0_64, v2->f0xc_32);
        if (v6 == NULL) goto L_b12;
        v7 = v6->f0x8_32;
        if (v7 == 0) goto L_b12;
        v8 = (void *)v6->f0x10_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 1296;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + v17 * 80) != a2) goto continue_140a9e2ae;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_b12;
                    v19 = v8 + (uint64_t)(v18 >> 4) * 1296;
                    v20 = (v17 & 0xf) * 80 + (uint64_t)v19;
                    v21 = *(uint32_u *)(v20 + 84);
                    if (v21 != 0) {
                        v22 = v21;
                    } else {
                        v22 = v2->f0x10_32;
                    }
                    if ((*(uint8_t *)(v20 + 94) & 1) != 0) {
                        return 1;
                    }
                    v23 = *(ptr_u *)(a1->f0x8_64 + 128);
                    if (v23 == NULL) {
                        return 0;
                    }
                    v24 = (struct s_14014b540_0 *)v23->f0x40_64;
                    if (v24 == NULL) {
                        return 0;
                    }
                    return sub_14014b540(v24, v22);
                continue_140a9e2ae:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b12:
        v2 = (void *)v2 + 40;
    } while (v2 != v4);
    return 0;
}
