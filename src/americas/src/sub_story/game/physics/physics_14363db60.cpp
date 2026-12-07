#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363db60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b5e0.h"

struct class_14647eb60 *sub_14363db60(void)
{
    struct class_14647eb60 *v1;

    v1 = (struct class_14647eb60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647eb60 *)(v1))->ctor();
    }
    return v1;
}
