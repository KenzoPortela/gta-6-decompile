#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"

void sub_1456e2e60(uint32_t a1)
{
    void *v1, *v4, *v9, *v13, *v15, *v21, *v22, *v27, *v28, *v29;
    uint32_t v2, v3, v5, v6, v11, v12, v14, v17, v24, v25;
    uint64_t v7, v8, v16, v18, v19, v20, v26, v30;
    uint128_t v10, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147bd79b8;
    v2 = *(uint32_u *)&g_147bd79b0;
    v3 = a1 >> 4;
    v4 = v1 + 32;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v7 * 1168;
        v9 = v1 + v8;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v3 != v5) {
            local_4c = v6;
            if (v12 == 0) {
                v6 = v6;
                break;
            }
            v13 = v9 + 16;
            v14 = v2 - 1;
            local_48 = (uint64_t)v13;
            v15 = v4 + v8;
            v16 = 0;
            while ((v17 = (*(uint32_u *)v15 >> 7) & v14, v5 - v17 + (v5 < v17 ? v2 : 0) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v16 = v16 + 1;
                if (v12 == v16) {
                    v18 = v12;
                    v6 = v6;
                    goto L_b5;
                }
                v15 = v15 + 72;
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 1168 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v9 + v16);
            v21 = v13 + v16 * 72;
            v22 = (void *)(v20 + v19 * 72);
            *(uint64_u *)(v22 + 48) = *(uint64_u *)(v21 + 32);
            *(v256_u *)(v22 + 16) = *(v256_u *)v21;
            ((void * (*)(FD_ANYARGS))sub_142b38400)(v22 + 56, v21 + 40, __noarg);
            v23 = *(uint128_t *)v9;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v12;
            v16 = v6;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v16) {
            v26 = (uint32_t)v16;
            *(uint8_t *)(v9 + v26) = *(uint8_t *)(v9 + v25);
            v27 = v9 + (uint64_t)v25 * 72;
            v28 = v9 + v26 * 72;
            *(uint64_u *)(v28 + 48) = *(uint64_u *)(v27 + 48);
            *(v256_u *)(v28 + 16) = *(v256_u *)(v27 + 16);
            ((void * (*)(FD_ANYARGS))sub_142b38400)(v28 + 56, v27 + 56, __noarg);
            v5 = v7;
            v6 = v25;
        } else {
            v5 = v7;
            v6 = v16;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v29 = v1 + (uint64_t)v5 * 1168;
    v30 = v6;
    *(uint8_t *)(v29 + v30) = 128;
    *(uint64_u *)(v29 + v30 * 72 + 56) = 5;
    *(uint32_u *)&g_147bd79b4 = *(uint32_u *)&g_147bd79b4 - 1;
    return;
}
