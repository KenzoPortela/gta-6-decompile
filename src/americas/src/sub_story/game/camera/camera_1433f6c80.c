#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f6c80.h"
#include "americas/src/sub_story/game/frontend/frontend_14104ea70.h"

void sub_1433f6c80(uint32_t a1)
{
    struct class_1464011d8 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14abc3b70;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abc3b70 = 0;
    }
    return;
}
