#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432dbb00.h"
#include "americas/src/sub_story/game/camera/camera_140e9e2c0.h"
#include "americas/src/sub_story/game/camera/camera_140e9e300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146511de8 *sub_1432dbb00(void)
{
    struct class_146511de8 *v1;

    v1 = (struct class_146511de8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146511de8 *)(v1))->ctor();
    }
    return v1;
}
