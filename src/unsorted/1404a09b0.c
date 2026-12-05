#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a09b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/1410f9b50.h"
#include "unsorted/144f91750.h"

uint64_t sub_1404a09b0(struct s_1404a09b0_0 *a1)
{
    uint32_t v1, v2, v4, v7, v11, v12;
    int32_t v3;
    uint64_t v5, v9, v10;
    struct s_1410f9b50_3 *v6;
    struct s_1404a09b0_32 *v8;
    uint8_t local_d8[40];
    uint8_t local_b0[40];
    uint8_t local_88[112];

    v1 = a1->f0x2b0_32;
    if ((~v1 & 0x3fffff) == 0) {
        return v1;
    }
    v2 = a1->f0x2b4_32;
    if ((~v2 & 0x3fffff) == 0) {
        return v1;
    }
    *(uint64_u *)local_b0 = 0;
    v3 = a1->f0x250_32;
    if (v3 < 0) {
        v4 = v1;
        v5 = v2;
        v6 = NULL;
    } else {
        *(uint16_u *)local_88 = a1->f0x40_16;
        a1->f0x254_32 = (uint32_t)sub_140950110((uint32_t)v3, v2, local_b0, local_88);
        v4 = a1->f0x2b0_32;
        v5 = a1->f0x2b4_32;
        v6 = *(ptr_u *)local_b0;
    }
    *(uint8_t *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint128_u *)&local_88[72] = 0;
    *(uint64_u *)&local_88[88] = 0;
    *(uint32_u *)&local_88[4] = v4;
    v7 = a1->f0x1c8_32;
    *(uint32_u *)&local_88[12] = (uint16_t)v7;
    *(uint32_u *)&local_88[16] = v7 < 0xffff0000 ? v7 >> 16 : 0xffffffff;
    *(uint32_u *)&local_88[20] = a1->f0x1cc_32;
    *(uint32_u *)&local_88[24] = a1->f0x40_32;
    *(ptr_u *)&local_88[56] = (void *)a1 + 608;
    *(ptr_u *)&local_88[64] = (void *)a1 + 448;
    *(uint8_t *)&local_88[50] = 0;
    *(uint16_u *)&local_88[48] = 0;
    *(uint128_t *)&local_88[32] = *(uint128_t *)((void *)a1 + 1424);
    *(uint128_t *)&local_88[96] = *(uint128_t *)((void *)a1 + 1744);
    *(uint8_t *)&local_88[49] = 1;
    sub_1410f9b50(local_88, (void *)a1 + 472, v5, v6);
    v8 = (struct s_1404a09b0_32 *)sub_1409d3e70(0x1f609944, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_1404a09b0_32 *)sub_144f91750(a1->f0x8_32);
    if (v8->f0x10_64 != 0xfb98c80f78c9adcf) {
        return (uint64_t)v8;
    }
    *(uint64_u *)&local_b0[32] = 0x800000007;
    v9 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&local_b0[16] = 0x300000000;
    *(uint64_u *)&local_b0[24] = 0x600000005;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = (uint32_t)v10 & 0x7fff;
    v12 = *(uint32_u *)(local_d8 + ((uint64_t)(uint16_t)(v11 - ((v11 * 0x2aab) >> 16) * 6) << 2) + 56);
    if (a1->f0x1d8_32 != 0) {
        a1->f0x1dc_32 = v12;
    }
    if (a1->f0x1e0_32 != 0) {
        a1->f0x1e4_32 = v12;
    }
    if (a1->f0x1e8_32 != 0) {
        a1->f0x1ec_32 = v12;
    }
    if (a1->f0x1f0_32 != 0) {
        a1->f0x1f4_32 = v12;
    }
    if (a1->f0x1f8_32 != 0) {
        a1->f0x1fc_32 = v12;
    }
    if (a1->f0x200_32 != 0) {
        a1->f0x204_32 = v12;
    }
    if (a1->f0x208_32 != 0) {
        a1->f0x20c_32 = v12;
    }
    if (a1->f0x210_32 != 0) {
        a1->f0x214_32 = v12;
    }
    if (a1->f0x218_32 == 0) {
        v8 = (struct s_1404a09b0_32 *)(uint64_t)v12;
    } else {
        a1->f0x21c_32 = v12;
        v8 = (struct s_1404a09b0_32 *)(uint64_t)v12;
    }
    return (uint64_t)v8;
}
