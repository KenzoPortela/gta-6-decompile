#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607c80.h"
#include "americas/src/sub_story/game/network/network_1421033e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a02540.h"

struct class_146644ae0 *sub_144607c80(void)
{
    struct class_146644ae0 *v1;

    v1 = (struct class_146644ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644ae0 *)(v1))->ctor();
    }
    return v1;
}
