#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363d9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a06d70.h"

struct class_146484200 *sub_14363d9c0(void)
{
    struct class_146484200 *v1;

    v1 = (struct class_146484200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146484200 *)(v1))->ctor();
    }
    return v1;
}
