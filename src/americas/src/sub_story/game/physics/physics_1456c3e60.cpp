#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456c3e60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

struct class_1461f0480 *class_1461f0480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1461f0480::dtor()
{
    this->vt = ((struct class_1461f0480_vtbl *)((void *)&g_1461f0480));
    this->sub_1456c3f00();
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1576)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1560)));
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 1248)))->dtor();
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 936)))->dtor();
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 624)))->dtor();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 256)))->dtor(); return;
}

__regs_t class_1461f0480::sub_1456c3f00()
{
    uint128_t v1;
    uint64_t v2;

    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1560)));
    ((void (*)(FD_ANYARGS))sub_14501e9e0)(((char *)((void *)this)) + 1576,   &v1,   &v2);
    if (this->f0x644_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1604)));
        return __tailcall(sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1604))));
    }
    return __regs(  v2,   v1);
}

struct class_1461f0480 *class_1461f0480::ctor(void *a2)
{
    v256_t v1, v2;

    ((struct class_1461f0460 *)((struct class_1461f0460 *)this))->ctor(a2);
    v1 = *(v256_t *)&g_14615d180;
    v2 = *(v256_t *)&g_14615d1a0;
    this->vt = ((struct class_1461f0480_vtbl *)((void *)&g_1461f0480));
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xbf800000ffffffff;
    this->f0x90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x94_64 = 0x3f8000003f800000;
    this->f0x9c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v1;
    *(v256_u *)(((char *)((void *)this)) + 208) = v2;
    this->f0xf0_64 = 0x41a00000c1c80000;
    this->f0xf8_32 = 0x3f800000;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 256)))->ctor();
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 624)))->ctor();
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 936)))->ctor();
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 1248)))->ctor();
    this->f0x618_64 = 0;
    this->f0x620_16 = 1;
    this->f0x628_64 = 0;
    this->f0x630_16 = 1;
    this->f0x638_64 = 0;
    this->f0x640_32 = 0;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1604)));
    return this;
}
