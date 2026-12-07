#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea7f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"

void sub_145ea7f90(uint32_t a1)
{
    void *v1, *v7;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    uint64_t v6, v12, v13, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_147455730;
    v2 = *(uint32_u *)&g_147455728;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 2) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11;
                if (v4 - v17 + (v4 < v17 ? v2 : 0) <= v3 - v17 + (v3 < v17 ? v2 : 0)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 80 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v12);
            *(uint32_u *)(v20 + (v19 << 2) + 16) = *(uint32_u *)v13;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v12 = v5;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint32_u *)(v7 + (v24 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v23 << 2) + 16);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 80 + v5) = 128;
    *(uint32_u *)&g_14745572c = *(uint32_u *)&g_14745572c - 1;
    return;
}
