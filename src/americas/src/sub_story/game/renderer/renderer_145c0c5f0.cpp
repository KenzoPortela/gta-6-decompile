#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"

struct class_1463ddb40 *class_1463ddb40::ctor(uint64_t a2)
{
    struct class_1463ddb40 *self = this;
    void *v1;
    struct class_1462064e0 *v2;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)self))->ctor_2(a2, 35);
    v1 = ((char *)((void *)self)) + 2000;
    self->vt = ((struct class_1463ddb40_vtbl *)((void *)&g_1463ddb40));
    *(uint128_t *)&self->f0x7b0_64 = 0;
    self->f0x7c0_32 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 3840)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 5680)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 7520)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 9360)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x2bc0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x32f0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x3a20)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x4150)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x4880)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x4fb0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x56e0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x5e10)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x6540)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)self)) + 0x6c70)));
    self->f0x7a4_32 = 106;
    self->f0x12_16 = 1;
    v2 = (struct class_1462064e0 *)sub_144f97130(128);
    if (v2 == NULL) {
        self->f0x7b0_64 = 0;
        v2 = NULL;
    } else {
        ((struct class_1462064e0 *)(v2))->ctor();
        self->f0x7b0_64 = (uint64_t)v2;
    }
    sub_141525110(v2);
    *(ptr_u *)(self->f0x7b0_64 + 112) = ((char *)((void *)self)) + 32;
    self->f0xc_32 = (uint32_t)sub_141aa4870(2, ((struct class_1463dd810 *)(self)));
    sub_141aa4900(((struct class_1463dd810 *)(self)), v1, 0x779747d8, 0x10858212);
    self->f0x73b0_8 = (uint8_t)sub_1415f2230(((void *)("depthonly_draw")));
    sub_141ee1200(self);
    return self;
}

struct class_1462064e0 *class_1462064e0::ctor()
{
    ((struct class_1462064c0 *)((struct class_1462064c0 *)this))->ctor();
    this->vt = ((struct class_1462064e0_vtbl *)((void *)&g_1462064e0));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0x1ffff;
    return this;
}
