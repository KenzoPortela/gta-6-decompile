#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145855490.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3910.h"

struct class_1462732e0 *class_1462732e0::vf140()
{
    struct class_1462732e0 *v1;

    v1 = (struct class_1462732e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462732e0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_1462732e0 *class_1462732e0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462732e0_vtbl *)((void *)&g_1462732e0));
    this->f0x10_32 = 432;
    return this;
}
