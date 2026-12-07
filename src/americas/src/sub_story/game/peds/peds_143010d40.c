#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14300df40.h"

void sub_143010d40(struct s_143010d40_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147f02a88;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x10_64 = v2;
        return;
    }
    v3 = a1->f0x8_32;
    v4 = *(ptr_u *)&g_147f02a90;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v3) goto continue_143010db0;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    v2 = 0;
                    a1->f0x10_64 = v2;
                    return;
                }
                v2 = *(uint64_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                a1->f0x10_64 = v2;
                return;
            continue_143010db0:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v7 = v8 + 1;
    }
}
