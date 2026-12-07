#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08810.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb490.h"

void sub_145d08810(uint64_t a1, struct class_14635d660 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635d660_vtbl *)((void *)&g_14635d660));
    }
    return;
}
