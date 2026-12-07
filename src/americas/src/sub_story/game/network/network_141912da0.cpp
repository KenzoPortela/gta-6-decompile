#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912da0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140955c90.h"
#include "americas/src/sub_story/game/peds/peds_1416f8280.h"

struct class_146282d00 *class_146282d00::vf140()
{
    struct class_146282d00 *v1;

    v1 = (struct class_146282d00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146282d00 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_146282d00 *class_146282d00::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146282d00_vtbl *)((void *)&g_146282d00));
    this->f0x10_32 = 237;
    return this;
}
