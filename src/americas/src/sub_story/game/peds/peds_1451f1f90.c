#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"

uint64_t sub_1451f1f90(struct s_1451f2080_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v17, v18;
    uint16_t v2;
    void *v4, *v11, *v14;
    uint64_t v5, v6;
    uint128_t v8, v12;

    v1 = *(uint32_u *)a2;
    v2 = 255;
    if (v1 == 0) {
        return sub_1451f2080(a1, v2);
    }
    v3 = v1 - 1;
    v4 = a2 + 16;
    v5 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != a3) goto continue_1451f205e;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return sub_1451f2080(a1, v2);
                }
                v2 = *(uint16_u *)(v4 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                return sub_1451f2080(a1, v2);
            continue_1451f205e:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return sub_1451f2080(a1, v2);
}
