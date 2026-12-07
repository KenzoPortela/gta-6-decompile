#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c8eb50.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c8eb50(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466fee90 *)((struct class_1466fee90 *)sub_144f97130(152)))->ctor(a1)));
}

struct class_1466fee90 *sub_144c8eb80(uint64_t a1, void *a2)
{
    struct class_1466fee90 *v1;

    v1 = ((struct class_1466fee90 *)(*(ptr_u *)a2));
    ((struct class_1466fee90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_1466fee90 *class_1466fee90::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466fee90_vtbl *)((void *)&g_1466fee90));
    return this;
}
