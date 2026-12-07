#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09900.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/stats/stats_142ce76a0.h"

void sub_145d09900(uint64_t a1, struct class_146359d90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146359d90_vtbl *)((void *)&g_146359d90));
    }
    return;
}
