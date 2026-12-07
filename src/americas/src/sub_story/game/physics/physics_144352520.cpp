#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352520.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5a20 *sub_144352520(void)
{
    struct class_1465e5a20 *v1;

    v1 = (struct class_1465e5a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465e5a20 *)(v1))->ctor();
    }
    return v1;
}
