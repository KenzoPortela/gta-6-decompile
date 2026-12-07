#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d32f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142010760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a580.h"

struct class_1463e2f80 *sub_1432d32f0(void)
{
    struct class_1463e2f80 *v1;

    v1 = (struct class_1463e2f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1463e2f80 *)(v1))->ctor();
    }
    return v1;
}
