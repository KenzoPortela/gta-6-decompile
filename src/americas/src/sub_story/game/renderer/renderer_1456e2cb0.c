#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2cb0.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/script/script_142ac6c70.h"

void sub_1456e2cb0(uint32_t a1)
{
    void *v1, *v4, *v9, *v13, *v15, *v21, *v28, *v30;
    uint32_t v2, v3, v5, v6, v11, v12, v14, v17, v25, v26;
    uint64_t v7, v8, v16, v18, v19, v20, v23, v27;
    uint128_t v10, v24;
    v256_t v22, v29;

    v1 = *(ptr_u *)&g_147bd7998;
    v2 = *(uint32_u *)&g_147bd7990;
    v3 = a1 >> 4;
    v4 = v1 + 32;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v7 * 784;
        v9 = v1 + v8;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v3 != v5) {
            if (v12 == 0) break;
            v13 = v9 + 16;
            v14 = v2 - 1;
            v15 = v4 + v8;
            v16 = 0;
            while ((v17 = (*(uint32_u *)v15 >> 7) & v14, v5 - v17 + (v5 < v17 ? v2 : 0) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v16 = v16 + 1;
                if (v12 == v16) {
                    v18 = v12;
                    goto L_b5;
                }
                v15 = v15 + 48;
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 784 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v9 + v16);
            v21 = v13 + v16 * 48;
            v22 = *(v256_u *)v21;
            v23 = v19 * 48 + v20;
            *(v256_u *)(v23 + 32) = *(v256_u *)(v21 + 16);
            *(v256_u *)(v23 + 16) = v22;
            v24 = *(uint128_t *)v9;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v18 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v18 = v12;
            v16 = v6;
        }
        v26 = v18 - 1;
        if (v26 != (uint32_t)v16) {
            v27 = (uint32_t)v16;
            *(uint8_t *)(v9 + v27) = *(uint8_t *)(v9 + v26);
            v28 = v9 + (uint64_t)v26 * 48;
            v29 = *(v256_u *)(v28 + 16);
            v30 = v9 + v27 * 48;
            *(v256_u *)(v30 + 32) = *(v256_u *)(v28 + 32);
            *(v256_u *)(v30 + 16) = v29;
            v5 = v7;
            v6 = v26;
        } else {
            v5 = v7;
            v6 = v16;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v5 * 784 + v6) = 128;
    *(uint32_u *)&g_147bd7994 = *(uint32_u *)&g_147bd7994 - 1;
    return;
}
