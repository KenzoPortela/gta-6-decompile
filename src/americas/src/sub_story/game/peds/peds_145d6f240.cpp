#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f240.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/stats/stats_141ba6200.h"
#include "americas/src/sub_story/game/script/script_143649960.h"

void sub_145d6f240(uint64_t a1, struct class_1464838d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)a2))->ctor();
        a2->vt = ((struct class_1464838d0_vtbl *)((void *)&g_1464838d0));
        a2->f0x18_32 = 0;
    }
    return;
}
