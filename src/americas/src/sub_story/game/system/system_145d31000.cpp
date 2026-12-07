#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d31000.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/animation/animation_14317bbf0.h"

void sub_145d31000(uint64_t a1, struct class_146693160 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)a2))->ctor();
        a2->vt = ((struct class_146693160_vtbl *)((void *)&g_146693160));
        a2->f0x2c_16 = 0;
        a2->f0x30_64 = 0;
    }
    return;
}
