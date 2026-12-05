#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140688af0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/14049be10.h"
#include "unsorted/14097db10.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/145647140.h"

void sub_140688af0(struct s_140688af0_0 *a1)
{
    uint64_t v1, v2, v9, v13;
    struct s_140688af0_32 *v3;
    uint8_t v4, v7, v8, v14, v17;
    struct s_140688af0_33 *v5;
    uint32_t v6, v10, v11, v12, v15, v16, v18, v19;
    uint128_t v20;
    uint8_t local_7d;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[20];

    local_78 = *(uint32_u *)&g_1499fecf8;
    local_74 = *(uint32_u *)&g_1499fecfc;
    local_7d = (uint8_t)sub_140688e60();
    *(uint32_u *)&g_1484db700 = (uint32_t)sub_140688f60(&g_1484d5f80, 1400, 0);
    v1 = sub_140688e30();
    v2 = sub_144fd1a40();
    v3 = *(ptr_u *)&g_148fdc570;
    v4 = (uint8_t)sub_144fd1a30(v3->f0x8_32, v3->f0x248_64);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(ptr_u *)&g_14ab7f990;
        if (v5->f0x18d_8 != 1) {
            v6 = 0;
        } else {
            sub_140980830(v5, local_70);
            v6 = *(uint32_u *)&local_70[16] << 22;
        }
    } else {
        v6 = 0;
    }
    v7 = a1->f0x10d_8;
    v8 = a1->f0x10e_8;
    v9 = *(uint64_u *)&g_148d59c48;
    local_7c = v6;
    if (v7 != 1) {
        v10 = 0;
    } else if ((uint8_t)sub_140688f00() == 0) {
        v10 = 0;
    } else if ((uint8_t)sub_140688e10() == 0) {
        v10 = 0;
    } else {
        v10 = (uint32_t)((v4 ^ 1) & (uint8_t)v2) << 2;
    }
    v11 = (local_78 + 15) >> 4;
    v12 = (local_74 + 15) >> 4;
    v13 = sub_14049be10();
    v14 = local_7d;
    v15 = (uint32_t)((uint8_t)v13 & a1->f0x11d_8) << 14;
    v16 = a1->f0x11b_8 == 0 ? 0 : ((uint32_t)(uint8_t)~a1->f0x11c_8 & 1) << 16;
    a1->f0x104_32 = *(uint32_u *)&g_1484db700;
    v17 = a1->f0x10b_8;
    v18 = ((uint32_t)a1->f0x112_8 << 10) | ((uint32_t)a1->f0x111_8 << 9) | ((a1->f0x109_8 == 0 ? 0 : ((uint32_t)(uint8_t)~a1->f0x10a_8 & 1) << 8) | (((uint32_t)a1->f0x110_8 << 7) | ((uint32_t)(((v8 == 0 ? 0 : (uint32_t)(v9 != 0) << 3) | v10) + ((uint64_t)(a1->f0x10c_8 & v14 & v17) << 1)) | (v14 & v17))) | (((uint32_t)v4 << 6) | ((uint32_t)(((uint8_t)v2 ^ 1) | v4) << 5) | ((uint32_t)a1->f0x10f_8 << 4)));
    v19 = ((uint32_t)a1->f0x116_8 << 24) | (((uint32_t)a1->f0x121_8 << 13) | (((uint32_t)a1->f0x120_8 << 17) | (((uint32_t)a1->f0x11f_8 << 29) | v16 | (((uint32_t)a1->f0x11e_8 << 15) | (((uint32_t)a1->f0x114_8 << 18) | v15 | (((uint32_t)a1->f0x113_8 << 12) | (local_7c | (((uint32_t)v1 << 19) | ((uint32_t)a1->f0x115_8 << 11)))))))));
    a1->f0xb8_32 = ((uint32_t)a1->f0x11a_8 << 28) | ((uint32_t)a1->f0x119_8 << 27) | (((uint32_t)a1->f0x118_8 << 26) | (((uint32_t)a1->f0x117_8 << 25) | v19) | v18);
    a1->f0xbc_32 = v11 * v12;
    a1->f0xc0_32 = v11;
    a1->f0xc4_32 = v12;
    a1->f0xe4_32 = (uint32_t)sub_140688ec0();
    ((uint64_t (*)(FD_ANYARGS))sub_140688e90)(  &v20);
    a1->f0xf8_32 = v20;
    a1->f0x100_32 = 0;
    return;
}

int8_t sub_140688e10(void)
{
    return sub_140688e20(*(uint32_u *)&g_1484ddc34);
}

int8_t sub_140688e20(uint32_t a1)
{
    return a1 == 0;
}

int32_t sub_140688e30(void)
{
    return *(uint32_u *)(g_1484e2b00 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
}

int32_t sub_140688e60(void)
{
    uint8_t local_c[4];

    sub_1451a1110(local_c);
    return sub_144d9d7a0(*(uint16_u *)local_c, *(uint16_u *)&local_c[2]);
}

uint64_t sub_140688e90(void)
{
    struct class_1461e0498 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14765a670;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

int32_t sub_140688ec0(void)
{
    return *(uint32_u *)(g_1484ddbe4 + ((uint64_t)((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x20) >> 5) << 2));
}

int8_t sub_140688f00(void)
{
    uint8_t v1;
    uint64_t v2;

    if (!(*(float_u *)&g_14ab4a6f8 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
        if (*(uint32_u *)(g_1484e2c60 + v2) - 13 < 0xfffffffa) {
            v1 = 0;
        } else {
            v1 = (*(uint8_t *)(g_1484e2b70 + v2) & 2) >> 1;
        }
    }
    return v1;
}

int32_t sub_140688f60(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v16;
    struct s_140688f60_32 *v4;
    float v5, v7;
    uint128_t v6, v8, v9;
    void *v10, *v12;
    int32_t v11, v14, v15;
    int64_t v13;
    uint8_t local_5838[48];
    uint128_t local_5808;
    uint8_t local_57f8[22404];

    __chkstk();
    v1 = (uint64_t)*(int32_u *)&g_148527a90 ^ 1;
    v2 = v1 * 0x20d60;
    v3 = a3 != 0 ? v2 + (uint64_t)&g_1484e2150 : v2 + (uint64_t)g_1484dc9c0;
    v4 = *(ptr_u *)&g_148fdc570;
    if (__builtin_expect(!!((uint8_t)sub_144fd1a30(v4->f0x8_32, v4->f0x248_64) != 0), 1)) {
        v5 = 1.0f;
    } else {
        v5 = *(float_u *)&g_1484de7b8;
    }
    v6 = *(uint128_t *)(g_1484e27f0 + v1 * 0x3360);
    v7 = *(float_u *)&g_1484de7b4 * 0.008726646f * v5;
    v8 = cosf(v7);
    v9 = sinf(v7);
    v10 = (void *)(v3 + 0xed90);
    v11 = *(uint32_u *)v10;
    *(uint32_u *)&local_57f8[22400] = 0;
    if (__builtin_expect(!!(v11 > 0), 0)) {
        v12 = (void *)(v3 + 0x9610);
        v13 = 0;
        do {
            local_5808 = v6;
            sub_143285900(v12, local_57f8, &local_5808, v8, (uint32_t)v9);
            v13 = v13 + 1;
            v12 = v12 + 64;
        } while (v13 < *(int32_u *)v10);
        v14 = *(uint32_u *)&local_57f8[22400];
    } else {
        v14 = 0;
    }
    v15 = a2 < v14 ? a2 : v14;
    if (v15 > 0) {
        v16 = 0;
        for (;;) {
            *(uint128_u *)(a1 + v16) = *(uint128_t *)(local_5838 + v16 + 64);
            v16 = v16 + 16;
            if ((uint64_t)(uint32_t)v15 << 4 == v16) break;
        }
    }
    return v15 / 4;
}
