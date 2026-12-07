#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c92930.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"
#include "americas/src/sub_story/game/physics/physics_144c67b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466fe980 *sub_144c92930(uint64_t a1)
{
    struct class_1466fe980 *v1;

    v1 = (struct class_1466fe980 *)sub_144f97130(160);
    ((struct class_1466fe980 *)(v1))->ctor(a1);
    sub_144c67b00(v1);
    return v1;
}

struct class_1466fe980 *sub_144c92970(uint64_t a1, void *a2)
{
    struct class_1466fe980 *v1;

    v1 = ((struct class_1466fe980 *)(*(ptr_u *)a2));
    ((struct class_1466fe980 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    sub_140de8960(v1);
    return v1;
}

struct class_1466fe980 *class_1466fe980::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466fe980_vtbl *)((void *)&g_1466fe980));
    this->f0x98_64 = 0;
    return this;
}
