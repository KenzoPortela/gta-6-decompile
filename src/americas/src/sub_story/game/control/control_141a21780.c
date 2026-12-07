#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21780.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_141a21870.h"

int32_t sub_141a21780(struct s_141a21780_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15, v16;
    uint32_t local_24;

    VCALL(a2, 15)(a2, &local_24);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_24;
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != v2) goto continue_141a21805;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = sub_141a21870(*(uint32_u *)(v15 + 28), *(uint64_u *)(v15 + 32), a2, a3);
                return v16;
            continue_141a21805:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v16 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v16;
}
