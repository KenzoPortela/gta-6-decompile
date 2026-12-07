#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"

uint64_t sub_141fed240(struct s_1412eaae0_0 *a1)
{
    struct s_141fed240_32 *v1;

    v1 = (struct s_141fed240_32 *)sub_1412eaae0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1412eaca0(v1->f0x10_64, v1->f0x5f0_32);
}
