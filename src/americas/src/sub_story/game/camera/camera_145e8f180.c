#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8f180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

uint128_t sub_145e8f180(struct s_145e8f180_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1451585e0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_145158630(v1, 10, 0);
        }
    }
    return 0;
}
