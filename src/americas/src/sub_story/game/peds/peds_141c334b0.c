#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c334b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c334b0(struct s_141c334b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v11;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x40_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 12) != a2) goto continue_141c33521;
                v14 = v13 | (v7 << 4);
                if (v14 == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_1440360b0((void *)a1 + 56, v14);
                sub_144d9dab0(v1); return;
            continue_141c33521:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(v1); return;
}
