#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"

void *sub_1452a1bf0(uint32_t a1, void *a2, uint32_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = a3 == 0x7fffffff ? a3 : a4 | (a3 << 16);
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) == v1) {
                    v15 = (v8 << 4) | v14;
                    if (__builtin_expect(!!(v15 != -1), 0)) {
                        return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    }
                    return NULL;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
