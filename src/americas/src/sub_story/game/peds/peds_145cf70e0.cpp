#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf70e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1eb50.h"
#include "americas/src/sub_story/game/frontend/frontend_1458aab90.h"

void sub_145cf70e0(uint64_t a1, struct class_14634cf40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634a530 *)((struct class_14634a530 *)a2))->ctor();
        a2->vt = ((struct class_14634cf40_vtbl *)((void *)&g_14634cf40));
        a2->f0x18_32 = 0;
    }
    return;
}
