#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dafa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1412dafa0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29;
    uint32_t v2, v3, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v19, v26;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_1471291a0;
    v2 = *(uint32_u *)&g_147129198;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 8848;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1471291a0 = v5;
    *(uint32_u *)&g_147129198 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 8848;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 8848 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = *(ptr_u *)&g_1471291a0;
            v13 = v9 + v10 * 552;
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(uint32_u *)&g_147129198 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v12 + v19 * 8848;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v18;
                    v20 = v12 + v19 * 8848;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            v27 = v20 + v26 * 552;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v13;
            memcpy(v27 + 24, v13 + 8, 528);
            v28 = v13 + 536;
            *(uint64_u *)(v27 + 552) = *(uint64_u *)v28;
            v29 = v13 + 544;
            *(uint32_u *)(v27 + 560) = *(uint32_u *)v29;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)v29 = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 8848;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
