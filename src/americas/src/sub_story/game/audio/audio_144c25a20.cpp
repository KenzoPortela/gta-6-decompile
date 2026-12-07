#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c25a20.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c25a20(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670b010 *)((struct class_14670b010 *)sub_144f97130(232)))->ctor(a1)));
}

struct class_14670b010 *sub_144c25a50(uint64_t a1, void *a2)
{
    struct class_14670b010 *v1;

    v1 = ((struct class_14670b010 *)(*(ptr_u *)a2));
    ((struct class_14670b010 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 240;
    return v1;
}

struct class_14670b010 *class_14670b010::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670b010_vtbl *)((void *)&g_14670b010));
    this->f0x98_64 = 0;
    this->f0xe0_32 = 0;
    return this;
}
