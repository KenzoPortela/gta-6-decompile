#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f02a0.h"

void *sub_1400f02a0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (uint32_t)(a1 - 1);
        v6 = a2 + (uint64_t)v5 * 2960;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 184) != a3) goto continue_1400f02fa;
                v11 = v10 | (v5 << 4);
                if (v11 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v12 = (uint32_t)a1 << 4;
                if (__builtin_expect(!!(v11 == v12), 0)) {
                    v1 = v11;
                    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v11;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 2960 + (v1 & 0xf)))) {
                        v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v13 = v1 + 1;
                    v1 = v13;
                } while (v12 != v1);
                v1 = v12;
                v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_1400f02fa:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
}
