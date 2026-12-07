#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/scene/scene_143178d00.h"

void sub_145d30fa0(uint64_t a1, struct class_146693180 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)a2))->ctor();
        a2->vt = ((struct class_146693180_vtbl *)((void *)&g_146693180));
        a2->f0x8_32 = 0;
    }
    return;
}
