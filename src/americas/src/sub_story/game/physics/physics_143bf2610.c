#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bf2610.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void *sub_143bf2610(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v20;
    void *v2, *v4, *v8, *v12, *v15, *v19;
    uint128_t v5, v13;
    struct s_143bf2610_32 *v6;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_143bf26e6;
        v7 = v6->f0x178_32;
        if (v7 == 0) goto L_143bf26e6;
        v8 = (void *)v6->f0x180_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_143bf26a2;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_143bf26e6;
                    v19 = *(ptr_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    if (v19 == NULL) goto L_143bf26e6;
                    return v19;
                continue_143bf26a2:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_143bf26e6:
        v2 = v2 + 8;
    } while (v2 != v4);
    return NULL;
}
