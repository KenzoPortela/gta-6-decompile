#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ef60.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c3ef60(uint64_t a1)
{
    return ((uint64_t)(((struct class_146708bf0 *)((struct class_146708bf0 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146708bf0 *sub_144c3ef90(uint64_t a1, void *a2)
{
    struct class_146708bf0 *v1;

    v1 = ((struct class_146708bf0 *)(*(ptr_u *)a2));
    ((struct class_146708bf0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146708bf0 *class_146708bf0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146708bf0_vtbl *)((void *)&g_146708bf0));
    this->f0x98_32 = 0x3f800000;
    return this;
}
