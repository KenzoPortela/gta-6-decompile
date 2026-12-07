#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4b0a0.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"

void sub_141a4b0a0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v12, v15, v20, v21;
    void *v2, *v9, *v13;
    uint64_t v8, v14, v16, v17, v18, v22;
    uint128_t v10, v19;

    v1 = *(uint32_u *)&g_147895a10;
    v2 = *(ptr_u *)&g_147895a18;
    v3 = a1 >> 4;
    v5 = v1 - 1;
    v4 = v1 + 0x1ffffff;
    v6 = v3;
    v7 = a1 & 0xf;
    for (;;) {
        v8 = v3;
        v9 = v2 + v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (__builtin_expect(!!(v3 != v6), 1)) {
            if (v12 == 0) break;
            v13 = v9 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v4, (v6 < v15 ? v1 : 0) + (v6 - v15) > (v3 < v15 ? v1 : 0) + (v3 - v15))) {
                v14 = v14 + 1;
                if (v12 == v14) {
                    v16 = v12;
                    goto L_b12;
                }
                v13 = v13 + 16;
            }
            v17 = v7;
            v18 = (uint64_t)v6 * 272 + (uint64_t)v2;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(v9 + v14);
            *(uint128_u *)((v17 << 4) + v18 + 16) = *(uint128_u *)v13;
            v19 = *(uint128_t *)v9;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v12;
            v14 = v7;
        }
        v21 = v16 - 1;
        if (__builtin_expect(!!(v21 != (uint32_t)v14), 0)) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(v9 + v22) = *(uint8_t *)(v9 + v21);
            *(uint128_u *)(v9 + (v22 << 4) + 16) = *(uint128_u *)(v9 + ((uint64_t)v21 << 4) + 16);
            v6 = v8;
            v7 = v21;
        } else {
            v6 = v8;
            v7 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v3 = (v3 + 1) & v5;
    }
    *(uint8_t *)(v2 + (uint64_t)v6 * 272 + v7) = 128;
    *(uint32_u *)&g_147895a14 = *(uint32_u *)&g_147895a14 - 1;
    return;
}
