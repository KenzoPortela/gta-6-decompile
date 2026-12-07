#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf3e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"

uint64_t sub_143bf3e10(uint32_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_143bf3e10_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_143bf3ec7;
        v7 = v6->f0x1e8_32;
        if (v7 == 0) goto L_143bf3ec7;
        v8 = (void *)v6->f0x1f0_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 336;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 20) != a1) goto continue_143bf3ea1;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_143bf3ec7;
                    return (uint64_t)v8 + (uint64_t)(v18 >> 4) * 336 + (uint64_t)(v17 & 0xf) * 20 + 20;
                continue_143bf3ea1:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_143bf3ec7:
        v2 = v2 + 8;
    } while (v2 != v4);
    return 0;
}

uint64_t sub_143bf3f00(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_143bf3f00_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_143bf3fbe;
        v7 = v6->f0x1f8_32;
        if (v7 == 0) goto L_143bf3fbe;
        v8 = (void *)v6->f0x200_64;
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
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_143bf3f98;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_143bf3fbe;
                    return sub_143bf3e10(*(uint32_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24));
                continue_143bf3f98:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_143bf3fbe:
        v2 = v2 + 8;
    } while (v2 != v4);
    return 0;
}
