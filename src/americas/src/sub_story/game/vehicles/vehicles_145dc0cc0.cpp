#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0cc0.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/physics/physics_141885350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146559660 *sub_145dc0cc0(void)
{
    struct class_146559660 *v1;

    v1 = (struct class_146559660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(720, 16);
    if (v1 != NULL) {
        ((struct class_146559660 *)(v1))->ctor();
    }
    return v1;
}
