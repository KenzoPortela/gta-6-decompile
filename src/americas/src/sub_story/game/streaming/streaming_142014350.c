#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014350.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

int8_t sub_142014350(uint32_t a1, void *a2, struct s_142014350_2 *a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v17;
    uint64_t v3, v4, v5, v16;
    uint128_t v7, v11;
    void *v10, *v13;
    uint32_t local_5c;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x4_32;
    v2 = a3->f0x8_32;
    local_5c = a3->f0x0_32;
    v3 = sub_144dd1900(&local_5c, 4, 0);
    local_5c = v1;
    v4 = sub_144dd1900(&local_5c, 4, (uint32_t)v3);
    local_5c = v2;
    v5 = sub_144dd1900(&local_5c, 4, (uint32_t)v4);
    v6 = a1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = (uint32_t)v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = a2 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = sub_145037e50(v13 + (uint64_t)v15 * 24, a3);
                if ((uint8_t)v16 != 0) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
