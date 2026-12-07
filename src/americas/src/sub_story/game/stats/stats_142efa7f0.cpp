#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efa7f0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"

void sub_142efa7f0(uint64_t a1, struct class_1463adf20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463adf20_vtbl *)((void *)&g_1463adf20));
        a2->f0x28_32 = 0;
    }
    return;
}
