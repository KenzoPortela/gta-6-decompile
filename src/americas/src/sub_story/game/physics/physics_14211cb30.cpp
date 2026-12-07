#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cb30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466811f0 *sub_14211cb30(void)
{
    struct class_1466811f0 *v1;

    v1 = (struct class_1466811f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466811f0 *)(v1))->ctor();
    }
    return v1;
}
