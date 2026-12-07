#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1423d0c40.h"

void sub_1423d0c40(void)
{
    struct class_146186968 *v1;

    v1 = *(ptr_u *)&g_1475285b0;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&g_1475285b0 = 0;
    }
    return;
}
