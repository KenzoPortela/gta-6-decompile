#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9c2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/140a87450.h"
#include "unsorted/140b9c660.h"
#include "unsorted/140b9c670.h"
#include "unsorted/140b9c7f0.h"
#include "unsorted/140b9cf40.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/140b9df80.h"
#include "unsorted/140b9e800.h"
#include "unsorted/140e28840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eacc20.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1452dd7c0.h"
#include "unsorted/145357620.h"

uint64_t sub_140b9c2c0(struct s_140b9c2c0_0 *a1)
{
    void *v1, *v2, *v12, *v13, *v18;
    struct s_140b9c2c0_32 *v3;
    struct s_140b9c2c0_33 *v4;
    uint16_t v5;
    struct s_140b9c2c0_34 *v6;
    uint32_t v7, v9, v10, v11, v15, v16, v20;
    struct s_140b9c2c0_35 *v8;
    int32_t v14;
    struct s_140b9c2c0_36 *v17;
    uint64_t v19, v21;
    uint128_t v22, v23, v24;
    uint16_t local_276;
    uint8_t local_274[12];
    uint8_t local_268[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[48];
    uint8_t local_198[16];
    uint8_t local_168[258];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_140b9c2c0_32 *)sub_14501d0a0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (v3->f0x65_8 != 1) {
        return (uint64_t)v3;
    }
    v4 = *(ptr_u *)&g_14ab83d78;
    v5 = v3->f0x118_16;
    v6 = (struct s_140b9c2c0_34 *)sub_144f1ba00(v4->f0xc_32, v4->f0x10_64, v5);
    v7 = v3->f0x128_32;
    if (v7 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v8 = *(ptr_u *)&g_14ab7f648;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11) || v6 == NULL) {
        return v9;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return v9;
    }
    v13 = v12 + v9 * v8->f0x8_32;
    sub_140a87760(local_268, v5, v3->f0x120_64, v13);
    if ((uint8_t)sub_144eacc20(*(uint32_u *)v2) == 0) {
        *(uint32_u *)local_274 = 0xffffffff;
        v14 = v3->f0x12c_32;
        if (v14 > -1) {
            v15 = v5;
            v16 = v14;
        } else {
            v17 = (struct s_140b9c2c0_36 *)v3->f0x110_64;
            if (v17 != NULL) {
                v16 = (uint32_t)sub_140e33090(v6->f0x70_64, v6->f0x78_16, v17->f0x2f0_32);
                v15 = v5;
            } else if (v6->f0x78_16 == 0) {
                v15 = v5;
                v16 = 0xffffffff;
            } else {
                local_276 = v5;
                *(ptr_u *)&local_274[4] = a1;
                v18 = (void *)v6 + 104;
                *(uint16_u *)local_168 = 0;
                *(uint8_t *)&local_168[2] = 1;
                *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_168[72] = 0;
                *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_168[112] = 0;
                *(v256_u *)&local_168[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[226] = v256(0, 0, 0, 0);
                ((struct class_146713e68 *)((struct class_146713e68 *)local_208))->ctor(local_168);
                sub_1404f7fd0(local_168, *(uint32_u *)(*(uint64_u *)(v1 + 32) + 92), v3->f0x50_32, *(uint64_u *)&local_268[8]);
                sub_1404f8150(local_268, &local_218);
                *(uint128_t *)&local_208[32] = local_218;
                sub_1452dd7c0(local_168, v13);
                sub_1404f8060(v13, local_198);
                sub_144ed0120(local_168, 0, v1);
                sub_140b9e800(local_168, v18, local_274, 1);
                *(ptr_u *)local_208 = (void *)&g_146713e68;
                *(uint32_u *)&local_198[4] = 0;
                v19 = *(uint64_u *)&local_198[8];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1 = *(ptr_u *)&local_274[4];
                v15 = local_276;
                v16 = *(uint32_u *)local_274;
            }
        }
        sub_140b9c660(a1, v13, (uint16_t)v15);
        sub_140b9d340(v1, (__clobbered_rdx & 0xffffffffffff0000) | 4, local_268, v16);
        if ((uint8_t)sub_140b9d730(a1, v15, v16) != 0 && v3->f0x0_16 != 3) {
            sub_140b9c880(a1, 0.0);
        }
    }
    v20 = ~*(uint32_u *)&local_268[8];
    if ((v20 & 0x140) != 0) {
        v3 = (struct s_140b9c2c0_32 *)(uint64_t)v20;
    } else {
        v21 = v3->f0x110_64;
        if (v21 != 0) {
            v22 = *(uint128_t *)(v1 + 112);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = atan2f(*(uint32_u *)(v1 + 68), *(uint32_u *)(v1 + 84));
            local_228 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
            sub_140b9cf40(local_168, &local_228, v24, 0, 0);
            v3 = (struct s_140b9c2c0_32 *)sub_140b9df80(v1, local_268, local_168, v21, 0, 0);
        } else {
            v3 = (struct s_140b9c2c0_32 *)sub_140b9c670(v1, local_268, 0, 0, 0);
        }
    }
    return (uint64_t)v3;
}
