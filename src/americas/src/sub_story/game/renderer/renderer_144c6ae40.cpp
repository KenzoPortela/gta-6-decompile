#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6ae40.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

uint64_t sub_144c6ae40(uint64_t a1)
{
    return ((uint64_t)(((struct class_146704ed0 *)((struct class_146704ed0 *)sub_144f97130(168)))->ctor(a1)));
}

struct class_146704ed0 *sub_144c6ae70(uint64_t a1, void *a2)
{
    struct class_146704ed0 *v1;

    v1 = ((struct class_146704ed0 *)(*(ptr_u *)a2));
    ((struct class_146704ed0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146704ed0 *class_146704ed0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704ed0_vtbl *)((void *)&g_146704ed0));
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
    return this;
}
