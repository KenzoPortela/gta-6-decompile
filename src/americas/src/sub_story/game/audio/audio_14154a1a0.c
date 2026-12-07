#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154a1a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"

void *sub_14154a1a0(struct s_14154a1a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a2) goto continue_14154a20d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_14154a20d:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
