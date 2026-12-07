#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404ad8b0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1404ad8b0(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19, *v26, *v27, *v28;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v18, v25, v29, v30;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_14a02e328;
    v2 = *(uint32_u *)&g_14a02e320;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1232;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a02e328 = v5;
    *(uint32_u *)&g_14a02e320 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1232;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 1232 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b14;
            v13 = v10 + v11 * 76;
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 1232);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 1232);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = v19 + v25 * 76;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v13;
            v27 = v26 + 20;
            *(uint64_u *)v27 = 16;
            v28 = v13 + 4;
            v29 = *(uint64_u *)v28;
            if ((uint32_t)(v29 >> 32) == 0 || (uint32_t)v29 > 16) {
                v30 = v29;
            } else {
                if ((uint32_t)(v29 >> 32) > 16) {
                    *(uint32_u *)v27 = (uint32_t)(v29 >> 32);
                }
                memcpy(v26 + 28, v13 + 12, (uint64_t)(uint32_t)(v29 >> 32) << 2);
                v30 = *(uint64_u *)v28;
            }
            *(uint64_u *)v27 = v30;
            *(uint8_t *)v12 = 128;
            *(uint64_u *)v28 = 16;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 1232;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
