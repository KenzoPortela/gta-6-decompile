#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ab5a0.h"

void *sub_1404ab5a0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    bool v4;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a02e320;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a02e328;
    } else {
        v3 = *(ptr_u *)&g_14a02e328;
        if ((~a1 & 0x7fff) == 0) {
            v2 = 0xffffffff;
            v4 = v2 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
        }
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 1232;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + 16 + (uint64_t)v15 * 76);
                    if (__builtin_expect(!!(v16 == a1 && (v16 & 0x7fff) != 0x7fff), 1)) {
                        v2 = v15 | (v10 << 4);
                        v4 = v2 == -1;
                        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v4 = v2 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 & 0xf) * 76 + ((uint64_t)(v2 >> 4) * 1232 + (uint64_t)v3) + 16) + 4);
}
