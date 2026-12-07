#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6e50.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"

struct class_1462a72d0 *class_1462a72d0::vf140()
{
    struct class_1462a72d0 *v1;

    v1 = (struct class_1462a72d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a72d0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_1462a72d0 *class_1462a72d0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a72d0_vtbl *)((void *)&g_1462a72d0));
    this->f0x10_32 = 679;
    return this;
}
