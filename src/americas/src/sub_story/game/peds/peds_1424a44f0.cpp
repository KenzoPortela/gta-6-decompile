#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a44f0.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/animation/animation_141371020.h"

void sub_1424a44f0(uint64_t a1, struct class_1461f73b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)a2))->ctor();
        a2->vt = ((struct class_1461f73b0_vtbl *)((void *)&g_1461f73b0));
    }
    return;
}
