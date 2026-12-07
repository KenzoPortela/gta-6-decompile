#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5dd50.h"

int32_t sub_143e5dd50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    bool v3;
    uint128_t v9, v13;
    void *v12;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a3 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = v3 ? v2 : 0xffffffff;
        v5 = a1 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = a2 + (uint64_t)v11 * 80;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) & 0x3fffff;
                    if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v2 == v17) & v3) : (uint32_t)(v2 == 0x3fffff)) != 0) {
                        return v16 | (v11 << 4);
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0), 1)) {
                v1 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    return v1;
}
