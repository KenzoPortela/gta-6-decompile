#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09d80.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/peds/peds_144326f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4980.h"

void sub_145e09d80(uint64_t a1, struct class_1465d2ca0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)a2))->ctor();
        a2->vt = ((struct class_1465d2ca0_vtbl *)((void *)&g_1465d2ca0));
    }
    return;
}
