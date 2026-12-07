#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144612230.h"
#include "americas/src/sub_story/game/physics/physics_1401e7040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a620.h"

struct class_1466425a0 *sub_144612230(void)
{
    struct class_1466425a0 *v1;

    v1 = (struct class_1466425a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466425a0 *)(v1))->ctor();
    }
    return v1;
}
