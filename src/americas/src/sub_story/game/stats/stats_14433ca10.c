#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433ca10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_14433ca10(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v15;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 12) != a3) goto continue_14433ca72;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (uint64_t)a2 + (uint64_t)(v12 >> 4) * 208 + (uint64_t)(v11 & 0xf) * 12;
                if (*(uint32_u *)(v13 + 20) != a4) {
                    return 0;
                }
                if (v1 == -1) {
                    return 1;
                }
                v14 = sub_144dc06c0(*(uint32_u *)(v13 + 24));
                return (uint32_t)v14 <= v1;
            continue_14433ca72:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
