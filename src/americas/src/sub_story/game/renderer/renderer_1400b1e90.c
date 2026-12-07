#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"

int32_t sub_1400b1e90(uint32_t a1)
{
    struct s_1400b1e90_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = v1->f0xe8_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a1) goto continue_1400b1f07;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 1;
                }
                return *(uint32_u *)(v3 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 48);
            continue_1400b1f07:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v16 = 1;
            break;
        }
        v6 = v7 + 1;
    }
    return v16;
}
