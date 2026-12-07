#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420395a0.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"
#include "americas/src/sub_story/game/physics/physics_1416cfab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647aa60 *sub_1420395a0(void)
{
    struct class_14647aa60 *v1;

    v1 = (struct class_14647aa60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14647aa60 *)(v1))->ctor();
    }
    return v1;
}
