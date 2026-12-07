#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eab6c0.h"

int32_t sub_145eab6c0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v8, v9, v12, v14, v15, v19, v20;
    void *v3, *v10, *v13;
    uint64_t v4, v5, v6, v16, v17, v18;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = a1 + 16;
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = (uint32_t)v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                v16 = *(uint64_u *)(v13 + (uint64_t)v15 * 24);
                v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                if (((v18 >> 33) ^ v18) == v6) {
                    return v15 | (v9 << 4);
                }
                v19 = (v14 - 1) & v14;
                if (v19 == 0) break;
                v14 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v20 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v20;
}
