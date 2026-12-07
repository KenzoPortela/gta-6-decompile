#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f2e0.h"
#include "americas/src/sub_story/game/network/network_142104690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a02580.h"

struct class_146643140 *sub_14460f2e0(void)
{
    struct class_146643140 *v1;

    v1 = (struct class_146643140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643140 *)(v1))->ctor();
    }
    return v1;
}
