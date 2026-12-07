#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbeed0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fbeed0(struct s_141fbeed0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v11;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    uint128_t v8, v12;

    v1 = (void *)a1 + 880;
    sub_140004b40(v1);
    v2 = a1->f0x338_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x340_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a2) goto continue_141fbef87;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(v1);
                    return;
                }
                if (sub_142a86090(a1, *(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20)) == 0) {
                    sub_144d9dab0(v1);
                    return;
                }
                sub_144d9dab0(v1);
                return;
            continue_141fbef87:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(v1);
    return;
}
