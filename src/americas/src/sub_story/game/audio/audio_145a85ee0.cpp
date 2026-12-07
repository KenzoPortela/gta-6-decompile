#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a85ee0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b220.h"
#include "americas/src/sub_story/game/audio/audio_141fd8940.h"
#include "americas/src/sub_story/game/peds/peds_142d92e20.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/stats/stats_145763a60.h"

uint64_t sub_145a85ee0(void *a1, uint64_t a2, uint32_t a3, struct class_1463775d0 *a4)
{
    struct s_145a85ee0_32 *v1;

    if ((a3 & 0x3e0000) == 0x60000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 58) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 928) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_1463775d0 *)sub_141d0b220();
        ((struct class_1463775d0 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1d0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 58) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1463775d0 *class_1463775d0::ctor()
{
    struct class_1463775d0 *self = this;
    uint128_t v1;

    self->f0x8_64 = 0;
    self->vt = ((struct class_1463775d0_vtbl *)((void *)&g_1463775d0));
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    self->f0x30_64 = 0;
    self->sub_145a860f0(((char *)((void *)self)) + 24);
    self->f0x10_64 = (uint64_t)self;
    self->f0x158_32 = 0;
    self->f0x178_32 = 0;
    self->f0x198_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 324) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    ((struct class_1461a4830 *)((struct class_1461a4830 *)((uint64_t)self + 432)))->ctor((uint64_t)(&v1));
    *(uint128_t *)(((char *)((void *)self)) + 448) = v_eq32x4(v1, v1);
    self->f0x1d0_32 = 0;
    self->f0x220_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 552) = 0;
    self->f0x238_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 588) = 0;
    self->f0x25c_32 = 1;
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 628) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_32 = 0xffffffff;
    self->f0x2c8_32 = 0x1ffff;
    self->f0x2e4_64 = 0;
    ((struct class_146525ee0 *)((struct class_146525ee0 *)((uint64_t)self + 752)))->ctor();
    self->f0x344_8 = 0;
    return self;
}

struct class_1463775d0 *class_1463775d0::sub_145a860f0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141fd8940;
    return this;
}

struct class_146525ee0 *class_146525ee0::ctor()
{
    void *v1;

    ((struct class_1466dff20 *)((struct class_1466dff20 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_146525ee0_vtbl *)((void *)&g_146525ee0));
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    *(uint128_u *)v1 = 0;
    sub_140054850(((struct s_140054850_0 *)(v1)), 24);
    this->f0x44_32 = 24;
    return this;
}

struct class_1466dff20 *class_1466dff20::ctor()
{
    this->vt = ((struct class_1466dff20_vtbl *)((void *)&g_1466dff20));
    this->f0x8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vf1();
    return this;
}
