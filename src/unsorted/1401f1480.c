#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f1480.h"
#include "unsorted/142b0dcd0.h"

int32_t sub_1401f1480(void *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v16;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13, v14;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_1498f8138;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != v2) goto continue_1401f14f5;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = (uint64_t)*(uint32_u *)(v13 + 28) - 1;
                for (;;) {
                    v15 = (uint32_t)v14 >> 31;
                    if ((int32_t)v14 < 0) {
                        return v15;
                    }
                    local_2c = *(uint32_u *)(*(uint64_u *)(v13 + 32) + ((uint64_t)((uint32_t)v14 & 0x7fffffff) << 2));
                    if ((uint8_t)sub_142b15600(&local_2c, a1) != 0) {
                        v14 = v14 - 1;
                    } else {
                        break;
                    }
                }
                return v15;
            continue_1401f14f5:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
