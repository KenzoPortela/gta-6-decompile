#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a52d50.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/audio/audio_141cf29c0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/peds/peds_143aa52c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a52d50(uint32_t a1)
{
    uint128_t xmm0;
    struct class_146527878 *v1;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 == 4) {
            sub_145a52dc0(xmm0);
            *(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) = 1;
        }
    } else if (*(uint64_u *)&g_1492e3560 == 0) {
        v1 = (struct class_146527878 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x1cab0, 16);
        if (v1 != NULL) {
            ((struct class_146527878 *)(v1))->ctor();
            v1->vt = ((struct class_146527878_vtbl *)((void *)&g_146527878));
        }
        *(ptr_u *)&g_1492e3560 = v1;
    }
    return;
}

void sub_145a52dc0(uint128_t a1)
{
    float v1;

    if (*(uint8_t *)&g_14924ff60 == 0) {
        v1 = (float)(int32_t)sub_145a52e10(10);
        *(uint8_t *)&g_14924ff60 = 1;
        *(float_u *)&g_146c00600 = v1;
        *(uint128_t *)&g_14924ff50 = v_shuffle32x4(u128(0x430a0000430a0000, 0x430a0000430a0000), insert128(a1, as_u32(v1), 0, 32), 0, 1, 4, 3);
    }
    return;
}

int32_t sub_145a52e10(uint8_t a1)
{
    return ~((uint32_t)0xffffffff << (a1 & 0x1f));
}

struct class_146527878 *class_146527878::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461772c0;
    this->vt = ((struct class_146527878_vtbl *)((void *)&g_146527878));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_32 = 0;
    this->f0x50_32 = 0xffffffff;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x68_8 = 1;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x88_8 = 1;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v1;
    this->f0xd0_64 = 0xffffffff00000000;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x328_32 = 0;
    this->f0x540_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 244) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1324) = 0;
    this->f0x550_64 = 127;
    this->f0x548_64 = 0xffffffff00000000;
    this->f0x558_32 = 0;
    this->f0x564_32 = 1000;
    this->f0x570_64 = 127;
    this->f0x568_64 = 0xffffffff00000000;
    this->f0x578_32 = 0;
    this->f0x584_32 = 1000;
    this->f0x589_16 = 0;
    this->f0x58c_32 = 0;
    this->f0x598_64 = 127;
    this->f0x590_64 = 0xffffffff00000000;
    this->f0x5a0_32 = 0;
    this->f0x5ac_32 = 1000;
    this->f0x5b0_64 = 0;
    this->f0x5b8_32 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_32 = 0;
    this->f0x5d0_64 = 0;
    this->f0x5d8_32 = 0;
    this->f0x5e0_32 = 0;
    this->f0x5e8_64 = 0;
    this->f0x5f0_32 = 0;
    this->f0x5f8_64 = 0;
    this->f0x600_32 = 0;
    this->f0x608_64 = 0;
    this->f0x610_32 = 0;
    this->f0x618_32 = 0;
    this->f0x620_64 = 0;
    this->f0x628_32 = 0;
    this->f0x630_64 = 0;
    this->f0x638_32 = 0;
    this->f0x640_64 = 0;
    this->f0x648_32 = 0;
    this->f0x650_32 = 0;
    this->f0x658_64 = 0;
    this->f0x668_64 = 127;
    this->f0x660_64 = 0xffffffff00000000;
    this->f0x670_32 = 0;
    this->f0x67c_32 = 1000;
    this->f0x680_64 = 0;
    this->f0x688_32 = 0;
    this->f0x690_64 = 0;
    this->f0x698_32 = 0;
    this->f0x6a8_64 = 127;
    this->f0x6a0_64 = 0xffffffff00000000;
    this->f0x6b0_32 = 0;
    this->f0x6bc_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 1744)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 7520)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x33f0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x4a80)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x6110)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x77a0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x8e30)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0xa4c0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0xbb50)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0xd1e0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0xe870)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0xff00)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x11590)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x12c20)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x142b0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x15940)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x16fd0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x18660)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x19cf0)));
    sub_141cf29c0(((struct s_141cf29c0_0 *)(((char *)((void *)this)) + 0x1b380)));
    this->f0x1ca10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x1ca20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x1ca30) = v256(0, 0, 0, 0);
    this->f0x1ca50_64 = 0xffffffffffffffff;
    this->f0x1ca60_8 = this->f0x1ca60_8 & 0xe0;
    sub_145a531c0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca68)));
    sub_145a531c0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)));
    this->f0x1ca98_64 = 0x3fffff00000000;
    this->f0x1caa0_8 = 0;
    this->f0x1caa4_64 = 1;
    this->f0xe4_32 = 3;
    this->f0x5e0_32 = 3;
    this->f0x650_32 = 3;
    return this;
}

struct s_145a531c0_0 *sub_145a531c0(struct s_145a531c0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x14_32 = 0xfffffff;
    a1->f0x10_32 = 0;
    return a1;
}
