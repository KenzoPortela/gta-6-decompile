#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14420fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14420fc90(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v14, v19, v21, v25;
    uint128_t v2, v6;
    void *v5, *v8, *v13, *v15, *v22, *v23;
    uint64_t v12, v18;
    struct s_14420fc90_32 *v16, *v17, *v20;
    struct s_1452e2b10_0 *v24;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v8 + (uint64_t)v10 * 24) != a3) goto continue_14420fcee;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = (void *)(v12 + 28);
                v14 = *(uint32_u *)v13;
                if (v14 == 0) {
                    return;
                }
                v15 = (void *)(v12 + 32);
                v16 = *(ptr_u *)v15;
                v17 = v16;
                v18 = ((uint64_t)v14 << 4) - 16;
                for (;;) {
                    if (v17->f0x8_64 == a4) break;
                    if (v18 == 0) {
                        return;
                    }
                    v17 = (void *)v17 + 16;
                    v18 = v18 - 16;
                }
                if (v18 == 0) {
                    v19 = v14;
                } else {
                    do {
                        v20 = (void *)v17 + 16;
                        sub_1450bc1b0(v17, v17->f0x18_64);
                        v17 = v20;
                        v18 = v18 - 16;
                    } while (v18 != 0);
                    v19 = *(uint32_u *)v13;
                    v16 = *(ptr_u *)v15;
                }
                v21 = v19 - 1;
                *(uint32_u *)v13 = v21;
                v22 = (void *)v16 + ((uint64_t)v21 << 4);
                v23 = v22 + 8;
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    sub_1452e2b10(v24, *(uint16_u *)v22);
                }
                *(uint64_u *)v23 = 0;
                return;
            continue_14420fcee:
                v25 = (v9 - 1) & v9;
                v9 = v25;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}
