#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd0b70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0990.h"

void sub_141dd0b70(void *a1)
{
    uint32_t v1, v3, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v13;
    uint64_t v5;
    uint128_t v10, v14;

    v1 = *(uint32_u *)&g_147efe964;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_147efe968;
        v3 = *(uint32_u *)a1;
        v4 = v2 + 24;
        v5 = 0;
        do {
            if (*(uint32_u *)v4 == v3) {
                sub_145ed0990(v2 + v5 * 48);
                break;
            }
            v5 = v5 + 1;
            v4 = v4 + 48;
        } while (v1 != v5);
    }
    v6 = *(uint32_u *)&g_147efe970;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = *(uint32_u *)a1;
    v8 = *(ptr_u *)&g_147efe978;
    v9 = v6 - 1;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v7 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = v8 + (uint64_t)v12 * 80;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 2) + 16) != v7) goto continue_141dd0c00;
                v18 = v17 | (v12 << 4);
                if (v18 == -1) {
                    return;
                }
                sub_141dd0c50(v18); return;
            continue_141dd0c00:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_141dd0c50(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v20, v21;
    void *v2, *v7, *v18;
    uint64_t v5, v6, v13, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147efe978;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 80;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147efe970;
            v12 = v11 + 0x1ffffff;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 2) + 16;
                v15 = (*(uint32_u *)v14 >> 7) & v12;
                if (v3 - v15 + (v3 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v16 = v10;
                    goto L_b12;
                }
            }
            v17 = v4;
            v18 = v2 + (uint64_t)v3 * 80;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v13);
            *(uint32_u *)(v18 + (v17 << 2) + 16) = *(uint32_u *)v14;
            v2 = *(ptr_u *)&g_147efe978;
            v7 = v2 + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v13 = v4;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            *(uint32_u *)(v7 + (v22 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v21 << 2) + 16);
            v2 = *(ptr_u *)&g_147efe978;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147efe970 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 80 + v4) = 128;
    *(uint32_u *)&g_147efe974 = *(uint32_u *)&g_147efe974 - 1;
    return;
}
