#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a0ee0.h"

uint64_t sub_1438a0ee0(void *a1, uint32_t a2)
{
    uint32_t v1, v16, v17, v18, v19, v20, v25;
    void *v2, *v3, *v12, *v14, *v15, *v23, *v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v21, v22;
    uint128_t v24;

    v1 = *(uint32_u *)a1;
    v2 = (void *)(((uint64_t)v1 << 5) | 0x10);
    v3 = a1 + 16;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = v9 >> 4 << 5;
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 32;
    } while (v10 != v11);
    if (v1 == 0) {
        return (uint64_t)v2;
    }
    v2 = v2 + (uint64_t)a1;
    v12 = v3;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = v14 + 16;
            v16 = (uint32_t)*(uint8_t *)v15 * 0x85ebca6b;
            v17 = *(uint32_u *)a1 - 1;
            v18 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (v19 >> 7) & v17;
            v21 = v20 << 5;
            v22 = v20;
            for (;;) {
                v23 = v3 + v21;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
                v21 = v22 << 5;
            }
            v26 = v23 + ctz32(v25);
            *(uint8_t *)v26 = (uint8_t)v19 & 0x7f;
            *(uint8_t *)(v26 + 16) = *(uint8_t *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 32;
    } while (v12 != v2);
    return (uint64_t)v2;
}
