#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037c1d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403303f0.h"
#include "unsorted/141ff9f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145223f70.h"

void sub_14037c1d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v26, v27;
    uint64_t v4, v6, v13, v18, v20, v21, v28, v35, v36, v37, v38, v40, v41;
    void *v5, *v7, *v19, *v22, *v24, *v29, *v30, *v31, *v33, *v34;
    uint128_t v8, v25;
    struct s_14037c1d0_34 *v12;
    struct s_141ff9f80_0 *v23;
    struct s_14037c1d0_32 *v32;
    struct s_14037c1d0_33 *v39;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14a4a1488;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = *(uint32_u *)&g_14a4a1480;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b8;
                }
                v12 = (void *)v12 + 16;
            }
            v19 = v5 + (uint64_t)v2 * 272;
            v20 = v3;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (v20 << 4) + (uint64_t)v19;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            v22 = (void *)(v21 + 24);
            v23 = *(ptr_u *)v22;
            v24 = (void *)v12->f0x8_64;
            if (v23 != v24) {
                v12->f0x8_64 = 0;
                *(ptr_u *)v22 = v24;
                sub_141ff9f80(v23);
            }
            v7 = (void *)(*(uint64_u *)&g_14a4a1488 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v18 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v27 = v18 - 1;
        if (v27 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v28 = (uint32_t)v13;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + ((uint64_t)v27 << 4);
            v30 = v7 + (v28 << 4);
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            v31 = v30 + 24;
            v32 = *(ptr_u *)v31;
            v33 = v29 + 24;
            v34 = *(ptr_u *)v33;
            if (v32 == v34) {
                v2 = v4;
                v3 = v27;
            } else {
                *(uint64_u *)v33 = 0;
                *(ptr_u *)v31 = v34;
                if (v32 != NULL) {
                    v32->f0x298_64 = 2;
                    v32->f0x28c_32 = 0;
                    v35 = v32->f0x290_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    v32->f0x288_32 = 0;
                    v32->f0x290_64 = 0;
                    v32->f0x27c_32 = 0;
                    v36 = v32->f0x280_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    v32->f0x278_32 = 0;
                    v32->f0x280_64 = 0;
                    sub_145223f70(v32);
                    sub_144d9c130(v32);
                    v2 = v4;
                    v3 = v27;
                } else {
                    v2 = v4;
                    v3 = v27;
                }
            }
        }
    L_b8:
        if ((uint32_t)v18 != 16) {
            v5 = *(ptr_u *)&g_14a4a1488;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a4a1480 - 1);
    }
    v37 = v3;
    v38 = (uint64_t)v2 * 272 + (uint64_t)v5;
    *(uint8_t *)(v37 + v38) = 128;
    v39 = *(ptr_u *)((v37 << 4) + v38 + 24);
    if (v39 == NULL) {
        *(uint32_u *)&g_14a4a1484 = *(uint32_u *)&g_14a4a1484 - 1;
        return;
    }
    v39->f0x298_64 = 2;
    v39->f0x28c_32 = 0;
    v40 = v39->f0x290_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    v39->f0x288_32 = 0;
    v39->f0x290_64 = 0;
    v39->f0x27c_32 = 0;
    v41 = v39->f0x280_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    v39->f0x278_32 = 0;
    v39->f0x280_64 = 0;
    sub_145223f70(v39);
    sub_144d9c130(v39);
    *(uint32_u *)&g_14a4a1484 = *(uint32_u *)&g_14a4a1484 - 1;
    return;
}
