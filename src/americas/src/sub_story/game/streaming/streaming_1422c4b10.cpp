#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4b10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

void sub_1422c4b10(uint64_t a1, struct class_14619f590 *a2)
{
    a2->vt = ((struct class_14619f590_vtbl *)((void *)&g_14619f590));
    a2->f0x8_64 = (uint64_t)&g_14619f8e8;
    a2->f0x10_64 = (uint64_t)&g_14619f8f8;
    a2->f0x18_64 = (uint64_t)&g_14619f908;
    a2->f0x20_64 = (uint64_t)&g_14619f918;
    a2->f0x28_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(a2->f0x1c0_64)));
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}
