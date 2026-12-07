#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60ee0.h"

struct class_1463daca0 *sub_143210f80(void)
{
    struct class_1463daca0 *v1;

    v1 = (struct class_1463daca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1463daca0 *)(v1))->ctor();
    }
    return v1;
}
