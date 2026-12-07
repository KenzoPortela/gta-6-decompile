#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437290d0.h"
#include "americas/src/sub_story/game/physics/physics_142049aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946c00.h"

struct class_1464ece70 *sub_1437290d0(void)
{
    struct class_1464ece70 *v1;

    v1 = (struct class_1464ece70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464ece70 *)(v1))->ctor();
    }
    return v1;
}
