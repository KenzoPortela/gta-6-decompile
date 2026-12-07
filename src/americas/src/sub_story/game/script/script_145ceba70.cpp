#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceba70.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145ceba70(uint64_t a1, struct class_14632db90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)a2))->ctor();
        a2->vt = ((struct class_14632db90_vtbl *)((void *)&g_14632db90));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
