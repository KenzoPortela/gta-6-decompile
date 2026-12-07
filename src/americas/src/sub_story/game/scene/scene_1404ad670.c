#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404ad670.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33cd0.h"

void sub_1404ad670(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26, v31, v32, v33, v34;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28, *v29, *v30;
    uint128_t v8, v23;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14a15dec8;
        v6 = v4 * 592;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a15dec0;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 36;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 592;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 36;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v13;
            sub_145f33cd0(v22 + 20, v13 + 4);
            v7 = (void *)(*(uint64_u *)&g_14a15dec8 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            v27 = v7 + (uint64_t)v25 * 36;
            v28 = v7 + v26 * 36;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            v29 = v28 + 20;
            *(uint64_u *)v29 = 6;
            v30 = v27 + 20;
            v31 = *(uint64_u *)v30;
            if ((uint32_t)(v31 >> 32) == 0) {
                v32 = v31;
            } else if ((uint32_t)v31 > 6) {
                v32 = v31;
            } else {
                if ((uint32_t)(v31 >> 32) > 6) {
                    *(uint32_u *)v29 = (uint32_t)(v31 >> 32);
                }
                memcpy(v28 + 28, v27 + 28, (uint64_t)(uint32_t)(v31 >> 32) << 2);
                v32 = *(uint64_u *)v30;
            }
            *(uint64_u *)v29 = v32;
            *(uint64_u *)v30 = 6;
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = *(ptr_u *)&g_14a15dec8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a15dec0 - 1);
    }
    v33 = v3;
    v34 = (uint64_t)v2 * 592 + (uint64_t)v5;
    *(uint8_t *)(v33 + v34) = 128;
    *(uint64_u *)(v34 + v33 * 36 + 20) = 6;
    *(uint32_u *)&g_14a15dec4 = *(uint32_u *)&g_14a15dec4 - 1;
    return;
}
