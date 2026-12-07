#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1435343c0.h"
#include "americas/src/sub_story/game/physics/physics_141e0edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640dfb0 *sub_1435343c0(void)
{
    struct class_14640dfb0 *v1;

    v1 = (struct class_14640dfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14640dfb0 *)(v1))->ctor();
    }
    return v1;
}
