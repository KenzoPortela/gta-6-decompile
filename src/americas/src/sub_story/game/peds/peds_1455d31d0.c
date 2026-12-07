#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d31d0.h"

int32_t sub_1455d31d0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v15;
    void *v2, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    if (a2 == 0) {
        return 0;
    }
    v1 = a3 - 1;
    if (a3 == 0) {
        return 0;
    }
    v2 = a1 + ((uint64_t)a2 << 2);
    v3 = 0;
    do {
        v4 = *(uint32_u *)a1;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & v1;
            v8 = a4 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) == v4) {
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) goto break_b6;
                        v14 = (uint64_t)(v13 >> 4) * 144 + (uint64_t)a4;
                        v3 = v3 | ((uint32_t)1 << ((uint32_t)((v14 & 0xffffffffffffff00) | *(uint8_t *)(v14 + ((uint64_t)(v12 & 0xf) << 3) + 20)) & 0x1f));
                        goto break_b6;
                    }
                    v15 = (v11 - 1) & v11;
                    if (v15 == 0) break;
                    v11 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_b6:
        a1 = a1 + 4;
    } while (a1 != v2);
    return v3;
}
