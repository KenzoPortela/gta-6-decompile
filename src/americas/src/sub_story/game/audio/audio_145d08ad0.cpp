#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08ad0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/peds/peds_142cde100.h"

void sub_145d08ad0(uint64_t a1, struct class_14635d000 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_14635d000_vtbl *)((void *)&g_14635d000));
    }
    return;
}
