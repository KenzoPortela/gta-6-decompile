#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a20df0.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"

int8_t sub_142a20df0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v15, v17, v18, v21, v23, v24, v25;
    void *v2, *v7, *v14, *v19, *v22;
    uint128_t v4, v8, v16, v20;

    v1 = *(uint32_u *)&g_147bc5d00;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc5d08;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a1) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b9;
                        return 1;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v13 = *(uint32_u *)&g_147bc5d10;
    if (v13 == 0) {
        return 0;
    }
    v14 = *(ptr_u *)&g_147bc5d18;
    v15 = v13 - 1;
    v16 = (uint8_t)a1 & 0x7f;
    v17 = a1 >> 7;
    for (;;) {
        v18 = v17 & v15;
        v19 = v14 + (uint64_t)v18 * 400;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v22 = v19 + 16;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(v22 + (uint64_t)v24 * 24) == a1) {
                    return (v24 | (v18 << 4)) != -1;
                }
                v25 = (v23 - 1) & v23;
                v23 = v25;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
        v17 = v18 + 1;
    }
    return 0;
}
