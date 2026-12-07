#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c3c7e0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146709d20 *)((struct class_146709d20 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146709d20 *sub_144c3c810(uint64_t a1, void *a2)
{
    struct class_146709d20 *v1;

    v1 = ((struct class_146709d20 *)(*(ptr_u *)a2));
    ((struct class_146709d20 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146709d20 *class_146709d20::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146709d20_vtbl *)((void *)&g_146709d20));
    this->f0x98_8 = 0;
    this->f0x9c_32 = 0;
    return this;
}
