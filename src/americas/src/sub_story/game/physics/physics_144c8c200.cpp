#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c200.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c8c200(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466ff730 *)((struct class_1466ff730 *)sub_144f97130(152)))->ctor(a1)));
}

struct class_1466ff730 *sub_144c8c230(uint64_t a1, void *a2)
{
    struct class_1466ff730 *v1;

    v1 = ((struct class_1466ff730 *)(*(ptr_u *)a2));
    ((struct class_1466ff730 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_1466ff730 *class_1466ff730::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466ff730_vtbl *)((void *)&g_1466ff730));
    return this;
}
