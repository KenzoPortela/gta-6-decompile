#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459a5f80(struct s_1459a5f80_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8, v9, v10;

    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x70_16 = 0;
    a1->f0x20_64 = 2;
    *(uint64_u *)((void *)a1 + 96) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 104) = 0x3ffffffff;
    a1->f0x50_32 = 10;
    a1->f0x0_64 = 0;
    a1->f0x54_64 = 0x4cbebc20;
    a1->f0x5c_32 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0xf0_16 = 0;
    a1->f0xa0_64 = 2;
    *(uint64_u *)((void *)a1 + 224) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 232) = 0x3ffffffff;
    a1->f0xd0_32 = 10;
    a1->f0x80_64 = 0;
    a1->f0xd4_64 = 0x4cbebc20;
    a1->f0xdc_32 = 0;
    *(uint128_t *)((void *)a1 + 272) = 0;
    a1->f0x170_16 = 0;
    a1->f0x120_64 = 2;
    *(uint64_u *)((void *)a1 + 352) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 360) = 0x3ffffffff;
    a1->f0x150_32 = 10;
    a1->f0x100_64 = 0;
    a1->f0x154_64 = 0x4cbebc20;
    a1->f0x15c_32 = 0;
    *(uint128_t *)((void *)a1 + 400) = 0;
    a1->f0x1f0_16 = 0;
    a1->f0x1a0_64 = 2;
    *(uint64_u *)((void *)a1 + 480) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 488) = 0x3ffffffff;
    a1->f0x1d0_32 = 10;
    a1->f0x180_64 = 0;
    a1->f0x1d4_64 = 0x4cbebc20;
    a1->f0x1dc_32 = 0;
    *(uint128_t *)((void *)a1 + 528) = 0;
    a1->f0x270_16 = 0;
    a1->f0x224_32 = 0;
    a1->f0x220_32 = 2;
    *(uint64_u *)((void *)a1 + 608) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 616) = 0x3ffffffff;
    a1->f0x250_32 = 10;
    a1->f0x200_64 = 0;
    a1->f0x254_64 = 0x4cbebc20;
    a1->f0x25c_32 = 0;
    *(uint128_t *)((void *)a1 + 656) = 0;
    a1->f0x2f0_16 = 0;
    a1->f0x2a0_64 = 2;
    *(uint64_u *)((void *)a1 + 736) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 744) = 0x3ffffffff;
    a1->f0x2d0_32 = 10;
    a1->f0x280_64 = 0;
    a1->f0x2d4_64 = 0x4cbebc20;
    a1->f0x2dc_32 = 0;
    *(uint128_t *)((void *)a1 + 784) = 0;
    a1->f0x370_16 = 0;
    a1->f0x320_64 = 2;
    *(uint64_u *)((void *)a1 + 864) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 872) = 0x3ffffffff;
    a1->f0x350_32 = 10;
    a1->f0x300_64 = 0;
    a1->f0x354_64 = 0x4cbebc20;
    a1->f0x35c_32 = 0;
    *(uint128_t *)((void *)a1 + 912) = 0;
    a1->f0x3f0_16 = 0;
    a1->f0x3a4_32 = 0;
    a1->f0x3a0_32 = 2;
    *(uint64_u *)((void *)a1 + 992) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1000) = 0x3ffffffff;
    a1->f0x3d0_32 = 10;
    a1->f0x380_64 = 0;
    a1->f0x3d4_64 = 0x4cbebc20;
    a1->f0x3dc_32 = 0;
    a1->f0x800_8 = 0;
    v1 = (void *)a1->f0x830_64;
    v2 = a1->f0x82c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = 0;
        for (;;) {
            *(uint64_u *)(v1 + v4 + 32) = 2;
            v4 = v4 + 128;
            if (v3 == v4) break;
        }
    }
    a1->f0x82c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x830_64 = 0;
    a1->f0x828_32 = 0;
    *(uint128_t *)((void *)a1 + 1040) = 0;
    a1->f0x470_16 = 0;
    a1->f0x420_64 = 2;
    *(uint64_u *)((void *)a1 + 1120) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1128) = 0x3ffffffff;
    a1->f0x450_32 = 10;
    a1->f0x400_64 = 0;
    a1->f0x454_64 = 0x4cbebc20;
    a1->f0x45c_32 = 0;
    *(uint128_t *)((void *)a1 + 1168) = 0;
    a1->f0x4f0_16 = 0;
    a1->f0x4a0_64 = 2;
    *(uint64_u *)((void *)a1 + 1248) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1256) = 0x3ffffffff;
    a1->f0x4d0_32 = 10;
    a1->f0x480_64 = 0;
    a1->f0x4d4_64 = 0x4cbebc20;
    a1->f0x4dc_32 = 0;
    *(uint128_t *)((void *)a1 + 1296) = 0;
    a1->f0x570_16 = 0;
    a1->f0x520_64 = 2;
    *(uint64_u *)((void *)a1 + 1376) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1384) = 0x3ffffffff;
    a1->f0x550_32 = 10;
    a1->f0x500_64 = 0;
    a1->f0x554_64 = 0x4cbebc20;
    a1->f0x55c_32 = 0;
    *(uint128_t *)((void *)a1 + 1424) = 0;
    a1->f0x5f0_16 = 0;
    a1->f0x5a0_64 = 2;
    *(uint64_u *)((void *)a1 + 1504) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1512) = 0x3ffffffff;
    a1->f0x5d0_32 = 10;
    a1->f0x580_64 = 0;
    a1->f0x5d4_64 = 0x4cbebc20;
    a1->f0x5dc_32 = 0;
    *(uint128_t *)((void *)a1 + 1552) = 0;
    a1->f0x670_16 = 0;
    a1->f0x624_32 = 0;
    a1->f0x620_32 = 2;
    *(uint64_u *)((void *)a1 + 1632) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1640) = 0x3ffffffff;
    a1->f0x650_32 = 10;
    a1->f0x600_64 = 0;
    a1->f0x654_64 = 0x4cbebc20;
    a1->f0x65c_32 = 0;
    *(uint128_t *)((void *)a1 + 1680) = 0;
    a1->f0x6f0_16 = 0;
    a1->f0x6a0_64 = 2;
    *(uint64_u *)((void *)a1 + 1760) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1768) = 0x3ffffffff;
    a1->f0x6d0_32 = 10;
    a1->f0x680_64 = 0;
    a1->f0x6d4_64 = 0x4cbebc20;
    a1->f0x6dc_32 = 0;
    *(uint128_t *)((void *)a1 + 1808) = 0;
    a1->f0x770_16 = 0;
    a1->f0x720_64 = 2;
    *(uint64_u *)((void *)a1 + 1888) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1896) = 0x3ffffffff;
    a1->f0x750_32 = 10;
    a1->f0x700_64 = 0;
    a1->f0x754_64 = 0x4cbebc20;
    a1->f0x75c_32 = 0;
    *(uint128_t *)((void *)a1 + 1936) = 0;
    a1->f0x7f0_16 = 0;
    a1->f0x7a4_32 = 0;
    a1->f0x7a0_32 = 2;
    *(uint64_u *)((void *)a1 + 2016) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 2024) = 0x3ffffffff;
    a1->f0x7d0_32 = 10;
    a1->f0x780_64 = 0;
    a1->f0x7d4_64 = 0x4cbebc20;
    a1->f0x7dc_32 = 0;
    a1->f0x801_8 = 0;
    v5 = (void *)a1->f0x840_64;
    v6 = a1->f0x83c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 7;
        v8 = 0;
        for (;;) {
            *(uint64_u *)(v5 + v8 + 32) = 2;
            v8 = v8 + 128;
            if (v7 == v8) break;
        }
    }
    a1->f0x83c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x840_64 = 0;
    a1->f0x838_32 = 0;
    a1->f0x80c_32 = 0;
    v9 = a1->f0x810_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x810_64 = 0;
    a1->f0x808_32 = 0;
    a1->f0x81c_32 = 0;
    v10 = a1->f0x820_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x820_64 = 0;
    a1->f0x818_32 = 0;
    return;
}
