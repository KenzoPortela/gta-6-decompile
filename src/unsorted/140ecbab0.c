#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecbab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14063af30.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140ecbab0(void)
{
    sub_140ecbac0();
    return 1;
}

void sub_140ecbac0(void)
{
    void *v1, *v6, *v8, *v11, *v12, *v20;
    uint64_t v2, v7, v13, v14, v17, v18, v22, v26;
    uint32_t v3, v4, v5, v9, v10, v15, v16, v19, v21, v25;
    struct s_140ecbac0_35 *v23;
    struct s_140ecbac0_36 *v24;
    uint32_t local_39c;
    uint128_t local_398;
    uint8_t local_380[24];
    uint8_t local_368[256];
    uint8_t local_268[32];
    uint8_t local_248[72];

    *(ptr_u *)&local_380[16] = local_368;
    *(uint64_u *)&local_380[8] = 32;
    *(ptr_u *)local_380 = (void *)&g_146540970;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_398 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_398, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[16] = 0;
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)&g_14ab76fe0;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[32] = 0x1000000;
        *(uint32_u *)&local_248[60] = 2;
        *(uint64_u *)&local_248[64] = v2;
        sub_145024b40(local_268, local_380);
    }
    v3 = *(uint32_u *)&g_149e2538c;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)&g_149e25390;
            v7 = (uint64_t)v4 << 4;
            v8 = v6 + v7;
            v9 = *(uint32_u *)v8;
            if (v9 == 0) {
                v4 = v4 + 1;
            } else {
                v10 = *(uint32_u *)&local_380[12];
                if (v10 != 0) {
                    v11 = *(ptr_u *)&local_380[16];
                    v12 = v11;
                    v13 = (uint64_t)v10 << 3;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)v12 + 20) != v9) goto continue_140ecbc11;
                        v14 = (uint64_t)v12 - (uint64_t)v11;
                        if ((uint32_t)(v14 >> 3) == -1) break;
                        v15 = v10 - 1;
                        if (v15 == (uint32_t)(v14 >> 3)) {
                            v16 = v14 >> 3;
                        } else {
                            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)(v14 >> 3) << 3)) = *(uint64_u *)(v11 + ((uint64_t)v15 << 3));
                            v16 = *(uint32_u *)&local_380[12] - 1;
                            v5 = *(uint32_u *)&g_149e2538c;
                        }
                        *(uint32_u *)&local_380[12] = v16;
                        v4 = v4 + 1;
                        goto L_b19;
                    continue_140ecbc11:
                        v12 = v12 + 8;
                        v13 = v13 - 8;
                    } while (v13 != 0);
                }
                v17 = (uint64_t)v5 << 4;
                if ((uint64_t)v8 + 16 != (uint64_t)v6 + v17) {
                    do {
                        v18 = (uint64_t)v6 + 28 + v7;
                        *(uint128_u *)(v18 - 28) = *(uint128_u *)(v18 - 12);
                        v7 = v7 + 16;
                    } while (v17 - 16 != v7);
                    v5 = *(uint32_u *)&g_149e2538c;
                }
                v19 = v5 - 1;
                *(uint32_u *)&g_149e2538c = v19;
                v5 = v19;
            }
        L_b19:
            if (v4 >= v5) break;
        }
    }
    v20 = *(ptr_u *)&local_380[16];
    v21 = *(uint32_u *)&local_380[12];
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v20 + v22);
            if (v23 == NULL) goto continue_b30;
            v24 = (struct s_140ecbac0_36 *)sub_144f93d60(v23->f0x24_32, v23->f0x28_64, 56);
            if (v24 == NULL) goto continue_b30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_268 = ~v24->f0xc_32 & 0x1ff;
            v25 = v23->f0x10_32;
            v26 = v23->f0x14_32;
            local_39c = v25 == 0 ? 0xe24bad0d : v25;
            sub_142f69d00(&local_39c, (void *)v24 + 8, local_268, v26);
        continue_b30:
            v22 = v22 + 8;
        } while ((uint64_t)v21 << 3 != v22);
        v20 = *(ptr_u *)&local_380[16];
    }
    *(uint32_u *)&local_380[12] = 0;
    if ((void *)local_368 != v20 && v20 != NULL) {
        sub_144d9c130(v20);
    }
    return;
}
