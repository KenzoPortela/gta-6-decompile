#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a6f0.h"

int32_t sub_14574a6f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v13;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6, *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ror64(a3, 32);
    v3 = (uint8_t)(a3 >> 32) & 0x7f;
    v4 = a3 >> 39;
    for (;;) {
        v5 = v4 & v1;
        v6 = a2 + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            for (;;) {
                v10 = ctz32(v9);
                v11 = v6 + (uint64_t)v10 * 72;
                if ((((uint64_t)*(uint32_u *)(v11 + 16) << 32) | *(uint32_u *)(v11 + 20)) == v2) {
                    return v10 | (v5 << 4);
                }
                v12 = (v9 - 1) & v9;
                if (v12 == 0) break;
                v9 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v13;
}
