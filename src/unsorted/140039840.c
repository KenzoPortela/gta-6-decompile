#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140039840.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/142e7ac60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"

float sub_140039840(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v14;
    uint32_t v2, v12;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    struct s_140039840_34 *v13;
    uint8_t local_e30[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[16];
    uint8_t local_dd8[1264];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1451ae520(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8e8[32] = v2;
            }
            memcpy(local_8c0, &local_dd8[40], (uint64_t)v2 << 2);
            *(uint32_u *)&local_8e8[36] = v2;
        }
        v3 = *(v256_u *)&local_dd8[1064];
        v4 = *(v256_u *)&local_dd8[1141];
        v5 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1096];
        v6 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_dd8[1232];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[48] = v8;
    }
    *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e30 = local_dd8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    *(uint128_u *)&local_e30[8] = 0;
    *(uint64_u *)&local_e30[24] = 0x1ffffffff;
    *(uint32_u *)&local_e30[32] = 0;
    *(uint8_t *)&local_e30[36] = 0;
    v9 = *(uint128_t *)a1;
    v10 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)a1, 0xc47a0000, 0, 1, 4, 3), (uint128_t)*(uint32_u *)a1, 0, 1, 2, 4);
    v11 = (void *)sub_144febb80(local_8e8);
    local_e08 = v10;
    local_df8 = v9;
    sub_1451ae4b0(v11, &local_df8, &local_e08);
    *(ptr_u *)&local_448[376] = local_e30;
    sub_144f65500(*(uint64_u *)local_8e8, local_dd8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e30;
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_142e7acd0;
    *(uint64_u *)&local_8c0[1096] = v1;
    sub_1451ae490(local_8e8, local_de8);
    if (!(0.0f > as_f32((uint32_t)a4))) {
        *(uint32_u *)&local_8c0[1120] = a4;
    } else {
        *(uint64_u *)&local_8c0[1112] = 0x80000000;
    }
    if ((uint8_t)sub_1400d0610(local_8e8, 0) == 0) {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 0;
        }
        if (a3 == NULL) {
            v12 = 0;
        } else {
            *(uint128_t *)a3 = 0;
            v12 = 0;
        }
    } else {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
        v13 = *(ptr_u *)local_e30;
        if (a3 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)((void *)v13 + 16);
        }
        v12 = v13->f0x8_32;
    }
    sub_144e510e0(local_e30);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v14 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return as_f32(v12);
}
