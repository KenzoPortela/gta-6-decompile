#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ad670.h"
#include "unsorted/1403930b0.h"
#include "unsorted/145f33cd0.h"

void sub_1404ad670(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25, v30, v31, v32, v33;
    void *v5, *v7, *v12, *v20, *v21, *v26, *v27, *v28, *v29;
    uint128_t v8, v22;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14a15dec8;
        v6 = v4 * 592;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a15dec0;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 36;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 592;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 36;
            *(uint32_u *)(v21 + 16) = *(uint32_u *)v12;
            sub_145f33cd0(v21 + 20, v12 + 4);
            v7 = (void *)(*(uint64_u *)&g_14a15dec8 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            v26 = v7 + (uint64_t)v24 * 36;
            v27 = v7 + v25 * 36;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            v28 = v27 + 20;
            *(uint64_u *)v28 = 6;
            v29 = v26 + 20;
            v30 = *(uint64_u *)v29;
            if ((uint32_t)(v30 >> 32) == 0) {
                v31 = v30;
            } else if ((uint32_t)v30 > 6) {
                v31 = v30;
            } else {
                if ((uint32_t)(v30 >> 32) > 6) {
                    *(uint32_u *)v28 = (uint32_t)(v30 >> 32);
                }
                memcpy(v27 + 28, v26 + 28, (uint64_t)(uint32_t)(v30 >> 32) << 2);
                v31 = *(uint64_u *)v29;
            }
            *(uint64_u *)v28 = v31;
            *(uint64_u *)v29 = 6;
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = *(ptr_u *)&g_14a15dec8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a15dec0 - 1);
    }
    v32 = v3;
    v33 = (uint64_t)v2 * 592 + (uint64_t)v5;
    *(uint8_t *)(v32 + v33) = 128;
    *(uint64_u *)(v33 + v32 * 36 + 20) = 6;
    *(uint32_u *)&g_14a15dec4 = *(uint32_u *)&g_14a15dec4 - 1;
    return;
}
