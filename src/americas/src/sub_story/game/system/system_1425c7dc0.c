#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"

void sub_1425c7dc0(uint64_t a1, uint32_t a2, struct s_1425c7dc0_2 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    if (a2 > 3) {
        return;
    }
    v1 = *(uint32_u *)&g_1476611a8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476611b0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 3856;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 240) != a1) goto continue_1425c7e35;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)a2 * 56 + ((uint64_t)v2 + (uint64_t)(v12 & 0xf) * 240 + (uint64_t)(v13 >> 4) * 3856);
                a3->f0x8_32 = *(uint32_u *)(v14 + 32);
                a3->f0x10_64 = *(uint64_u *)(v14 + 40);
                *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)(v14 + 48);
                return;
            continue_1425c7e35:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
