#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"

void *sub_1455b5e00(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v19;
    void *v3, *v12, *v15;
    uint128_t v9, v13;
    bool v18;

    v1 = *(uint32_u *)&g_147c17858;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17860;
    } else {
        v4 = a1 + 1;
        v5 = v1 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v3 = *(ptr_u *)&g_147c17860;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) == v4) {
                        v2 = v17 | (v11 << 4);
                        v18 = v2 == -1;
                        return (void *)(v18 ? 0 : (v18 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v18 = v2 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}
