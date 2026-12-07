#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140263d60.h"

void *sub_140263d60(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
    }
    v3 = a1 - 1;
    v4 = 0x1c9be8d;
    for (;;) {
        v5 = v4 & v3;
        v6 = a2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x5555555555555555, 0x5555555555555555)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (v11 << 4)) == 0xe4df46d5) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
}
