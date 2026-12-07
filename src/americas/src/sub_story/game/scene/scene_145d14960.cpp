#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d14960.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1416e08c0.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5c880.h"

void sub_145d14960(uint64_t a1, struct class_14638cde0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)a2))->ctor();
        a2->vt = ((struct class_14638cde0_vtbl *)((void *)&g_14638cde0));
    }
    return;
}
