#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143534400.h"
#include "americas/src/sub_story/game/physics/physics_141e0ed20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640da30 *sub_143534400(void)
{
    struct class_14640da30 *v1;

    v1 = (struct class_14640da30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14640da30 *)(v1))->ctor();
    }
    return v1;
}
