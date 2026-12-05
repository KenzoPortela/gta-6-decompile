#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402eccc0.h"

uint64_t sub_1402eccc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21;
    bool v2;
    uint128_t v4, v8, v17;
    void *v7, *v16;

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
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 464) != a3) goto continue_1402ecd20;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) goto break_1402ecd75;
                return (v12 != -1 ? (uint64_t)(v11 & 0xf) * 464 + ((uint64_t)(v12 >> 4) * 7440 + (uint64_t)a2) + 16 : 0) + 8;
            continue_1402ecd20:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
break_1402ecd75:
    v14 = 0x679870;
    for (;;) {
        v15 = v14 & v3;
        v16 = a2 + (uint64_t)v15 * 7440;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, u128(0x101010101010101, 0x101010101010101)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 464) == 0x33cc3801) {
                    v1 = v20 | (v15 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 464 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 7440) + 16) + 8;
                }
                v21 = (v19 - 1) & v19;
                v19 = v21;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v14 = v15 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 464 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 7440) + 16) + 8;
}
