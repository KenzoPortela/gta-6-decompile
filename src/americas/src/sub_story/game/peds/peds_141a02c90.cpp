#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1465ad820 *class_1465ad820::ctor()
{
    struct class_1465ad820 *self = this;
    void *v1;

    self->vt = ((struct class_1465ad820_vtbl *)((void *)&g_1465ad820));
    self->f0x10_16 = 1;
    self->f0x18_64 = 0;
    ((struct class_1465ad8c0 *)((struct class_1465ad8c0 *)((uint64_t)self + 32)))->ctor();
    sub_141a02e40(((struct s_141a02e40_0 *)(((char *)((void *)self)) + 4168)));
    sub_141a02e40(((struct s_141a02e40_0 *)(((char *)((void *)self)) + 4184)));
    sub_141a02e40(((struct s_141a02e40_0 *)(((char *)((void *)self)) + 4200)));
    sub_141a02e40(((struct s_141a02e40_0 *)(((char *)((void *)self)) + 4216)));
    sub_141a02e40(((struct s_141a02e40_0 *)(((char *)((void *)self)) + 4232)));
    self->f0x1098_32 = 0;
    self->f0x10a0_64 = 5;
    sub_141a02e70(((struct s_140e6db90_0 *)(((char *)((void *)self)) + 4304)));
    *(v256_u *)&self->f0x1250_64 = v256(0, 0, 0, 0);
    self->f0x1270_64 = 0xbf800000;
    self->f0x1278_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 4736) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 4752)));
    self->f0x12d0_64 = 0x7f7fffff00000000;
    self->f0x12d8_64 = 0;
    self->f0x12e0_8 = 255;
    self->f0x12e2_8 = 0;
    self->f0x12e4_32 = 0;
    self->f0x12e8_16 = (self->f0x12e8_32 & 0xffff8000) | 0x28;
    self->f0x12f0_64 = 0;
    sub_141a02e30(((char *)((void *)self)) + 4856);
    sub_141a02e30(((char *)((void *)self)) + 4857);
    self->f0x12fc_32 = 0;
    sub_141a02e30(((char *)((void *)self)) + 4864);
    *(uint128_t *)(((char *)((void *)self)) + 4880) = 0;
    self->f0x131d_64 = 0;
    self->f0x1325_8 = 1;
    self->f0x28_64 = (uint64_t)self;
    self->f0x8_64 = 0;
    v1 = (void *)sub_141a02e60();
    self->f0x1250_64 = (uint64_t)v1;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, self);
    }
    self->f0x12e1_8 = 1;
    self->f0x1038_64 = 0;
    self->f0x1040_32 = 0;
    return self;
}

void *sub_141a02e30(void *a1)
{
    *(uint8_t *)a1 = 255;
    return a1;
}

struct s_141a02e40_0 *sub_141a02e40(struct s_141a02e40_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff;
    return a1;
}

uint64_t sub_141a02e60(void)
{
    return ((uint64_t)(sub_14127f660(0)));
}

struct s_141a02e70_0 *sub_141a02e70(struct s_141a02e70_0 *a1)
{
    sub_14055fef0(((struct s_14002aae0_0 *)(a1)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 16)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 32)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 48)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 64)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 80)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 96)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 112)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 128)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 144)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 160)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 176)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 192)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 208)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 224)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 240)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 256)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 272)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 288)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 304)));
    a1->f0x140_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 349) = v256(0, 0, 0, 0);
    return a1;
}

struct class_1465ad8c0 *class_1465ad8c0::ctor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    this->vt = ((struct class_1465ad8c0_vtbl *)((void *)&g_1465ad8c0));
    v1 = ((char *)((void *)this)) + 16;
    *(uint128_u *)v1 = 0;
    this->f0x20_64 = 0x1ffff;
    this->f0x74_32 = 0;
    this->f0xc4_32 = 0;
    local_60 = (uint64_t)v1;
    sub_141498100(((struct s_1404e87e0_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 208;
    *(uint128_u *)v2 = 0;
    this->f0xe0_64 = 0x1ffff;
    this->f0x134_32 = 0;
    this->f0x184_32 = 0;
    local_68 = (uint64_t)v2;
    sub_141498100(((struct s_1404e87e0_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 400;
    *(uint128_u *)v3 = 0;
    this->f0x1a0_64 = 0x1ffff;
    this->f0x1f4_32 = 0;
    this->f0x244_32 = 0;
    local_70 = (uint64_t)v3;
    sub_141498100(((struct s_1404e87e0_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 592;
    *(uint128_u *)v4 = 0;
    this->f0x260_64 = 0x1ffff;
    this->f0x2b4_32 = 0;
    this->f0x304_32 = 0;
    local_78 = (uint64_t)v4;
    sub_141498100(((struct s_1404e87e0_0 *)(v4)));
    v5 = ((char *)((void *)this)) + 784;
    *(uint128_u *)v5 = 0;
    this->f0x320_64 = 0x1ffff;
    this->f0x374_32 = 0;
    this->f0x3c4_32 = 0;
    local_80 = (uint64_t)v5;
    sub_141498100(((struct s_1404e87e0_0 *)(v5)));
    v6 = ((char *)((void *)this)) + 976;
    *(uint128_u *)v6 = 0;
    this->f0x3e0_64 = 0x1ffff;
    this->f0x434_32 = 0;
    this->f0x484_32 = 0;
    local_88 = (uint64_t)v6;
    sub_141498100(((struct s_1404e87e0_0 *)(v6)));
    v7 = ((char *)((void *)this)) + 1168;
    *(uint128_u *)v7 = 0;
    this->f0x4a0_64 = 0x1ffff;
    this->f0x4f4_32 = 0;
    this->f0x544_32 = 0;
    local_90 = (uint64_t)v7;
    sub_141498100(((struct s_1404e87e0_0 *)(v7)));
    v8 = ((char *)((void *)this)) + 1360;
    *(uint128_u *)v8 = 0;
    this->f0x560_64 = 0x1ffff;
    this->f0x5b4_32 = 0;
    this->f0x604_32 = 0;
    local_98 = (uint64_t)v8;
    sub_141498100(((struct s_1404e87e0_0 *)(v8)));
    v9 = ((char *)((void *)this)) + 1552;
    *(uint128_u *)v9 = 0;
    this->f0x620_64 = 0x1ffff;
    this->f0x674_32 = 0;
    this->f0x6c4_32 = 0;
    local_a0 = (uint64_t)v9;
    sub_141498100(((struct s_1404e87e0_0 *)(v9)));
    v10 = ((char *)((void *)this)) + 1744;
    *(uint128_u *)v10 = 0;
    this->f0x6e0_64 = 0x1ffff;
    this->f0x734_32 = 0;
    this->f0x784_32 = 0;
    local_a8 = (uint64_t)v10;
    sub_141498100(((struct s_1404e87e0_0 *)(v10)));
    v11 = ((char *)((void *)this)) + 1936;
    *(uint128_u *)v11 = 0;
    this->f0x7a0_64 = 0x1ffff;
    this->f0x7f4_32 = 0;
    this->f0x844_32 = 0;
    local_b0 = (uint64_t)v11;
    sub_141498100(((struct s_1404e87e0_0 *)(v11)));
    v12 = ((char *)((void *)this)) + 2128;
    *(uint128_u *)v12 = 0;
    this->f0x860_64 = 0x1ffff;
    this->f0x8b4_32 = 0;
    this->f0x904_32 = 0;
    local_b8 = (uint64_t)v12;
    sub_141498100(((struct s_1404e87e0_0 *)(v12)));
    v13 = ((char *)((void *)this)) + 2320;
    *(uint128_u *)v13 = 0;
    this->f0x920_64 = 0x1ffff;
    this->f0x974_32 = 0;
    this->f0x9c4_32 = 0;
    local_c0 = (uint64_t)v13;
    sub_141498100(((struct s_1404e87e0_0 *)(v13)));
    v14 = ((char *)((void *)this)) + 2512;
    *(uint128_u *)v14 = 0;
    this->f0x9e0_64 = 0x1ffff;
    this->f0xa34_32 = 0;
    this->f0xa84_32 = 0;
    local_c8 = (uint64_t)v14;
    sub_141498100(((struct s_1404e87e0_0 *)(v14)));
    v15 = ((char *)((void *)this)) + 2704;
    *(uint128_u *)v15 = 0;
    this->f0xaa0_64 = 0x1ffff;
    this->f0xaf4_32 = 0;
    this->f0xb44_32 = 0;
    local_d0 = (uint64_t)v15;
    sub_141498100(((struct s_1404e87e0_0 *)(v15)));
    v16 = ((char *)((void *)this)) + 2896;
    *(uint128_u *)v16 = 0;
    this->f0xb60_64 = 0x1ffff;
    this->f0xbb4_32 = 0;
    this->f0xc04_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v16)));
    v17 = ((char *)((void *)this)) + 3088;
    *(uint128_u *)v17 = 0;
    this->f0xc20_64 = 0x1ffff;
    this->f0xc74_32 = 0;
    this->f0xcc4_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v17)));
    v18 = ((char *)((void *)this)) + 3280;
    *(uint128_u *)v18 = 0;
    this->f0xce0_64 = 0x1ffff;
    this->f0xd34_32 = 0;
    this->f0xd84_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v18)));
    v19 = ((char *)((void *)this)) + 3472;
    *(uint128_u *)v19 = 0;
    this->f0xda0_64 = 0x1ffff;
    this->f0xdf4_32 = 0;
    this->f0xe44_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v19)));
    v20 = ((char *)((void *)this)) + 3664;
    *(uint128_u *)v20 = 0;
    this->f0xe60_64 = 0x1ffff;
    this->f0xeb4_32 = 0;
    this->f0xf04_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v20)));
    v21 = ((char *)((void *)this)) + 3856;
    *(uint128_u *)v21 = 0;
    this->f0xf20_64 = 0x1ffff;
    this->f0xf74_32 = 0;
    this->f0xfc4_32 = 0;
    sub_141498100(((struct s_1404e87e0_0 *)(v21)));
    this->f0xfe4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4096) = 0;
    this->f0x100e_64 = 0;
    this->f0xffc_32 = 0x41f00000;
    sub_141498100(((struct s_1404e87e0_0 *)(v1)));
    sub_141498100(((struct s_1404e87e0_0 *)(v2)));
    sub_141498100(((struct s_1404e87e0_0 *)(v3)));
    sub_141498100(((struct s_1404e87e0_0 *)(v4)));
    sub_141498100(((struct s_1404e87e0_0 *)(v5)));
    sub_141498100(((struct s_1404e87e0_0 *)(v6)));
    sub_141498100(((struct s_1404e87e0_0 *)(v7)));
    sub_141498100(((struct s_1404e87e0_0 *)(v8)));
    sub_141498100(((struct s_1404e87e0_0 *)(v9)));
    sub_141498100(((struct s_1404e87e0_0 *)(v10)));
    sub_141498100(((struct s_1404e87e0_0 *)(v11)));
    sub_141498100(((struct s_1404e87e0_0 *)(v12)));
    sub_141498100(((struct s_1404e87e0_0 *)(v13)));
    sub_141498100(((struct s_1404e87e0_0 *)(v14)));
    sub_141498100(((struct s_1404e87e0_0 *)(v15)));
    sub_141498100(((struct s_1404e87e0_0 *)(v16)));
    sub_141498100(((struct s_1404e87e0_0 *)(v17)));
    sub_141498100(((struct s_1404e87e0_0 *)(v18)));
    sub_141498100(((struct s_1404e87e0_0 *)(v19)));
    sub_141498100(((struct s_1404e87e0_0 *)(v20)));
    return this;
}
