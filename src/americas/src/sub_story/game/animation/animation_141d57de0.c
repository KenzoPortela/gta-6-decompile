#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57de0.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"

void *sub_141d57de0(uint32_t a1, uint32_t a2)
{
    struct s_141d57de0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = (struct s_141d57de0_32 *)sub_141828350(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x1e0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x1e8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 6928;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 432) != a2) goto continue_141d57e5e;
                v14 = (v7 << 4) | v13;
                v15 = v14 != -1 ? (uint64_t)(v13 & 0xf) * 432 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 6928) + 16 : 0;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)(v15 + 4);
            continue_141d57e5e:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
