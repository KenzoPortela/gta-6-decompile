#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c25440.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"
#include "americas/src/sub_story/game/physics/physics_141237ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c25440(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670b7e0 *)((struct class_14670b7e0 *)sub_144f97130(168)))->ctor(a1)));
}

struct class_14670b7e0 *sub_144c25470(uint64_t a1, void *a2)
{
    struct class_14670b7e0 *v1;

    v1 = ((struct class_14670b7e0 *)(*(ptr_u *)a2));
    ((struct class_14670b7e0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_14670b7e0 *class_14670b7e0::ctor(uint64_t a2)
{
    ((struct class_14670bb00 *)((struct class_14670bb00 *)this))->ctor(a2);
    this->vt = ((struct class_14670b7e0_vtbl *)((void *)&g_14670b7e0));
    return this;
}
