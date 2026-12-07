#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7ae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/streaming/streaming_145727100.h"

struct class_1462a00a0 *class_1462a00a0::vf140()
{
    struct class_1462a00a0 *v1;

    v1 = (struct class_1462a00a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a00a0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_1462a00a0 *class_1462a00a0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a00a0_vtbl *)((void *)&g_1462a00a0));
    this->f0x10_32 = 556;
    return this;
}
