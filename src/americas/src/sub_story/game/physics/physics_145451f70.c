#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145451f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/camera/camera_140a555a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_145451f70(struct s_145451f70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v21;
    void *v7, *v11, *v14;
    uint128_t v8, v12;
    int64_t v19;
    uint64_t v20;
    uint32_t local_14;

    sub_1452b6580(&local_14, a1);
    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    v2 = local_14;
    if (__builtin_expect(!!((~v2 & 0x7fff) == 0), 1)) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14a02e308;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v14 + (v16 << 4));
                if (v17 != v2 || (v17 & 0x7fff) == 0x7fff) goto continue_145452089;
                v18 = (v10 << 4) | v16;
                if (v18 == -1) {
                    return;
                }
                v19 = f32_to_i64_trunc(a1->f0xc84_f32);
                v20 = ((v16 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272);
                if (*(uint32_u *)(v20 + 28) == (uint32_t)v19) {
                    return;
                }
                sub_140a555a0(v20 + 20, v19); return;
            continue_145452089:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
