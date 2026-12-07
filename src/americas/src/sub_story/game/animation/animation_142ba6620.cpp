#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6620.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"

void sub_142ba6620(uint64_t a1, struct class_14633dde0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)a2))->ctor();
        a2->vt = ((struct class_14633dde0_vtbl *)((void *)&g_14633dde0));
    }
    return;
}
