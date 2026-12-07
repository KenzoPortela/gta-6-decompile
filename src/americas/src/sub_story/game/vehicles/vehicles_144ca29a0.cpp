#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca29a0.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146719da0 *sub_144ca29a0(void)
{
    struct class_146719da0 *v1;

    v1 = (struct class_146719da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146719da0 *)(v1))->ctor();
    }
    return v1;
}
