#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606a80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"

struct class_14629fb30 *class_14629fb30::vf140()
{
    struct class_14629fb30 *v1;

    v1 = (struct class_14629fb30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629fb30 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14629fb30 *class_14629fb30::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629fb30_vtbl *)((void *)&g_14629fb30));
    this->f0x10_32 = 540;
    return this;
}
