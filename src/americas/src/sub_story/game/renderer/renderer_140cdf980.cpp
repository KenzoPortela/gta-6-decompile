#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdb0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146393b60 *class_146393b60::ctor(void *a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5;

    ((struct class_146394970 *)((struct class_146394970 *)this))->ctor();
    this->vt = ((struct class_146393b60_vtbl *)((void *)&g_146393b60));
    this->f0x8_64 = 0xa1212100ffffffff;
    this->f0x10_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_64 = 127;
    this->f0x28_64 = 0xffffffff00000000;
    this->f0x38_32 = 0;
    this->f0x44_32 = 1000;
    this->f0x50_64 = 127;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x58_32 = 0;
    this->f0x64_32 = 1000;
    this->f0x68_8 = 0;
    sub_140cdfad0(((char *)((void *)this)) + 112);
    v1 = ((char *)((void *)this)) + 312;
    this->f0xe0_64 = 9;
    this->f0x130_64 = 0;
    ((struct class_146396c50 *)((struct class_146396c50 *)v1))->ctor(this);
    v2 = ((char *)((void *)this)) + 344;
    ((struct class_146396f80 *)((struct class_146396f80 *)v2))->ctor(this);
    v3 = ((char *)((void *)this)) + 400;
    ((struct class_146396d00 *)((struct class_146396d00 *)v3))->ctor(this);
    v4 = ((char *)((void *)this)) + 1248;
    ((struct class_146396ba0 *)((struct class_146396ba0 *)v4))->ctor(this);
    *(v256_u *)(((char *)((void *)this)) + 1296) = v256(0, 0, 0, 0);
    v5 = this->f0xe4_32;
    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 3) + 232) = v1;
    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(v5 + 1) << 3) + 232) = v3;
    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(v5 + 2) << 3) + 232) = v2;
    this->f0xe4_32 = v5 + 4;
    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(v5 + 3) << 3) + 232) = v4;
    return this;
}

struct class_146394970 *class_146394970::ctor()
{
    this->vt = ((struct class_146394970_vtbl *)((void *)&g_146394970));
    return this;
}

void *sub_140cdfad0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 76) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

struct class_146396c50 *class_146396c50::ctor(struct class_146393b60 *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146396c50_vtbl *)((void *)&g_146396c50));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_146396f80 *class_146396f80::ctor(struct class_146393b60 *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146396f80_vtbl *)((void *)&g_146396f80));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}

struct class_146396ba0 *class_146396ba0::ctor(struct class_146393b60 *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146396ba0_vtbl *)((void *)&g_146396ba0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}

struct class_146396d00 *class_146396d00::ctor(struct class_146393b60 *a2)
{
    struct class_146396d00 *self = this;
    void *v1, *v2, *v7, *v8;
    v256_t v3;
    uint32_t v4;
    uint8_t v5, v6;

    ((struct class_1463948f0 *)((struct class_1463948f0 *)self))->ctor();
    self->f0x8_64 = (uint64_t)a2;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_146396d00_vtbl *)((void *)&g_146396d00));
    self->f0x10_64 = (uint64_t)&g_146396db0;
    v1 = ((char *)((void *)self)) + 80;
    self->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 32) = 0;
    self->f0x40_64 = (uint64_t)v1;
    v2 = ((char *)((void *)self)) + 384;
    self->f0x30_32 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    self->f0x170_64 = (uint64_t)v2;
    self->f0x160_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    self->f0x210_64 = 0;
    self->f0x218_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    sub_140cdfdb0(((struct s_14003aff0_32 *)(((char *)((void *)self)) + 560)));
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 616)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 632)), 0);
    self->f0x288_16 = 0;
    self->f0x2a0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 652) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 680)), 0);
    self->f0x2b8_32 = 0;
    v3 = *(v256_t *)&g_145f43820;
    v4 = *(uint32_u *)&g_146dd59cc * 0x1053f1 + 0x269ec3;
    *(uint32_u *)&g_146dd59cc = v4;
    self->f0x2bd_8 = v4;
    v5 = rol8((uint8_t)v4, 1);
    v6 = v5 & 3;
    v7 = ((char *)((void *)self)) + 768;
    v8 = ((char *)((void *)self)) + 736;
    self->f0x2bc_8 = (shl8(255, v6 ^ 3) | lshr8(7, v6)) ^ v5;
    self->f0x2be_8 = self->f0x2be_8 & 0x80;
    self->f0x2c8_32 = 0;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 800) = v256(0, 0, 0, 0);
    self->f0x2c0_64 = 8;
    self->f0x2d0_64 = (uint64_t)v8;
    self->f0x2d8_64 = (uint64_t)v7;
    *(v256_u *)v8 = v3;
    self->f0x2c4_32 = 0;
    self->f0x2c8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x340_32 = 0;
    }
    return self;
}
