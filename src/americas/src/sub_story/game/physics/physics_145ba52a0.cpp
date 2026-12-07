#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba52a0.h"
#include "americas/src/sub_story/game/scene/scene_141dad950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cc50 *sub_145ba52a0(void)
{
    struct class_14652cc50 *v1;

    v1 = (struct class_14652cc50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14652cc50 *)(v1))->ctor();
    }
    return v1;
}
