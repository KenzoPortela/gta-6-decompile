#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b920.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void *sub_14517b920(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v17, v19, v20;
    uint128_t v6, v10;
    uint64_t v9, v12, v18;
    void *v16;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    v1 = *(uint32_u *)&g_1487a3980;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 272;
        v10 = *(uint128_t *)(g_1487a3990 + v9);
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + (uint64_t)&g_1487a39a0;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) == a1) {
                    if (__builtin_expect(!!((v14 | (v8 << 4)) == -1), 1)) {
                        return NULL;
                    }
                    sub_1402ab5e0(local_28, &local_2c);
                    v15 = *(uint32_u *)&local_28[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_28[16] != 0), 0)) {
                        v16 = *(ptr_u *)local_28;
                        v17 = v15 & 0xf;
                        v18 = v15 >> 4;
                        *(uint32_u *)(v16 + v18 * 272 + (v17 << 4) + 16) = a1;
                        v19 = v17;
                    } else {
                        v18 = v15 >> 4;
                        v19 = v15 & 0xf;
                        v16 = *(ptr_u *)local_28;
                    }
                    return *(ptr_u *)(v16 + v18 * 272 + (v19 << 4) + 24);
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
