#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f06860.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/scene/scene_141fe86b0.h"

void sub_142f06860(uint64_t a1, struct class_1463acd90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acd90_vtbl *)((void *)&g_1463acd90));
        a2->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
