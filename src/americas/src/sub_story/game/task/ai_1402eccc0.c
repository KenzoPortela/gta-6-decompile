#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"

uint64_t sub_1402eccc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v17, v20, v22, v23, v24;
    bool v2;
    uint128_t v4, v8, v19;
    void *v7, *v10, *v18, *v21;
    uint64_t v14;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 464 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 7440) + 16) + 8;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 7440;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 464) != a3) goto continue_1402ecd20;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)(v12 & 0xf) * 464 + ((uint64_t)(v13 >> 4) * 7440 + (uint64_t)a2) + 16 : 0;
                if (v13 == -1) goto break_1402ecd75;
                return v14 + 8;
            continue_1402ecd20:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
break_1402ecd75:
    v16 = 0x679870;
    for (;;) {
        v17 = v16 & v3;
        v18 = a2 + (uint64_t)v17 * 7440;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, u128(0x101010101010101, 0x101010101010101)));
        if (v20 != 0) {
            v21 = v18 + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint32_u *)(v21 + (uint64_t)v23 * 464) == 0x33cc3801) {
                    v1 = v23 | (v17 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 464 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 7440) + 16) + 8;
                }
                v24 = (v22 - 1) & v22;
                v22 = v24;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v16 = v17 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 464 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 7440) + 16) + 8;
}
