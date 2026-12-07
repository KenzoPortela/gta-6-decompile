#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488af90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fb0.h"
#include "americas/src/sub_story/game/network/network_141a44f20.h"
#include "americas/src/sub_story/game/animation/animation_142124030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145f2c600.h"

struct class_146687f10 *sub_14488af90(void *a1)
{
    struct class_146687f10 *v1;
    void *v2, *v3;

    v1 = (struct class_146687f10 *)sub_144f97130(800);
    ((struct class_146687cd0 *)((struct class_146687cd0 *)v1))->ctor(a1);
    v2 = ((char *)((void *)v1)) + 592;
    v1->vt = ((struct class_146687f10_vtbl *)((void *)&g_146687f10));
    v1->f0x240_8 = v1->f0x240_8 & 0xfc;
    v1->f0x248_64 = 0;
    v1->f0x230_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v2))->ctor();
    v1->f0x238_64 = (uint64_t)v2;
    v1->f0x240_8 = v1->f0x240_8 & 0xfe;
    v1->f0x2b0_8 = v1->f0x2b0_8 & 0xfc;
    v3 = ((char *)((void *)v1)) + 704;
    v1->f0x2b8_64 = 0;
    v1->f0x2a0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v3))->ctor();
    v1->f0x2a8_64 = (uint64_t)v3;
    v1->f0x2b0_8 = v1->f0x2b0_8 & 0xfe;
    return v1;
}

struct class_146687f10 *sub_14488b040(void *a1, void *a2)
{
    struct class_146687f10 *v1;
    void *v2, *v3;

    v1 = ((struct class_146687f10 *)(*(ptr_u *)a2));
    ((struct class_146687cd0 *)((struct class_146687cd0 *)v1))->ctor(a1);
    v2 = ((char *)((void *)v1)) + 592;
    v1->vt = ((struct class_146687f10_vtbl *)((void *)&g_146687f10));
    v1->f0x240_8 = v1->f0x240_8 & 0xfc;
    v1->f0x248_64 = 0;
    v1->f0x230_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v2))->ctor();
    v1->f0x238_64 = (uint64_t)v2;
    v1->f0x240_8 = v1->f0x240_8 & 0xfe;
    v1->f0x2b0_8 = v1->f0x2b0_8 & 0xfc;
    v3 = ((char *)((void *)v1)) + 704;
    v1->f0x2b8_64 = 0;
    v1->f0x2a0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v3))->ctor();
    v1->f0x2a8_64 = (uint64_t)v3;
    v1->f0x2b0_8 = v1->f0x2b0_8 & 0xfe;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 800;
    sub_141a44f20(((struct class_146687200 *)(v1)), a2);
    return v1;
}

int32_t sub_14488b100(struct s_1401684d0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1415b6fb0(a1) + 800;
    return v1;
}

struct class_146687f10 *class_146687f10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146687f10_vtbl *)((void *)&g_146687f10));
    this->f0x2a0_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 672)));
    this->f0x230_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 560)));
    this->vt = ((struct class_146687f10_vtbl *)((void *)&g_146687cd0));
    this->f0x120_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 288)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
