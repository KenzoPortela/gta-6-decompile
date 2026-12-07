#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e37d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_1420dbeb0.h"

int8_t class_1466222f0::vf4()
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint64_t v2;
    void *v3, *v8, *v11, *v15;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a922d10;
    v2 = this->f0x10_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) == v2) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = ((char *)(v3)) + (uint64_t)(v14 >> 4) * 272;
                    return *(uint64_u *)(((char *)(v15)) + ((v13 & 0xf) << 4) + 24) != 0;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
