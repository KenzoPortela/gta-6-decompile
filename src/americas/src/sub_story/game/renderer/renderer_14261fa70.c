#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"

void sub_14261fa70(uint32_t a1)
{
    int32_t v1, v3, v4, v5, v6, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v2, *v8;
    uint64_t v7, v12, v13, v18, v19, v20, v24;
    uint128_t v9, v21;

    v1 = *(uint32_u *)&g_1476aa820;
    v2 = *(ptr_u *)&g_1476aa828;
    v3 = a1 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v2 + v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v5) {
            if (v11 == 0) break;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v8 + (v12 << 3) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v4;
                if (v5 - v17 + (v5 < v17 ? v1 : 0) <= v3 - v17 + (v3 < v17 ? v1 : 0)) break;
                v12 = v12 + 1;
                if (__builtin_expect(!!(v11 == v12), 0)) {
                    v18 = v11;
                    goto L_b12;
                }
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 144 + (uint64_t)v2;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v8 + v12);
            *(uint64_u *)(v20 + (v19 << 3) + 16) = *(uint64_u *)v13;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v11;
            v12 = v6;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v8 + v24) = *(uint8_t *)(v8 + v23);
            *(uint64_u *)(v8 + (v24 << 3) + 16) = *(uint64_u *)(v8 + ((uint64_t)v23 << 3) + 16);
            v5 = v7;
            v6 = v23;
        } else {
            v5 = v7;
            v6 = v12;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(v2 + (uint64_t)v5 * 144 + v6) = 128;
    *(uint32_u *)&g_1476aa824 = *(uint32_u *)&g_1476aa824 - 1;
    return;
}
