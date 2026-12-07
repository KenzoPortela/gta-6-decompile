#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc60c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

void sub_145bc60c0(void)
{
    sub_145bc61a0(((struct s_145bc61a0_0 *)(&g_1476b2ef0)));
    *(uint8_t *)&g_1476b36c0 = 0;
    *(uint8_t *)&g_1476b3750 = 0;
    *(uint8_t *)&g_1476b37e0 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1476b3800))->ctor_2();
    *(uint128_u *)&g_1476b3838 = 0;
    *(ptr_u *)&g_1476b3800 = (void *)&g_1461e0360;
    *(uint64_u *)&g_1476b3850 = 0;
    *(uint64_u *)&g_1476b3860 = 0;
    *(uint64_u *)&g_1476b3870 = 0;
    *(v256_u *)&g_1476b3880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b3890 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476b3890 = (void *)&g_146300e48;
    *(uint128_u *)&g_1476b38b8 = 0;
    *(uint64_u *)&g_1476b38c8 = 0;
    *(ptr_u *)&g_1476b38b0 = (void *)&g_146300e48;
    *(uint128_u *)&g_1476b38d8 = 0;
    *(uint64_u *)&g_1476b38e8 = 0;
    *(ptr_u *)&g_1476b38d0 = (void *)&g_146300e48;
    *(v256_u *)&g_1476b38f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b3900 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b37f0 = 3;
    return;
}

struct s_145bc61a0_0 *sub_145bc61a0(struct s_145bc61a0_0 *a1)
{
    a1->f0x10_64 = 0x100000000;
    a1->f0x1c_32 = 3;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x100000000;
    a1->f0x40_32 = 3;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x100000000;
    a1->f0x64_32 = 3;
    *(uint64_u *)(((char *)((void *)a1)) + 108) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 116) = 0x100000000;
    a1->f0x88_32 = 3;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x100000000;
    sub_145bc62a0(((struct s_145bc62a0_0 *)(((char *)((void *)a1)) + 168)));
    a1->f0x6a8_64 = 0x3ecccccd3dcccccd;
    *(uint128_t *)(((char *)((void *)a1)) + 1712) = 0;
    a1->f0x6c0_64 = 0;
    a1->f0x6c8_32 = 3;
    a1->f0x6cc_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 1748) = 0;
    a1->f0x6e4_64 = 0;
    a1->f0x6ec_32 = 3;
    a1->f0x6f0_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 1784) = 0;
    a1->f0x708_64 = 0;
    a1->f0x710_32 = 3;
    a1->f0x714_64 = 0x3ecccccd3dcccccd;
    a1->f0x72c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1820) = 0;
    a1->f0x734_32 = 3;
    *(uint128_t *)a1 = 0;
    a1->f0x12c_32 = 2;
    a1->f0x1a8_32 = 1;
    return a1;
}

struct s_145bc62a0_0 *sub_145bc62a0(struct s_145bc62a0_0 *a1)
{
    a1->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0;
    *(uint64_u *)a1 = 0x500000005;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 5;
    a1->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 124) = 0x5deadbeef;
    *(uint64_u *)(((char *)((void *)a1)) + 132) = 0x500000005;
    a1->f0x8c_32 = 0;
    a1->f0xf0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    a1->f0x130_32 = 0;
    a1->f0x160_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 252) = 0x5deadbeef;
    *(uint64_u *)(((char *)((void *)a1)) + 260) = 0x500000005;
    a1->f0x10c_32 = 0;
    a1->f0x170_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 400) = v256(0, 0, 0, 0);
    a1->f0x1b0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    a1->f0x1e0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 380) = 0x5deadbeef;
    *(uint64_u *)(((char *)((void *)a1)) + 388) = 0x500000005;
    a1->f0x18c_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1fc_32 = 0xdeadbeef;
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 532) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 596) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 660) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 724) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 812) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 768) = v256(0, 0, 0, 0);
    memset(((char *)((void *)a1)) + 856, 0, 680);
    return a1;
}
