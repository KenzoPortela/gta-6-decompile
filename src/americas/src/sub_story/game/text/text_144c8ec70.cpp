#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c8ec70.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c8ec70(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466fed00 *)((struct class_1466fed00 *)sub_144f97130(168)))->ctor(a1)));
}

struct class_1466fed00 *sub_144c8eca0(uint64_t a1, void *a2)
{
    struct class_1466fed00 *v1;

    v1 = ((struct class_1466fed00 *)(*(ptr_u *)a2));
    ((struct class_1466fed00 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_1466fed00 *class_1466fed00::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466fed00_vtbl *)((void *)&g_1466fed00));
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    return this;
}
