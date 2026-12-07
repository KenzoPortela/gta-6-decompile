#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08b60.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/animation/animation_142cdf0a0.h"

void sub_145d08b60(uint64_t a1, struct class_14635cb00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635cb00_vtbl *)((void *)&g_14635cb00));
    }
    return;
}
