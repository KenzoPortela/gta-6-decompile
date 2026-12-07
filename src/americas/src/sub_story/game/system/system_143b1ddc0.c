#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1ddc0.h"
#include "americas/src/sub_story/game/system/system_143b1e570.h"

void *sub_143b1ddc0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18;
    void *v2, *v7, *v10, *v16;
    uint128_t v4, v8;
    uint64_t v14, v15, v17;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = *(uint32_u *)&g_1492e1dc8;
    local_2c = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492e1dd0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_143b1de2e;
                if ((v12 | (v6 << 4)) == -1) {
                    return NULL;
                }
                sub_143b1e570(local_28, &local_2c);
                v13 = *(uint32_u *)&local_28[12];
                if (*(uint8_t *)&local_28[16] == 0) {
                    v14 = v13 >> 4;
                    v15 = v13 & 0xf;
                    v16 = *(ptr_u *)local_28;
                } else {
                    v16 = *(ptr_u *)local_28;
                    v15 = v13 & 0xf;
                    v14 = v13 >> 4;
                    v17 = v14 * 400 + (uint64_t)v16 + v15 * 24;
                    *(uint32_u *)(v17 + 16) = a1;
                    *(uint128_u *)(v17 + 24) = 0;
                }
                return v16 + v14 * 400 + v15 * 24 + 24;
            continue_143b1de2e:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
