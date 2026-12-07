#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"

void sub_14068b1a0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v16, v17, v18, v20, v21;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10;
    uint64_t v19;

    v1 = *(uint32_u *)&g_1487a01c8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1487a01d0;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_14068b204;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 144;
                    v16 = movemask8x16(v_eq8x16(v6, *(uint128_u *)v15));
                    if (v16 == 0) goto continue_14068b25a;
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v15 + ((uint64_t)v18 << 3) + 16) == a2) {
                            v19 = (uint64_t)a3 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(((v14 << 4) | v18) >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 2) + 8;
                            *(uint32_u *)v19 = a1;
                            return;
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                continue_14068b25a:
                    v4 = v14 + 1;
                }
            continue_14068b204:
                v21 = (v12 - 1) & v12;
                v12 = v21;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
