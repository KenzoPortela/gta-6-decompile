#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432c6ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a017c0.h"

struct class_1463e4f00 *sub_1432c6ba0(void)
{
    struct class_1463e4f00 *v1;

    v1 = (struct class_1463e4f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e4f00 *)(v1))->ctor();
    }
    return v1;
}
