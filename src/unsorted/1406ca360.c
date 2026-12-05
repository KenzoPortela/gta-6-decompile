#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ca360.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f85a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140549630.h"
#include "unsorted/14080e010.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b71a50.h"
#include "unsorted/141025070.h"
#include "unsorted/1411daac0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14156b2d0.h"
#include "unsorted/141b7b1e0.h"
#include "unsorted/141b7ea20.h"
#include "unsorted/143d48880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"
#include "unsorted/145db02a0.h"
#include "unsorted/145ebd5d0.h"

uint64_t sub_1406ca360(struct s_1406ca360_0 *a1)
{
    uint64_t v1, v6, v23, v24;
    struct s_1406ca360_33 *v2;
    uint32_t v3, v5, v9, v11, v12, v14, v15, v16, v22, v27, v29;
    void *v4, *v21, *v25, *v26;
    uint8_t v7, v8, v10, v19;
    struct s_1406ca360_34 *v13;
    uint128_t v17, v18;
    int32_t v20, v28;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[56];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0x8_64;
    v2 = (struct s_1406ca360_33 *)sub_14156b550(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = a1->f0xf4_32 | a1->f0xf0_32;
    if (v3 == 0) {
        return v3;
    }
    v2 = (struct s_1406ca360_33 *)sub_143d488f0(a1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1406ca360_33 *)sub_143d48940(a1);
    if ((uint8_t)(uint64_t)v2 != 0 || (a1->f0x10_8 & 8) != 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = *(uint32_u *)(v4 + 164) & 0xfffe;
    if (v5 == 0x7ffe) {
        return v5;
    }
    if ((uint8_t)sub_144ed5040() == 0) {
        local_d0 = 0;
        a1->f0x524_32 = 0xffffffff;
        v2 = (struct s_1406ca360_33 *)sub_141b7b1e0(a1, v4, &local_d0, (void *)a1 + 1316);
        if ((uint8_t)(uint64_t)v2 == 0 || a1->f0x524_32 == 0) {
            return (uint64_t)v2;
        }
        v6 = local_d0;
        v7 = a1->f0x529_8;
        v8 = v7;
        if (v7 == 0) {
            v9 = a1->f0xf0_32;
            if ((uint8_t)sub_14080e010(v9, 1) != 0) {
                *(ptr_u *)local_b8 = local_c8;
                *(ptr_u *)&local_b8[8] = (void *)sub_143d489b0;
                *(ptr_u *)local_c8 = v4;
                *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_c8[8] = v9;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_b8);
                a1->f0x529_8 = 1;
                v8 = 1;
            }
        }
        v2 = (struct s_1406ca360_33 *)sub_1400f85a0(*(uint32_u *)(v4 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v10 = v2->f0x58_64 == 0;
        if (((v8 ^ 1) | v10) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | v10;
        }
        if (a1->f0x528_8 == 0) {
            v11 = a1->f0x504_32;
            sub_141025070((void *)a1 + 1280);
            v12 = v11 < 64 ? v11 : 64;
        } else {
            v12 = a1->f0x524_32;
        }
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        local_d4 = v15;
        local_d8 = v15;
        v16 = *(uint32_u *)(*(uint64_u *)(v4 + 32) + 92);
        if ((uint8_t)sub_144fc6490(v16) != 0) {
            ((void (*)(FD_ANYARGS))sub_145ebd5d0)(  &v17);
            v12 = 1.0f > as_f32((uint32_t)v17) ? f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v17) * (float)(int32_t)v12)) : v12;
        } else if ((uint8_t)sub_144fc64b0(v16) != 0) {
            ((void (*)(FD_ANYARGS))sub_145ebd5d0)(  &v18);
            v12 = 1.0f > as_f32((uint32_t)v18) ? f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v18) * (float)(int32_t)v12)) : v12;
        }
        *(ptr_u *)local_b8 = v4;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint32_u *)&local_b8[39] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint32_u *)&local_b8[8] = a1->f0xf0_32;
        *(uint64_u *)&local_b8[24] = v6 == 0 ? v6 : (uint64_t)&local_d0;
        *(uint32_u *)&local_b8[16] = v12;
        *(uint32_u *)&local_b8[12] = (uint32_t)sub_145db02a0(v4, v12);
        *(uint8_t *)&local_b8[40] = 1;
        v19 = a1->f0x528_8;
        *(ptr_u *)local_60 = &local_d8;
        *(ptr_u *)&local_60[8] = (void *)sub_143d489d0;
        *(uint128_t *)local_c8 = 0;
        *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(ptr_u *)local_80 = &local_d4;
        *(ptr_u *)&local_80[8] = (void *)sub_143d48a70;
        *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        *(uint8_t *)&local_b8[43] = v19;
        sub_140b728c0(local_b8, local_c8, local_80, local_60);
        a1->f0xf8_64 = 64;
        v20 = *(uint32_u *)&local_c8[4];
        v21 = *(ptr_u *)&local_c8[8];
        if (v20 < 1) {
            a1->f0x528_8 = 0;
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
        } else {
            v22 = 0;
            v23 = 0;
            do {
                v24 = v22;
                for (;;) {
                    v25 = v21 + (v24 << 3);
                    if (*(uint32_u *)v25 != -1) break;
                    v24 = v24 + 1;
                    if (v20 <= (int32_t)v24) {
                        a1->f0x528_8 = 0;
                        sub_144d9c130(v21);
                        goto L_b7;
                    }
                }
                a1->f0xfc_32 = v23 + 1;
                v26 = (void *)a1 + 256 + ((uint64_t)(uint32_t)v23 << 4);
                sub_141b7ea20(v26);
                sub_143d48b20(v26, *(uint32_u *)v25, *(uint32_u *)(v25 + 4));
                sub_143d48b40(a1);
                v27 = a1->f0xfc_32;
                if (v27 != a1->f0xf8_32) goto continue_1406ca6ee;
                a1->f0x528_8 = 0;
                sub_144d9c130(v21);
                goto L_b7;
            continue_1406ca6ee:
                v28 = (uint32_t)v24 + 1;
                v22 = v28;
                v23 = v27;
            } while ((int32_t)v22 < v20);
            a1->f0x528_8 = 0;
            sub_144d9c130(v21);
        }
    }
L_b7:
    v29 = *(uint32_u *)(*(uint64_u *)(v4 + 32) + 92);
    if ((uint8_t)sub_144fc6490(v29) == 0) {
        v2 = (struct s_1406ca360_33 *)sub_144fc64b0(v29);
        if ((uint8_t)(uint64_t)v2 == 0) {
            a1->f0x514_32 = 0;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1406ca360_33 *)sub_1411dabf0(*(uint64_u *)&g_14ab5d000, v4);
    a1->f0x514_32 = 0;
    return (uint64_t)v2;
}
