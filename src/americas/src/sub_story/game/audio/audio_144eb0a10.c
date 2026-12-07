#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/audio/audio_144eb0b10.h"

void *sub_144eb0a10(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15;
    uint128_t v6, v10;
    void *v9, *v12;
    bool v16;
    uint64_t v17;
    struct s_144eb0b10_0 *v18;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = a2 + (uint64_t)v8 * 656;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) == a3) {
                        v1 = v14 | (v8 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b6:
    v16 = v1 == -1;
    if (v16) {
        v17 = 0;
    } else {
        v17 = (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16;
    }
    if (v16) {
        v18 = NULL;
    } else {
        v18 = (struct s_144eb0b10_0 *)(v17 + 8);
    }
    return *(ptr_u *)sub_144eb0b10(v18, a4);
}
