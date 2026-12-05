#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d7f00.h"

void *sub_1405d7f00(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v16;
    void *v3, *v10;
    uint128_t v7, v11;
    bool v15;

    v1 = *(uint32_u *)&g_14a4acab0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a4acab8;
    } else {
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v3 = *(ptr_u *)&g_14a4acab8;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v3 + (uint64_t)v9 * 4624;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 288) == a1) {
                        v2 = v14 | (v9 << 4);
                        v15 = v2 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : (v2 & 0xf) * 288 + ((uint64_t)(v2 >> 4) * 4624 + (uint64_t)v3) + 16) + 16);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v15 = v2 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : (v2 & 0xf) * 288 + ((uint64_t)(v2 >> 4) * 4624 + (uint64_t)v3) + 16) + 16);
}
