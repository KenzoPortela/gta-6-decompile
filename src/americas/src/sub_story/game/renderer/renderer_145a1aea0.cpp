#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1aea0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_14461a0a0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b170.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b1b0.h"

struct class_146640178 *class_146640178::ctor()
{
    v256_t v1, v2;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f5c0;
    this->vt = ((struct class_146640178_vtbl *)((void *)&g_146640178));
    this->f0x30_64 = 0x4e2000004e20;
    this->f0x38_32 = 8;
    this->f0x3c_8 = 0;
    this->f0x40_64 = 0x7d0000003e8;
    this->f0x48_64 = 0x4316000042c80000;
    this->f0x50_32 = 0x40a00000;
    this->f0x64_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x68_64 = 0x3f7333333d4ccccd;
    this->f0x70_32 = 0x41f00000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f0000003f000000;
    this->f0x90_32 = 0x42480000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3fc000003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3dcccccd3dcccccd;
    this->f0xb0_32 = 0x425c0000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f0000003f000000;
    this->f0xd0_32 = 0x42200000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f8000003f400000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f4000003f400000;
    this->f0xf0_32 = 0x42c80000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f0000003f000000;
    this->f0x110_32 = 0x42960000;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f0000003f000000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0x42480000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3fc000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f0000003f000000;
    this->f0x160_8 = 0;
    this->f0x164_32 = 0x41700000;
    this->f0x168_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 364) = 0x422000003fc90fd8;
    *(uint64_u *)(((char *)((void *)this)) + 372) = 0x3f8000003e570a3d;
    this->f0x17c_64 = 0x3e83f800000;
    this->f0x184_32 = 4000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x41a0000042340000;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3f80000041f00000;
    this->f0x198_32 = 0x40400000;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 500) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 508) = 0x3f80000000000000;
    this->f0x204_32 = 0x3f000000;
    this->f0x208_32 = 0;
    this->f0x20c_16 = 256;
    this->f0x210_32 = 0x3f800000;
    this->f0x214_8 = 0;
    v2 = *(v256_t *)&g_14617f5e0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x42b20000c2b20000;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x42b20000c2b20000;
    this->f0x228_64 = 0x3f80000000000000;
    this->f0x230_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 564) = 0;
    *(v256_u *)(((char *)((void *)this)) + 580) = v1;
    *(v256_u *)(((char *)((void *)this)) + 612) = v2;
    this->f0x284_64 = 0x3f800000;
    this->f0x2a0_64 = 0x7d000000000;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0x3e83f800000;
    this->f0x2b8_32 = 0x3dcccccd;
    this->f0x2bc_16 = 0;
    sub_145a1b180(((struct s_1458668e0_0 *)(((char *)((void *)this)) + 704)));
    sub_145a1b1b0(((struct s_145a1b1b0_0 *)(((char *)((void *)this)) + 748)));
    sub_145a1b170(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 796)));
    this->f0x328_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_32 = 0;
    return this;
}
