#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e57a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/14334f100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450b5940.h"
#include "unsorted/1453159b0.h"

struct s_1405e57a0_1 *sub_1405e57a0(uint64_t a1, struct s_1405e57a0_1 *a2, struct s_1405e57a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v13, v14;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8, v19;
    struct s_1405e57a0_33 *v9;
    uint64_t v10, v20;
    void *v11, *v12, *v17, *v18;
    struct s_144f65500_0 *v15;
    uint16_t v16;
    uint8_t local_e29[1];
    uint8_t local_e28[37];
    uint8_t local_df8[32];
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a8;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, &local_dd8[40], (uint64_t)v2 << 2);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v3 = *(v256_u *)&local_dd8[1096];
        v4 = *(v256_u *)&local_dd8[1128];
        v5 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v4;
        *(v256_u *)&local_8a0[1056] = v3;
        v6 = *(v256_u *)&local_dd8[1184];
        v7 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v5;
        *(v256_u *)local_428 = v6;
        *(v256_u *)&local_428[32] = v7;
        v8 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v9 = (struct s_1405e57a0_33 *)sub_144febb80(local_8c8);
    v9->f0x60_8 = 1;
    sub_1450b5940(local_8c8, a3->f0x0_64, a3->f0x8_32);
    v10 = a5;
    v11 = (void *)a7;
    v12 = (void *)a6;
    *(uint64_u *)&local_8a0[1096] = a4;
    *(uint64_u *)&local_8a0[1112] = v10;
    v13 = *(uint128_t *)v11;
    v14 = *(uint128_t *)v12;
    *(uint128_t *)local_e28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v14;
    *(uint128_t *)&local_dd8[16] = v13;
    sub_1453159b0(v9, local_dd8, local_e28);
    *(uint32_u *)&local_428[368] = 1;
    *(ptr_u *)&local_428[376] = local_e28;
    *(ptr_u *)local_e28 = local_dd8;
    v15 = *(ptr_u *)local_8c8;
    *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[192] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    *(v256_u *)&local_dd8[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[104] = 0xffff;
    *(v256_u *)&local_dd8[144] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[168] = 0xffff;
    *(v256_u *)&local_dd8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[232] = 0xffff;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint64_u *)&local_e28[24] = 0x4ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    sub_144f65500(v15, local_dd8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e28;
    sub_1400d0610(local_8c8, 0);
    v16 = *(uint16_u *)&local_e28[30];
    if (v16 == 0) {
        *(v256_u *)&a2->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xffffffff00000000;
        a2->f0x28_16 = 0xffff;
    } else {
        if (v16 != 1) {
            *(ptr_u *)local_df8 = local_e29;
            *(ptr_u *)&local_df8[8] = (void *)sub_1433572a0;
            *(ptr_u *)&local_df8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_df8[24] = (void *)sub_140004380;
            v17 = *(ptr_u *)local_e28;
            sub_14115f210(v17, v17 + ((uint32_t)v16 << 6), v16, local_df8);
        }
        v18 = *(ptr_u *)local_e28;
        v19 = *(v256_u *)v18;
        *(v256_u *)&a2->f0x20_64 = *(v256_u *)(v18 + 32);
        *(v256_u *)a2 = v19;
    }
    sub_144e510e0(local_e28);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return a2;
}
