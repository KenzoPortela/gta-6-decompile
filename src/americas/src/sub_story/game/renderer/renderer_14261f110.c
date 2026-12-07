#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"

void sub_14261f110(uint32_t a1)
{
    void *v1, *v8, *v12;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v17, v22, v23;
    uint64_t v7, v13, v14, v15, v16, v18, v19, v20, v24;
    uint128_t v9, v21;

    v1 = *(ptr_u *)&g_147676808;
    v2 = *(uint32_u *)&g_147676800;
    v3 = a1 >> 4;
    v4 = v2 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v1 + v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v5), 1)) {
            if (v11 == 0) break;
            v12 = v8 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v4, (v5 < v17 ? v2 : 0) + (v5 - v17) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v13 = v13 + 1;
                if (__builtin_expect(!!(v11 == v13), 0)) {
                    v18 = v11;
                    goto L_b12;
                }
                v12 = v12 + 32;
            }
            v20 = (uint64_t)v5 * 528 + (uint64_t)v1;
            v19 = v6;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v8 + v13);
            *(v256_u *)((v19 << 5) + v20 + 16) = *(v256_u *)v12;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v11;
            v13 = v6;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v8 + v24) = *(uint8_t *)(v8 + v23);
            *(v256_u *)(v8 + (v24 << 5) + 16) = *(v256_u *)(v8 + ((uint64_t)v23 << 5) + 16);
            v5 = v7;
            v6 = v23;
        } else {
            v5 = v7;
            v6 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(v1 + (uint64_t)v5 * 528 + v6) = 128;
    *(uint32_u *)&g_147676804 = *(uint32_u *)&g_147676804 - 1;
    return;
}
