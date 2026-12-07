#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e68e70.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615230.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145e68e70(uint64_t a1, struct class_146648e08 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641b80 *)((struct class_146641b80 *)a2))->ctor();
        a2->vt = ((struct class_146648e08_vtbl *)((void *)&g_146648e08));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
