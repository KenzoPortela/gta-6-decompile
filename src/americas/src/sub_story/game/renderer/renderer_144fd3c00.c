#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"

void *sub_144fd3c00(uint32_t a1)
{
    uint64_t v1, v18;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v20;
    void *v4, *v12, *v15;
    uint128_t v9, v13;
    bool v19;

    if (a1 > 0xfffe) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14a02e330;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = *(ptr_u *)&g_14a02e338;
        } else {
            v5 = a1 * 0x85ebca6b;
            v6 = v2 - 1;
            v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v4 = *(ptr_u *)&g_14a02e338;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v6;
                v12 = v4 + (uint64_t)v11 * 464;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + ((uint64_t)v17 * 9 + (uint64_t)v17 * 18 + v17)) == a1) {
                            v3 = v17 | (v11 << 4);
                            v18 = v3 & 0xf;
                            v19 = v3 == -1;
                            return (void *)(v19 ? 0 : (v19 ? 0 : (uint64_t)(v3 >> 4) * 464 + (uint64_t)v4 + (v18 * 9 + v18 * 18 + v18) + 16) + 4);
                        }
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
        v18 = v3 & 0xf;
        v19 = v3 == -1;
        v1 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v3 >> 4) * 464 + (uint64_t)v4 + (v18 * 9 + v18 * 18 + v18) + 16) + 4;
    }
    return (void *)v1;
}
