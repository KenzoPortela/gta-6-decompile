#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09930.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/animation/animation_142ce7930.h"

void sub_145d09930(uint64_t a1, struct class_146359cb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146359cb0_vtbl *)((void *)&g_146359cb0));
    }
    return;
}
