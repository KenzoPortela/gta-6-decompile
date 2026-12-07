#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d025e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_142d025e0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v22;
    uint128_t v6, v10;
    void *v9, *v12;
    uint64_t v16, v18, v19;
    int32_t v17;
    int64_t v20, v21;
    uint64_t local_28;

    if (a1 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = a5;
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a4) goto continue_142d0266d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                v16 = (uint64_t)a2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = *(uint32_u *)(v16 + 28);
                if (v17 == 0) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                sub_144e523e0(&local_28, v1);
                v18 = local_28;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                local_28 = v19;
                v20 = (uint32_t)v19 & 0x7fffffff;
                v21 = v20 / v17;
                if ((int32_t)v21 != v21) __trap("de");
                *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)(v16 + 32) + ((uint64_t)(uint32_t)(v20 % v17) << 2));
                return;
            continue_142d0266d:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint32_u *)a3 = 0;
    return;
}
