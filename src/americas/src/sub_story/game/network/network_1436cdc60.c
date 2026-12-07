#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cdc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1436cdc60(struct s_1436cdc60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v12, v13, v14, v15, v18, v19, v22, v23, v24;
    void *v3, *v7, *v16, *v20;
    uint128_t v4, v8, v17, v21;
    uint64_t v11;

    if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 8) != 0) {
        v1 = a1->f0x3a0_32;
        if (v1 == 0) {
            return;
        }
        v2 = v1 - 1;
        v3 = (void *)a1 + 944;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v2;
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + (v11 << 3) + 16) == a2) {
                        v12 = v6 << 4;
                        if ((v12 | (uint32_t)v11) == -1) {
                            return;
                        }
                        return;
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                return;
            }
            v5 = v6 + 1;
        }
    } else {
        v14 = a1->f0x300_32;
        if (v14 == 0) {
            return;
        }
        v15 = v14 - 1;
        v16 = (void *)a1 + 784;
        v17 = (uint8_t)a2 & 0x7f;
        v18 = a2 >> 7;
        for (;;) {
            v19 = v18 & v15;
            v20 = v16 + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v11 = ctz32(v23);
                    if (*(uint32_u *)(v20 + (v11 << 3) + 16) == a2) {
                        v12 = v19 << 4;
                        if ((v12 | (uint32_t)v11) == -1) {
                            return;
                        }
                        return;
                    }
                    v24 = (v23 - 1) & v23;
                    v23 = v24;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                return;
            }
            v18 = v19 + 1;
        }
    }
}
