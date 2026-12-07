#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"

void sub_142bb6bb0(void)
{
    struct class_1461981b8 *v1;

    v1 = *(ptr_u *)&g_1480078f8;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(uint64_u *)&g_1480078f8 = 0;
    return;
}
