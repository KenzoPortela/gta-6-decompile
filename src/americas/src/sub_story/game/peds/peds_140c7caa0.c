#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7caa0.h"

int8_t sub_140c7caa0(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12, v13, v18, v21;
    uint128_t v4, v8, v17, v19, v20;
    void *v7, *v10, *v15, *v16;
    uint64_t v14;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(((a1 == 0) | (v2 == 0)) != 0), 0)) {
        return 0;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 112) != v2) goto continue_140c7cb12;
                if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
                    return 0;
                }
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 1)) {
                    return 0;
                }
                v14 = (uint64_t)(v12 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v13 >> 4) * 1808);
                if (*(uint16_u *)(v14 + 48) <= v1) {
                    return 0;
                }
                v15 = *(ptr_u *)(v14 + 40);
                *(uint128_t *)a4 = 0;
                v16 = v15 + (uint64_t)v1 * 80;
                if (*(uint32_u *)v16 != 0) {
                    v17 = 0;
                    *(uint128_t *)a4 = v_fadd32x4(v17, *(uint128_u *)(v16 + 16));
                    return 1;
                }
                v18 = *(uint32_u *)(v16 + 4);
                if (v18 > 5) {
                    v17 = 0;
                    *(uint128_t *)a4 = v_fadd32x4(v17, *(uint128_u *)(v16 + 16));
                    return 1;
                }
                v19 = *(uint128_t *)(a3 + 48);
                v20 = *(uint128_t *)(a3 + 64);
                switch ((uint64_t)v18) {
                case 0:
                    v17 = v_shuffle32x4(0, v20, 0, 1, 6, 3);
                    break;
                case 1:
                    v17 = v_shuffle32x4(0, v19, 0, 1, 6, 3);
                    break;
                case 2:
                    v17 = v_shuffle32x4(v19, v19, 0, -1, -1, 4);
                    break;
                case 3:
                    v17 = v_shuffle32x4(v20, v20, 0, -1, -1, 4);
                    break;
                case 4:
                    v17 = v_shuffle32x4(0, v20, 0, 5, 2, 3);
                    break;
                case 5:
                    v17 = v_shuffle32x4(0, v19, 0, 5, 2, 3);
                    break;
                default:
                    __unreachable();
                }
                *(uint128_t *)a4 = v17;
                *(uint128_t *)a4 = v_fadd32x4(v17, *(uint128_u *)(v16 + 16));
                return 1;
            continue_140c7cb12:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
