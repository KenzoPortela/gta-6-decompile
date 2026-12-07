#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a022f0.h"

struct class_146559580 *sub_143e31bf0(void)
{
    struct class_146559580 *v1;

    v1 = (struct class_146559580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146559580 *)(v1))->ctor();
    }
    return v1;
}
