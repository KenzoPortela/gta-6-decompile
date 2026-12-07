#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d4d0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c7d4d0(struct s_144c7d530_1 *a1)
{
    return ((uint64_t)(((struct class_146701fe0 *)((struct class_146701fe0 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146701fe0 *sub_144c7d500(struct s_144c7d530_1 *a1, void *a2)
{
    struct class_146701fe0 *v1;

    v1 = ((struct class_146701fe0 *)(*(ptr_u *)a2));
    ((struct class_146701fe0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146701fe0 *class_146701fe0::ctor(struct s_140060340_1 *a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(a2);
    this->vt = ((struct class_146701fe0_vtbl *)((void *)&g_146701fe0));
    this->f0x98_32 = a2->f0x38_32;
    return this;
}
