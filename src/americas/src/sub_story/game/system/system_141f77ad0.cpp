#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f77ad0.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f77ad0(void *a1)
{
    struct class_1461ece00 *v1;

    v1 = (struct class_1461ece00 *)sub_144f97130(352);
    if (v1 != NULL) {
        ((struct class_1461e0250 *)((struct class_1461e0250 *)v1))->ctor();
        v1->vt = ((struct class_1461ece00_vtbl *)((void *)&g_1461ece00));
        *(uint128_u *)(((char *)((void *)v1)) + 328) = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
