#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb58a0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c5de0.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/control/control_14112db50.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"

struct class_146393d50 *class_146393d50::ctor(void *a2, void *a3, struct class_14671a1e0 *a4, uint32_t a5)
{
    struct class_146393d50 *self = this;
    uint64_t v1;
    void *v2;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor_2(((uint64_t)(a2)), a3, a5);
    self->vt = ((struct class_146393d50_vtbl *)((void *)&g_146393d50));
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)self + 336)))->ctor(((struct s_1408f87b0_0 *)(a4)));
    self->f0x340_64 = (uint64_t)&self->f0x348_64;
    self->f0x338_64 = 0x100000004;
    self->f0xae8_32 = 0;
    self->f0xaec_8 = 0;
    self->f0x348_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    self->f0x350_64 = a4->f0x8_64;
    self->f0x355_64 = v1;
    self->f0x348_64 = (uint64_t)&g_14671a1e0;
    self->f0x360_64 = a4->f0x18_64;
    *(uint128_u *)(((char *)((void *)self)) + 872) = *(uint128_u *)(((char *)((void *)a4)) + 32);
    self->f0x378_32 = a4->f0x30_32;
    self->f0x37c_32 = a4->f0x34_32;
    self->f0x388_32 = a4->f0x40_32;
    self->f0x380_64 = (uint64_t)&g_14671a1f8;
    v2 = ((char *)((void *)self)) + 912;
    *(uint128_u *)v2 = 0;
    sub_1410c5fe0(((struct s_140253d00_0 *)(v2)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 72)));
    self->f0x3a0_32 = a4->f0x58_32;
    self->f0x3b0_64 = (uint64_t)self + 952;
    self->f0x3a8_64 = 4;
    sub_1410c6100(((struct s_140058f30_0 *)(((char *)((void *)self)) + 936)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 96)));
    self->f0x4a0_64 = (uint64_t)self + 1192;
    self->f0x498_64 = 4;
    sub_1410c5ee0(((struct s_140253d00_0 *)(((char *)((void *)self)) + 1176)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 336)));
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)self + 1288)))->ctor_2(((struct s_1410c5de0_1 *)(((char *)((void *)a4)) + 448)));
    self->f0x528_32 = a4->f0x1e0_32;
    self->f0x52c_8 = a4->f0x1e4_8;
    self->f0x52d_8 = a4->f0x1e5_8;
    self->f0x52e_8 = a4->f0x1e6_8;
    self->f0x52f_8 = a4->f0x1e7_8;
    return self;
}
