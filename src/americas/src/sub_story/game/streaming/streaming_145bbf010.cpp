#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbf010.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/streaming/streaming_144619f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b170.h"
#include "americas/src/sub_story/game/network/network_145ab5c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbf200.h"

void sub_145bbf010(uint64_t a1, struct class_1466403f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466403f0 *)(a2))->ctor(); return;
}

struct class_1466403f0 *class_1466403f0::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_1466403f0_vtbl *)((void *)&g_1466403f0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0x3dcccccd42480000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3faccccd3da3d70a;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3da3d70a3f333333;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x427000003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x4270000041a00000;
    this->f0x80_64 = 0;
    this->f0x88_8 = 1;
    sub_145a1b170(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 140)));
    this->f0x94_8 = 0;
    this->f0x98_64 = 0x3dcccccd3f800000;
    this->f0xa0_32 = 0x1010000;
    this->f0xa4_8 = 0;
    this->f0xa8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f333333;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3faccccd3da3d70a;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3da3d70a3f333333;
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0;
    sub_145bbf200(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 216)));
    v1 = *(v256_t *)&g_14617f960;
    *(uint64_u *)(((char *)((void *)this)) + 252) = 0x42653333c1973333;
    *(uint64_u *)(((char *)((void *)this)) + 260) = 0x42c80000c2c80000;
    this->f0x10c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 276) = v1;
    this->f0x134_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x42480000c2480000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x428c0000c28c0000;
    this->f0x148_8 = 0;
    this->f0x14c_64 = 0x7d0000003e8;
    this->f0x154_8 = 0;
    this->f0x158_32 = 1000;
    this->f0x15c_64 = 0x3f8000003e570a3d;
    this->f0x164_8 = 0;
    this->f0x168_32 = 0x42700000;
    this->f0x16c_16 = 0;
    this->f0x16e_8 = 0;
    this->f0x170_32 = 0;
    this->f0x174_64 = 0x47c34f803f800000;
    this->f0x17c_32 = 0x3f800000;
    this->f0x190_32 = 0;
    this->f0x194_8 = 0;
    this->f0x185_64 = 0;
    this->f0x180_64 = 0;
    this->f0x198_64 = 0x3f0000003e4ccccd;
    this->f0x1a0_8 = 0;
    sub_145ab5c60(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 420)));
    return this;
}
