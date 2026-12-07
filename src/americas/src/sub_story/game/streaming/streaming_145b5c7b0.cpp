#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c7b0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_14461a300.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c9d0.h"

struct class_146640068 *class_146640068::ctor()
{
    v256_t v1, v2, v3;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f7e0;
    v2 = *(v256_t *)&g_14617f800;
    this->vt = ((struct class_146640068_vtbl *)((void *)&g_146640068));
    this->f0x30_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x3e4ccccd3dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x3f80000041200000;
    this->f0x44_64 = 0x4270000040400000;
    v3 = *(v256_t *)&g_14617f780;
    this->f0x4c_32 = 0x41200000;
    this->f0x50_16 = 1;
    *(v256_u *)(((char *)((void *)this)) + 84) = v3;
    this->f0x74_32 = 2000;
    this->f0x78_64 = 0x425c000041a00000;
    this->f0x80_64 = 0x3e841f00000;
    this->f0x88_32 = 3000;
    this->f0x8c_16 = 257;
    this->f0x8e_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f8000003f800000;
    this->f0xf0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf8_16 = 1;
    this->f0xfc_64 = 0x4120000040e00000;
    this->f0x104_32 = 0x42200000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x40490fd800000000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x120_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 292) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 308) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 316) = 0x3f80000047c34f80;
    this->f0x144_32 = 0x41200000;
    this->f0x148_8 = 0;
    this->f0x14c_64 = 0x3f80000040400000;
    this->f0x154_8 = 0;
    this->f0x158_64 = 0x4000000040000000;
    this->f0x160_32 = 0x42200000;
    this->f0x164_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 360) = v1;
    *(v256_u *)(((char *)((void *)this)) + 392) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x42b20000c2b20000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0xc2b20000c2b20000;
    this->f0x1c0_64 = 0x4120000000000000;
    this->f0x1c8_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x42b20000c2b20000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0xc2b20000c2b20000;
    this->f0x1e0_32 = 0x3dcccccd;
    this->f0x1e4_16 = 1;
    this->f0x1e6_8 = 0;
    ((struct s_145b5c9d0_0 * (*)(FD_ANYARGS))sub_145b5c9d0)(((char *)((void *)this)) + 488, 1);
    ((struct s_145a1b180_0 * (*)(FD_ANYARGS))sub_145a1b180)(((char *)((void *)this)) + 508, 1);
    ((struct s_145a1b1b0_0 * (*)(FD_ANYARGS))sub_145a1b1b0)(((char *)((void *)this)) + 552, 1);
    return this;
}
