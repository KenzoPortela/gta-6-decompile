#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e0590.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"

void *sub_1408e0590(uint32_t a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_1408e0590_32 *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25438;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_1408e0644;
        v6 = v5->f0x10_32;
        if (v6 == 0) goto L_1408e0644;
        v7 = (void *)v5->f0x18_64;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = v7 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != a1) goto continue_1408e061e;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_1408e0644;
                    return v7 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 24;
                continue_1408e061e:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_1408e0644:
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    return NULL;
}
