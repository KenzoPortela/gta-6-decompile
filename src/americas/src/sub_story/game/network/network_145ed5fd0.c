#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed5fd0.h"

int32_t sub_145ed5fd0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v7, v8, v11, v12, v13, v15, v16;
    uint128_t v6, v10;
    void *v9, *v14;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a4;
    v2 = a1 - 1;
    v3 = (((uint64_t)a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v1 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0xeb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 464;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = v9 + ((uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13);
                if (*(uint32_u *)(v14 + 20) == a4 && *(uint32_u *)(v14 + 16) == a3) {
                    return v13 | (v8 << 4);
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}
