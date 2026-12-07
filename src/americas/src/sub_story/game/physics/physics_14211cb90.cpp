#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cb90.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

struct class_146681060 *sub_14211cb90(void)
{
    struct class_146681060 *v1;

    v1 = (struct class_146681060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146681060 *)(v1))->ctor();
    }
    return v1;
}
