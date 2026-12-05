#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7caa0.h"

int8_t sub_140c7caa0(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v16, v19;
    uint128_t v3, v7, v15, v17, v18;
    void *v6, *v13, *v14;
    uint64_t v12;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(((a1 == 0) | (v2 == 0)) != 0), 0)) {
        return 0;
    }
    v3 = (uint8_t)v2 & 0x7f;
    v4 = v2 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = a2 + (uint64_t)v5 * 1808;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 112) != v2) goto continue_140c7cb12;
                if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
                    return 0;
                }
                v11 = (v5 << 4) | v10;
                if (__builtin_expect(!!(v11 == -1), 1)) {
                    return 0;
                }
                v12 = (uint64_t)(v10 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 1808);
                if (*(uint16_u *)(v12 + 48) <= v1) {
                    return 0;
                }
                v13 = *(ptr_u *)(v12 + 40);
                *(uint128_t *)a4 = 0;
                v14 = v13 + (uint64_t)v1 * 80;
                if (*(uint32_u *)v14 != 0) {
                    v15 = 0;
                    *(uint128_t *)a4 = v_fadd32x4(v15, *(uint128_u *)(v14 + 16));
                    return 1;
                }
                v16 = *(uint32_u *)(v14 + 4);
                if (v16 > 5) {
                    v15 = 0;
                    *(uint128_t *)a4 = v_fadd32x4(v15, *(uint128_u *)(v14 + 16));
                    return 1;
                }
                v17 = *(uint128_t *)(a3 + 48);
                v18 = *(uint128_t *)(a3 + 64);
                switch ((uint64_t)v16) {
                case 0:
                    v15 = v_shuffle32x4(0, v18, 0, 1, 6, 3);
                    break;
                case 1:
                    v15 = v_shuffle32x4(0, v17, 0, 1, 6, 3);
                    break;
                case 2:
                    v15 = v_shuffle32x4(v17, v17, 0, -1, -1, 4);
                    break;
                case 3:
                    v15 = v_shuffle32x4(v18, v18, 0, -1, -1, 4);
                    break;
                case 4:
                    v15 = v_shuffle32x4(0, v18, 0, 5, 2, 3);
                    break;
                case 5:
                    v15 = v_shuffle32x4(0, v17, 0, 5, 2, 3);
                    break;
                default:
                    __unreachable();
                }
                *(uint128_t *)a4 = v15;
                *(uint128_t *)a4 = v_fadd32x4(v15, *(uint128_u *)(v14 + 16));
                return 1;
            continue_140c7cb12:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
