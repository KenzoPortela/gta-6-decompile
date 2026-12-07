#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14170edc0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"

struct class_14627c040 *class_14627c040::vf140()
{
    struct class_14627c040 *v1;

    v1 = (struct class_14627c040 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627c040 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14627c040 *class_14627c040::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627c040_vtbl *)((void *)&g_14627c040));
    this->f0x10_32 = 455;
    this->f0x6e_16 = 0;
    return this;
}
