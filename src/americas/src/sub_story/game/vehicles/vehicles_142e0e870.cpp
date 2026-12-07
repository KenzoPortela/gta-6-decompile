#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a480.h"

struct class_146384c20 *sub_142e0e870(void)
{
    struct class_146384c20 *v1;

    v1 = (struct class_146384c20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146384c20 *)(v1))->ctor();
    }
    return v1;
}
