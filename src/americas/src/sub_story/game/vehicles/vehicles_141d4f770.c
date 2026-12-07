#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"

uint64_t sub_141d4f770(void *a1, struct s_141d4f770_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v11, v13, v14, v15, v16;
    void *v3, *v8, *v12;
    uint128_t v5, v9, v10;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a3;
    v3 = (void *)a2->f0x38_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v11 = movemask8x16(v10);
        if (v11 != 0) {
            v12 = v8 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v2) goto continue_141d4f7ea;
                v15 = v7 << 4;
                if ((v14 | v15) == -1) {
                    return 0;
                }
                return VCALL(a1, 10)(a1, a3, v10, v15);
            continue_141d4f7ea:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
