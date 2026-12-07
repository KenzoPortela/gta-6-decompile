#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68ea0.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446153f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145e68ea0(uint64_t a1, struct class_146648df8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641b80 *)((struct class_146641b80 *)a2))->ctor();
        a2->vt = ((struct class_146648df8_vtbl *)((void *)&g_146648df8));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
