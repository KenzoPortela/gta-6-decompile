#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b13c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146665740 *sub_145b13c10(void)
{
    struct class_146665740 *v1;

    v1 = (struct class_146665740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_146665740 *)(v1))->ctor();
    }
    return v1;
}
