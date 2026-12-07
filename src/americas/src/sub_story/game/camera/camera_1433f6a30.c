#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f6a30.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56910.h"

void sub_1433f6a30(uint32_t a1)
{
    struct class_146400f10 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14abbe950;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abbe950 = 0;
    }
    return;
}
