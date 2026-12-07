#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141453dc0.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"

void sub_141a01820(struct s_141a01820_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19;
    uint8_t v2;
    struct s_141a01820_32 *v3;
    void *v10, *v14;
    uint128_t v11, v15;
    uint8_t local_1c[4];

    if (a4 != 0) {
        if (a1 == NULL) {
            v1 = 0x1ffff;
        } else {
            v2 = a1->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        }
        v5 = *(uint32_u *)&g_147661288;
        if (v5 != 0) {
            v6 = v5 - 1;
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_147661290;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 80;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) == v1) {
                            if ((v18 | (v13 << 4)) == -1) goto break_b9;
                            return;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b9:
    sub_141a01960(a1, a3, 1, a2, 0, local_1c, 0);
    return;
}
