#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbcfc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbcec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fbcfc0(struct s_141fbcfc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14;
    uint128_t v8, v12;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13080_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x13088_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 208;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 12) != a2) goto continue_141fbd096;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v2 = *(uint32_u *)(v7 + (uint64_t)(v17 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 24);
                sub_144d9dab0(&g_149df78b0);
                return v2;
            continue_141fbd096:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
