#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e703c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_144e703c0_0 *sub_144e703c0(struct s_144e703c0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14615ed40;
    v2 = *(v256_t *)&g_14615ed60;
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_64 = (uint64_t)&g_146682388;
    a1->f0x58_64 = (uint64_t)&g_146682388;
    a1->f0x70_64 = (uint64_t)&g_146682388;
    a1->f0x88_64 = (uint64_t)&g_146682388;
    a1->f0xa0_64 = (uint64_t)&g_146682388;
    a1->f0xb8_64 = (uint64_t)&g_146682388;
    a1->f0xd0_64 = (uint64_t)&g_146682388;
    a1->f0x48_64 = 0x469c40003f35c28f;
    a1->f0x54_16 = 13;
    a1->f0x50_32 = 0;
    a1->f0x56_8 = 0;
    a1->f0x60_64 = 0x3f35c28f;
    a1->f0x6c_16 = 13;
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0x3f35c28f;
    a1->f0x6e_8 = 0;
    a1->f0x85_8 = 0;
    a1->f0x84_8 = 13;
    a1->f0x80_32 = 0;
    a1->f0x86_8 = 0;
    a1->f0x90_64 = 0x3f35c28f;
    a1->f0x9c_16 = 13;
    a1->f0x98_32 = 0;
    a1->f0x9e_8 = 0;
    a1->f0xa8_64 = 0x3f35c28f;
    a1->f0xb4_16 = 13;
    a1->f0xb0_32 = 0;
    a1->f0xb6_8 = 0;
    a1->f0xc0_64 = 0x3f35c28f;
    a1->f0xcc_16 = 13;
    a1->f0xc8_32 = 0;
    a1->f0xce_8 = 0;
    a1->f0xd8_64 = 0x3f35c28f;
    a1->f0xe4_16 = 13;
    a1->f0xe0_32 = 0;
    a1->f0xe6_8 = 0;
    a1->f0x2e0_64 = (uint64_t)&g_146682388;
    a1->f0x2f8_64 = (uint64_t)&g_146682388;
    a1->f0x310_64 = (uint64_t)&g_146682388;
    a1->f0x328_64 = (uint64_t)&g_146682388;
    a1->f0x340_64 = (uint64_t)&g_146682388;
    a1->f0x358_64 = (uint64_t)&g_146682388;
    a1->f0x370_64 = (uint64_t)&g_146682388;
    a1->f0xf0_64 = 0xffffffff00000000;
    a1->f0xe8_64 = 0;
    *(v256_u *)((void *)a1 + 936) = v1;
    *(v256_u *)((void *)a1 + 968) = *(v256_t *)&g_14615ec00;
    *(uint64_u *)((void *)a1 + 1000) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1008) = 0x3f8000003f800000;
    a1->f0x3f8_64 = 0xbf800000bf800000;
    a1->f0x400_8 = a1->f0x400_8 & 0x80;
    a1->f0xf8_8 = 0;
    a1->f0xfa_32 = 0xffffffff;
    a1->f0xfe_8 = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x104_8 = 0;
    a1->f0x106_32 = 0xffffffff;
    a1->f0x10a_8 = 0;
    a1->f0x10c_32 = 0xffffffff;
    a1->f0x110_8 = 0;
    a1->f0x112_32 = 0xffffffff;
    a1->f0x116_8 = 0;
    a1->f0x118_32 = 0xffffffff;
    a1->f0x11c_8 = 0;
    a1->f0x120_64 = 0x3f800000;
    *(v256_u *)((void *)a1 + 904) = v2;
    a1->f0x2e8_64 = 0x469c40003f35c28f;
    a1->f0x2f4_8 = 13;
    a1->f0x2f5_8 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x2f6_8 = 0;
    a1->f0x300_64 = 0x3f35c28f;
    a1->f0x30c_8 = 13;
    a1->f0x30d_8 = 0;
    a1->f0x308_32 = 0;
    a1->f0x30e_8 = 0;
    a1->f0x318_64 = 0x3f35c28f;
    a1->f0x324_8 = 13;
    a1->f0x325_8 = 0;
    a1->f0x320_32 = 0;
    a1->f0x326_8 = 0;
    a1->f0x330_64 = 0x3f35c28f;
    a1->f0x33c_8 = 13;
    a1->f0x33d_8 = 0;
    a1->f0x338_32 = 0;
    a1->f0x33e_8 = 0;
    a1->f0x348_64 = 0x3f35c28f;
    a1->f0x354_8 = 13;
    a1->f0x355_8 = 0;
    a1->f0x350_32 = 0;
    a1->f0x356_8 = 0;
    a1->f0x360_64 = 0x3f35c28f;
    a1->f0x36c_8 = 13;
    a1->f0x36d_8 = 0;
    a1->f0x368_32 = 0;
    a1->f0x36e_8 = 0;
    a1->f0x378_64 = 0x3f35c28f;
    a1->f0x384_8 = 13;
    a1->f0x385_8 = 0;
    a1->f0x380_32 = 0;
    a1->f0x386_8 = 0;
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 680) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 648) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 616) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 584) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 552) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 520) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 488) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 456) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 424) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1072) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1040) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 1328) = 0;
    *(uint64_u *)((void *)a1 + 1336) = 0x3f8000003f800000;
    a1->f0x540_32 = 0x3f800000;
    a1->f0x54c_32 = 0;
    a1->f0x544_64 = 0;
    a1->f0x554_16 = 0xffff;
    a1->f0x550_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x556_8 = 0;
    }
    a1->f0x557_8 = 255;
    sub_144e70920((void *)a1 + 1368);
    sub_144e70920((void *)a1 + 1380);
    v3 = *(v256_t *)&g_14615f300;
    *(uint128_t *)((void *)a1 + 1392) = 0;
    *(v256_u *)((void *)a1 + 1408) = v3;
    a1->f0x5a0_64 = 0x3f8000003f800000;
    a1->f0x5a8_32 = 0x3f800000;
    a1->f0x5b0_64 = 0xbf800000bf800000;
    a1->f0x5b8_64 = 0;
    a1->f0x5c0_64 = 0xffff0000ffffffff;
    a1->f0x5c8_16 = 0xffff;
    a1->f0x5cb_16 = 0x800e;
    return a1;
}

struct s_144e70920_0 *sub_144e70920(struct s_144e70920_0 *a1)
{
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_16 = 0xffff;
    a1->f0xa_8 = 0;
    return a1;
}
