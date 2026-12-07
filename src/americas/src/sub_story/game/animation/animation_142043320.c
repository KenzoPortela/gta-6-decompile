#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142043320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t class_1464da050__vf50(uint64_t a1, void *a2)
{
    struct s_142043320_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a2;
    if (sub_144dd7510(v1->f0x9c_32) == 0) {
        v2 = 33;
    } else {
        v2 = sub_1450718b0(v1, 1) == 0 ? (uint32_t)19 : 1;
    }
    return v2;
}
