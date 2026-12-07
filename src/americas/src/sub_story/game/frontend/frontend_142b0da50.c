#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0da50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_142b0da50(struct s_142b0da50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    if (a1->f0x134_32 != a2) {
        v1 = a1->f0x120_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x128_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 336;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (uint64_t)v12 * 20) != a2) goto continue_142b0dad3;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = v2 + (uint64_t)(v13 >> 4) * 336 + (uint64_t)(v12 & 0xf) * 20 + 28;
                    return *(uint32_u *)v14;
                continue_142b0dad3:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0), 1)) {
                return 0;
            }
            v5 = v6 + 1;
        }
    } else {
        v14 = (void *)&g_14abbef40;
    }
    return *(uint32_u *)v14;
}
