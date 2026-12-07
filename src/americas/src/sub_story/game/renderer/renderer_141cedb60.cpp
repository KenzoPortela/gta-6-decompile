#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedb60.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/control/control_14112db50.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d9c0.h"

struct class_146394160 *class_146394160::ctor(void *a2, void *a3, struct class_14670ed20 *a4, uint32_t a5)
{
    uint64_t v1, v5, v9;
    void *v2, *v4, *v6, *v8;
    uint32_t v3, v7;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146394160_vtbl *)((void *)&g_146394160));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14670ed20;
    this->f0x168_64 = a4->f0x18_64;
    v2 = ((char *)((void *)this)) + 368;
    *(uint128_u *)v2 = 0;
    v3 = a4->f0x24_32;
    if (v3 != 0) {
        v4 = (void *)a4->f0x28_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        sub_145a4d9c0(((struct s_140058f30_0 *)(v2)), v3);
        memcpy(((void *)(this->f0x178_64)), v4, v5);
        this->f0x174_32 = v3;
    }
    v6 = ((char *)((void *)this)) + 384;
    *(uint128_u *)v6 = 0;
    v7 = a4->f0x34_32;
    if (v7 != 0) {
        v8 = (void *)a4->f0x38_64;
        v9 = (uint64_t)v7 << 2;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v6)), v7);
        memcpy(((void *)(this->f0x188_64)), v8, v9);
        this->f0x184_32 = v7;
    }
    this->f0x198_64 = (uint64_t)this + 416;
    this->f0x190_64 = 4;
    return this;
}
