#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433d9d80.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14593bbd0.h"

struct class_1463feff0 *sub_1433d9d80(void)
{
    struct class_1463feff0 *v1;

    v1 = (struct class_1463feff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463feff0 *)(v1))->ctor_2();
    }
    return v1;
}
