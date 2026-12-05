#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e50f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005b600.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401c0190.h"
#include "unsorted/1401dc480.h"
#include "unsorted/1402897c0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14043b750.h"
#include "unsorted/1404411c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140455620.h"
#include "unsorted/1404a0820.h"
#include "unsorted/1404a9040.h"
#include "unsorted/1406ee0b0.h"
#include "unsorted/1406ee0f0.h"
#include "unsorted/1407951a0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140950df0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140d29520.h"
#include "unsorted/140f58ca0.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/1413ce7c0.h"
#include "unsorted/141758240.h"
#include "unsorted/141f7f950.h"
#include "unsorted/141fe1280.h"
#include "unsorted/142060ad0.h"
#include "unsorted/142139dd0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143774940.h"
#include "unsorted/144a687a0.h"
#include "unsorted/144a687d0.h"
#include "unsorted/144a689d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e99350.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145044160.h"
#include "unsorted/14509b330.h"
#include "unsorted/145148d40.h"
#include "unsorted/145155340.h"
#include "unsorted/145155d60.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451cf970.h"
#include "unsorted/145229b60.h"
#include "unsorted/145285440.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/14532f100.h"
#include "unsorted/1453ecc10.h"
#include "unsorted/1454038b0.h"
#include "unsorted/1455d56e0.h"
#include "unsorted/1455db8cc.h"

struct s_140e51050_0 *sub_140e50f00(struct s_140e519a0_1 *a1, uint64_t a2)
{
    struct s_140e51050_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_140e51050_0 *)sub_140e50f40(local_1c);
    sub_140e519a0(v1, a1, a2);
    return v1;
}

struct s_140e51050_0 *sub_140e50f40(void *a1)
{
    struct s_140e50f40_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v12, v13;
    bool v5;
    void *v7;
    struct s_140e51050_0 *v8;
    struct s_140e50f40_33 *v9;
    int32_t v10;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_140e51050(v8);
            v9 = *(ptr_u *)&g_14a04ec10;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            *(uint32_u *)a1 = v10;
            v11 = *(uint64_u *)&g_14a15a2c0 + v10;
            *(uint64_u *)((void *)v8 + 3128) = v11;
            *(uint8_t *)v11 = 0;
            v12 = *(uint64_u *)&g_14a15a2c8 + v10;
            *(uint64_u *)((void *)v8 + 3136) = v12;
            *(uint8_t *)v12 = 0;
            v13 = (uint64_t)(uint32_t)v10 << 4;
            *(uint64_u *)((void *)v8 + 3112) = *(uint64_u *)&g_14a15a2d8 + v13;
            *(uint64_u *)((void *)v8 + 3120) = v13 + *(uint64_u *)&g_14a15a2e8;
            sub_144ea3f00((void *)v8 + 2688, (uint32_t)v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_140e51050_0 *sub_140e51050(struct s_140e51050_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    sub_140e516a0(a1);
    sub_140e512c0((void *)a1 + 2384);
    v1 = (void *)a1 + 2704;
    sub_140e51280(v1);
    v2 = (void *)a1 + 2760;
    sub_145155ab0(v2);
    a1->f0xb40_32 = *(uint32_u *)&g_14a04ec18;
    a1->f0xb44_8 = 0;
    a1->f0xb48_32 = 0xffffffff;
    a1->f0xb90_64 = 0;
    *(uint128_t *)((void *)a1 + 2976) = 0;
    a1->f0xbb0_32 = 0;
    *(v256_u *)((void *)a1 + 3008) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 3040) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 3048) = 0x3f80000000000000;
    a1->f0xc00_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 3056) = 0;
    a1->f0xc08_8 = 0;
    a1->f0xc20_64 = 0;
    *(uint128_u *)((void *)a1 + 3128) = 0;
    sub_140c50080((void *)a1 + 3144);
    a1->f0xc58_64 = 0x7fff00007fff;
    a1->f0xc60_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0xc64_32 = 0;
    }
    *(uint128_u *)((void *)a1 + 3176) = 0;
    *(uint64_u *)((void *)a1 + 3192) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 3200) = 0;
    *(uint64_u *)((void *)a1 + 3212) = 0xffffffff00000002;
    *(uint64_u *)((void *)a1 + 3220) = 0x100000020;
    a1->f0xc9c_32 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0xca0_32 = 0;
    }
    a1->f0xca4_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 3088) = 0x403000003fa00000;
    *(uint64_u *)((void *)a1 + 3096) = 0x3fa000003f800000;
    a1->f0xc88_32 = 0x40300000;
    sub_140e51240(v1);
    sub_145155d60(v2);
    return a1;
}

void sub_140e51240(struct s_140e51240_0 *a1)
{
    uint32_t v1;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v1;
    a1->f0x18_32 = v1;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff00004000;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x3fffff;
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    return;
}

struct s_140e51280_0 *sub_140e51280(struct s_140e51280_0 *a1)
{
    uint32_t v1;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff00004000;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x3fffff;
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    v1 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v1;
    a1->f0x18_32 = v1;
    return a1;
}

struct s_140e512c0_0 *sub_140e512c0(struct s_140e512c0_0 *a1)
{
    uint64_t v1, v2;

    sub_140e51380(a1);
    sub_144e523e0((void *)a1 + 304, 1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x138_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x13c_8 = 0;
    }
    a1->f0x138_32 = *(uint32_u *)&g_14a15e2c0;
    return a1;
}

struct s_140e51380_0 *sub_140e51380(struct s_140e51380_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x98_32 = 0xffffffff;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x110_32 = 0xffffffff;
    sub_140e51440(a1);
    return a1;
}

int32_t sub_140e51440(struct s_140e51440_0 *a1)
{
    a1->f0x118_16 = 1;
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_16 = 0xffff;
    a1->f0xe_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_16 = 0xffff;
    a1->f0x16_8 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 0xffff;
    a1->f0x1e_8 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 0xffff;
    a1->f0x26_8 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_16 = 0xffff;
    a1->f0x2e_8 = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_16 = 0xffff;
    a1->f0x36_8 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_16 = 0xffff;
    a1->f0x3e_8 = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_16 = 0xffff;
    a1->f0x46_8 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_16 = 0xffff;
    a1->f0x4e_8 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 0xffff;
    a1->f0x56_8 = 0;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_16 = 0xffff;
    a1->f0x5e_8 = 0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x64_16 = 0xffff;
    a1->f0x66_8 = 0;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_16 = 0xffff;
    a1->f0x6e_8 = 0;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x74_16 = 0xffff;
    a1->f0x76_8 = 0;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_16 = 0xffff;
    a1->f0x7e_8 = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_16 = 0xffff;
    a1->f0x86_8 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_16 = 0xffff;
    a1->f0x8e_8 = 0;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x94_16 = 0xffff;
    a1->f0x96_8 = 0;
    a1->f0x98_32 = 0xffffffff;
    a1->f0x9c_16 = 0xffff;
    a1->f0x9e_8 = 0;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa4_16 = 0xffff;
    a1->f0xa6_8 = 0;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_16 = 0xffff;
    a1->f0xae_8 = 0;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb4_16 = 0xffff;
    a1->f0xb6_8 = 0;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xbc_16 = 0xffff;
    a1->f0xbe_8 = 0;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc4_16 = 0xffff;
    a1->f0xc6_8 = 0;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_16 = 0xffff;
    a1->f0xce_8 = 0;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd4_16 = 0xffff;
    a1->f0xd6_8 = 0;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xdc_16 = 0xffff;
    a1->f0xde_8 = 0;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe4_16 = 0xffff;
    a1->f0xe6_8 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xec_16 = 0xffff;
    a1->f0xee_8 = 0;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf4_16 = 0xffff;
    a1->f0xf6_8 = 0;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0xfc_16 = 0xffff;
    a1->f0xfe_8 = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x104_16 = 0xffff;
    a1->f0x106_8 = 0;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_16 = 0xffff;
    a1->f0x10e_8 = 0;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x114_16 = 0xffff;
    a1->f0x116_8 = 0;
    return 0xffffffff;
}

struct s_140e516a0_0 *sub_140e516a0(struct s_140e516a0_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    sub_1451b4f00(a1);
    a1->f0x60_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 64);
    a1->f0xa0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 128);
    a1->f0xe0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 192);
    a1->f0x120_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 256);
    a1->f0x160_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 320);
    a1->f0x1a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 384);
    a1->f0x1e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 448);
    a1->f0x220_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 512);
    a1->f0x260_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 576);
    a1->f0x2a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 640);
    a1->f0x2e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 704);
    a1->f0x320_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 768);
    a1->f0x360_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 832);
    a1->f0x3a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 896);
    a1->f0x3e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 960);
    a1->f0x420_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1024);
    a1->f0x460_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1088);
    a1->f0x4a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1152);
    a1->f0x4e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1216);
    a1->f0x520_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1280);
    a1->f0x560_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1344);
    a1->f0x5a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1408);
    a1->f0x5e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1472);
    a1->f0x620_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1536);
    a1->f0x660_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1600);
    a1->f0x6a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1664);
    a1->f0x6e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1728);
    a1->f0x720_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1792);
    a1->f0x760_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1856);
    a1->f0x7a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1920);
    a1->f0x7e0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 1984);
    a1->f0x820_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2048);
    a1->f0x860_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2112);
    a1->f0x8a0_32 = 0xffffffff;
    sub_1451b4f00((void *)a1 + 2176);
    a1->f0x8f0_16 = 0;
    a1->f0x8f4_64 = 0xffffffffffffffff;
    a1->f0x8fc_64 = 0;
    a1->f0x8e0_8 = 0;
    a1->f0x8e4_64 = 0x2300000000;
    a1->f0x8ec_32 = 0;
    a1->f0x8e1_16 = 0;
    *(uint128_t *)((void *)a1 + 2256) = 0;
    *(v256_u *)((void *)a1 + 2320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2344) = v256(0, 0, 0, 0);
    a1->f0x948_32 = 0x3f800000;
    return a1;
}

void sub_140e519a0(struct s_140e519a0_0 *a1, struct s_140e519a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v19, v22, v25, v48, v49, v80, v81, v84, v85, v88, v92, v113, v122, v123, v132, v137,
        v138, v141, v142, v151;
    struct s_140e519a0_32 *v2, *v3;
    struct s_140e519a0_33 *v4;
    struct s_140e519a0_34 *v5;
    uint8_t v6, v35, v36, v60, v61, v100, v101;
    void *v7, *v14, *v21, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v34, *v50, *v51, *v53, *v54, *v56,
        *v57, *v59, *v66, *v68, *v87, *v90, *v93, *v94, *v95, *v96, *v97, *v99, *v115, *v116, *v133, *v140;
    struct s_140e519a0_37 *v8;
    uint64_t v9, v10, v11, v13, v20, v38, v64, v69, v71, v86, v91, v103, v117, v118, v119, v121, v130,
        v131, v139, v143;
    bool v12;
    struct s_140e519a0_38 *v15, *v24;
    struct s_140e519a0_39 *v16;
    struct s_140e519a0_40 *v17;
    struct s_140e519a0_41 *v18;
    struct s_140e519a0_42 *v23;
    struct s_140e519a0_43 *v33;
    struct s_145288d70_1 *v37;
    uint128_t v39, v40, v41, v42, v43, v44, v45, v46, v67, v70, v72, v73, v74, v75, v76, v77, v78, v104,
        v105, v106, v107, v108, v109, v110, v111, v134, v135, v145, v146, v147, v148;
    struct s_140e519a0_45 *v47;
    struct s_140e519a0_46 *v52;
    struct s_144eb41a0_0 *v55;
    struct s_140e519a0_47 *v58;
    struct s_140e519a0_50 *v62;
    struct s_145288d70_1 *v63;
    struct s_14310a190_1 *v65;
    struct s_140e519a0_55 *v79;
    struct s_140e519a0_56 *v82;
    struct s_140e519a0_57 *v83;
    struct s_140e519a0_58 *v89;
    struct s_140e519a0_60 *v98;
    struct s_145288d70_1 *v102;
    struct s_140e519a0_62 *v112;
    struct s_140e519a0_64 *v114;
    int32_t v120;
    struct s_140e519a0_65 *v124;
    float v125, v126, v127, v149, v150;
    struct s_140e519a0_67 *v128;
    struct s_140e519a0_68 *v129;
    struct s_140e519a0_70 *v136;
    struct s_140e519a0_71 *v144;
    struct s_1453ecc10_0 *v152;
    struct s_1453ecc10_0 *v153;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[75];
    uint8_t local_11c[4];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    local_1e0 = (uint64_t)a2;
    v2 = (struct s_140e519a0_32 *)sub_144e4f2a0(v1);
    *(uint64_u *)&local_1c8[24] = a3;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (uint8_t)sub_145044990(v2->f0x9c_32) == 0 ? v2 : NULL;
    }
    v4 = (struct s_140e519a0_33 *)sub_1408a1820(v1);
    v5 = (struct s_140e519a0_34 *)local_1e0;
    a1->f0xabc_32 = *(uint32_u *)(v5->f0x20_64 + 92);
    v6 = (a1->f0xac0_8 & 0xfe) | ((v4->f0x10_8 >> 3) & 1);
    a1->f0xac0_8 = v6;
    a1->f0xac0_8 = (v6 & 0xfd) | ((uint8_t)(v4->f0x10_32 >> 12) & 2);
    a1->f0xaac_64 = v4->f0x20_64;
    a1->f0xaa0_64 = v4->f0x18_64;
    a1->f0xab4_32 = v4->f0x28_32;
    a1->f0xab8_32 = v5->f0xf8_16;
    sub_145288b90((void *)a1 + 2760, sub_1404a90c0(v5->f0x9c_32));
    sub_141f7f950(v5->f0x9c_32, &local_19c);
    v7 = (void *)a1 + 3088;
    a1->f0xb40_64 = local_19c;
    sub_141fe1280(v5, v7);
    a1->f0xc88_32 = a1->f0xc14_32;
    a1->f0xc80_32 = 1;
    if (v3 == NULL) {
        if ((uint8_t)sub_142060ad0(*(uint32_u *)(local_1e0 + 156)) == 0) goto L_b35;
    }
    v8 = *(ptr_u *)&g_14a04ec08;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = v14 + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            *(uint64_u *)v15 = 6;
            *(uint64_u *)((void *)v15 + 1360) = 3;
            v16 = (struct s_140e519a0_39 *)local_1e0;
            a1->f0xc20_64 = (uint64_t)v15;
            v17 = (struct s_140e519a0_40 *)sub_144e4f2e0(v16->f0x9c_32);
            local_1e8 = (uint64_t)v3;
            if (__builtin_expect(!!(v17 != NULL), 1)) {
                v18 = (struct s_140e519a0_41 *)v17->f0xb0_64;
                if (((v18 != NULL) & (v17->f0x121_8 >> 4)) == 1) {
                    v19 = v18->f0xd00_32;
                    if (v19 != 0) {
                        local_1d8 = (uint64_t)v7;
                        v20 = 0;
                        v21 = (void *)v18 + 136;
                        v22 = v19;
                        do {
                            if (v20 >= v18->f0x34_32) goto continue_b20;
                            v23 = *(ptr_u *)v21;
                            if (v23 == NULL) goto continue_b20;
                            if ((uint8_t)sub_145044990(v23->f0x9c_32) == 0) {
                                v24 = (struct s_140e519a0_38 *)a1->f0xc20_64;
                                v25 = v24->f0x4_32;
                                v24->f0x4_32 = v25 + 1;
                                v26 = (void *)v24 + (uint64_t)v25 * 224;
                                v27 = v26 + 16;
                                local_1d0 = (uint64_t)v27;
                                sub_145155ab0(v27);
                                sub_140e51280(v26 + 136);
                                v28 = v26 + 192;
                                *(uint32_u *)v28 = 0xffffffff;
                                *(uint8_t *)(v26 + 196) = 0;
                                v29 = v26 + 200;
                                v30 = (void *)local_1e0;
                                *(uint32_u *)v29 = 0xffffffff;
                                *(uint16_u *)(v26 + 204) = 0xffff;
                                v31 = v26 + 208;
                                *(uint128_t *)v31 = 0;
                                v32 = v26 + 224;
                                *(uint64_u *)v32 = 0x1ffff;
                                *(uint32_u *)(v26 + 232) = 0xffffffff;
                                v33 = (struct s_140e519a0_43 *)sub_144f855e0(v23->f0x9c_32);
                                *(uint32_u *)(v26 + 180) = *(uint32_u *)(v23->f0x20_64 + 92);
                                v34 = v26 + 184;
                                v35 = *(uint8_t *)v34 & 0xfe;
                                *(uint8_t *)v34 = ((v33->f0x10_8 >> 3) & 1) | v35;
                                v36 = ((v33->f0x10_8 >> 3) & 1) | v35;
                                *(uint8_t *)v34 = v36;
                                *(uint8_t *)v34 = (v36 & 0xfd) | ((uint8_t)(v33->f0x10_32 >> 12) & 2);
                                *(uint64_u *)(v26 + 164) = v33->f0x20_64;
                                *(uint64_u *)(v26 + 152) = v33->f0x18_64;
                                *(uint32_u *)(v26 + 172) = v33->f0x28_32;
                                *(uint32_u *)(v26 + 176) = v23->f0xf8_16;
                                v37 = (struct s_145288d70_1 *)sub_1404a90c0(v23->f0x9c_32);
                                sub_145288b90(local_1d0, v37);
                                sub_141f7f950(v23->f0x9c_32, local_178);
                                v38 = *(uint32_u *)local_178;
                                *(uint64_u *)v28 = v38;
                                sub_14310a190(v29, v23, v38, 2);
                                local_188 = *(uint128_t *)((void *)v23 + 112);
                                sub_144dc3790(&local_188, local_178);
                                v39 = *(uint128_t *)(v30 + 112);
                                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)), *(uint128_u *)local_178);
                                v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v30 + 64)), 0, 0, 1, 2, 7);
                                v43 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v30 + 80)), 0, 0, 1, 2, 7);
                                v44 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v30 + 96)), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                                v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                                *(uint128_t *)v31 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                                v47 = *(ptr_u *)&g_14abbe8c8;
                                v48 = (uint32_t)(((uint64_t)v23 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v32 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                                v22 = v18->f0xd00_32;
                            }
                        continue_b20:
                            v20 = v20 + 1;
                            v21 = v21 + 144;
                        } while (v20 < v22);
                        v15 = (struct s_140e519a0_38 *)a1->f0xc20_64;
                        v7 = (void *)local_1d8;
                    }
                    v3 = (struct s_140e519a0_32 *)local_1e8;
                    a1->f0xc80_32 = a1->f0xc80_32 + v15->f0x4_32;
                }
            }
            if (v3 == NULL) goto L_b35;
            v49 = v15->f0x554_32;
            v15->f0x554_32 = v49 + 1;
            v50 = (void *)v15 + (uint64_t)v49 * 1600;
            v51 = v50 + 1376;
            sub_145155ab0(v51);
            sub_140e51280(v50 + 1496);
            v52 = (struct s_140e519a0_46 *)local_1e8;
            v53 = v50 + 1552;
            *(uint32_u *)v53 = 0xffffffff;
            *(uint8_t *)(v50 + 1556) = 0;
            v54 = v50 + 1560;
            v55 = (struct s_144eb41a0_0 *)local_1e0;
            *(uint32_u *)v54 = 0xffffffff;
            *(uint16_u *)(v50 + 1564) = 0xffff;
            *(uint64_u *)(v50 + 1568) = 6;
            v56 = v50 + 2928;
            *(v256_u *)v56 = v256(0, 0, 0, 0);
            v57 = v50 + 2960;
            *(uint64_u *)v57 = 0xffffffff0001ffff;
            v58 = (struct s_140e519a0_47 *)sub_144f855e0(v52->f0x9c_32);
            *(uint32_u *)(v50 + 1540) = *(uint32_u *)(*(uint64_u *)(local_1e8 + 32) + 92);
            v59 = v50 + 1544;
            v60 = *(uint8_t *)v59 & 0xfe;
            *(uint8_t *)v59 = ((v58->f0x10_8 >> 3) & 1) | v60;
            v61 = ((v58->f0x10_8 >> 3) & 1) | v60;
            *(uint8_t *)v59 = v61;
            v62 = (struct s_140e519a0_50 *)local_1e8;
            *(uint8_t *)v59 = (v61 & 0xfd) | ((uint8_t)(v58->f0x10_32 >> 12) & 2);
            *(uint64_u *)(v50 + 1524) = v58->f0x20_64;
            *(uint64_u *)(v50 + 1512) = v58->f0x18_64;
            *(uint32_u *)(v50 + 1532) = v58->f0x28_32;
            *(uint32_u *)(v50 + 1536) = *(uint16_u *)(local_1e8 + 248);
            v63 = (struct s_145288d70_1 *)sub_1404a90c0(v62->f0x9c_32);
            local_1d8 = (uint64_t)v51;
            sub_145288b90(v51, v63);
            sub_141f7f950(*(uint32_u *)(local_1e8 + 156), local_178);
            v64 = *(uint32_u *)local_178;
            v65 = (struct s_14310a190_1 *)local_1e8;
            *(uint64_u *)v53 = v64;
            sub_14310a190(v54, v65, v64, 0);
            v66 = *(ptr_u *)(local_1e8 + 32);
            v67 = *(uint128_t *)(v66 + 48);
            local_c8 = *(uint128_t *)(v66 + 64);
            local_b8 = v67;
            sub_1413ce7c0(local_178, &local_b8, &local_c8);
            v68 = (void *)local_1e8;
            v69 = local_1e8;
            *(uint128_t *)v56 = *(uint128_t *)local_178;
            ((fn_t)*(uint64_u *)(*(uint64_u *)v68 + 1128))(v69, local_178, &local_c8);
            v70 = *(uint128_t *)((void *)v55 + 112);
            v71 = local_1e8;
            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v73 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v72, v72, 1, 3)), 0x4200000042000000, v_fneg32x4(v70)), *(uint128_u *)local_178);
            v74 = v_shuffle32x4(v_fmul32x4(v73, *(uint128_u *)((void *)v55 + 64)), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v73, *(uint128_u *)((void *)v55 + 80)), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v73, *(uint128_u *)((void *)v55 + 96)), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
            *(uint128_t *)(v50 + 2944) = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
            v79 = *(ptr_u *)&g_14abbe8c8;
            v80 = (uint32_t)((v71 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
            *(uint32_u *)v57 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
            v3 = (struct s_140e519a0_32 *)local_1e8;
            sub_140378370(v55, v7);
            v81 = a1->f0xc80_32 + 1;
            a1->f0xc80_32 = v81;
            v82 = (struct s_140e519a0_56 *)sub_144e4f2e0(v3->f0x9c_32);
            if (v82 == NULL) goto L_b35;
            v83 = (struct s_140e519a0_57 *)v82->f0xb0_64;
            if (((v83 != NULL) & (v82->f0x121_8 >> 4)) != 1) goto L_b35;
            v84 = v83->f0xd00_32;
            if (v84 == 0) {
                v85 = v81;
            } else {
                *(uint64_u *)&local_1c8[16] = local_1d8 + 208;
                v86 = 0;
                v87 = (void *)v83 + 136;
                v88 = v84;
                do {
                    if (v86 >= v83->f0x34_32) goto continue_b32;
                    v89 = *(ptr_u *)v87;
                    if (v89 == NULL) goto continue_b32;
                    if ((uint8_t)sub_145044990(v89->f0x9c_32) == 0) {
                        v90 = *(ptr_u *)&local_1c8[16];
                        v91 = local_1d8 + 196;
                        v92 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v92 + 1;
                        v93 = v90 + (uint64_t)v92 * 224;
                        local_1d0 = (uint64_t)v93;
                        sub_145155ab0(v93);
                        sub_140e51280(v93 + 120);
                        v94 = v93 + 176;
                        *(uint32_u *)v94 = 0xffffffff;
                        *(uint8_t *)(v93 + 180) = 0;
                        v95 = v93 + 184;
                        *(uint32_u *)v95 = 0xffffffff;
                        *(uint16_u *)(v93 + 188) = 0xffff;
                        v96 = v93 + 192;
                        *(uint128_t *)v96 = 0;
                        v97 = v93 + 208;
                        *(uint64_u *)v97 = 0x1ffff;
                        *(uint32_u *)(v93 + 216) = 0xffffffff;
                        v98 = (struct s_140e519a0_60 *)sub_144f855e0(v89->f0x9c_32);
                        *(uint32_u *)(v93 + 164) = *(uint32_u *)(v89->f0x20_64 + 92);
                        v99 = v93 + 168;
                        v100 = *(uint8_t *)v99 & 0xfe;
                        *(uint8_t *)v99 = ((v98->f0x10_8 >> 3) & 1) | v100;
                        v101 = ((v98->f0x10_8 >> 3) & 1) | v100;
                        *(uint8_t *)v99 = v101;
                        *(uint8_t *)v99 = (v101 & 0xfd) | ((uint8_t)(v98->f0x10_32 >> 12) & 2);
                        *(uint64_u *)(v93 + 148) = v98->f0x20_64;
                        *(uint64_u *)(v93 + 136) = v98->f0x18_64;
                        *(uint32_u *)(v93 + 156) = v98->f0x28_32;
                        *(uint32_u *)(v93 + 160) = v89->f0xf8_16;
                        v102 = (struct s_145288d70_1 *)sub_1404a90c0(v89->f0x9c_32);
                        v3 = (struct s_140e519a0_32 *)local_1e8;
                        sub_145288b90(local_1d0, v102);
                        sub_141f7f950(v89->f0x9c_32, local_178);
                        v103 = *(uint32_u *)local_178;
                        *(uint64_u *)v94 = v103;
                        sub_14310a190(v95, v89, v103, 2);
                        local_198 = *(uint128_t *)((void *)v89 + 112);
                        sub_144dc3790(&local_198, local_178);
                        v104 = *(uint128_t *)((void *)v3 + 112);
                        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v106 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v105, v105, 1, 3)), 0x4200000042000000, v_fneg32x4(v104)), *(uint128_u *)local_178);
                        v107 = v_shuffle32x4(v_fmul32x4(v106, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
                        v108 = v_shuffle32x4(v_fmul32x4(v106, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
                        v109 = v_shuffle32x4(v_fmul32x4(v106, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
                        *(uint128_t *)v96 = v_fadd32x4(v_shuffle32x4(v111, v110, 0, 2, 4, 6), v_shuffle32x4(v111, v110, 1, 3, 5, 7));
                        v112 = *(ptr_u *)&g_14abbe8c8;
                        v113 = (uint32_t)(((uint64_t)v89 - v112->f0x0_64) / v112->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v97 = (*(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2)) & 0xfffe0000) | v113;
                        v88 = v83->f0xd00_32;
                    }
                continue_b32:
                    v86 = v86 + 1;
                    v87 = v87 + 144;
                } while (v86 < v88);
                v85 = a1->f0xc80_32;
            }
            a1->f0xc80_32 = v85 + *(uint32_u *)(local_1d8 + 196);
            goto L_b35;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
L_b35:
    sub_140f58cc0(a1, local_1e0);
    v114 = *(ptr_u *)&local_1c8[24];
    v115 = (void *)a1 + 2384;
    if (v114 != NULL) {
        if ((uint8_t)sub_144eb5740(v114->f0x0_16, v114->f0x8_16) != 0) {
            sub_14522a0c0(v115, v114);
            sub_1401dc480(a1);
            goto L_140e524c2;
        }
    }
    sub_14116eb70(local_178);
    v116 = (void *)local_1e0;
    local_d8 = *(uint128_t *)(v116 + 112);
    sub_144dc3790(&local_d8, local_178);
    VCALL(v116, 142)(v116, local_1c8, 0);
    *(uint128_t *)&local_178[16] = *(uint128_t *)local_1c8;
    *(uint8_t *)&local_178[74] = 1;
    if ((uint8_t)sub_14116eaf0(local_178) != 0) {
        sub_140e51440(v115);
        sub_1406ee0b0(v115, 0, local_11c, 0xffff, 0);
        sub_1406ee0b0(v115, 1, local_118, 0xffff, 0);
        sub_1406ee0f0(v115, 0);
        v117 = sub_1454038b0(v115, 0);
        v118 = *(uint64_u *)&g_146df5b88;
        v119 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
        *(uint64_u *)&g_146df5b88 = v119;
        a1->f0x956_8 = f32_to_i32_trunc((float)(int32_t)v117 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v119 & 0x7fff));
        a1->f0xa70_32 = 0;
        a1->f0xa68_16 = 1;
        sub_144a687a0(a1);
        sub_1401dc480(a1);
    }
    sub_14522a0c0(v115, v115);
L_140e524c2:
    v120 = (int16_t)a1->f0xa68_16;
    if (__builtin_expect(!!((int32_t)sub_144eb6c10(v115) <= v120), 0)) {
        v121 = (uint32_t)sub_144eb6c10(v115) - 1;
    } else {
        v121 = (uint32_t)v120;
    }
    if ((int32_t)v121 > 1) {
        v122 = v121 - 2;
        v123 = sub_144eb7050(v115, v122) != 0 ? v122 : (uint32_t)(v121 - 1);
    } else {
        v123 = 0;
        v121 = 1;
    }
    sub_14509b330(v115, v123);
    v124 = (struct s_140e519a0_65 *)local_1e0;
    a1->f0xa68_16 = (uint32_t)v121 - v123;
    sub_1404532b0(*(uint32_u *)(v124->f0x20_64 + 92), &local_1a0, &local_1a4);
    v125 = f32_max_x86(as_f32(local_1a0), as_f32(local_1a4));
    a1->f0xc74_f32 = v125;
    if (v125 > 0.0f) {
        if (100.0f > v125) goto L_b47;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)local_1e0, local_178);
    v126 = *(float_u *)&local_178[8];
    v127 = as_f32((uint32_t)((uint128_t)as_u32(v126) ^ u128(0x8000000080000000, 0x8000000080000000)));
    a1->f0xc74_f32 = v127;
    if (__builtin_expect(!!(!(v127 > v126) || !(v126 > -100.0f)), 0)) {
        a1->f0xc74_32 = 0;
    }
L_b47:
    v128 = (struct s_140e519a0_67 *)local_1e0;
    v129 = (struct s_140e519a0_68 *)v128->f0x20_64;
    v130 = v129->f0xf8_64 + 2264;
    *(uint16_u *)v130 = *(uint16_u *)v130 + 1;
    v131 = v129->f0xf8_64 + 2266;
    *(uint16_u *)v131 = *(uint16_u *)v131 + 1;
    sub_143774940(v129, a1);
    sub_144a689d0(a1);
    sub_144fe3470(local_178, v128, 0);
    sub_1451b46d0(a1, v115, 0, v128, *(uint32_u *)(v128->f0x20_64 + 92));
    v132 = (int16_t)a1->f0xa68_16;
    v133 = (void *)a1 + 2240;
    a1->f0x8e4_32 = v132 - 2;
    a1->f0x8e8_32 = v132 + 1;
    v134 = *(uint128_t *)local_178;
    v135 = *(uint32_u *)&g_14abbef4c;
    local_e8 = *(uint128_t *)((void *)v128 + 112);
    sub_144dc3790(&local_e8, &local_78);
    *(uint128_t *)v133 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v134, local_78);
    if (__builtin_expect(!!((uint8_t)sub_144a687d0(a1, v133) == 0), 0)) {
        sub_14043b750(a1->f0xc38_64, 1);
    } else {
        a1->f0xa68_16 = a1->f0x8f4_32 + 1;
        v136 = *(ptr_u *)&g_14a04ec10;
        v137 = ((uint64_t)a1 - v136->f0x0_64) / v136->f0x8_32;
        v138 = *(uint32_u *)&g_14a15aab4;
        if (v138 != *(uint32_u *)&g_14a15aab0) {
            v139 = v138;
            v140 = *(ptr_u *)&g_14a15aab8;
        } else {
            v141 = (v138 > 1 ? v138 >> 1 : 1) + v138;
            v140 = (void *)sub_144d9c140(4, (uint64_t)v141 << 2);
            v142 = *(uint32_u *)&g_14a15aab4;
            if (v142 != 0) {
                memcpy(v140, *(uint64_u *)&g_14a15aab8, (uint64_t)v142 << 2);
            }
            v143 = *(uint64_u *)&g_14a15aab8;
            if (v143 != 0) {
                sub_144d9c130(v143);
            }
            *(ptr_u *)&g_14a15aab8 = v140;
            *(uint32_u *)&g_14a15aab0 = v141;
            v139 = *(uint32_u *)&g_14a15aab4;
        }
        *(uint32_u *)&g_14a15aab4 = v139 + 1;
        *(uint32_u *)(v140 + ((uint64_t)(uint32_t)v139 << 2)) = v137;
        sub_1404411c0(a1, local_88);
        sub_144e99350(a1, local_98);
        sub_1455d56e0(a1, local_98, local_88);
        v144 = (struct s_140e519a0_71 *)local_1e0;
        local_f8 = *(uint128_t *)((void *)v144 + 112);
        v145 = sub_144dc3790(&local_f8, local_1c8);
        local_a8 = v_fsub32x4(*(uint128_t *)local_1c8, v_shuffle32x4(v145, (uint128_t)a1->f0xc74_32, -1, -1, 4, -1));
        sub_145148d40(a1, &local_a8);
        v146 = *(uint128_t *)local_178;
        v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
        v150 = as_f32(rsqrtss(as_u32(v149)));
        a1->f0xc84_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v149), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v150 * v150 * v149, -0.5f, 0.5f), v150, v150) * v149), 0, 32);
        sub_1451cf970(a1);
        sub_142139dd0(a1);
        sub_14532f100(local_1c8, v144);
        v151 = *(uint32_u *)local_1c8;
        sub_1452b6580(local_1c8, a1);
        sub_141758240(a1, v151, *(uint32_u *)local_1c8);
        v152 = (struct s_1453ecc10_0 *)sub_144faf160(v144->f0x9c_32);
        if (v152 != NULL) {
            sub_1453ecc10(v152);
        }
        if (v3 != NULL) {
            v153 = (struct s_1453ecc10_0 *)sub_144faf160(v3->f0x9c_32);
            if (v153 != NULL) {
                sub_1453ecc10(v153);
            }
        }
        sub_14310a190((void *)a1 + 2888, local_1e0, a1->f0xb40_64, 0);
    }
    return;
}
