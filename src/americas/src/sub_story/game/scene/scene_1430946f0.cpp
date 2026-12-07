#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430946f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abac0.h"

void sub_1430946f0(uint64_t a1, struct class_1463cb800 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463c8eb0 *)((struct class_1463c8eb0 *)a2))->ctor();
        a2->vt = ((struct class_1463cb800_vtbl *)((void *)&g_1463cb800));
        a2->f0x38_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 36) = 0;
    }
    return;
}
