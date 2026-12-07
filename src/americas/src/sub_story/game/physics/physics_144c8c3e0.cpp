#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c3e0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c8c3e0(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466ff560 *)((struct class_1466ff560 *)sub_144f97130(192)))->ctor(a1)));
}

struct class_1466ff560 *sub_144c8c410(uint64_t a1, void *a2)
{
    struct class_1466ff560 *v1;

    v1 = ((struct class_1466ff560 *)(*(ptr_u *)a2));
    ((struct class_1466ff560 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_1466ff560 *class_1466ff560::ctor(uint64_t a2)
{
    ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->ctor(a2);
    this->vt = ((struct class_1466ff560_vtbl *)((void *)&g_1466ff560));
    this->f0xb0_16 = 0;
    this->f0xb2_8 = 0;
    this->f0xb4_64 = 0xbf800000;
    return this;
}
