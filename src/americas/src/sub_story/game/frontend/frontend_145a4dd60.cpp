#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_1436410b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1436412c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dd90.h"

void sub_145a4dd60(uint64_t a1, struct class_146483fb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e210 *)((struct class_14647e210 *)a2))->ctor();
        a2->vt = ((struct class_146483fb0_vtbl *)((void *)&g_146483fb0));
        a2->f0x20_32 = 0;
    }
    return;
}
