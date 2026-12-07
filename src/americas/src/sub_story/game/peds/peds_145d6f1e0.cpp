#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f1e0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/stats/stats_141ba6200.h"
#include "americas/src/sub_story/game/script/script_1436498d0.h"

void sub_145d6f1e0(uint64_t a1, struct class_146483910 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)a2))->ctor();
        a2->vt = ((struct class_146483910_vtbl *)((void *)&g_146483910));
        a2->f0x18_32 = 0;
    }
    return;
}
