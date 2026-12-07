#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603d80.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"

struct s_140603d80_0 *sub_140603d80(struct s_140603d80_0 *a1)
{
    void *v1;

    sub_140603f20(a1);
    sub_140603f20((void *)a1 + 192);
    sub_140603f20((void *)a1 + 384);
    sub_140603f20((void *)a1 + 576);
    v1 = (void *)a1 + 768;
    a1->f0x310_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 784);
    a1->f0x3f0_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 1008);
    a1->f0x4d0_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 1232);
    a1->f0x5b0_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 1456);
    a1->f0x690_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 1680);
    a1->f0x770_32 = (uint32_t)*(uint128_u *)&a1->f0x770_32 & 0xfcfcfcfc;
    a1->f0x774_8 = a1->f0x774_8 & 0xfc;
    a1->f0x780_64 = 0xffffffff00000000;
    sub_14506f020((void *)a1 + 1920);
    sub_140603f00(v1);
    a1->f0x8a0_64 = 0;
    *(uint128_t *)((void *)a1 + 2224) = 0;
    *(v256_u *)((void *)a1 + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2171) = v256(0, 0, 0, 0);
    a1->f0x8c0_32 = 0xbf800000;
    a1->f0xa50_64 = 0;
    a1->f0xa59_8 = 0;
    *(v256_u *)((void *)a1 + 2384) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2416) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2512) = v256(0, 0, 0, 0);
    a1->f0x9f0_32 = 0;
    a1->f0xa5a_8 = a1->f0xa5a_8 & 0xfe;
    a1->f0x8f0_32 = 0;
    a1->f0x8d0_32 = 0;
    a1->f0x9f8_32 = 0;
    *(v256_u *)((void *)a1 + 2320) = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_140603f00(struct s_140603f00_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x562_8 = 0;
    return sub_14506ef70(a1);
}

struct s_140603f20_0 *sub_140603f20(struct s_140603f20_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xbf80000000000000;
    a1->f0x10_64 = 0;
    a1->f0x15_64 = 0;
    a1->f0x1d_8 = (a1->f0x1d_8 & 0xc0) | 0x20;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0xffffffff00000000;
    sub_14506ee90(a1);
    return a1;
}
