#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412166d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087810.h"

void sub_1412166d0(struct s_1412166d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1936;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 120) != a2) goto continue_141216733;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)(v12 & 0xf) * 120 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1936);
                v15 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(v14 + 96) = v15;
                ((uint64_t (*)(FD_ANYARGS))sub_141087810)((void *)a1 + 72, v14 + 24, (uint8_t)v15); return;
            continue_141216733:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
