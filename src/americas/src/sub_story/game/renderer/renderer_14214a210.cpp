#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a210.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"

void sub_14214a210(uint64_t a1, struct class_14671dde8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b038 *)((struct class_14671b038 *)a2))->ctor();
        a2->vt = ((struct class_14671dde8_vtbl *)((void *)&g_14671dde8));
        *(uint128_u *)(((char *)((void *)a2)) + 96) = 0;
    }
    return;
}
