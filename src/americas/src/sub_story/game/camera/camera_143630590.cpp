#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143630590.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ac1900.h"

struct class_146480850 *sub_143630590(void)
{
    struct class_146480850 *v1;

    v1 = (struct class_146480850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146480850 *)(v1))->ctor();
    }
    return v1;
}
