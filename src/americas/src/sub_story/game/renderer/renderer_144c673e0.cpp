#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c673e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c673e0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146705f70 *)((struct class_146705f70 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146705f70 *sub_144c67410(uint64_t a1, void *a2)
{
    struct class_146705f70 *v1;

    v1 = ((struct class_146705f70 *)(*(ptr_u *)a2));
    ((struct class_146705f70 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146705f70 *class_146705f70::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146705f70_vtbl *)((void *)&g_146705f70));
    this->f0x98_8 = 0;
    return this;
}
