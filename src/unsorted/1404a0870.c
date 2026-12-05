#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a0870.h"

void *sub_1404a0870(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v3, *v10;
    bool v5, v16;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a1f2290;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a1f2298;
    } else {
        v4 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_14a1f2298;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v3 + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + 16 + v14 * 48) & 0x3fffff;
                    if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v4 == v15) & v5) : (uint32_t)(v4 == 0x3fffff)) != 0) {
                        v2 = v14 | (v9 << 4);
                        v16 = v2 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
                    }
                    v17 = (v13 - 1) & v13;
                    if (v17 == 0) break;
                    v13 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v16 = v2 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
}
