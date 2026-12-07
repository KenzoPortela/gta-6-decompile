#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94230.h"
#include "americas/src/sub_story/game/camera/camera_144d93ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b4a0 *sub_144d94230(void)
{
    struct class_14674b4a0 *v1;

    v1 = (struct class_14674b4a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_14674b4a0 *)(v1))->ctor();
    }
    return v1;
}
