#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140114a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401141c0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140114a80(struct s_140114a80_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v3 = (void *)a1->f0x1e8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 6928;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 432) != a2) goto continue_140114b01;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_14a945300);
                    return v2;
                }
                v2 = ((uint64_t)(uint32_t)a3 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v11 & 0xf) * 432 + (uint64_t)(v12 >> 4) * 6928 + a3 + 445);
                sub_144d9dab0(&g_14a945300);
                return v2;
            continue_140114b01:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14a945300);
    return v2;
}
