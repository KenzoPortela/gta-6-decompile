#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e5c820.h"
#include "americas/src/sub_story/game/camera/camera_14178ad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab1620.h"

struct class_14638b170 *sub_142e5c820(void)
{
    struct class_14638b170 *v1;

    v1 = (struct class_14638b170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14638b170 *)(v1))->ctor();
    }
    return v1;
}
