#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a526b0.h"

int8_t sub_142a526b0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v8, v9, v10, v11;
    void *v4, *v7;
    uint128_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = 0x493965;
    for (;;) {
        v3 = v2 & v1;
        v4 = a2 + (uint64_t)v3 * 784;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, u128(0x505050505050505, 0x505050505050505)));
        if (v6 != 0) {
            v7 = v4 + 16;
            v8 = (uint16_t)v6;
            do {
                v9 = ctz32(v8);
                if (*(uint16_u *)(v7 + v9 * 48) != 4) goto continue_142a52704;
                v10 = (v3 << 4) | v9;
                if (v10 == -1) {
                    return 0;
                }
                return (*(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 784 + (v9 & 0xf) * 48 + 60) & 0x10) >> 4;
            continue_142a52704:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
