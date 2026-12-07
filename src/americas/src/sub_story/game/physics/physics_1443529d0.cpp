#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443529d0.h"
#include "americas/src/sub_story/game/physics/physics_1443527a0.h"
#include "americas/src/sub_story/game/physics/physics_144352810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e56e8 *sub_1443529d0(void)
{
    struct class_1465e56e8 *v1;

    v1 = (struct class_1465e56e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465e56e8 *)(v1))->ctor();
    }
    return v1;
}
