#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ba9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"

void sub_142ba9c20(uint64_t a1, struct class_14633dcf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)a2))->ctor();
        a2->vt = ((struct class_14633dcf0_vtbl *)((void *)&g_14633dcf0));
    }
    return;
}
