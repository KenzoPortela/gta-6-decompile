#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f700.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"

void *sub_141a3f700(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v19;
    void *v2, *v7, *v10, *v15, *v17;
    uint128_t v4, v8;
    uint64_t v14, v16, v18;

    v1 = *(uint32_u *)&g_149165908;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149165910;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 40) != a1) goto continue_141a3f767;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                v15 = (void *)(v14 + 24);
                v16 = *(uint64_u *)v15;
                v17 = (void *)(v14 + 40);
                *(uint64_u *)a2 = *(int8_t *)(v14 + 39) < 0 ? (uint64_t)v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16);
                v18 = *(uint64_u *)v17;
                return (void *)(*(int8_t *)(v14 + 55) < 0 ? (uint64_t)v17 : (v18 == 0 ? (uint64_t)&g_14678d1bb : v18));
            continue_141a3f767:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
