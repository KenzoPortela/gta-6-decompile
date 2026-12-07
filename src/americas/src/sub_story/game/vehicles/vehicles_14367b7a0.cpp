#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b7a0.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485680 *sub_14367b7a0(void)
{
    struct class_146485680 *v1;

    v1 = (struct class_146485680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_146485680 *)(v1))->ctor();
    }
    return v1;
}
