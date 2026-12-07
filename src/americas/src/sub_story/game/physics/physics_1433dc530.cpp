#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433dc530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459469a0.h"

struct class_1463fe960 *sub_1433dc530(void)
{
    struct class_1463fe960 *v1;

    v1 = (struct class_1463fe960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fe960 *)(v1))->ctor_2();
    }
    return v1;
}
