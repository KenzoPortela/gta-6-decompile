#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad40.h"
#include "americas/src/sub_story/game/network/network_141729570.h"

struct class_14627bad0 *class_14627bad0::vf140()
{
    struct class_14627bad0 *v1;

    v1 = (struct class_14627bad0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627bad0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14627bad0 *class_14627bad0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627bad0_vtbl *)((void *)&g_14627bad0));
    this->f0x10_32 = 163;
    return this;
}
