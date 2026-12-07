#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0e850.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465368d0 *sub_140f0e850(void)
{
    struct class_1465368d0 *v1;

    v1 = (struct class_1465368d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465368d0 *)(v1))->ctor();
    }
    return v1;
}
