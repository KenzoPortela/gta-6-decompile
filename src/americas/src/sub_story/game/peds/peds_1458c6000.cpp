#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6000.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/peds/peds_1458c6030.h"

void sub_1458c6000(uint64_t a1, struct class_14635d490 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634ee50 *)((struct class_14634ee50 *)a2))->ctor();
        a2->vt = ((struct class_14635d490_vtbl *)((void *)&g_14635d490));
    }
    return;
}
