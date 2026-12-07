#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d8110.h"
#include "americas/src/sub_story/game/control/control_140d117e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986c20.h"

struct class_1463ff4f0 *sub_1433d8110(void)
{
    struct class_1463ff4f0 *v1;

    v1 = (struct class_1463ff4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463ff4f0 *)(v1))->ctor_2();
    }
    return v1;
}
