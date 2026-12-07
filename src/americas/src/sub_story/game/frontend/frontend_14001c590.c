#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

void *sub_14001c590(struct s_14001c590_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v10, v11, v12, v15, v17, v18, v19, v20;
    void *v2, *v5, *v9, *v13, *v16;
    struct s_14001c590_32 *v3;
    uint128_t v6, v14;
    struct s_14001c590_33 *v7;
    uint64_t local_40;

    sub_142ba2480(&local_40, (void *)a1 + 192);
    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_14001c590_32 *)a1->f0xa0_64;
        v4 = a2 >> 7;
        v5 = (void *)v3 + (uint64_t)v1 * 40;
        v6 = (uint8_t)a2 & 0x7f;
        do {
            v7 = (struct s_14001c590_33 *)sub_140007340(v3->f0x0_64, v3->f0xc_32);
            if (v7 == NULL) goto L_b12;
            v8 = v7->f0x8_32;
            if (v8 == 0) goto L_b12;
            v9 = (void *)v7->f0x10_64;
            v10 = v8 - 1;
            v11 = v4;
            for (;;) {
                v12 = v11 & v10;
                v13 = v9 + (uint64_t)v12 * 1296;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + v18 * 80) != a2) goto continue_14001c641;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) goto L_b12;
                        v2 = v9 + (uint64_t)(v19 >> 4) * 1296 + (v18 & 0xf) * 80 + 32;
                        sub_142363360(local_40);
                        return v2;
                    continue_14001c641:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        L_b12:
            v3 = (void *)v3 + 40;
        } while (v3 != v5);
        v2 = NULL;
    }
    sub_142363360(local_40);
    return v2;
}
