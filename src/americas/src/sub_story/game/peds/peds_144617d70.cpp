#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617d70.h"
#include "americas/src/sub_story/game/system/system_140b1f770.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"

void sub_144617d70(uint64_t a1, struct class_146648c90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466415a0 *)((struct class_1466415a0 *)a2))->ctor();
        a2->vt = ((struct class_146648c90_vtbl *)((void *)&g_146648c90));
    }
    return;
}
