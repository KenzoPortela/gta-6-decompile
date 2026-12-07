#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552cfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"

void sub_14552cfd0(struct s_14552cfd0_0 *a1, void *a2, uint16_t a3)
{
    void *v1, *v2, *v4, *v14, *v20;
    uint64_t v3;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21;
    uint128_t v11, v15;

    if (a3 == 0) {
        return;
    }
    *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
    v1 = (void *)a1->f0xb4f0_64;
    v2 = (void *)a1->f0xb510_64;
    v3 = 0;
    do {
        v4 = a2 + v3 * 52;
        *(uint32_u *)(v4 + 48) = 0;
        if ((*(uint8_t *)(v4 + 13) & 1) == 0) goto L_b3;
        v5 = a1->f0xb500_32;
        if (v5 == 0) goto L_b3;
        v6 = v5 - 1;
        v7 = *(uint32_u *)(v4 + 20);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v2 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v7) goto continue_14552d0ef;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto L_b3;
                    v20 = *(ptr_u *)(*(uint64_u *)v1 + 8);
                    if (v20 == NULL) goto L_b3;
                    *(uint32_u *)(v20 + (uint64_t)*(uint32_u *)((uint64_t)(v19 >> 4) * 144 + a1->f0xb510_64 + ((uint64_t)(v18 & 0xf) << 3) + 20) * 60 + 48) = 0;
                    goto L_b3;
                continue_14552d0ef:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b3:
        v3 = v3 + 1;
    } while (v3 != a3);
    return;
}
