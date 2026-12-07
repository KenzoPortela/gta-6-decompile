#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f765a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f765a0(void *a1)
{
    struct class_1461ecd80 *v1;

    v1 = (struct class_1461ecd80 *)sub_144f97130(136);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461ecd80;
    }
    *(ptr_u *)a1 = v1;
    return;
}
