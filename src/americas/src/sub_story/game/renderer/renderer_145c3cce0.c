#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/task/ai_141fd4f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/task/ai_142cb1370.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/physics/physics_145ba4840.h"

void sub_145c3cce0(void)
{
    sub_145c3d240();
    *(v256_u *)&g_147c2e448 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c2e430 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147c2e454 = 7;
    return;
}

struct s_145c3cd10_0 *sub_145c3cd10(struct s_145c3cd10_0 *a1)
{
    sub_145c3cd50(a1);
    a1->f0x20_32 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0x3f80000000000000;
    return a1;
}

void *sub_145c3cd50(void *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461673c0;
    return a1;
}

void sub_145c3cd70(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146167380;
    *(v256_t *)&g_147c2dfe0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_147c2e000 = 0x1ffff0001ffff;
    *(v256_t *)&g_147c2dfc0 = v1;
    *(uint32_u *)&g_147c2e008 = 0;
    return;
}

struct s_145c3cdb0_0 *sub_145c3cdb0(struct s_145c3cdb0_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 0;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    a1->f0x110_32 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0;
    a1->f0x170_32 = 0;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    a1->f0x1a0_32 = 0;
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    a1->f0x1d0_32 = 0;
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    a1->f0x200_32 = 0;
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    a1->f0x230_32 = 0;
    *(v256_u *)((void *)a1 + 528) = v256(0, 0, 0, 0);
    a1->f0x260_32 = 0;
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    a1->f0x290_32 = 0;
    *(v256_u *)((void *)a1 + 624) = v256(0, 0, 0, 0);
    a1->f0x2c0_32 = 0;
    *(v256_u *)((void *)a1 + 672) = v256(0, 0, 0, 0);
    a1->f0x2f0_32 = 0;
    *(v256_u *)((void *)a1 + 720) = v256(0, 0, 0, 0);
    a1->f0x320_32 = 0;
    *(v256_u *)((void *)a1 + 768) = v256(0, 0, 0, 0);
    a1->f0x350_32 = 0;
    *(v256_u *)((void *)a1 + 816) = v256(0, 0, 0, 0);
    a1->f0x380_32 = 0;
    *(v256_u *)((void *)a1 + 864) = v256(0, 0, 0, 0);
    a1->f0x3b0_32 = 0;
    *(v256_u *)((void *)a1 + 912) = v256(0, 0, 0, 0);
    a1->f0x3e0_32 = 0;
    *(v256_u *)((void *)a1 + 960) = v256(0, 0, 0, 0);
    a1->f0x410_32 = 0;
    *(v256_u *)((void *)a1 + 1008) = v256(0, 0, 0, 0);
    a1->f0x440_32 = 0;
    *(v256_u *)((void *)a1 + 1056) = v256(0, 0, 0, 0);
    a1->f0x470_32 = 0;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    a1->f0x4a0_32 = 0;
    *(v256_u *)((void *)a1 + 1152) = v256(0, 0, 0, 0);
    a1->f0x4d0_32 = 0;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    a1->f0x500_32 = 0;
    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    a1->f0x530_32 = 0;
    *(v256_u *)((void *)a1 + 1296) = v256(0, 0, 0, 0);
    a1->f0x560_32 = 0;
    *(v256_u *)((void *)a1 + 1344) = v256(0, 0, 0, 0);
    a1->f0x590_32 = 0;
    *(v256_u *)((void *)a1 + 1392) = v256(0, 0, 0, 0);
    a1->f0x5c0_32 = 0;
    *(v256_u *)((void *)a1 + 1440) = v256(0, 0, 0, 0);
    a1->f0x5f0_32 = 0;
    *(v256_u *)((void *)a1 + 1488) = v256(0, 0, 0, 0);
    a1->f0x600_32 = 32;
    a1->f0x610_8 = 0;
    return a1;
}

void sub_145c3cf80(void)
{
    *(uint16_u *)&g_147c2f04c = 260;
    *(uint32_u *)&g_147c2f048 = 0;
    *(ptr_u *)&g_147c2f040 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f050);
    *(uint16_u *)&g_147c2f0ac = 260;
    *(uint32_u *)&g_147c2f0a8 = 0;
    *(ptr_u *)&g_147c2f0a0 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f0b0);
    *(uint16_u *)&g_147c2f10c = 260;
    *(uint32_u *)&g_147c2f108 = 0;
    *(ptr_u *)&g_147c2f100 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f110);
    *(uint16_u *)&g_147c2f16c = 260;
    *(uint32_u *)&g_147c2f168 = 0;
    *(ptr_u *)&g_147c2f160 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f170);
    *(uint16_u *)&g_147c2f1cc = 260;
    *(uint32_u *)&g_147c2f1c8 = 0;
    *(ptr_u *)&g_147c2f1c0 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f1d0);
    *(uint16_u *)&g_147c2f22c = 260;
    *(uint32_u *)&g_147c2f228 = 0;
    *(ptr_u *)&g_147c2f220 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f230);
    *(uint16_u *)&g_147c2f28c = 260;
    *(uint32_u *)&g_147c2f288 = 0;
    *(ptr_u *)&g_147c2f280 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f290);
    *(uint16_u *)&g_147c2f2ec = 260;
    *(uint32_u *)&g_147c2f2e8 = 0;
    *(ptr_u *)&g_147c2f2e0 = (void *)&g_1466cdbc0;
    sub_140cf2300(&g_147c2f2f0); return;
}

void sub_145c3d0a0(void)
{
    *(uint8_t *)&g_147c30a88 = 0;
    *(v256_u *)&g_147c30a90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30aa0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30ad0 = 127;
    *(uint64_u *)&g_147c30ac8 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30ad8 = 0;
    *(uint32_u *)&g_147c30ae4 = 1000;
    *(uint8_t *)&g_147c30ae8 = 0;
    *(uint8_t *)&g_147c30af0 = 0;
    *(v256_u *)&g_147c30af8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30b08 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30b38 = 127;
    *(uint64_u *)&g_147c30b30 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30b40 = 0;
    *(uint32_u *)&g_147c30b4c = 1000;
    *(uint8_t *)&g_147c30b50 = 0;
    *(uint8_t *)&g_147c30b58 = 0;
    *(v256_u *)&g_147c30b60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30b70 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30ba0 = 127;
    *(uint64_u *)&g_147c30b98 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30ba8 = 0;
    *(uint32_u *)&g_147c30bb4 = 1000;
    *(uint8_t *)&g_147c30bb8 = 0;
    *(uint8_t *)&g_147c30bc0 = 0;
    *(v256_u *)&g_147c30bc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30bd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30c08 = 127;
    *(uint64_u *)&g_147c30c00 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30c10 = 0;
    *(uint32_u *)&g_147c30c1c = 1000;
    *(uint8_t *)&g_147c30c20 = 0;
    *(uint8_t *)&g_147c30c28 = 0;
    *(v256_u *)&g_147c30c30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30c40 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30c70 = 127;
    *(uint64_u *)&g_147c30c68 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30c78 = 0;
    *(uint32_u *)&g_147c30c84 = 1000;
    *(uint8_t *)&g_147c30c88 = 0;
    *(uint8_t *)&g_147c30c90 = 0;
    *(v256_u *)&g_147c30c98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30ca8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30cd8 = 127;
    *(uint64_u *)&g_147c30cd0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30ce0 = 0;
    *(uint32_u *)&g_147c30cec = 1000;
    *(uint8_t *)&g_147c30cf0 = 0;
    *(uint8_t *)&g_147c30cf8 = 0;
    *(v256_u *)&g_147c30d00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c30d10 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147c30d40 = 127;
    *(uint64_u *)&g_147c30d38 = 0xffffffff00000000;
    *(uint32_u *)&g_147c30d48 = 0;
    *(uint32_u *)&g_147c30d54 = 1000;
    *(uint8_t *)&g_147c30d58 = 0;
    return;
}

void sub_145c3d240(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(v256_t *)&g_145f43820;
    v2 = *(v256_t *)&g_14615d3a0;
    *(uint32_u *)&g_147c2e018 = 0;
    *(v256_u *)&g_147c2e230 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e250 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e270 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e290 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e2b0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e2d0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e2f0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e310 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e330 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e350 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e370 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e390 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e3b0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e3d0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e3f0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147c2e410 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_147c2e010 = 128;
    *(ptr_u *)&g_147c2e020 = (void *)&g_147c2e030;
    *(ptr_u *)&g_147c2e028 = (void *)&g_147c2e230;
    *(v256_u *)&g_147c2e030 = v1;
    *(v256_u *)&g_147c2e050 = v2;
    v3 = *(v256_t *)&g_14615d440;
    *(v256_u *)&g_147c2e070 = *(v256_t *)&g_14615d420;
    *(v256_u *)&g_147c2e090 = v3;
    v4 = *(v256_t *)&g_1461619e0;
    *(v256_u *)&g_147c2e0b0 = *(v256_t *)&g_1461619c0;
    *(v256_u *)&g_147c2e0d0 = v4;
    v5 = *(v256_t *)&g_146161a20;
    *(v256_u *)&g_147c2e0f0 = *(v256_t *)&g_146161a00;
    *(v256_u *)&g_147c2e110 = v5;
    v6 = *(v256_t *)&g_146161a60;
    *(v256_u *)&g_147c2e130 = *(v256_t *)&g_146161a40;
    *(v256_u *)&g_147c2e150 = v6;
    v7 = *(v256_t *)&g_146161aa0;
    *(v256_u *)&g_147c2e170 = *(v256_t *)&g_146161a80;
    *(v256_u *)&g_147c2e190 = v7;
    v8 = *(v256_t *)&g_146161ae0;
    *(v256_u *)&g_147c2e1b0 = *(v256_t *)&g_146161ac0;
    *(v256_u *)&g_147c2e1d0 = v8;
    v9 = *(v256_t *)&g_146161b20;
    *(v256_u *)&g_147c2e1f0 = *(v256_t *)&g_146161b00;
    *(v256_u *)&g_147c2e210 = v9;
    *(uint32_u *)&g_147c2e014 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147c2e018, 0));
    return;
}
