#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69670.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b69670(void)
{
    struct class_1461f7b18 *v1;

    v1 = (struct class_1461f7b18 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1461f7b18 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14763b418 = v1;
    return;
}
