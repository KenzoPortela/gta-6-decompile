#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432e0e40.h"
#include "americas/src/sub_story/game/system/system_141cf34b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e0da0 *sub_1432e0e40(void)
{
    struct class_1463e0da0 *v1;

    v1 = (struct class_1463e0da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e0da0 *)(v1))->ctor();
    }
    return v1;
}
