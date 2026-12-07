#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f6b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"

void sub_1433f6b40(uint32_t a1)
{
    struct class_146400f50 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14abbe958;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abbe958 = 0;
    }
    return;
}
