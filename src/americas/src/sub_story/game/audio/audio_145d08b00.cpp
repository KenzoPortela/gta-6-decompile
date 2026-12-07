#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08b00.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/peds/peds_142cde190.h"

void sub_145d08b00(uint64_t a1, struct class_14635cf10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_14635cf10_vtbl *)((void *)&g_14635cf10));
    }
    return;
}
