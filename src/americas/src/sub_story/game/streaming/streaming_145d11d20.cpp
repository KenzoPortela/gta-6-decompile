#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d11d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/frontend/frontend_145890f10.h"

void sub_145d11d20(uint64_t a1, struct class_146386070 *a2)
{
    if (a2 != NULL) {
        ((struct class_146384ba0 *)((struct class_146384ba0 *)a2))->ctor();
        a2->vt = ((struct class_146386070_vtbl *)((void *)&g_146386070));
    }
    return;
}
