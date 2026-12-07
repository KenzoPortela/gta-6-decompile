#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"

int32_t sub_1401f1480(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v18;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15, v16;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_1498f8138;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != v2) goto continue_1401f14f5;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = (uint64_t)*(uint32_u *)(v15 + 28) - 1;
                for (;;) {
                    v17 = (uint32_t)v16 >> 31;
                    if ((int32_t)v16 < 0) {
                        return v17;
                    }
                    local_2c = *(uint32_u *)(*(uint64_u *)(v15 + 32) + ((uint64_t)((uint32_t)v16 & 0x7fffffff) << 2));
                    if ((uint8_t)sub_142b15600(&local_2c, a1) != 0) {
                        v16 = v16 - 1;
                    } else {
                        break;
                    }
                }
                return v17;
            continue_1401f14f5:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
