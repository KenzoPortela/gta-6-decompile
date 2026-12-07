#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141407650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_141024f40.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/audio/audio_1412cc890.h"

struct class_1461f6020 *class_1461f6020::ctor(uint8_t a2, uint64_t a3)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461f6020_vtbl *)((void *)&g_1461f6020));
    this->f0x30_64 = 42;
    memset(((char *)((void *)this)) + 400, 0, 576);
    this->f0x1b8_32 = 21;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_16 = 0;
    this->f0x188_64 = (uint64_t)&g_1461f7570;
    memset(((char *)((void *)this)) + 448, 0, 504);
    this->f0x1bc_32 = 21;
    memset(((char *)((void *)this)) + 984, 0, 576);
    this->f0x400_32 = 21;
    *(uint128_u *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x610_16 = 0;
    this->f0x3d0_64 = (uint64_t)&g_1461f7590;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x460_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1128) = 0;
    this->f0x478_32 = 0;
    this->f0x490_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x508_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x520_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x538_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1320) = 0;
    this->f0x550_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1344) = 0;
    this->f0x568_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0x580_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1392) = 0;
    this->f0x598_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x5b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5c8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    this->f0x5e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1488) = 0;
    this->f0x5f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    this->f0x404_32 = 21;
    *(uint128_u *)(((char *)((void *)this)) + 1560) = 0;
    this->f0x628_8 = a2;
    this->f0x630_8 = this->f0x630_8 & 0xfe;
    this->sub_1414078b0();
    sub_141407890(((struct s_1400668b0_32 *)(this)), ((void *)(a3)));
    return this;
}

void sub_141407890(struct s_141407890_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    a1->f0x34_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 56) = a2;
    return;
}

void class_1461f6020::sub_1414078b0()
{
    struct class_1461f6020 *self = this;
    VCALL(&self->f0x188_64, 2)(((char *)((void *)self)) + 392);
    ((struct class_14647b800 *)((struct class_14647b800 *)self))->vf6();
    self->sub_1414078f0(); return;
}

void sub_1414078e0(struct s_1414078e0_0 *a1)
{
    a1->f0x30_64 = 21;
    return;
}

void class_1461f6020::sub_1414078f0()
{
    struct class_1461f6020 *self = this;
    VCALL(&self->f0x3d0_64, 2)(((char *)((void *)self)) + 976); return;
}
