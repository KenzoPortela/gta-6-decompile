#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e9e0.h"
#include "americas/src/sub_story/game/script/script_143819a10.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/camera/camera_1440f9480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e0ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d94d0.h"

struct class_1465a7c30 *class_1465a7c30::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7c30_vtbl *)((void *)&g_1465a7c30));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_64 = 8;
    this->f0x1a0_64 = 0x1ffff0001ffff;
    this->f0x1b0_64 = 48;
    this->f0x25c0_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 9680) = 0;
    this->f0x25e0_16 = 0;
    sub_145b77340(((struct s_145b77340_0 *)(((char *)((void *)this)) + 9712)));
    this->f0x2800_64 = 0;
    this->f0x2810_64 = 10;
    sub_145b77290(((struct s_143819a10_0 *)(((char *)((void *)this)) + 0x2b40)));
    sub_141d8e9e0(((struct s_141d8e9e0_0 *)(((char *)((void *)this)) + 0x3580)));
    this->f0x3d20_64 = 0x1ffff0001ffff;
    this->f0x3d30_64 = 0;
    this->f0x3d38_8 = 0;
    this->f0x3d48_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3d58) = 0;
    this->f0x3d68_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3d6c) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3d74) = 0x1000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x3d80) = 0;
    this->f0x3d90_64 = 0;
    sub_1417733c0(((struct s_14096a6c0_0 *)(((char *)((void *)this)) + 0x3da0)));
    sub_145b77250(((struct s_14007d850_1 *)(((char *)((void *)this)) + 0x46a0)));
    sub_145b77230(((struct s_140063cc0_0 *)(((char *)((void *)this)) + 0x46d0)));
    this->f0x1b4_32 = 0;
    return this;
}

struct s_145b77230_0 *sub_145b77230(struct s_145b77230_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x5_8 = a1->f0x5_8 & 0x80;
    return a1;
}

struct s_145b77250_0 *sub_145b77250(struct s_145b77250_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    sub_145b77270(a1);
    return a1;
}

void sub_145b77270(struct s_145b77270_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x20_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

struct s_145b77290_0 *sub_145b77290(struct s_145b77290_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_1457d94d0(((struct s_140004550_1 *)(((char *)((void *)a1)) + 24)));
    sub_1457d94d0(((struct s_140004550_1 *)(((char *)((void *)a1)) + 36)));
    sub_145b77310(((struct s_145b77310_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x858_64 = 32;
    a1->f0x8e0_64 = 32;
    a1->f0x968_64 = 32;
    a1->f0x9f0_64 = 3;
    *(v256_u *)(((char *)((void *)a1)) + 2564) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2585) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145b77310_0 *sub_145b77310(struct s_145b77310_0 *a1)
{
    uint128_t xmm0;

    a1->f0x0_64 = 32;
    a1->f0x408_64 = 128;
    a1->f0x820_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 2064) = v_eq32x4(xmm0, xmm0);
    return a1;
}

struct s_145b77340_0 *sub_145b77340(struct s_145b77340_0 *a1)
{
    void *v1;

    sub_145b77430(((struct s_145b77430_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 176;
    sub_1411f5570(((struct s_1404d84a0_0 *)(v1)));
    a1->f0xc0_64 = 0x1200000012;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x180_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_64 = 0x1ffffffff;
    a1->f0x1b0_32 = 0;
    a1->f0x1b4_8 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1e0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    a1->f0x200_64 = 0x1ffff;
    a1->f0x208_16 = 0xff00;
    a1->f0x20a_8 = 0;
    a1->f0x20c_32 = 0;
    sub_1456e0ad0(((struct s_1404d84a0_0 *)(v1)), 0, 4);
    return a1;
}

struct s_145b77430_0 *sub_145b77430(struct s_145b77430_0 *a1)
{
    a1->f0x40_32 = 0x3f800000;
    a1->f0x44_8 = 0;
    a1->f0x90_16 = 0;
    a1->f0x8c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_64 = 1000;
    a1->f0xa7_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x4_64 = 0x41f00000;
    a1->f0xac_32 = 0;
    a1->f0xc_32 = 0xc0800000;
    a1->f0x10_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xc000000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x0_32 = 0x1ffff;
    return a1;
}
