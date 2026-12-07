#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426467c0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"

void sub_1426467c0(uint64_t a1, struct class_1466597a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466597d0 *)((struct class_1466597d0 *)a2))->ctor();
        a2->vt = ((struct class_1466597a0_vtbl *)((void *)&g_1466597a0));
    }
    return;
}
