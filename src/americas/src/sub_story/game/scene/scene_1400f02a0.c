#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f02a0.h"

void *sub_1400f02a0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 2960;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 184) != a3) goto continue_1400f02fa;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v14 = (uint32_t)a1 << 4;
                if (__builtin_expect(!!(v13 == v14), 0)) {
                    v1 = v13;
                    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v13;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 2960 + (v1 & 0xf)))) {
                        v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v15 = v1 + 1;
                    v1 = v15;
                } while (v14 != v1);
                v1 = v14;
                v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_1400f02fa:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = (v1 & 0xf) * 184 + (uint64_t)(v1 >> 4) * 2960;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2960 ? (uint64_t)a2 + v2 + 24 : 0);
}
