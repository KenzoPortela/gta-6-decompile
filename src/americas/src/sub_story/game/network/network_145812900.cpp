#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/network/network_143e32d60.h"
#include "americas/src/sub_story/game/network/network_143e32e50.h"
#include "americas/src/sub_story/game/network/network_143e33580.h"
#include "americas/src/sub_story/game/network/network_143e3f410.h"
#include "americas/src/sub_story/game/network/network_143e3f4a0.h"
#include "americas/src/sub_story/game/network/network_143e3f580.h"
#include "americas/src/sub_story/game/network/network_145347870.h"

struct class_146194cc0 *class_146194cc0::ctor()
{
    this->vt = ((struct class_146194cc0_vtbl *)((void *)&g_146194cc0));
    ((struct class_146194e60 *)((struct class_146194e60 *)((uint64_t)this + 8)))->ctor();
    memset(((char *)((void *)this)) + 2128, 0, 1776);
    this->f0x848_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 2136)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 3224)))->ctor();
    this->f0xf48_32 = 0;
    this->f0xf40_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 3920)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 5008)))->ctor();
    memset(((char *)((void *)this)) + 5696, 0, 1776);
    this->f0x1638_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 5704)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 6792)))->ctor();
    memset(((char *)((void *)this)) + 7480, 0, 1776);
    this->f0x1d30_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 7488)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 8576)))->ctor();
    this->f0x2488_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 9256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 9288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 9320) = v256(0, 0, 0, 0);
    return this;
}

struct class_14655b9b0 *class_14655b9b0::ctor()
{
    struct class_14655b9b0 *self = this;
    self->f0x8_32 = 0;
    self->vt = ((struct class_14655b9b0_vtbl *)((void *)&g_14655b9b0));
    ((struct class_1465585b8 *)((struct class_1465585b8 *)((uint64_t)self + 16)))->ctor();
    ((struct class_1465585c8 *)((struct class_1465585c8 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1465585d8 *)((struct class_1465585d8 *)&self->f0x1d8_64))->ctor();
    self->f0x1d8_64 = (uint64_t)&g_14655b9d0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 536)), 0, 0);
    ((struct class_146554fd8 *)((struct class_146554fd8 *)((uint64_t)self + 552)))->ctor();
    ((struct class_146555278 *)((struct class_146555278 *)((uint64_t)self + 584)))->ctor();
    ((struct class_146554fe8 *)((struct class_146554fe8 *)((uint64_t)self + 624)))->ctor();
    ((struct class_146558608 *)((struct class_146558608 *)((uint64_t)self + 648)))->ctor();
    return self;
}

struct class_146558608 *class_146558608::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146558608_vtbl *)((void *)&g_146558608));
    this->f0x10_32 = 2;
    return this;
}

struct class_146554fd8 *class_146554fd8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146554fd8_vtbl *)((void *)&g_146554fd8));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x200000002;
    return this;
}

struct class_146554fe8 *class_146554fe8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146554fe8_vtbl *)((void *)&g_146554fe8));
    this->f0x10_64 = 0x200000002;
    return this;
}

struct class_146555278 *class_146555278::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146555278_vtbl *)((void *)&g_146555278));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x200000002;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x200000002;
    this->f0x20_8 = 0;
    return this;
}

struct class_1465585d8 *class_1465585d8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465585d8_vtbl *)((void *)&g_1465585d8));
    this->f0x10_8 = 0;
    sub_1407cc710(((char *)((void *)this)) + 20);
    this->f0x1c_64 = 0;
    sub_145812bd0(((char *)((void *)this)) + 36);
    sub_1407cc710(((char *)((void *)this)) + 44);
    this->f0x34_8 = 0;
    this->f0x38_64 = 0;
    return this;
}

void *sub_145812bd0(void *a1)
{
    *(uint64_u *)a1 = 0x10000003c;
    return a1;
}

struct class_1465585b8 *class_1465585b8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465585b8_vtbl *)((void *)&g_1465585b8));
    this->f0x14_64 = 0x25800000032;
    this->f0x10_8 = 1;
    this->f0x1c_32 = 1000;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0x32000003e8;
    this->f0x2c_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x10000000f;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x1e00000000;
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0x100000001;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    return this;
}

struct class_1465585c8 *class_1465585c8::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461798e0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465585c8_vtbl *)((void *)&g_1465585c8));
    this->f0x10_8 = 1;
    this->f0x14_64 = 2;
    this->f0x1c_8 = 1;
    this->f0x20_64 = 0x100000002;
    this->f0x28_32 = 2;
    this->f0x2c_64 = 0x3e4ccccd00000000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x3f80000000000001;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x400000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x4100000040800000;
    this->f0x74_64 = 0x4200000041800000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0x53f800000;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0x200000003;
    this->f0x8c_8 = 1;
    this->f0x90_64 = 0x3f80000041800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x300000000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x100000003;
    this->f0xa8_64 = 0;
    this->f0xb0_8 = 0;
    this->f0xb1_8 = 1;
    this->f0xb4_64 = 0x100000000;
    this->f0xbc_32 = 0;
    this->f0xc0_8 = 0;
    this->f0xc4_32 = 1;
    this->f0xc8_16 = 0;
    this->f0xcc_32 = 0;
    this->f0xd0_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 212) = 0x23f800000;
    *(uint64_u *)(((char *)((void *)this)) + 220) = 0x100000000;
    this->f0xe4_8 = 1;
    this->f0xe8_32 = 0;
    this->f0xec_8 = 0;
    this->f0xf0_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x100000001;
    this->f0x108_8 = 0;
    this->f0x10c_64 = 0x40000000000;
    this->f0x114_32 = 512;
    this->f0x118_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 284) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 292) = 0x200000002;
    this->f0x12c_64 = 0x100000002;
    this->f0x134_32 = 0;
    this->f0x138_16 = 0;
    this->f0x13c_64 = 1;
    return this;
}

struct class_146194e60 *class_146194e60::ctor()
{
    this->f0x8_64 = 0x200000000;
    this->vt = ((struct class_146194e60_vtbl *)((void *)&g_146194e60));
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_32 = 0xffffffff;
    this->f0x3e_8 = 0;
    this->f0x3c_16 = 0;
    this->f0x13e_8 = 0;
    this->f0x140_32 = 5;
    this->f0x150_64 = 0x300000000;
    this->f0x148_64 = (uint64_t)&g_146194e30;
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 344)));
    this->f0x180_32 = 0xffffffff;
    memset(((char *)((void *)this)) + 392, 0, 259);
    this->f0x38c_32 = 2;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 912)))->ctor();
    this->f0x830_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2080) = 0;
    this->f0x838_32 = 2;
    this->f0x83c_8 = 0;
    return this;
}
