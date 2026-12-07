#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140114a80(struct s_140114a80_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v3 = (void *)a1->f0x1e8_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 6928;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 432) != a2) goto continue_140114b01;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_14a945300);
                    return v2;
                }
                v2 = ((uint64_t)(uint32_t)a3 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v13 & 0xf) * 432 + (uint64_t)(v14 >> 4) * 6928 + a3 + 445);
                sub_144d9dab0(&g_14a945300);
                return v2;
            continue_140114b01:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14a945300);
    return v2;
}
