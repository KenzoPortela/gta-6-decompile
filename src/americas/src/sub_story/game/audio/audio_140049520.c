#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"

void *sub_140049520(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = *(uint32_u *)&g_14909ebe0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14909ebe8;
    } else {
        v3 = *(ptr_u *)&g_14909ebe8;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 24) == a1) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 != -1;
                        return (void *)(v14 ? (v14 ? (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14909ebc8);
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 != -1;
    return (void *)(v14 ? (v14 ? (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14909ebc8);
}
