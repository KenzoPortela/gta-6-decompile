#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"

void sub_14152de20(uint32_t a1)
{
    sub_14152de30(a1); return;
}

void sub_14152de30(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v20, v26;
    void *v6, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v18, v19, v21, v22, v24, v25, v28;
    bool v23, v30;
    uint16_t v27, v29;

    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14a1e78c8;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v6 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 4)) == a1) {
                        if ((v15 | (v9 << 4)) == -1) goto break_b6;
                        return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b6:
    v17 = *(uint32_u *)&g_14a1e7904;
    v18 = *(uint64_u *)&g_14a1e78f8;
    v19 = *(uint64_u *)&g_14a1e78f0;
    if ((~v19 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v20 = (uint16_t)(v19 >> 32) * v17;
        v21 = (uint32_t)(v19 + 1) | ((v19 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v18 + v20) << 32);
        v22 = atomic_cas64((uint64_t)&g_14a1e78f0, v19, v21);
        v23 = v19 == v22;
        v24 = v23 ? v19 : v22;
        if (v19 == v22) break;
        if ((~v24 & 0xffff00000000) == 0) {
            return;
        }
        v19 = v24;
    }
    v25 = *(uint64_u *)&g_14a1e78f8;
    v26 = *(uint32_u *)&g_14a1e7904;
    v27 = ((uint32_t)v18 + v20 - (uint32_t)v25) / v26;
    if (v27 == 0xffff) {
        return;
    }
    if (v25 != 0) {
        *(uint32_u *)(v25 + v26 * v27) = a1;
    }
    v28 = *(uint16_u *)&g_14a1e7908;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a1e7910 + ((uint64_t)v27 << 1)) = v28;
        v29 = atomic_cas16((uint64_t)&g_14a1e7908, (uint16_t)v28, v27);
        v30 = (uint16_t)v28 == v29;
        if ((uint16_t)v28 == v29) {
            return;
        }
        v28 = v30 ? v28 : (v28 & 0xffffffffffff0000) | v29;
    }
}
