#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a01b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2c80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/weapons/weapons_1406e0250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e08c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a510.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_145085460.h"
#include "americas/src/sub_story/game/scene/scene_145381de0.h"

struct s_145a01b10_0 *sub_145a01b10(struct s_145a01b10_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_64 = 1000;
    a1->f0x28_64 = 127;
    a1->f0x30_64 = 127;
    a1->f0x38_8 = 0;
    sub_145a01d60((void *)a1 + 64);
    sub_145a02130((void *)a1 + 256);
    sub_145a01f00((void *)a1 + 4312);
    sub_145a02000((void *)a1 + 5512);
    sub_145a01e90((void *)a1 + 6104);
    sub_145a01c80((void *)a1 + 6400);
    sub_145a01d00((void *)a1 + 6464);
    a1->f0x3978_64 = 0;
    a1->f0x3980_64 = 0;
    a1->f0x3988_32 = 0;
    a1->f0x398c_16 = 0;
    *(v256_u *)((void *)a1 + 0x39b0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x3990) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x39c8) = v256(0, 0, 0, 0);
    a1->f0x39f0_64 = 127;
    a1->f0x39e8_64 = 0xffffffff00000000;
    a1->f0x39f8_32 = 0;
    a1->f0x3a04_32 = 1000;
    a1->f0x3a08_64 = 0xffffffffffffffff;
    a1->f0x3a10_64 = 0;
    a1->f0x3a18_8 = 0;
    a1->f0x3a1c_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 0x3a58) = 0;
    a1->f0x3a60_32 = 6;
    a1->f0x3c78_64 = 6;
    sub_145a01cc0((void *)a1 + 0x3dd8);
    *(v256_u *)((void *)a1 + 0x3a20) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x3a38) = v256(0, 0, 0, 0);
    a1->f0x3dd0_64 = 0;
    return a1;
}

struct s_145a01c80_0 *sub_145a01c80(struct s_145a01c80_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    return a1;
}

struct s_145a01cc0_0 *sub_145a01cc0(struct s_145a01cc0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 127;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x28_32 = 0;
    a1->f0x34_32 = 1000;
    return a1;
}

struct s_145a01d00_0 *sub_145a01d00(struct s_145a01d00_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 127;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x28_32 = 0;
    a1->f0x34_32 = 1000;
    memset((void *)a1 + 56, 0, 8192);
    return a1;
}

struct s_145a01d60_0 *sub_145a01d60(struct s_145a01d60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x88_8 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    sub_145a01dd0((void *)a1 + 40);
    sub_145a01e00((void *)a1 + 64);
    sub_145a01e30((void *)a1 + 88);
    sub_145a01e60((void *)a1 + 112);
    return a1;
}

void sub_145a01dd0(struct s_145a01dd0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_1406e08c0;
    a1->f0x8_64 = (uint64_t)sub_1453824f0;
    a1->f0x10_64 = (uint64_t)sub_145085460;
    return;
}

void sub_145a01e00(struct s_145a01e00_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_143e19350;
    a1->f0x8_64 = (uint64_t)sub_143e193b0;
    a1->f0x10_64 = (uint64_t)sub_143e19d70;
    return;
}

void sub_145a01e30(struct s_145a01e30_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_143e15780;
    a1->f0x8_64 = (uint64_t)sub_143e15ac0;
    a1->f0x10_64 = (uint64_t)sub_143e17740;
    return;
}

void sub_145a01e60(struct s_145a01e60_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_143e11bc0;
    a1->f0x8_64 = (uint64_t)sub_143e11f00;
    a1->f0x10_64 = (uint64_t)sub_143e13b80;
    return;
}

struct s_145a01e90_0 *sub_145a01e90(struct s_145a01e90_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x40_32 = 1;
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    a1->f0x70_64 = (uint64_t)a1 + 120;
    a1->f0x68_32 = 32;
    a1->f0xf8_64 = 0xffffffffffffffff;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 127;
    a1->f0x118_64 = 127;
    a1->f0x120_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145a01f00_0 *sub_145a01f00(struct s_145a01f00_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 127;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    a1->f0x24_32 = 1000;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x440_64 = 0;
    a1->f0x450_64 = 0;
    a1->f0x460_64 = 0;
    a1->f0x470_64 = 0;
    a1->f0x480_64 = 0;
    a1->f0x490_64 = 0;
    a1->f0x4a0_64 = 0;
    a1->f0x448_64 = 0;
    a1->f0x458_64 = 0;
    a1->f0x468_64 = 0;
    a1->f0x478_64 = 0;
    a1->f0x488_64 = 0;
    a1->f0x498_64 = 0;
    a1->f0x4a8_64 = 0;
    memset((void *)a1 + 64, 0, 1024);
    return a1;
}

struct s_145a02000_0 *sub_145a02000(struct s_145a02000_0 *a1)
{
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_16 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_16 = 0xffff;
    a1->f0x46_16 = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_16 = 0xffff;
    a1->f0x86_16 = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    a1->f0xb8_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc4_16 = 0xffff;
    a1->f0xc6_16 = 0;
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    a1->f0xf8_32 = 0;
    *(uint128_u *)((void *)a1 + 264) = 0;
    a1->f0x100_32 = 0;
    a1->f0x104_16 = 0xffff;
    a1->f0x106_16 = 0;
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    a1->f0x138_32 = 0;
    a1->f0x148_64 = 127;
    a1->f0x140_64 = 0xffffffff00000000;
    a1->f0x150_32 = 0;
    a1->f0x15c_64 = 0x10000003e8;
    a1->f0x164_32 = 0;
    a1->f0x168_64 = (uint64_t)a1 + 368;
    a1->f0x1b8_64 = (uint64_t)a1 + 448;
    a1->f0x1b0_64 = 16;
    return a1;
}

struct s_145a02130_0 *sub_145a02130(struct s_145a02130_0 *a1)
{
    a1->f0x100_32 = 0;
    a1->f0x104_32 = 0;
    a1->f0x108_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    a1->f0xf90_8 = 0;
    a1->f0xf98_64 = 0;
    a1->f0xfd0_64 = 0;
    *(v256_u *)((void *)a1 + 2288) = v256(0, 0, 0, 0);
    a1->f0x790_64 = 0;
    a1->f0x7a0_64 = 0;
    a1->f0x7b0_64 = 0;
    a1->f0x8c0_64 = 0;
    a1->f0x8d0_64 = 0;
    a1->f0x8e0_64 = 0;
    a1->f0x798_64 = 0;
    a1->f0x7a8_64 = 0;
    a1->f0x7b8_64 = 0;
    a1->f0x8c8_64 = 0;
    a1->f0x8d8_64 = 0;
    a1->f0x8e8_64 = 0;
    a1->f0xf91_16 = 0;
    memset((void *)a1 + 272, 0, 1664);
    *(v256_u *)((void *)a1 + 1984) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2016) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2048) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2208) = v256(0, 0, 0, 0);
    memset((void *)a1 + 2320, 0, 1664);
    a1->f0xfa0_64 = (uint64_t)sub_1406e0250;
    a1->f0xfa8_64 = (uint64_t)sub_143e0aa00;
    a1->f0xfb0_64 = (uint64_t)sub_1401c2c80;
    a1->f0xfb8_64 = (uint64_t)sub_143e0aa10;
    a1->f0xfc0_64 = (uint64_t)sub_143e0b0e0;
    a1->f0xfc8_64 = (uint64_t)sub_143e0b0f0;
    return a1;
}
