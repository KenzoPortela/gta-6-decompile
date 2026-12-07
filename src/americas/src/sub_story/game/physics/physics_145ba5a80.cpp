#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba5a80.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/system/system_140faf770.h"
#include "americas/src/sub_story/game/scene/scene_141dadaa0.h"
#include "americas/src/sub_story/game/scene/scene_1431c23c0.h"

void sub_145ba5a80(uint64_t a1, struct class_1463d5e70 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d5e20 *)((struct class_1463d5e20 *)a2))->ctor();
        a2->vt = ((struct class_1463d5e70_vtbl *)((void *)&g_1463d5e70));
        a2->f0x190_64 = 0;
        a2->f0x198_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 352) = 0;
    }
    return;
}
