#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607c20.h"
#include "americas/src/sub_story/game/network/network_1421033a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a02500.h"

struct class_146644b40 *sub_144607c20(void)
{
    struct class_146644b40 *v1;

    v1 = (struct class_146644b40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644b40 *)(v1))->ctor();
    }
    return v1;
}
