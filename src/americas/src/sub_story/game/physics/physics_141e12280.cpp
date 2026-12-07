#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e12280.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b8e0.h"
#include "americas/src/sub_story/game/physics/physics_145f05db0.h"
#include "americas/src/sub_story/game/physics/physics_145f05e30.h"

struct class_1465b7af0 *class_1465b7af0::ctor(struct class_146645950 *a2)
{
    void *v1, *v2, *v3;
    struct s_140c71100_0 *v4;
    struct s_140c71100_0 *v5;
    struct s_140c71100_0 *v6;

    this->vt = ((struct class_1465b7af0_vtbl *)((void *)&g_1465b7af0));
    this->f0x8_64 = (uint64_t)a2;
    sub_145f05db0(((struct s_145f05db0_0 *)(((char *)((void *)this)) + 16)));
    sub_145f05db0(((struct s_145f05db0_0 *)(((char *)((void *)this)) + 144)));
    sub_145f05e30(((struct s_1405cc120_34 *)(((char *)((void *)this)) + 272)));
    sub_145f05e30(((struct s_1405cc120_34 *)(((char *)((void *)this)) + 336)));
    v1 = ((char *)((void *)this)) + 528;
    v2 = ((char *)((void *)this)) + 544;
    v3 = ((char *)((void *)this)) + 560;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x4880000046a8c000;
    this->f0x1b8_64 = 0;
    this->f0x1c8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x250_64 = 0;
    this->f0x258_64 = 0x1ffffffff;
    this->f0x260_32 = 0;
    this->f0x264_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0x1ffffffff;
    this->f0x288_32 = 0;
    this->f0x28c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0x1ffffffff;
    this->f0x2b0_32 = 0;
    this->f0x2b4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    this->f0x320_32 = 12;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x40c90fdb;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x3f80000000000000;
    this->f0x338_16 = 8192;
    this->f0x33a_8 = 0;
    this->f0x33b_8 = this->f0x33b_8 & 0x80;
    this->f0x33c_8 = (this->f0x33c_8 & 0x10) | 0x20;
    this->f0x33d_8 = this->f0x33d_8 & 0x80;
    this->sub_14129ea80();
    this->sub_14574b9c0();
    this->f0x2b8_64 = 0xbf800000bf800000;
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 24), 0, 1);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v5, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, 1);
    v6 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v6, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(this->f0x8_64 + 40), 0, 1);
    return this;
}
