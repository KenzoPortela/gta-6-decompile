#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bab250.h"
#include "americas/src/sub_story/game/renderer/renderer_140646db0.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"

void sub_142bab250(uint64_t a1, struct class_14633dc90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)a2))->ctor();
        a2->vt = ((struct class_14633dc90_vtbl *)((void *)&g_14633dc90));
    }
    return;
}
