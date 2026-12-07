#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458a4210.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa7e0.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/system/system_140511d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/control/control_141395480.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4d10.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

struct class_1466d16a0 *class_1466d16a0::ctor()
{
    this->vt = ((struct class_1466d16a0_vtbl *)((void *)&g_1466d16a0));
    ((struct class_1461e0360 *)((struct class_1461e0360 *)((uint64_t)this + 16)))->ctor_5();
    this->f0x29498_64 = 0;
    this->f0x294a0_32 = 0;
    this->f0x29490_8 = 1;
    this->f0x294b0_64 = 0;
    this->f0x294b8_32 = 0;
    this->f0x294a8_8 = 1;
    sub_1458a4520(((struct s_1458a4520_0 *)(((char *)((void *)this)) + 0x294c8)));
    this->f0x29508_64 = 0;
    this->f0x29510_32 = 0;
    this->f0x29518_64 = 0;
    this->f0x29520_32 = 0;
    sub_1458a4550(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    this->f0x2962f_8 = 0;
    this->f0x29628_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x29618) = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x29730) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29750) = v256(0, 0, 0, 0);
    this->f0x29784_64 = 512;
    this->f0x2a78c_64 = 512;
    *(uint32_u *)&g_14a92ea50 = 0;
    this->f0x294c0_64 = 0;
    this->f0x29500_8 = 1;
    this->f0x295e0_64 = 0;
    this->f0x29608_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 0x295e8) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    this->f0x29610_32 = 0;
    this->f0x29614_16 = 256;
    *(v256_u *)(((char *)((void *)this)) + 0x296f0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29630) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29650) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29670) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29690) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x296b0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x296d0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29700) = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a942b80 = 0;
    *(uint64_u *)&g_14a942ba0 = 0;
    *(uint64_u *)&g_14a942bc0 = 0;
    *(uint64_u *)&g_14a942be0 = 0;
    *(uint64_u *)&g_14a942c00 = 0;
    *(uint64_u *)&g_14a942c20 = 0;
    *(uint64_u *)&g_14a942c40 = 0;
    *(uint64_u *)&g_14a942c60 = 0;
    *(uint64_u *)&g_14a942c80 = 0;
    *(uint64_u *)&g_14a942ca0 = 0;
    *(uint64_u *)&g_14a942cc0 = 0;
    *(uint64_u *)&g_14a942ce0 = 0;
    *(uint64_u *)&g_14a942d00 = 0;
    *(uint64_u *)&g_14a942d20 = 0;
    *(uint64_u *)&g_14a942d40 = 0;
    *(uint64_u *)&g_14a942d60 = 0;
    *(uint64_u *)&g_14a942d80 = 0;
    *(uint64_u *)&g_14a942da0 = 0;
    *(uint64_u *)&g_14a942dc0 = 0;
    *(uint64_u *)&g_14a942de0 = 0;
    *(uint64_u *)&g_14a942e00 = 0;
    *(uint64_u *)&g_14a942e20 = 0;
    *(uint64_u *)&g_14a942e40 = 0;
    *(uint64_u *)&g_14a942e80 = 0;
    *(uint64_u *)&g_14a942ee0 = 0;
    *(uint64_u *)&g_14a942f00 = 0;
    *(uint64_u *)&g_14a942b90 = 0;
    *(uint64_u *)&g_14a942bb0 = 0;
    *(uint64_u *)&g_14a942bd0 = 0;
    *(uint64_u *)&g_14a942bf0 = 0;
    *(uint64_u *)&g_14a942c10 = 0;
    *(uint64_u *)&g_14a942c30 = 0;
    *(uint64_u *)&g_14a942c50 = 0;
    *(uint64_u *)&g_14a942c70 = 0;
    *(uint64_u *)&g_14a942c90 = 0;
    *(uint64_u *)&g_14a942cb0 = 0;
    *(uint64_u *)&g_14a942cd0 = 0;
    *(uint64_u *)&g_14a942cf0 = 0;
    *(uint64_u *)&g_14a942d10 = 0;
    *(uint64_u *)&g_14a942d30 = 0;
    *(uint64_u *)&g_14a942d50 = 0;
    *(uint64_u *)&g_14a942d70 = 0;
    *(uint64_u *)&g_14a942d90 = 0;
    *(uint64_u *)&g_14a942db0 = 0;
    *(uint64_u *)&g_14a942dd0 = 0;
    *(uint64_u *)&g_14a942df0 = 0;
    *(uint64_u *)&g_14a942e10 = 0;
    *(uint64_u *)&g_14a942e30 = 0;
    *(uint64_u *)&g_14a942e50 = 0;
    *(uint64_u *)&g_14a942e90 = 0;
    *(uint64_u *)&g_14a942ef0 = 0;
    *(uint64_u *)&g_14a942f10 = 0;
    this->f0x2b798_64 = sub_141662430(0);
    this->f0x2b7a0_16 = 1;
    this->f0x2b7a4_32 = 0;
    *(uint32_u *)&g_14a942f20 = 0;
    *(uint8_t *)&g_14a942f24 = 0;
    *(v256_u *)&g_14a942f60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a942f50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a942f30 = v256(0, 0, 0, 0);
    return this;
}

struct s_1458a4520_0 *sub_1458a4520(struct s_1458a4520_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x17_64 = 0;
    a1->f0x1c_64 = 0;
    return a1;
}

struct s_1458a4550_0 *sub_1458a4550(struct s_1458a4550_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 108) = 0;
    a1->f0x7c_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x1c_64 = 0;
    return a1;
}

struct class_1461e0360 *class_1461e0360::ctor_5()
{
    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->ctor_2();
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 127;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xffffffff00000000;
    *(uint32_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint32_u *)(((char *)((void *)this)) + 100) = 1000;
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 112)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 3616)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 7120)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x2980)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x3730)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x44e0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x5290)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x6040)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x6df0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x7ba0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x8950)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x9700)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xa4b0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xb260)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xc010)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xcdc0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xdb70)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xe920)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0xf6d0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x10480)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x11230)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x11fe0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x12d90)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x13b40)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x148f0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x156a0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x16450)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x17200)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x17fb0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x18d60)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x19b10)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1a8c0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1b670)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1c420)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1d1d0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1df80)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1ed30)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x1fae0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x20890)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x21640)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x223f0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x231a0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x23f50)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x24d00)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x25ab0)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x26860)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x27610)))->ctor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)this + 0x283c0)))->ctor();
    *(uint32_u *)(((char *)((void *)this)) + 0x292f0) = 0;
    *(uint32_u *)(((char *)((void *)this)) + 0x29478) = 0;
    return this;
}
