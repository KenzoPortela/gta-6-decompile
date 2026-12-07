#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"

void *sub_14144db20(void *a1)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v16, v17, v19, v21, v22, v23, v26, v28, v29, v30;
    uint64_t v2, v15;
    void *v3, *v8, *v11, *v18, *v24, *v27;
    uint128_t v5, v9, v25;
    bool v20;

    v1 = *(uint32_u *)&g_147c363c8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint64_u *)a1;
        v3 = *(ptr_u *)&g_147c363d0;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 4880;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 304) != v2) goto continue_14144db8e;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? (uint64_t)(v13 & 0xf) * 304 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 4880) + 16 : 0;
                    if (v14 == -1) goto break_b10;
                    return (void *)(v15 + 8);
                continue_14144db8e:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    *(uint64_u *)a1 = 0x964e35f77d2e6f77;
    v17 = *(uint32_u *)&g_147c363c8;
    v18 = *(ptr_u *)&g_147c363d0;
    if (v17 == 0) {
        v19 = 0xffffffff;
        v20 = v19 == -1;
        return (void *)(v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 & 0xf) * 304 + ((uint64_t)v18 + (uint64_t)(v19 >> 4) * 4880) + 16) + 8);
    }
    v21 = v17 - 1;
    v22 = 0xfa5cde;
    for (;;) {
        v23 = v22 & v21;
        v24 = v18 + (uint64_t)v23 * 4880;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, u128(0x7777777777777777, 0x7777777777777777)));
        if (v26 != 0) {
            v27 = v24 + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint64_u *)(v27 + (uint64_t)v29 * 304) == 0x964e35f77d2e6f77) {
                    v19 = v29 | (v23 << 4);
                    v20 = v19 == -1;
                    return (void *)(v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 & 0xf) * 304 + ((uint64_t)v18 + (uint64_t)(v19 >> 4) * 4880) + 16) + 8);
                }
                v30 = (v28 - 1) & v28;
                v28 = v30;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
            v19 = 0xffffffff;
            break;
        }
        v22 = v23 + 1;
    }
    v20 = v19 == -1;
    return (void *)(v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 & 0xf) * 304 + ((uint64_t)v18 + (uint64_t)(v19 >> 4) * 4880) + 16) + 8);
}
