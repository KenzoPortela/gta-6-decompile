#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267ef20.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

void sub_14267ef20(void)
{
    struct class_146186388 *v1;

    v1 = *(ptr_u *)&g_1492df768;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_1492df768 = 0;
    }
    return;
}
