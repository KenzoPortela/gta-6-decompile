#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab100.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fab100(uint32_t a1)
{
    int32_t v1, v3, v4, v9, v10, v11, v12, v18, v28, v29;
    void *v2, *v7, *v13, *v21, *v22, *v23, *v25, *v31, *v32, *v33, *v35;
    uint64_t v5, v6, v14, v15, v16, v17, v19, v20, v24, v26, v30, v34, v36, v37, v38, v39;
    uint128_t v8, v27;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1478a9990;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1478a9988;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, v3 - v18 + (v3 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v19 = v10;
                    goto L_b8;
                }
                v13 = v13 + 24;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v13;
            *(uint64_u *)(v22 + 24) = *(uint64_u *)(v13 + 8);
            v23 = v22 + 32;
            v24 = *(uint64_u *)v23;
            v25 = v13 + 16;
            v26 = *(uint64_u *)v25;
            if (v24 != v26) {
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v23 = v26;
                if (v24 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 4);
                }
            }
            v2 = *(ptr_u *)&g_1478a9990;
            v7 = v2 + v6;
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v19 = v28 != 0 ? ctz32(v28) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v29 = v19 - 1;
        if (v29 == (uint32_t)v14) {
            v3 = v5;
            v4 = v14;
        } else {
            v30 = (uint32_t)v14;
            *(uint8_t *)(v7 + v30) = *(uint8_t *)(v7 + v29);
            v31 = v7 + (uint64_t)v29 * 24;
            v32 = v7 + v30 * 24;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)(v31 + 16);
            *(uint64_u *)(v32 + 24) = *(uint64_u *)(v31 + 24);
            v33 = v32 + 32;
            v34 = *(uint64_u *)v33;
            v35 = v31 + 32;
            v36 = *(uint64_u *)v35;
            if (v34 != v36) {
                *(uint64_u *)v35 = 0;
                *(uint64_u *)v33 = v36;
                if (v34 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 4);
                    v2 = *(ptr_u *)&g_1478a9990;
                }
            }
            v3 = v5;
            v4 = v29;
        }
    L_b8:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1478a9988 - 1);
    }
    v38 = (uint64_t)v3 * 400 + *(uint64_u *)&g_1478a9990;
    v37 = v4;
    *(uint8_t *)(v37 + v38) = 128;
    v39 = *(uint64_u *)(v38 + v37 * 24 + 32);
    if (v39 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 4);
    }
    *(uint32_u *)&g_1478a998c = *(uint32_u *)&g_1478a998c - 1;
    return;
}
