#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054e680.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140118100.h"
#include "unsorted/14054ea20.h"
#include "unsorted/141031990.h"
#include "unsorted/1414e8df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e92980.h"
#include "unsorted/1452fe040.h"
#include "unsorted/145560970.h"

void sub_14054e680(void)
{
    uint32_t v1, v3, v6, v7, v9, v10, v11, v16, v18, v20, v21, v22, v26, v28, v30, v31, v32;
    struct s_145560970_0 *v2;
    void *v4, *v12, *v15, *v23, *v24, *v25, *v33, *v34;
    uint64_t v5, v17, v27;
    struct s_14054e680_34 *v8;
    uint8_t v13;
    struct s_145560970_0 *v14;
    struct s_14054e680_33 *v19;
    struct s_14054e680_32 *v29;
    uint8_t local_9d[1];
    uint8_t local_9c[4];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = *(uint32_u *)&g_1498d9a1c;
    *(uint8_t *)&g_1498d79b8 = 1;
    *(uint8_t *)&g_1498d79ba = 0;
    *(uint8_t *)&g_1498d79bb = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_50 = local_9d;
        *(ptr_u *)&local_50[8] = (void *)sub_141031990;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x400000005;
        *(uint32_u *)&local_98[24] = 4;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[8] = 12;
        *(ptr_u *)&local_50[16] = (void *)sub_140004380;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1400548c0(v2, local_9c, local_50, local_98);
    }
    v3 = *(uint32_u *)&g_1498dfa5c;
    v4 = *(ptr_u *)&g_1498dfa60;
    if (v3 != 0) {
        v5 = 0;
        v6 = v3;
        for (;;) {
            v7 = *(uint32_u *)(v4 + (v5 << 2));
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_1498d79a8;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v7 ^ v10) <= 0x1ffff && (v11 = v8->f0x30_32, (v10 & v11) == v11)) {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        sub_14054ea20(v12 + v9 * v8->f0x8_32);
                        v6 = *(uint32_u *)&g_1498dfa5c;
                        v4 = *(ptr_u *)&g_1498dfa60;
                    }
                }
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    }
    *(uint32_u *)&g_1498dfa5c = 0;
    if ((void *)v4 != &g_1498dfa68 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    v13 = *(uint8_t *)&g_1498dfe6c;
    *(ptr_u *)&g_1498dfa60 = (void *)&g_1498dfa68;
    *(uint32_u *)&g_1498dfa58 = 256;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_70 = local_9d;
        *(ptr_u *)&local_70[8] = (void *)sub_1414e8df0;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x400000005;
        *(uint32_u *)&local_98[24] = 4;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[8] = 8;
        *(ptr_u *)&local_70[16] = (void *)sub_140004380;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1400548c0(v14, local_9c, local_70, local_98);
    }
    v15 = *(ptr_u *)&g_1498dea50;
    v16 = *(uint32_u *)&g_1498dea4c;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = *(uint32_u *)(v15 + v17);
            if (v18 == 0x1ffff) goto continue_b25;
            v19 = *(ptr_u *)&g_1498d79a8;
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) > 0x1ffff) goto continue_b25;
            v22 = v19->f0x30_32;
            if ((v21 & v22) != v22) goto continue_b25;
            v23 = (void *)v19->f0x0_64;
            if (v23 == NULL) goto continue_b25;
            v24 = v23 + v20 * v19->f0x8_32;
            sub_1452fe070(v24);
            if (*(uint32_u *)(v24 + 20) != 0) goto continue_b25;
            if ((uint8_t)sub_144e92980(*(uint32_u *)(v24 + 48), 0) != 0) {
                *(uint8_t *)v24 = *(uint8_t *)v24 | 0x20;
            }
        continue_b25:
            v17 = v17 + 4;
        } while ((uint64_t)v16 << 2 != v17);
        v15 = *(ptr_u *)&g_1498dea50;
    }
    *(uint32_u *)&g_1498dea4c = 0;
    if ((void *)v15 != &g_1498dea58 && v15 != NULL) {
        sub_144d9c130(v15);
    }
    *(ptr_u *)&g_1498dea50 = (void *)&g_1498dea58;
    v25 = *(ptr_u *)&g_1498dba30;
    v26 = *(uint32_u *)&g_1498dba2c;
    *(uint32_u *)&g_1498dea48 = 1024;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = *(uint32_u *)(v25 + v27);
            if (v28 == 0x1ffff) goto continue_b14;
            v29 = *(ptr_u *)&g_1498d79a8;
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((v28 ^ v31) > 0x1ffff || (v32 = v29->f0x30_32, (v31 & v32) != v32)) goto continue_b14;
            v33 = (void *)v29->f0x0_64;
            if (v33 != NULL) {
                v34 = v33 + v30 * v29->f0x8_32;
                sub_1452fe040(v34);
                *(uint8_t *)v34 = *(uint8_t *)v34 | 1;
            }
        continue_b14:
            v27 = v27 + 8;
        } while ((uint64_t)v26 << 3 != v27);
        v25 = *(ptr_u *)&g_1498dba30;
    }
    *(uint32_u *)&g_1498dba2c = 0;
    if ((void *)v25 != &g_1498dba38 && v25 != NULL) {
        sub_144d9c130(v25);
    }
    *(ptr_u *)&g_1498dba30 = (void *)&g_1498dba38;
    *(uint32_u *)&g_1498dba28 = 1024;
    return;
}
