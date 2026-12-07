#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb2070.h"
#include "americas/src/sub_story/game/audio/audio_144eb0b10.h"

void *sub_144fb2070(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16;
    bool v2;
    uint128_t v7, v11;
    void *v10, *v13;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = a2 + (uint64_t)v9 * 656;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 40) == a3) {
                    v1 = v15 | (v9 << 4);
                    v2 = v1 == -1;
                    return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    v2 = v1 == -1;
    return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
}
