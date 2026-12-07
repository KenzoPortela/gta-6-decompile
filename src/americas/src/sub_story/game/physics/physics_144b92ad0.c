#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b92ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

int8_t sub_144b92ad0(void *a1, void *a2)
{
    struct s_1453ab2d0_0 *v1;
    void *v2;

    if (a2 != NULL) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = *(ptr_u *)a1;
            sub_1453ab2d0(v1, 0, v2 + 184);
            sub_1453ab2d0(v1, 0, v2 + 232);
        }
    }
    return 1;
}
